"""Apply named C source-shape levers to the best seeds of every parked wall.

The parked walls are not unreachable: the original source was C, so a source
shape exists.  This tool tests one named transform at a time across every wall
instead of working one function at a time.

For each wall it takes up to `--max-seeds` (default 6) newest `build/cand/*.c`
files whose name contains the wall address and whose text defines the wall
symbol.  It scores the seed, applies the lever to it, and reports every match
and every improvement (fewer differing slots, or closer size).  Improved seeds
are written back as `build/cand/lever_<symbol>_<lever>.c` so later sweeps pick
them up.  Each wall line in `tools/match/walls.txt` is tagged with the levers
it has already been through (`swept: accessor, wrap, scope`); a later run skips
tagged combos unless `--force` is given.

Levers
------
accessor
    Wrap a global-derived pointer initialiser in a `static inline` getter that
    reads the global itself and takes the index:
    `static inline u8 *Ent(s32 i) { return *(u8 **)data_... + 0x2e4 + i * 0x158; }`.
    Handoff seeds for `0x020c9ac4`, `0x02099d50`, `0x020da96c`, `0x020f466c`,
    `0x020c82d4` and `0x020c0c70` matched with this transform.
inline_wrap
    Wrap any side-effect-free initialiser (no calls) in a `static inline`
    helper that takes its free variables.
scope
    Move a top-level declaration without an initialiser into the one inner
    block where it is used.  The allocator orders locals by declaration scope
    as well as by declaration order.

Usage
-----
    python tools/match/leverscan.py [--lever accessor|inline_wrap|all]
        [--mod M] [--addr ADDR] [--weak] [--max-seeds N] [--limit N]
        [--jobs N] [--force] [--dry-run]

`--weak` restricts the run to the wall lines added in the weak-model commit
range `c4bb37b3^..ba91078c`.
"""
import argparse
import importlib.util
import json
import os
import pathlib
import re
import subprocess
import sys
import time

# The script directory contains tools/match/queue.py, which shadows the stdlib
# `queue` module needed by concurrent.futures.  Drop it from sys.path before
# importing the process pool; every helper is loaded by absolute path below.
_HERE = pathlib.Path(__file__).resolve().parent
sys.path[:] = [p for p in sys.path if pathlib.Path(p or ".").resolve() != _HERE]
import concurrent.futures  # noqa: E402

ROOT = pathlib.Path(__file__).resolve().parents[2]
CAND = ROOT / "build" / "cand"
WALLS_PATH = ROOT / "tools" / "match" / "walls.txt"
JOURNAL = ROOT / "build" / "leverscan.jsonl"
TYPES = {"u8", "u16", "u32", "s8", "s16", "s32", "u64", "s64", "int", "char",
         "void", "unsigned", "signed", "short", "long", "const", "volatile",
         "struct", "union", "enum", "float", "double", "BOOL"}
KEYWORDS = {"return", "if", "else", "for", "while", "do", "switch", "case",
            "default", "break", "continue", "goto", "sizeof", "static", "extern",
            "inline", "typedef", "register"}


def load(path, name):
    spec = importlib.util.spec_from_file_location(name, path)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


fm = load(ROOT / "tools" / "match" / "fastmatch.py", "fm")


# ---------------------------------------------------------------------------
# source helpers
# ---------------------------------------------------------------------------

def compile_body(src):
    return re.sub(r'^\s*#include\s+"types\.h"\s*\n', "", src, count=1, flags=re.M)


def strip_outer(expr):
    expr = expr.strip()
    while expr.startswith("(") and expr.endswith(")"):
        depth = 0
        ok = True
        for i, ch in enumerate(expr):
            if ch == "(":
                depth += 1
            elif ch == ")":
                depth -= 1
                if depth == 0 and i != len(expr) - 1:
                    ok = False
                    break
        if not ok:
            break
        expr = expr[1:-1].strip()
    return expr


def strip_cast(expr):
    """Strip leading C casts such as `(u8 *)` or `(s32)` from an expression."""
    expr = expr.strip()
    changed = True
    while changed:
        changed = False
        m = re.match(r"^\(\s*((?:const\s+|volatile\s+)?[A-Za-z_]\w*)"
                     r"((?:\s*\*+)?)\s*\)\s*(.+)$", expr)
        if m and (m.group(1) in TYPES or (m.group(1)[0].isupper() and m.group(2).strip())):
            rest = m.group(3).strip()
            # Do not eat a cast that is part of a dereference: `*(u8 *)p` is
            # handled by the caller, not as a leading cast on the whole value.
            if rest and not expr.startswith("*"):
                expr = rest
                changed = True
    return expr


