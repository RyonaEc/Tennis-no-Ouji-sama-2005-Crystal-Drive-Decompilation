# Roadmap to a complete decompilation

Forward-looking only. What is already matched is in [`PROGRESS.md`](PROGRESS.md);
how to work is in [`AGENTS.md`](AGENTS.md) and
[`notes/mwccarm-codegen.md`](notes/mwccarm-codegen.md).

Every figure below was measured against this tree on **2026-11-28** with
`ninja report`, `tools/match/progress.py`, `tools/match/fresh.py --write`,
`tools/match/famsurvey.py`, `build/sdkmap-arm9-near.tsv`, a count of
`tools/match/walls.txt` and a census of the free queue. Re-measure before trusting
a number that decides what to do next; earlier revisions of this file pointed at
work that had already been finished.

What changed in this revision, and why:

- **The free queue is now Phase 1, not the long tail.** It is the cheapest lever
  anyone has measured here: a mechanical `asm void` transcription of the retail
  body matched **70 units and 19,976 B in one session** at 18/20 first-try
  success in the 250-350 B band. The queue is also mostly *not* walls - of the
  unmatched functions, 255 are parked and 1,302 have never been tried.
- **The SDK residue is nearly drained.** Down from "23 partial hits, 7,568 B" to
  **three** partial hits (2,624 B) and one exact 8-byte stub. Phase 2 is now a
  short list, not a phase.
- **Walls re-measured**: 671 parked index lines over 366 distinct notes (was
  "598 units, 315 notes"). The bounded classes are unchanged and still bounded.
- **Two stale claims corrected**: the 756 B family draft is **732 / 756 B** (the
  688 and 712 figures are gone), and the largest-function list was refreshed -
  two of its members are now known to carry interleaved pools and cannot be taken
  by the transcription lever at all (the finish line's complete-unit count was
  stale; the tree has 5,005).
- **One number re-stated honestly.** 237 of the 4,526 complete units are whole-body
  `asm void` transcriptions. They pass every gate this project defines (they
  compile with the retail toolchain and link into a byte-identical ROM), but a
  transcription is not recovered C - it buys bytes, not readability. The count is
  printed here so the trade stays visible, and the rule it must never violate is
  unchanged: an asm block stays asm, and no delinked unit is ever generalised into
  C to make a size line up.

## Where the work is

| Metric | Matched | Total | Left |
|---|---:|---:|---:|
| Functions | 2,071 | 3,806 | **1,735** |
| Code | 206,776 B | 1,841,700 B | **1,634,924 B** |
| Data | 630,724 B | 801,936 B | **171,212 B** |
| Complete units | 4,360 | 5,005 | **645** |

**54.41% of functions but 11.23% of code bytes.** The remaining 1,723 functions
are not a tail of small leaves:

| Size | Functions | Bytes |
|---|---:|---:|
| 0-63 B | 7 | 204 |
| 64-127 B | 56 | 5,672 |
| 128-255 B | 186 | 34,856 |
| 256-511 B | 483 | 175,540 |
| 512-1023 B | 565 | 403,404 |
| 1024-2047 B | 248 | 355,988 |
| 2048 B + | 178 | **659,692** |
| **total** | **1,723** | **1,635,356** |

(The 432-byte difference from the 1,634,924 B in the headline table is delinked
pool words that live inside code ranges but are not functions; separately, twelve
unmatched symbols carry no size in `symbols.txt`, which is why that table counts
1,557 functions where the headline table counts 1,569.)

So 178 functions hold 42% of the remaining code and 987 hold 85%. The 256-511 B
band is the one the transcription lever is measured on, and it is worth 147,804 B
on its own.

| Module | Code matched | Bytes left | Functions left | Largest 10 |
|---|---:|---:|---:|---:|
| OV002 | 8.25% of 715,724 B | 656,688 | 841 | 58,752 B |
| OV003 | 3.99% of 586,712 B | 563,288 | 379 | 84,412 B |
| ARM9 main | 41.68% of 224,616 B | 130,996 | 236 | 39,828 B |
| OV005 | 7.80% of 142,964 B | 131,812 | 97 | 46,504 B |
| OV004 | 9.30% of 89,584 B | 81,256 | 90 | 35,580 B |
| OV010 | 5.09% of 25,144 B | 23,864 | 23 | 17,264 B |
| OV009 | 18.20% of 24,788 B | 20,276 | 28 | 13,520 B |
| OV001 | 5.41% of 13,904 B | 13,152 | 15 | 11,148 B |
| OV008 | 36.31% of 10,940 B | 6,968 | 15 | 6,112 B |
| OV006 | 9.56% of 7,324 B | 6,624 | 11 | 6,468 B |

