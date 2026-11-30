"""Reject transcribed assembly that is masquerading as matched source.

A unit may be written as an `asm void` block only when the assembly is the
original source: a NitroSDK hand-written block, a crt0 entry stub, or a veneer
the SDK ships that way. Transcribing retail's instructions into an `asm void`
block reproduces the bytes without recovering any C, which is not what this
project counts as a match, and no byte gate can tell the two apart.

Every permitted file must be listed in tools/match/handwritten.txt with a
reason. Anything else that contains a whole-body `asm void` is an error:

    python tools/match/asmcheck.py            # check every module
    python tools/match/asmcheck.py arm9       # check one module

Exit status is non-zero when an unlisted body is found.
"""
import pathlib
import re
import sys

LEDGER = pathlib.Path("tools/match/handwritten.txt")


def ledger():
    allowed = {}
    if not LEDGER.exists():
        return allowed
    for line in LEDGER.read_text(encoding="utf-8").splitlines():
        line = line.split("#", 1)[0].strip()
        if not line:
            continue
        path, _, why = line.partition("  ")
        allowed[path.strip().replace("\\", "/")] = why.strip()
    return allowed


def bodies(text):
    """Instruction counts of every asm block in the file."""
    out = []
    for block in re.findall(r"asm void[^{]*\{(.*?)\n\}", text, re.S):
        out.append([l for l in block.splitlines() if re.match(r"\s{4}[a-z]", l)])
    return out


def main(argv):
    allowed = ledger()
    mods = argv[1:]
    bad, unlisted = [], []
    for p in sorted(pathlib.Path("src").rglob("*.c")):
        rel = str(p).replace("\\", "/")
        if mods and not any(rel.startswith("src/%s/" % m) for m in mods):
            continue
        text = p.read_text(encoding="utf-8", errors="replace")
        if "asm void" not in text:
            continue
        blocks = bodies(text)
        # Small blocks (a veneer, a single SWI) are not whole-body transcription.
        whole = [b for b in blocks if len(b) >= 8]
        if not whole:
            continue
        if rel not in allowed:
            unlisted.append((rel, sum(len(b) for b in whole)))

    for rel, n in unlisted:
        print("unlisted asm body: %s (%d instructions)" % (rel, n))
    for rel in bad:
        print("generated-looking body: %s" % rel)
    if unlisted or bad:
        print("\n%d unlisted, %d generated-looking. Assembly is only acceptable "
              "where it is the original source; add it to tools/match/handwritten.txt "
              "with a reason, or write the C." % (len(unlisted), len(bad)))
        return 1
    print("asmcheck: %d hand-written asm unit(s), nothing transcribed" % len(allowed))
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