def split_plus(expr):
    terms = []
    depth = 0
    start = 0
    for i, ch in enumerate(expr):
        if ch == "(":
            depth += 1
        elif ch == ")":
            depth -= 1
        elif ch == "+" and depth == 0:
            terms.append(expr[start:i].strip())
            start = i + 1
    terms.append(expr[start:].strip())
    return terms


def func_def_line(lines, symbol=None):
    for i, line in enumerate(lines):
        s = line.strip()
        if not s or s.startswith(("#", "//", "/*")):
            continue
        if symbol and not re.search(r"\b%s\s*\(" % re.escape(symbol), s):
            continue
        if "(" not in s or s.endswith(";"):
            continue
        if s.startswith("extern") or s.startswith("static inline"):
            continue
        j = i + 1
        while j < len(lines) and not lines[j].strip():
            j += 1
        if j < len(lines) and lines[j].lstrip().startswith("{"):
            return i
        if "{" in s:
            return i
    return None


def insert_before_func(lines, symbol, helpers):
    if not helpers:
        return lines
    idx = func_def_line(lines, symbol)
    if idx is None:
        return None
    out = list(lines[:idx])
    if out and out[-1].strip():
        out.append("")
    out.extend(helpers)
    out.append("")
    out.extend(lines[idx:])
    return out


def fresh_name(text, base):
    name = base
    n = 2
    while re.search(r"\b%s\b" % re.escape(name), text):
        name = "%s%d" % (base, n)
        n += 1
    return name


G_CAST_DEREF = re.compile(r"\*\s*\(\s*[A-Za-z_]\w*\s*\*+\s*\)\s*(data_\w+)")
G_ARRAY0 = re.compile(r"(?:\(\s*[A-Za-z_]\w*\s*\*+\s*\)\s*)?(data_\w+)\s*\[\s*0\s*\]")
G_DIRECT = re.compile(r"^\s*(?:\(\s*[A-Za-z_]\w*\s*\*+\s*\)\s*)?(data_\w+)\s*$")


def global_from_expr(expr):
    """(global_name, kind) for an expression that reads a global pointer."""
    e = strip_outer(expr)
    m = G_CAST_DEREF.fullmatch(e)
    if m:
        return m.group(1), "deref"
    m = G_ARRAY0.fullmatch(e)
    if m:
        return m.group(1), "deref"
    m = G_DIRECT.fullmatch(e)
    if m:
        return m.group(1), "direct"
    return None


def parse_ptr_mul(expr):
    e = strip_outer(strip_cast(strip_outer(expr)))
    m = re.match(r"^([A-Za-z_]\w*)\s*\*\s*(0x[0-9a-fA-F]+|\d+)$", e)
    if m:
        return m.group(1), m.group(2)
    m = re.match(r"^(0x[0-9a-fA-F]+|\d+)\s*\*\s*([A-Za-z_]\w*)$", e)
    if m:
        return m.group(2), m.group(1)
    return None


def collect_decls(lines, symbol):
    """Return (pointer_vars, var_types) from the function signature/declarations."""
    ptr_vars = set()
    var_types = {}
    text = "\n".join(lines)
    # Signature line.
    for line in lines:
        if symbol and re.search(r"\b%s\s*\(" % re.escape(symbol), line) and not line.strip().endswith(";"):
            m = re.search(r"\(([^)]*)\)", line)
            if m:
                for part in m.group(1).split(","):
                    part = part.strip()
                    if not part or part == "void":
                        continue
                    m2 = re.match(r"^((?:const\s+|volatile\s+)?[A-Za-z_]\w*)\s*(\*+)?\s*(\w+)\s*$", part)
                    if m2:
                        typ = m2.group(1) + (("*" * len(m2.group(2))) if m2.group(2) else "")
                        var_types[m2.group(3)] = typ
                        if m2.group(2):
                            ptr_vars.add(m2.group(3))
            break
    for line in lines:
        m = re.match(r"^\s*((?:const\s+|volatile\s+)?[A-Za-z_]\w*)\s*(\*+)?\s*(\w+)\s*(?:\[[^\]]*\])?\s*(?:=.*)?;\s*$", line)
        if not m or m.group(1) in KEYWORDS:
            continue
        if not m.group(2) and m.group(1) in ("unsigned", "signed", "long", "short"):
            continue
        typ = m.group(1) + ((" " + m.group(2)) if m.group(2) else "")
        var_types.setdefault(m.group(3), typ)
        if m.group(2):
            ptr_vars.add(m.group(3))
    # Macro globals like `#define B (*(u8 **)data_...)`.
    for line in lines:
        m = re.match(r"^\s*#define\s+(\w+)\s+(.+)$", line)
        if not m:
            continue
        g = global_from_expr(m.group(2))
        if g:
            var_types.setdefault(m.group(1), "u8 *")
            ptr_vars.add(m.group(1))
    return ptr_vars, var_types, text