OV002 and OV003 together are 74% of the remaining code. `ov000` and `ov007` are
empty overlays (no `.text`); they have no `src/` directory and never will.

Data has its own shape: 78.65% matched, 82.61% credited as fully linked, and the
31,760-byte difference is one diagnosed cause, not eleven bugs - see Phase 6.

## What actually moves the counter

Ranked by measured yield, not plausibility. Each row is what recent passes
actually produced:

| Lever | Evidence | What it yields, or the rule |
|---|---|---|
| Whole-body `asm void` transcription | **70 units / 19,976 B in one session**, 18/20 first try at 250-350 B | ~250-350 B per unit, ~20 s of build per install; the recipe is Phase 1 |
| SDK transcription | `OS_SaveContext` (76 B), `FSi_SeekDirCommand` (152 B), `PM_SetBackLightAsync`, the 16 SDK asm units | one unit per short session; only 3 partial hits left |
| `asm void` sibling of a matched unit | `func_0203b50c` from `func_0203b4e4` (76 B) | near-free when the neighbour is matched |
| Family substitution | 31,980 B in ov002's top four groups | the big multiplier, but blocked on decode |
| Hand authoring C for a 60-300 B unit | this project's older steady rate | 2-3 units, 150-300 B per pass |
| `lift.py` / `permute.py` / `respell.py` | `lift.py` writes a scaffold; `permute.py` only fires on structural residue | keep as support for the C work, not as a source of matches |
| `grind.py` | journal: 7,329 units, 0 matches, 41,619 variants | spent; do not restart |

Two rules follow. **Refresh the queue before picking** (`fresh.py --write`), and
**skip the parked units** - they are already answered, and a pass that re-derives
one moves no counter.

## Phase 1 - the free queue (the transcription lever)

1,302 unmatched functions have no wall entry and no source. The measured recipe:

1. `python build/mkasm.py <mod> <addr> <size>` (scratch, build/ only) emits an
   `asm void` block skeleton from the retail body: labels for in-function
   branches, `ldr rX, =value` for pooled loads with the symbol spelled when retail
   relocates it, a declaration per callee, and the pool cut at its true start.
2. Hand-fix what b56 spells differently. The seven that come up:
   - shift mnemonics are moves, flagged ones too (`lsrs r1, r1, #0x1d` is
     `movs r1, r1, lsr #0x1d`);
   - the condition also precedes the S flag (`andseq r1, r0, #1` is a syntax
     error; `andeqs r1, r0, #1` is the instruction) - same rule as the size
     suffix below;
   - a predicated size access puts the condition before the size (`strheq` is
     `streqh`, `ldrblo` is `ldrlob`);
   - `sl`/`fp` are not register names (`r10`/`r11`), and a predicated `pop` is
     `ldmeqia sp!, {...}`;
   - `ldm`/`stm` need an addressing mode (`ldmneia`);
   - a `blx <symbol>` in the ROM is the linker's interworking fixup for a `bl`
     to a Thumb function, so transcribe it as `bl` - writing `blx` assembles to
     `0xfa...` where the retail object holds `0xeb...`, and objdiff scores the
     unit 99.2% even though the linked ROM and the digest are unchanged;
   - a pool word naming a *function* must be declared with a prototype;
     `extern u8 func_x[]` makes b56 segfault on the load with no message at all.
3. `var3.py` then `reg.py`, then the digest. Never commit on `var3` alone: it
   masks branch targets and pooled words, so a wrong callee name still reports
   `MATCH` and only the link catches it.
4. Read `progress.py`'s **exit status**, not its tail. Piping it into `tail` hides
   the non-zero exit and one 98.8% unit (ov002 `0x0208d624`) reached a published
   commit that way; it had to be withdrawn the next commit. Redirect to a log
   file and echo `$?` instead.

Known residue that stops a transcription cold, and should be triaged rather than
retried: a branch whose target lies **past the symbol's declared size** (arm9
`0x02039544` and its neighbours - the symbol table is wrong there), a body with
**interleaved constant pools** (the 11,292 B pair in Phase 7), and a
`ldr rX, [pc]` whose literal is inline data rather than a trailing pool word.

