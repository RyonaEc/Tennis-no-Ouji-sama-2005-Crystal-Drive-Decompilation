# Transcribed assembly is not a match

## What happened

Between the 252 B and 9,272 B bands this project accumulated 1,406 units whose
source was a verbatim transcription of retail's instruction stream inside an
`asm void` block, produced by `build/mkasm.py`. They compiled to the exact
retail bytes, so `ninja sha1` printed the expected digest and `reg.py` kept
every one of them. The counters rose accordingly.

They were not decompiled source. An `asm void` body is assembled instruction by
instruction, so any faithful copy of the disassembly reproduces the object
file. The gate this project defines — the ROM digest, plus objdiff at 100 % —
cannot distinguish "C that compiles to these bytes" from "these bytes typed
back in", because both produce the same object. 87.9 % of the code bytes and
1,406 of the units counted as matched were of the second kind.

On 2026-11-30 they were removed: the sources and their delinks entries were
deleted and the units returned to the delinked tree. The ROM digest was
unchanged before and after (`9eec3248…`), which is exactly the point — those
bytes were never in question, only their provenance. The honest totals after
the removal are in `PROGRESS.md`.

## The rule

**A unit may be written as `asm void` only when the assembly is the original
source**: a hand-written NitroSDK block (`MTX_RotX33_`, the `cp15` cache and
`OSi_` routines), a crt0 entry stub, or an SWI/veneer trampoline the SDK ships
in assembly. Everything else must be C that the compiler turns into those
bytes.

Enforcement:

- `tools/match/handwritten.txt` is the ledger. Every `asm void` body with eight
  or more instructions must be listed there with a reason.
- `python tools/match/asmcheck.py` exits non-zero on any unlisted body.
- `build/mkasm.py` stays as a reading aid and probe generator. Its output must
  never be installed under `src/`.

## The corpus is kept, as a target and a dataset

The removed sources are preserved in two places: they are in git history (up to
`acba5341`), and a working snapshot sits at `build/reference/src-acba5341.tar`
(gitignored). Any unit in it can also be regenerated on demand with
`python build/mkasm.py <mod> <addr> <size>`.

What that corpus is good for:

- **A cheap oracle.** For a candidate C attempt, `tools/match/var3.py` compiles
  and diffs against retail directly — no ROM link per attempt. That is the same
  loop the transcription used, without the transcription.
- **Pattern mining over 1.4 MB of exact instruction listings.** Which idioms
  dominate (predicated flag sets, branch chains, struct copies), which field
  offsets cluster around a given global base (feeds the typed-struct lever), and
  a call graph with real call-site arity, which orders conversion leaf-first.
- **A regression suite for the matching tools.** Each entry is a known-exact
  case for the compile-and-diff harness.

What it cannot give: types, names or structure (that is the same information the
disassembly already had), the C that produced it, or source-shape evidence —
the `blx`-to-`bl` and `dcd` conventions are artifacts of transcription, not
things the original source did. Few-shot examples of how mwcc maps C to
instructions must come from the real C units, not from this corpus.

Each unit converted to real C adds a genuine (C, assembly) pair to that
reference set.