def scan_assignments(lines, symbol):
    """Find base aliases, offset locals and macro globals in a function body."""
    base_vars = {}
    offset_vars = {}
    macros = {}
    for line in lines:
        m = re.match(r"^\s*#define\s+(\w+)\s+(.+)$", line)
        if m:
            g = global_from_expr(m.group(2))
            if g:
                macros[m.group(1)] = g
    for line in lines:
        m = re.match(r"^\s*(?:[A-Za-z_]\w*\s+)*(?:\*+\s*)?(\w+)\s*=\s*(.+?);\s*$", line)
        if not m:
            continue
        name, rhs = m.group(1), m.group(2).strip()
        if name in ("return", "if", "while", "for"):
            continue
        g = global_from_expr(rhs)
        if g:
            base_vars[name] = g
            continue
        pm = parse_ptr_mul(rhs)
        if pm:
            offset_vars[name] = pm
    return base_vars, offset_vars, macros


# ---------------------------------------------------------------------------
# lever: inline accessor for global-derived record pointers
# ---------------------------------------------------------------------------

LASSIGN_DECL = re.compile(
    r"^(\s*)((?:const\s+|volatile\s+)?[A-Za-z_]\w*)\s*(\*+)?\s*(\w+)\s*=\s*(.+?);\s*$")
LASSIGN = re.compile(r"^(\s*)(\w+)\s*=\s*(.+?);\s*$")


def record_pointer_replacements(lines, symbol):
    """Return list of (line_no, match_obj, global_info, offset, stride, idx, cast)."""
    base_vars, offset_vars, macros = scan_assignments(lines, symbol)
    ptr_vars, var_types, _ = collect_decls(lines, symbol)
    found = []
    for ln, line in enumerate(lines):
        m = LASSIGN_DECL.match(line)
        if m:
            ltype, stars, name, rhs = m.group(2), m.group(3), m.group(4), m.group(5)
            if ltype in KEYWORDS or ltype in TYPES and ltype not in ("u8", "u16", "u32", "s8", "s16", "s32"):
                continue
            is_ptr = bool(stars) or name in ptr_vars
            if not is_ptr:
                continue
            ltype_ptr = ltype + (stars or "")
            rhs_start, rhs_end = m.start(5), m.end(5)
        else:
            m = LASSIGN.match(line)
            if not m:
                continue
            name, rhs = m.group(2), m.group(3)
            if name in KEYWORDS or name in base_vars or name not in ptr_vars:
                continue
            ltype_ptr = var_types.get(name, "u8 *")
            rhs_start, rhs_end = m.start(3), m.end(3)
        lead_cast = ""
        e = strip_outer(rhs)
        mc = re.match(r"^(\(\s*[A-Za-z_]\w*\s*\*+\s*\))\s*(.+)$", e)
        if mc and not re.search(r"[\w]", mc.group(1).replace("u8", "").replace("u32", "").replace("s32", "").replace("u16", "").replace("s16", "").replace("*", "").replace("(", "").replace(")", "").replace(" ", "")):
            lead_cast = mc.group(1).strip()
            e = mc.group(2).strip()
        terms = split_plus(e)
        base_info = None
        idx_info = None
        offset_lit = None
        offset_val = 0
        ok = True
        for term in terms:
            t = strip_outer(term)
            g = global_from_expr(t)
            if g:
                if base_info is not None:
                    ok = False
                    break
                base_info = g
                continue
            ident = strip_cast(t).strip()
            if ident in base_vars:
                if base_info is not None:
                    ok = False
                    break
                base_info = base_vars[ident]
                continue
            if ident in macros:
                if base_info is not None:
                    ok = False
                    break
                base_info = macros[ident]
                continue
            if ident in offset_vars:
                if idx_info is not None:
                    ok = False
                    break
                idx_info = offset_vars[ident]
                continue
            pm = parse_ptr_mul(t)
            if pm:
                if idx_info is not None:
                    ok = False
                    break
                idx_info = pm
                continue
            if re.match(r"^-?(?:0x[0-9a-fA-F]+|\d+)$", t):
                if offset_lit is not None:
                    # combine constants
                    try:
                        offset_val += int(t, 0)
                        offset_lit = ("0x%x" % offset_val) if offset_lit.startswith("0x") else str(offset_val)
                    except ValueError:
                        ok = False
                        break
                else:
                    offset_val = int(t, 0)
                    offset_lit = t
                continue
            ok = False
            break
        if not ok or base_info is None:
            continue
        if not idx_info and offset_lit is None:
            continue
        if offset_lit is not None and offset_val == 0 and not idx_info:
            continue
        found.append({
            "line": ln, "name": name, "ltype": ltype_ptr, "rhs_start": rhs_start,
            "rhs_end": rhs_end, "global": base_info[0], "kind": base_info[1],
            "offset": offset_lit, "stride": idx_info[1] if idx_info else None,
            "idx": idx_info[0] if idx_info else None, "cast": lead_cast,
        })
    return found