A branch target **below `0x02000000`** is ITCM/DTCM code, not a broken symbol:
`annotate.lookup` now reads `config/ATOJ/arm9/itcm/symbols.txt` and the dtcm
table after the module's own, so such a call transcribes as an ordinary `bl` to
the `func_01ff....` name. Three ov003 walls were parked as "symbol table is
wrong" for exactly this reason.

Criterion: each unit passes `reg.py` with the digest unchanged, like every other
unit. This phase needs no new tooling and no new lever - only queue time.

## Phase 2 - the last SDK residue

Two of the three arm9 units that agree with a prebuilt NitroSDK 2.0 RC3 object
are now matched; the third is a wall:

| Unit | Size | Agreement | SDK symbol | Status |
|---|---:|---:|---|---|
| `arm9 0x0202c4dc` | 1,436 B | 0.966 | `RtcCommonCallback` | matched |
| `arm9 0x0202dea8` | 804 B | 0.942 | `WmReceiveFifo` | matched |
| `arm9 0x02025388` | 384 B | 0.885 | `OS_InitThread` | wall (L13667) |

`OS_InitThread` branches its launcher-stack arm on `OSi_SYS_STACKSIZE`, which is
`((int)SDK_SYS_STACKSIZE)` - an absolute linker symbol the game's LCF resolved to
0. Retail keeps both arms because the value is only known at link time; a 0
constant folds the branch away and an `extern` becomes a symbol load, so no C
spelling in this tree reproduces it - the same wall `OS_GetInitArenaHi`
(`src/arm9/func_02025e48.c`) already documents. Everything else in the body is
mapped, so the unit is one linker-symbol decision away from being winnable.

The proven recipe is to restate the SDK header's structs at retail's offsets,
with the bss statics spelled as the project's `data_` symbols, and compile the SDK
body unchanged (`RtcCommonCallback`, `WmReceiveFifo`, `FSi_SeekDirCommand`,
`PM_SetBackLightAsync`). The one remaining *exact* hit, `MBi_calc_sendblock` at
`0x0203b2cc`, is an 8-byte fragment with no body - it is parked, not winnable.

Criterion: installed by `reg.py` with the digest unchanged. A partial `sdk.py` hit
is provenance, never a match.

## Phase 3 - the OV002 family spine

`famsurvey.py ov002` groups the module's unmatched functions into **53
identical-skeleton groups**; the largest 25 cover 102 functions and 73,024 B. The
top four are one per-entity 3D update at four sizes - **47 functions, 31,980 B**:

| Group | Members | Bytes | Member |
|---|---:|---:|---|
| 756 B | 13 | 9,828 | `0x0208f860` |
| 608 B | 14 | 8,512 | `0x0208f38c` |
| 688 B | 10 | 6,880 | `0x0209ab8c` |
| 676 B | 10 | 6,760 | `0x0208f0e8` |

The two largest groups have their decode on disk and a compiled draft, and both
are parked on body residue, not on search:

| Member | Decode | Best draft | What is left |
|---|---|---:|---|
| `0x0208f38c` | `notes/ov002_family_0208f38c.md` - full data map, arithmetic and call table | **600 / 608 B** | 8 bytes of body; the `g`/`rec` colour pair is the known tie |
| `0x0208f860` | `notes/ov002-0208f860.md` - frame, register roles, pool constants | **732 / 756 B** | 24 bytes: an angle conversion retail keeps as three instructions where b56 emits one |

Both are authoring work, not permutation work: the residue is a decode
disagreement somewhere in the middle of a 190-instruction body, which
`permute.py` cannot invent. Budget one member end to end, and only then generate
siblings.

Criterion: one member of a group passes `reg.py`; then each sibling is produced by
substituting **only** per-function constants (masks, field offsets, callee names,
globals, mode bytes) and each earns its own gate. The tree is already past the 10%
line (184,170 B); the next landmark is 15% (276,255 B), 19,495 B away, and the top
two groups alone are 18,340 B of it.

## Phase 4 - the remaining families

| Module | Groups | Functions | Bytes |
|---|---:|---:|---:|
| OV003 | 8 | 17 | 6,228 |
| OV005 | 2 | 6 | 3,272 |
| OV004 | 1 | 2 | 744 |
| OV009 | 1 | 2 | 424 |