def helper_text(name, info_global, kind, offset, stride):
    gexpr = ("*(u8 **)%s" % info_global) if kind == "deref" else info_global
    parts = [gexpr]
    if offset is not None and int(offset, 0) != 0:
        parts.append(offset)
    if stride is not None:
        parts.append("i * %s" % stride)
        return "static inline u8 *%s(s32 i) { return %s; }" % (name, " + ".join(parts))
    return "static inline u8 *%s(void) { return %s; }" % (name, " + ".join(parts))


def transform_accessor(text, symbol):
    """Yield (label, new_source) variants that wrap record pointer initialisers."""
    lines = text.replace("\r\n", "\n").split("\n")
    reps = record_pointer_replacements(lines, symbol)
    if not reps:
        return []
    # Map pattern key -> helper name, in first-use order.
    key_order = []
    for r in reps:
        key = (r["global"], r["kind"], r["offset"], r["stride"])
        if key not in key_order:
            key_order.append(key)
    names = {}
    for key in key_order:
        base = "Ent" if key[3] is not None else "EntB"
        names[key] = fresh_name(text, base)
    # Avoid a helper name colliding with a later helper in the same file.
    used = set(re.findall(r"\b[A-Za-z_]\w*\b", text))
    for key in key_order:
        base = "Ent" if key[3] is not None else "EntB"
        cand = base
        n = 2
        while cand in used:
            cand = "%s%d" % (base, n)
            n += 1
        names[key] = cand
        used.add(cand)
    key_of = lambda r: (r["global"], r["kind"], r["offset"], r["stride"])

    def make_variant(selected):
        new_lines = list(lines)
        ltype_for_add = None
        for r in selected:
            name = names[key_of(r)]
            call = "%s(%s)" % (name, r["idx"]) if r["idx"] is not None else "%s()" % name
            if r["cast"]:
                call = r["cast"] + call
            elif r["ltype"] not in ("u8 *", "u8*", "void *", "void*"):
                # helper returns u8 *; keep the target pointer type explicit
                base_type = r["ltype"].replace("const ", "").replace("volatile ", "")
                if base_type.endswith("*"):
                    call = "(%s)%s" % (base_type, call)
            line = new_lines[r["line"]]
            new_lines[r["line"]] = line[:r["rhs_start"]] + call + line[r["rhs_end"]:]
        helpers = []
        for key in key_order:
            if any(key_of(r) == key for r in selected):
                g, kind, offset, stride = key
                helpers.append(helper_text(names[key], g, kind, offset, stride))
        out = insert_before_func(new_lines, symbol, helpers)
        if out is None:
            return None
        return "\n".join(out)

    variants = []
    seen = set()
    # One variant per individual initialiser.
    for r in reps:
        src = make_variant([r])
        if src and src not in seen:
            seen.add(src)
            variants.append(("accessor:%s" % r["name"], src))
    if len(reps) > 1:
        src = make_variant(reps)
        if src and src not in seen:
            seen.add(src)
            variants.append(("accessor:all", src))
    return variants


# ---------------------------------------------------------------------------
# lever: inline wrap for side-effect-free initialisers
# ---------------------------------------------------------------------------

CALL_RE = re.compile(r"(?<![A-Za-z0-9_])([A-Za-z_]\w*)\s*\(")
IDENT_RE = re.compile(r"(?<![A-Za-z0-9_])([A-Za-z_]\w*)")


def expr_has_call(expr):
    for m in CALL_RE.finditer(expr):
        name = m.group(1)
        if name in TYPES or name in KEYWORDS:
            continue
        return True
    return False


def free_vars(expr, var_types):
    vars_in_order = []
    for m in IDENT_RE.finditer(expr):
        name = m.group(1)
        start = m.start(1)
        if name not in var_types or name in vars_in_order:
            continue
        # Skip struct field names after `.` or `->`.
        before = expr[:start].rstrip()
        if before.endswith(".") or before.endswith("->"):
            continue
        # Skip cast type occurrences (e.g. `(u8 *)`).
        after = expr[m.end(1):].lstrip()
        if after.startswith(")") and name in TYPES:
            continue
        vars_in_order.append(name)
    return vars_in_order


def transform_inline_wrap(text, symbol):
    lines = text.replace("\r\n", "\n").split("\n")
    ptr_vars, var_types, _ = collect_decls(lines, symbol)
    # Split the function body lines from the prefix/suffix; only body lines are
    # candidates, so extern declarations and helpers are never wrapped.
    fi = func_def_line(lines, symbol)
    if fi is None:
        return []
    brace = fi
    while brace < len(lines) and not lines[brace].lstrip().startswith("{"):
        brace += 1
    candidates = []
    for ln in range(fi + 1, len(lines)):
        line = lines[ln]
        if line.lstrip().startswith("}"):
            break
        s = line.strip()
        if not s or s.startswith(("#", "//", "/*", "if", "else", "for", "while", "do", "switch", "case", "default", "return", "goto", "break", "continue")):
            continue
        m = re.match(r"^(\s*)((?:const\s+|volatile\s+)?[A-Za-z_]\w*)\s*(\*+)?\s*(\w+)\s*=\s*(.+?);\s*$", line)
        if m and m.group(2) not in KEYWORDS:
            typ = m.group(2) + (("*" * len(m.group(3))) if m.group(3) else "")
            name, expr = m.group(4), m.group(5).strip()
            rhs_start, rhs_end = m.start(5), m.end(5)
        else:
            m = re.match(r"^(\s*)(\w+)\s*=\s*(.+?);\s*$", line)
            if not m or m.group(2) not in var_types:
                continue
            name, expr = m.group(2), m.group(3).strip()
            typ = var_types.get(name)
            if not typ:
                continue
            rhs_start, rhs_end = m.start(3), m.end(3)
        expr = expr.strip()
        if not expr or expr_has_call(expr) or "sizeof" in expr:
            continue
        if not re.search(r"[+\-*/&|^<>?%]", expr):
            continue
        if "=" in expr or "++" in expr or "--" in expr:
            continue
        fvs = free_vars(expr, var_types)
        if not fvs:
            continue
        candidates.append({
            "line": ln, "name": name, "type": typ, "expr": expr,
            "rhs_start": rhs_start, "rhs_end": rhs_end, "vars": fvs,
        })
    if not candidates:
        return []
    helpers = []
    for i, c in enumerate(candidates):
        base = "Wrap"
        name = fresh_name(text, base + str(i + 1))
        c["helper"] = name
    # Recompute unique names including names chosen earlier.
    used = set(re.findall(r"\b[A-Za-z_]\w*\b", text))
    for i, c in enumerate(candidates):
        base = "Wrap"
        cand = base
        n = 2
        while cand in used:
            cand = "%s%d" % (base, n)
            n += 1
        c["helper"] = cand
        used.add(cand)

    def make_variant(selected):
        new_lines = list(lines)
        hlines = []
        for c in selected:
            params = ", ".join("%s %s" % (var_types[v], v) for v in c["vars"])
            hlines.append("static inline %s %s(%s) { return %s; }" % (
                c["type"], c["helper"], params, c["expr"]))
            call = "%s(%s)" % (c["helper"], ", ".join(c["vars"]))
            line = new_lines[c["line"]]
            new_lines[c["line"]] = line[:c["rhs_start"]] + call + line[c["rhs_end"]:]
        out = insert_before_func(new_lines, symbol, hlines)
        if out is None:
            return None
        return "\n".join(out)

    variants = []
    seen = set()
    for c in candidates:
        src = make_variant([c])
        if src and src not in seen:
            seen.add(src)
            variants.append(("wrap:%s" % c["name"], src))
    if len(candidates) > 1:
        src = make_variant(candidates)
        if src and src not in seen:
            seen.add(src)
            variants.append(("wrap:all", src))
    return variants


def _function_bounds(lines, symbol):
    fi = func_def_line(lines, symbol)
    if fi is None:
        return None
    ob = fi
    while ob < len(lines) and "{" not in lines[ob]:
        ob += 1
    if ob >= len(lines):
        return None
    depth = 0
    started = False
    for i in range(ob, len(lines)):
        for ch in lines[i]:
            if ch == "{":
                depth += 1
                started = True
            elif ch == "}":
                depth -= 1
                if started and depth == 0:
                    return ob, i
    return None


SCOPE_DECL = re.compile(
    r"^\s*(?:const\s+|volatile\s+)?[A-Za-z_]\w*\s*(?:\*+\s*)?(\w+)\s*;\s*$")