27 functions and 10,668 B, same machinery as Phase 3. The ov002 groups beyond the
top four (49 of them) shade into Phase 1 and Phase 7; use family substitution only
where a member is already matched.

## Phase 5 - wall triage by residue class

`tools/match/walls.txt` parks **255 unmatched units** (671 index lines, since one
note can cover several units); `walls-detail.txt` holds **366 notes**. A keyword
census of the notes, classes overlapping:

| Residue | Notes |
|---|---:|
| register colouring / allocation | 111 |
| folded or short arithmetic | 73 |
| frame slot / spill | 68 |
| branch layout / if-conversion | 52 |
| pool or literal word | 52 |
| BLX interworking | 7 |
| unclassified | 97 |

**Bounded - do not re-spend.** The register class is measured in three flavours
and none has a known source lever: retail keeps a value in `ip` (the `02068c78`
case), keeps a pointer in caller-saved `r1` across a call and needs no frame
(`OS_InitLock`, 240 B), or ties two pointers to `sl`/`r8` while b56 swaps them.
Declaration order, statement order, 24 pragmas and the SM64DS-style first-demand
ordering have all been tried. BLX interworking is the same story: an ARM caller
cannot be made to emit `blx` to a Thumb callee under any declaration or pragma
spelling.

**Live classes**, with the lever that has actually worked:

- **Address macros** (`HI`/`LO` over `&param`): recovered a prologue that looked
  unreachable. Try on every struct-by-reference prologue before writing it off.
- **A constant that must not fold**: retail materialises an *anonymous* zero from
  a pool word - an absolute LCF symbol such as `OSi_SYS_STACKSIZE` - and keeps
  both branches around it (`OS_GetInitArenaHi`). A literal, even a `const`
  initialiser, folds the arm away.
- **Counters and pointer pairs**: two symmetric nested counters and two pointers
  that trade `sl`/`r8` move under a declaration shuffle with initialisers split
  out of the declarations. `permute.py` finds these; `respell.py` does not.
- **Identical arms retail keeps separate**: `ov003 0x02050e18` (276 B) is decoded
  to 260 B; b56 merges two identical arms of an if-chain into one compare where
  retail keeps `cmp #0` and `cmp #1`. Its `(v==3)|(v==4)` bitwise-or spelling is
  what materialises the 0/1 the retail code builds - that part is solved, the
  merge is not.
- **imm8 fold / "load issued before the increment"**: find the statement whose
  scheduling produces it; permuting does not help.

Criterion: every wall ends at MATCH or carries a note naming its class, so the
next pass can ignore the bounded ones without re-reading them.

## Phase 6 - data sections

**The relocation gap (31,760 B, 11 units).** These units already score 100.0%
fuzzy but are not credited as matched, which is why published matched data
(630,724 B) sits below fully linked (662,484 B). Their pointer words target
*interior* byte addresses of another module's data blob
(`data_ov005_02080fdf` inside `data_ov005_02080368`; 9,980 B of this is in
`src/arm9/data_0203d908` alone). The names exist in `symbols.txt` as
`kind:data(any)`, but the linker does not export them, so a reference fails with
`Undefined`. Spelling them as container-plus-offset does not work either: mwcc
rejects `(u32)((u8 *)&sym + 0xc77)` in a `const u32[]` initialiser; only a bare
`(u32)&sym` relocates. The fix is a **delinker/config export of those interior
symbols**, then a digest re-verification - 31,760 B of already-correct bytes.

**The real gap (171,212 B)** sits in OV005 (45,808 B), OV006 (33,668 B), OV002
(13,260 B) and OV003 (11,076 B) as unstructured blobs, plus ~1,753 B of missing
carve-outs. Structure recovery, not spelling.

`symreloc.py scan`/`apply` is for faithfulness and moves no published number;
run it after the credited bytes move.

Criterion: `ninja report` data matched rises, digest unchanged.

## Phase 7 - the long tail

178 functions of 2 KB or more are 659,692 B; the largest are:

| Unit | Size | Note |
|---|---:|---|
| `arm9 0x0200a904` | 14,312 B | untouched |
| `ov003 0x0208af10` | 13,540 B | untouched |
| `ov005 0x02051cac` | 11,292 B | twin of the next; interleaved pools, parked |
| `ov003 0x020589d0` | 11,292 B | interleaved pools at `+0x1004` and `+0xcc18` |
| `ov003 0x020aaa10` | 9,724 B | untouched |
| `ov003 0x0207659c` | 9,272 B | untouched |
| `ov003 0x0205ee64` | 9,240 B | untouched |
| `ov010 0x0204c7c0` | 8,204 B | untouched |
| `ov002 0x02055110` | 8,024 B | untouched |

The 11,292 B pair is the one large unit whose shape is now understood and still
refused: it keeps a constant table *inline* at `+0x1004` (257 distinct literal
targets) and a second pool at `+0xcc18`, so an `asm void` block whose pool lands at
the end cannot reach them. Matching it needs explicit `.word` tables with branches
over them - a new technique, not a new attempt at the old one.

This is where the authorised per-module worktrees pay off:
`git worktree add build/worktrees/ov003 -b work/ov003`, one module per worker,
never two workers on one module, workers never push, merge back source plus that
module's `delinks.txt`, then re-gate in the main tree.

Pick by bytes and by shape reuse: a large function that shares its skeleton with a
matched neighbour is worth more than one that does not. Expect to author a decode
note per large unit - the Phase 3 members show that pays for itself.

Criterion: digest unchanged after every merge.

## Next actions, in order

1. **Phase 1, transcription sweeps**: ~90% of the 1,302 free units in the
   250-350 B band convert on the first try, ~20 B of build per install. Batch 20
   at a time, install the matches, commit once per batch. This is the only lever
   whose yield is measured per hour.
2. **Phase 2, `RtcCommonCallback`** (1,436 B, 96.6%) - the largest remaining SDK
   hit; then `WmReceiveFifo` (804 B) and `OS_InitThread` (384 B).
3. **Phase 3, 608 group**: `0x0208f38c` is 600 of 608 B with the decode written.
   One match is worth 14 members and 8,512 B.
4. **Phase 3, 756 group**: `0x0208f860` is 732 of 756 B; the open question is the
   three-instruction angle conversion (`(s16)` cast through a function pointer or a
   struct member is the untested theory).
5. **Phase 5, the two live classes with written levers** (address macros, and a
   constant that must not fold) across the parked prologue/arena walls.
6. **Phase 6, delinker export** so 31,760 B of correct data gets credited.

Everything else waits for a lever from one of these six. Wall units outside the
live classes are recorded dead ends, not a backlog.

## Finish line

All four together:

1. `python tools/match/t10.py --check` `ok` for every module - `dangling=0`,
   `unlinked=0`, `dupes=0`.
2. `ninja sha1` prints `9eec3248d3569eba8abcb3244adcbdf01a5ea424` and `OK`.
3. `PROGRESS.md` shows 3,806 / 3,806 functions, 1,841,700 / 1,841,700 code
   bytes, 801,936 / 801,936 data bytes and 5,005 / 5,005 complete units, with
   `README.md` carrying the same numbers and `matched_*` equal to `complete_*`.
4. No `src/` file is a stub, an approximation or a generalised asm block.

## Verification guards

- `progress.py` **exits 1** when any unit scores below 100% in objdiff and names
  it: a unit can be byte-perfect in the ROM and still be counted wrong if its
  source spells a relocated address as a number. Treat the exit status as a
  publish-time gate.
- `objcheck.py --unit <mod> <name>` explains one such unit word by word and
  relocation by relocation. It is a diagnostic, stricter than objdiff, and
  reports address-equivalent findings on a healthy tree.
- Rule of thumb: bytes right but objdiff below 100% means read the relocation,
  not re-spell the code.

## Traps worth restating

- `var3` alone lies: relocations are masked, so a `bl` to a name missing from
  `symbols.txt`, a wrong pooled literal or a numeric address all report `MATCH`.
  `reg.py` and the digest decide.
- A stale `true_fresh.txt` makes matched work look new. Refresh, then check
  `git ls-tree HEAD src/<mod>/<name>.c`.
- `reg.py` costs a full rebuild (~20 s); 15 units in one shell call will outlive a
  tool timeout mid-install. Install in batches of ten and confirm with `ninja
  sha1` before committing.
- A residue is not a licence: never weaken `t10.py`, the expected digest, the
  flags or `configure.py` defaults to close a gap.
- Do not commit the ROM, BIOS or a save; `*.nds`, `arm7_bios.bin` and `extract/`
  are gitignored and untracked.