def transform_scope(text, symbol):
    """Move no-init top-level declarations into the inner block that uses them."""
    lines = text.replace("\r\n", "\n").split("\n")
    bounds = _function_bounds(lines, symbol)
    if bounds is None:
        return []
    ob, cb = bounds
    # Top declaration block: stop at the first non-declaration, non-blank line.
    decls = []
    first_stmt = ob + 1
    for ln in range(ob + 1, cb):
        s = lines[ln].strip()
        if not s or s.startswith("//") or s.startswith("/*"):
            continue
        m = SCOPE_DECL.match(lines[ln])
        if m:
            decls.append((ln, m.group(1), lines[ln]))
            first_stmt = ln + 1
        else:
            first_stmt = ln
            break
    if not decls:
        return []
    # Find depth-1 { ... } blocks inside the function body.
    blocks = []
    depth = 0
    start = None
    for ln in range(first_stmt, cb):
        chunk = lines[ln]
        if depth == 0 and "{" in chunk and "}" not in chunk:
            start = ln
        for ch in chunk:
            if ch == "{":
                depth += 1
            elif ch == "}":
                depth -= 1
                if depth == 0 and start is not None:
                    blocks.append((start, ln))
                    start = None
    if not blocks:
        return []

    def usage_lines(name, skip_ln):
        uses = []
        for ln in range(first_stmt, cb + 1):
            if ln == skip_ln:
                continue
            line = lines[ln]
            for m in re.finditer(r"\b%s\b" % re.escape(name), line):
                before = line[:m.start()].rstrip()
                if before.endswith(".") or before.endswith("->"):
                    continue
                uses.append(ln)
        return sorted(set(uses))

    moves = []
    for ln, name, decl_line in decls:
        uses = usage_lines(name, ln)
        if not uses:
            continue
        target = None
        ok = True
        for bstart, bend in blocks:
            interior = bstart < uses[0] and uses[-1] < bend
            if interior:
                if target is not None:
                    ok = False
                    break
                target = bstart
            if any(bstart < u < bend for u in uses) and not interior:
                ok = False
                break
        if not ok or target is None:
            continue
        moves.append({"decl_line": ln, "name": name, "start": target,
                      "text": decl_line.strip()})
    if not moves:
        return []

    def make_variant(selected):
        removed = {m["decl_line"] for m in selected}
        inserts = {}
        for m in selected:
            inserts.setdefault(m["start"], []).append(m)
        out = []
        for i, line in enumerate(lines):
            if i in removed:
                continue
            out.append(line)
            if i in inserts and i < cb:
                indent = re.match(r"^\s*", line).group(0) + "    "
                for m in sorted(inserts[i], key=lambda x: x["decl_line"]):
                    out.append(indent + m["text"])
        return "\n".join(out)

    variants = []
    seen = set()
    for m in moves:
        src = make_variant([m])
        if src and src not in seen:
            seen.add(src)
            variants.append(("scope:%s" % m["name"], src))
    if len(moves) > 1:
        src = make_variant(moves)
        if src and src not in seen:
            seen.add(src)
            variants.append(("scope:all", src))
    return variants


LEVERS = {
    "accessor": transform_accessor,
    "inline_wrap": transform_inline_wrap,
    "scope": transform_scope,
}


# ---------------------------------------------------------------------------
# scoring and wall discovery
# ---------------------------------------------------------------------------

def score_text(mod, addr, size, text):
    body = compile_body(text)
    ok, n, diffs = fm.diff_summary(mod, addr, size, body)
    if not n:
        return {"ok": False, "n": 0, "diffs": 10 ** 6, "compiled": False}
    return {"ok": bool(ok), "n": int(n), "diffs": len(diffs), "compiled": True}


def better(a, b, size):
    """True if score a is better than score b for a unit of `size` bytes."""
    if a["ok"] != b["ok"]:
        return a["ok"]
    if not a["compiled"]:
        return False
    if not b["compiled"]:
        return True
    ka = (a["diffs"], abs(a["n"] - size), a["n"])
    kb = (b["diffs"], abs(b["n"] - size), b["n"])
    return ka < kb


def wall_entries():
    entries = []
    for ln, line in enumerate(WALLS_PATH.read_text(encoding="utf-8").splitlines()):
        m = re.match(r"^(arm9|ov\d+) 0x([0-9a-f]{8}) (\d+)B (\w+) (.*)$", line)
        if not m:
            continue
        mod, addr, size, symbol, rest = m.groups()
        m2 = re.match(r"^(.*)\s+L(\d+)$", rest)
        reason = m2.group(1) if m2 else rest
        entries.append({"line_no": ln, "mod": mod, "addr": int(addr, 16),
                        "size": int(size), "symbol": symbol, "reason": reason})
    return entries


def weak_entries(entries):
    """Wall entries touched by commits c4bb37b3..ba91078c."""
    try:
        out = subprocess.run(
            ["git", "diff", "c4bb37b3^", "ba91078c", "--",
             "tools/match/walls.txt", "tools/match/walls-detail.txt"],
            cwd=ROOT, capture_output=True, text=True, check=False).stdout
    except Exception:
        return set()
    keys = set()
    for line in out.splitlines():
        if not line.startswith("+"):
            continue
        m = re.search(r"\b(arm9|ov\d{3})\s+0x([0-9a-f]{8})\b", line)
        if m:
            keys.add((m.group(1), int(m.group(2), 16)))
    return [e for e in entries if (e["mod"], e["addr"]) in keys]


def addr_matches(stem, addr):
    full = "%08x" % addr
    for run in re.findall(r"(?<![0-9a-f])[0-9a-f]{5,8}(?![0-9a-f])", stem):
        core = run.lstrip("0")
        if len(core) >= 5 and full.endswith(core):
            return True
    return False


def find_seeds(entry, max_seeds):
    mod, addr, symbol = entry["mod"], entry["addr"], entry["symbol"]
    hits = []
    for path in CAND.glob("*.c"):
        stem = path.stem.lower()
        if not addr_matches(stem, addr):
            continue
        try:
            text = path.read_text(encoding="utf-8", errors="ignore")
        except OSError:
            continue
        if symbol in text:
            hits.append((path.stat().st_mtime, path))
    hits.sort(reverse=True)
    out = [p for _, p in hits[:max_seeds]]
    return out


def process_seed(job):
    mod, addr, size, symbol, path_str, levers, force_levers = job
    fm.auto.set_module(mod)
    path = pathlib.Path(path_str)
    try:
        text = path.read_text(encoding="utf-8", errors="ignore")
    except OSError:
        return None
    base = score_text(mod, addr, size, text)
    results = []
    for lever in levers:
        if lever in force_levers:
            continue
        try:
            variants = LEVERS[lever](text, symbol)
        except Exception as exc:
            results.append({"lever": lever, "error": str(exc), "path": path_str})
            continue
        if not variants:
            continue
        best = None
        applied = True
        for label, src in variants:
            res = score_text(mod, addr, size, src)
            if best is None or better(res, best["res"], size):
                best = {"res": res, "label": label, "src": src}
        if best is None:
            continue
        improved = better(best["res"], base, size)
        if improved:
            results.append({
                "lever": lever, "path": path_str, "label": best["label"],
                "base": base, "res": best["res"], "improved": True,
                "match": bool(best["res"]["ok"]),
                "src": best["src"] if (improved or best["res"]["ok"]) else None,
            })
        else:
            results.append({
                "lever": lever, "path": path_str, "label": best["label"],
                "base": base, "res": best["res"], "improved": False,
                "match": bool(best["res"]["ok"]), "src": None,
            })
    return {"mod": mod, "addr": addr, "size": size, "symbol": symbol,
            "path": path_str, "results": results, "tested": list(levers)}


def tag_walls(tag_map):
    """Add `swept: lever` tags to wall lines, before the trailing L<line>."""
    lines = WALLS_PATH.read_text(encoding="utf-8").splitlines()
    changed = False
    for i, line in enumerate(lines):
        m = re.match(r"^(arm9|ov\d+) 0x([0-9a-f]{8}) (\d+)B (\w+) (.*)$", line)
        if not m:
            continue
        key = (m.group(1), int(m.group(2), 16))
        levers = tag_map.get(key)
        if not levers:
            continue
        rest = m.group(5)
        m2 = re.match(r"^(.*)\s+L(\d+)$", rest)
        if not m2:
            continue
        reason, lnum = m2.group(1), m2.group(2)
        have = []
        ms = re.search(r"swept:\s*([^.]*)", reason)
        if ms:
            have = [x.strip() for x in ms.group(1).split(",") if x.strip()]
        add = [l for l in sorted(levers) if l not in have]
        if not add:
            continue
        new_have = have + add
        tag = "swept: " + ", ".join(new_have)
        if ms:
            reason = reason[:ms.start()] + tag + reason[ms.end():]
        else:
            reason = (reason.rstrip() + " " + tag)
        lines[i] = ("%s 0x%08x %dB %s %s L%s" % (
            m.group(1), int(m.group(2), 16), int(m.group(3)), m.group(4), reason, lnum))
        changed = True
    if changed:
        WALLS_PATH.write_text("\n".join(lines) + "\n", encoding="utf-8")


def main(argv):
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--lever", action="append", default=[],
                    help="lever name: accessor, inline_wrap, or all (repeatable)")
    ap.add_argument("--mod", action="append", default=[])
    ap.add_argument("--addr", action="append", default=[], help="specific wall address(es), e.g. 0x020c9ac4")
    ap.add_argument("--weak", action="store_true", help="only walls from the weak-model range")
    ap.add_argument("--max-seeds", type=int, default=6)
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--jobs", type=int, default=min(8, os.cpu_count() or 1))
    ap.add_argument("--force", action="store_true", help="re-run levers already tagged swept")
    ap.add_argument("--dry-run", action="store_true")
    args = ap.parse_args(argv)

    levers = []
    for l in args.lever or ["all"]:
        if l == "all":
            levers.extend(LEVERS.keys())
        elif l in LEVERS:
            levers.append(l)
        else:
            print("unknown lever: %s" % l)
            return 2
    levers = list(dict.fromkeys(levers))

    entries = wall_entries()
    if args.mod:
        entries = [e for e in entries if e["mod"] in args.mod]
    if args.addr:
        wanted = {int(a, 0) for a in args.addr}
        entries = [e for e in entries if e["addr"] in wanted]
    if args.weak:
        entries = weak_entries(entries)
    if args.limit:
        entries = entries[:args.limit]
    print("leverscan: %d walls, levers=%s" % (len(entries), ", ".join(levers)), flush=True)

    # Prepare jobs.
    jobs = []
    skipped_tagged = 0
    no_seed = 0
    eval_levers = {}
    for e in entries:
        tagm = re.search(r"swept:\s*([^.]+)", e["reason"])
        have = [x.strip() for x in tagm.group(1).split(",")] if tagm else []
        todo = [l for l in levers if args.force or l not in have]
        if not todo:
            skipped_tagged += 1
            continue
        seeds = find_seeds(e, args.max_seeds)
        if not seeds:
            no_seed += 1
            continue
        eval_levers[(e["mod"], e["addr"])] = set(todo)
        for p in seeds:
            jobs.append((e["mod"], e["addr"], e["size"], e["symbol"], str(p), todo, set()))
    print("  seeds: %d, no seed: %d, already swept: %d" % (len(jobs), no_seed, skipped_tagged), flush=True)
    if not jobs:
        return 0

    t0 = time.time()
    per_wall = {}
    errors = []
    applied = {}

    def handle(out):
        if not out:
            return
        key = (out["mod"], out["addr"])
        applied.setdefault(key, set()).update(out.get("tested", []))
        for r in out["results"]:
            if "error" in r:
                errors.append((key, r))
                continue
            prev = per_wall.get((key, r["lever"]))
            cur = r["res"]
            if prev is None or better(cur, prev["res"], out["size"]):
                r2 = dict(r)
                r2["mod"] = out["mod"]
                r2["addr"] = out["addr"]
                r2["size"] = out["size"]
                r2["symbol"] = out["symbol"]
                r2["path"] = out["path"]
                per_wall[(key, r["lever"])] = r2

    if args.jobs > 1:
        with concurrent.futures.ProcessPoolExecutor(max_workers=args.jobs) as pool:
            for out in pool.map(process_seed, jobs, chunksize=4):
                handle(out)
    else:
        for job in jobs:
            handle(process_seed(job))
    dt = time.time() - t0

    # Write best improved seed per wall/lever.
    written = []
    journal = []
    for (key, lever), r in sorted(per_wall.items(), key=lambda kv: (kv[0][0], kv[0][1])):
        if not r.get("src"):
            continue
        if r["base"]["compiled"] and not r["improved"] and not r["match"]:
            continue
        if r["base"]["compiled"] and not r["improved"]:
            continue
        mod, addr = key
        fname = "lever_%s_%s.c" % (r["symbol"], lever)
        outpath = CAND / fname
        if not args.dry_run:
            outpath.write_text(r["src"], encoding="utf-8")
            journal.append({"module": mod, "addr": "0x%08x" % addr,
                            "symbol": r["symbol"], "lever": lever,
                            "label": r["label"], "file": str(outpath),
                            "base": r["base"], "result": r["res"]})
        written.append((r["symbol"], lever, r["label"], r["base"], r["res"], str(outpath)))

    if journal and not args.dry_run:
        with JOURNAL.open("a", encoding="utf-8") as f:
            for rec in journal:
                f.write(json.dumps(rec, sort_keys=True) + "\n")

    # Tag swept walls (only for levers that actually ran on a seed).
    if not args.dry_run and applied:
        tag_walls(applied)
    elif args.dry_run:
        pass

    matches = [r for r in per_wall.values() if r["match"]]
    improvements = [r for r in per_wall.values() if r["improved"] and not r["match"]]
    for r in matches:
        print("MATCH  %s 0x%08x %dB %s [%s -> %s]" % (
            r["symbol"], r["addr"], r["size"], r["lever"],
            os.path.basename(r["path"]), r["label"]))
        if r.get("src"):
            print("       seed written: build/cand/lever_%s_%s.c" % (r["symbol"], r["lever"]))
    for r in improvements:
        b, q = r["base"], r["res"]
        print("IMPROVE %s 0x%08x %dB %s: %s -> %d slots (%dB) [%s]" % (
            r["symbol"], r["addr"], r["size"], r["lever"],
            ("%d slots" % b["diffs"]) if b["compiled"] else "no compile",
            q["diffs"], q["n"], r["label"]))
    for key, r in errors[:10]:
        print("ERROR %s 0x%08x %s: %s" % (key[0], key[1], r["lever"], r["error"]))
    print("done in %.1fs: %d matches, %d improvements, %d seeds written, %d errors" % (
        dt, len(matches), len(improvements), len(written), len(errors)),
        flush=True)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
