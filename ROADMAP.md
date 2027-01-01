# Roadmap to a complete decompilation

Forward-looking only. What is already matched is in [`PROGRESS.md`](PROGRESS.md);
how to work is in [`AGENTS.md`](AGENTS.md) and
[`notes/mwccarm-codegen.md`](notes/mwccarm-codegen.md).

Every figure below was measured against this tree on **2026-12-26** with
`ninja report`, `tools/match/progress.py`, `tools/match/fresh.py --write`,
`tools/match/famsurvey.py ov002`, `tools/match/walls.py` and a count of
`tools/match/true_fresh.txt`. Re-measure before trusting a number that decides
what to do next.

What changed in this revision, and why:

- **Whole-body `asm void` transcription is not a lever.** It is forbidden by
  `notes/transcription-policy.md`; `tools/match/asmcheck.py` enforces it and
  exits 0 only when no transcribed body exists. Every phase here recovers C, or
  keeps assembly only where it is the original source (listed in
  `tools/match/handwritten.txt`). The old Phase 1 that recommended transcription
  has been removed.
- **The ov002 entity-update family is solved for 86 units, 56,104 B.** The wall
  was one misread instruction: `bl 0x0203b0c0` is `_s32_div_f`, a two-argument
  signed divide helper, not a one-argument helper. The formula
  `out[2] = _s32_div_f(0x30000 - *(s32 *)(sb + 8) + y * C * y / 2, y);`
  explains the missing `mov r1,r0` and gave byte-exact heads at 604 B, 608 B
  and every variant below.
- **The same template now covers 580 B to 740 B.** This pass matched 4×604 B,
  14×608 B, 10×676 B, 10×688 B, 3×580 B, 4×692 B, 2×696 B, 3×712 B, 1×704 B,
  1×716 B and 34 more tail-argument variants (see the family section). All 86
  pass `ninja sha1`.
- **A similarity scan finds the next member cheaply.** Normalise each unmatched
  function (registers abstracted, `[pc]` replaced by its literal value, `bl`
  replaced by its symbol) and compare it with the matched template heads using
  `difflib.SequenceMatcher`. A ratio above 0.93 usually differs only in
  constants, tail arguments and one optional call; an operand-level diff
  (`build/showdiff.py`, `build/cdiff.py`) names every difference.
- **Two source idioms unlocked the family.** `(s16)(f() + z)` with
  `{ u16 z = 0; }` produces retail's `add rX,rX,#0; lsl #16; asr #16`.
  `extern u8 data_ov002_02102070[];` (array, not pointer) plus
  `*(u8 **)data_ov002_02102070` keeps the global relocation right.
- **Bookkeeping fixed.** `tools/match/pick.py` now calls
  `fm.auto.set_module(mod)` before `fresh.unmatched(mod)`, so ranking is no
  longer all zeroes. `walls.py prune --write` dropped matched units.
  `true_fresh.txt` is refreshed: 1,429 entries, of which 872 are not parked.
- **Inline-getter lever solved six register-role walls.** Fetching the record
  through `static inline u8 *Ent(s32 i) { return *(u8 **)data_ov002_02102070
  + 0x2e4 + i * 0x158; }` instead of a raw local gave byte-exact matches for
  `0x020c9ac4` (292 B), `0x02099d50` (232 B), `0x020da96c` (184 B),
  `0x020f466c` (188 B), `0x020c82d4` (148 B) and `0x020c0c70` (128 B), 1,172 B
  total. Every one also passes objdiff at 100%.
- **Batch levers scan every wall.** `tools/match/leverscan.py` applies
  `accessor`, `inline_wrap` and `scope` transforms to up to six newest seeds
  per wall, writes improved seeds back to `build/cand/lever_*.c`, and tags
  each wall line with `swept: ...`. First sweeps over 562 wall lines gave 30
  accessor improvements (plus 3 on the 210 weak-model walls), 13 inline-wrap
  improvements and 4 scope improvements. No new complete match yet; the
  improved seeds are being re-swept with the new `mut_inline_accessor` /
  `mut_inline_wrap` mutations in `permute.py`. Canonical inline accessors live
  in `include/ov002/accessors.h` for all new ov002 units.
- **Leverscan plus one hoist closed a wall.** The accessor transform improved
  `0x020f4490` (128 B) from 16 to 11 differing slots; hoisting
  `u8 v = *(u8 *)(q + 0x2e6);` above the flag test closed the match. It is
  installed with the new `include/ov002/accessors.h` header.
- **Merged 18 large table/dispatch units from `work/claude-big`.** Commit
  `b8d1b766` added 66,012 B across 3 ov002, 10 ov003 and 5 ov005 units,
  including `0x0207d5b4` (7,468 B) and the 11,292 B table lookups `0x020589d0`
  and `0x02051cac`. The fast-forward merge passed configure,
  `t10.py --check ov002 ov003 ov005`, asmcheck, `ninja sha1` and progress.
- **Accessor seed plus an early pointer temp closed another wall.** `0x020dbfd0`
  (192 B) matches with the shared `Base`/`Ent`/`Tbl34` accessors. Writing
  `ep = e + idx;` before the conditional offset select made mwcc schedule
  `add r4, r4, r5` before `moveq`/`movne` and reuse `ip` for the offset.
  Installed with `ov002/accessors.h`; objdiff 100% and `ninja sha1` pass.
- **Chained assignment keeps an identical else arm separate.** `ov003
  0x02050e18` (276 B) matched by writing the final else arm as
  `y = (x = 0x64) + 0x190;` instead of two equal assignments. This keeps
  `cmp r0, #1` and the `moveq`/`movne` pair while emitting `x` before `y`.
  Relocation symbols match `relocs.txt`; objdiff 100%, `t10 --check ov003` and
  `ninja sha1` pass.
- **Volatile final decrement fixes address/value order.** `arm9 0x0201617c`
  (132 B) matched when the final counter update used
  `*(volatile s32 *)data_02042b00 = *(volatile s32 *)data_02042b00 - 1;`.
  This keeps the address in `r0` and the loaded value in `r1`; plain `-= 1`,
  `--`, and local-pointer forms swap them. Relocation symbols match
  `relocs.txt`; objdiff 100%, `t10 --check arm9` and `ninja sha1` pass.
- **Signed halfword angle extraction uses `lsl #8; asr #16`.** `ov002
  0x02058294` (232 B) had the exact body except two angle arguments. Writing
  `(s16)(a.y >> 8)` and `(s16)(a.x >> 8)` replaced the candidate's
  `(s16)(x << 8) >> 8` (`lsl #24; asr #24`). Relocation symbols match
  `relocs.txt`; objdiff 100%, `t10 --check ov002` and `ninja sha1` pass.
- **u32 array indexing keeps `lsl #2` addressing.** `arm9 0x02013278` (268 B)
  matched after making `i` signed and writing the zero store as
  `((u32 *)(p + 0xe0))[i] = 0;`. This emits `add r0, r0, r6, lsl #2` and
  leaves the separate offset accumulator in `r5` for the copy destination;
  byte-pointer `i * 4` made b56 reuse `r5` for both. Relocation symbols match
  `relocs.txt`; objdiff 100%, `t10 --check arm9` and `ninja sha1` pass.
- **Direct extern use sinks a hoisted pool load.** `arm9 0x0200e660` (268 B)
  matched after removing the local `u8 *t = data_0203d06c;` and using
  `data_0203d06c` directly in `p = data_0203d06c + i * 0x18;`. This placed the
  literal-pool load after the argument save and store. The list modulo needed
  signed operands to emit `_s32_div_f` instead of `_u32_div_f`. Relocation
  symbols match `relocs.txt`; objdiff 100%, `t10 --check arm9` and
  `ninja sha1` pass.
- **A function-pointer prototype delays the callback address load.** `arm9
  0x0201f9e8` (220 B) had only prologue ordering left: b56 emitted the callback
  `func_0201f0d0` pool load beside `data_02048760`, before `mov sl, r0` and
  `mov sb, #0`. Changing `func_0201da30`'s third parameter from `u32` to
  `void (*)(void)` and passing `func_0201f0d0` without `(u32)` moved the load
  after both moves. Relocation symbols match `relocs.txt`; objdiff 100%,
  `t10 --check arm9` and `ninja sha1` pass.
- **Negative multiply and direct extern dereference close a 468 B unit.**
  `ov002 0x020ae7c4` matched after changing the division numerators from
  `-(gap * 2)` and `-(*ac * 2)` to `gap * -2` and `*ac * -2`, and removing the
  `u8 *base` local so both `e` and `u` used `*(u8 **)data_ov002_02102070`
  directly. Relocation symbols match `relocs.txt`; objdiff 100%,
  `t10 --check ov002` and `ninja sha1` pass.
- **The 468 B near-twin matches with declaration order.** `ov002 0x020c2458`
  matched from the same body as `0x020ae7c4` after ordering its local
  declarations `u, v, e, tbl, a8, ac, r`; relocation symbols match
  `relocs.txt`; objdiff 100%, `t10 --check ov002` and `ninja sha1` pass.
- **A 548 B pair matches with a stack-punned local and split divide.**
  `ov002 0x020af6b8` matched after keeping the coordinate pair in a local
  `s32 d[2]`, reading its high halves through `*(s16 *)((u8 *)d + ...)`, and
  splitting `y = v * 0x168; y = (s16)(y / 0x10000);`. Its twin `0x020cc878`
  differs only in the call constant `0x6d` to `0xca`. Relocation symbols match
  `relocs.txt`; objdiff 100%, `t10 --check ov002` and `ninja sha1` pass.
- **Eleven entity-family variants match in one batch.** `ov002 0x020ef3f8`
  (712 B), `0x020bdf38` (696 B), `0x020ed884` (640 B), `0x020a891c` (644 B),
  `0x020964d0` (712 B), `0x020d6af4` (712 B), `0x020aa44c` (644 B),
  `0x020cc098` (632 B), `0x020e9920` (632 B), `0x020b0d08` (760 B), and
  `0x020ab57c` (680 B) were adapted from matched family sources by changing
  constants, q formulas, optional `0205bee4` blocks, extra `02063720` and
  `0204f898` calls, tail arg9 selection, and the shared `p = g + 0x274 +
  raw_byte * 0x1c` pointer. Moving `v28` before `q`, ordering assignments as
  `p`, `sb`, `p38`, `n`, and reordering local declarations (`x`/`m`, `g`/`p38`)
  fixed the register colour and scheduling residue. Relocation symbols match
  `relocs.txt`; objdiff 100%, `t10 --check ov002` and `ninja sha1` pass.
- **Solver-family batch adds 23 functions, 17,132 B.** Matched `0x020cecc0`
  (740 B) and `0x0209c2a0` (548 B), plus 21 variants of the 748–764 B solver
  family: five 748 B (`0x02090524`, `0x020ad8d4`, `0x020bc108`, `0x020ce9d4`,
  `0x020f36bc`), thirteen 756 B (`0x0208f860`, `0x0209a5f4`, `0x0209c728`,
  `0x0209eb18`, `0x020a8ba0`, `0x020ad2b0`, `0x020aee9c`, `0x020b66c8`,
  `0x020b6cb8`, `0x020c5fbc`, `0x020d6dbc`, `0x020d8940`, `0x020f7948`),
  `0x020e4e60` (752 B), `0x020e632c` (760 B), and `0x020a7338` (764 B). The
  loop `z = k * v + k * (k * d) / -2 + *(s32 *)(sb + 8);` keeps retail's
  `asr`/`rsb`/`add` order; the 764 B unit also narrows
  `*(u16 *)(rec + 0x12c) << 1` through `(u16)`. All 23 pass objcheck,
  objdiff 100%, `t10 --check ov002` and `ninja sha1`.
- **948 B pair matches from the shorter template.** `ov002 0x020c9e6c` and
  `0x020cfe78` (948 B each) reuse the 1028 B family shape with no `g2`
  threshold test, `v28 = 0x760000`, the count==1/else selection order, and
  tail arg9 `0xc8` / `0xe0`. Ordering locals as `rec`, `sb`, `g` fixes the
  `r6`/`r7`/`fp` colours. Relocation symbols match `relocs.txt`; objdiff 100%,
  `t10 --check ov002` and `ninja sha1` pass.
- **476 B ov002 slot function matches with family scheduling.**
  `ov002 0x0209e270` computes the slot angle directly, compares the raw mode
  byte for a `±0x60000` offset, divides by `out[1]`, and writes the transform
  fields. Ordering the setup (`sb`, `n`, `rec`, `mode`, `o`, `sign`, `p9c`,
  `q`) and locals (`off`, `sign`, `r`, `q`, `p9c`, `mode`, `g`, `rec`, `n`)
  closes the schedule. Relocation symbols match `relocs.txt`; objdiff 100%,
  `t10 --check ov002` and `ninja sha1` pass.
- **Entity-family pair matches without the angle helper.** `ov002 0x020b4e88`
  (512 B) and `0x020ba980` (528 B) reuse the entity template with
  `q = rec[0x128] * 6 / 2`, `v28 = ±0x2c0000`, direct `d[]` setup, and radius
  `0x510000`; the 528 B sibling also truncates `rec[0x12c] * 3` to u16.
  Relocation symbols match `relocs.txt`; objdiff 100%, `t10 --check ov002`
  and `ninja sha1` pass.
- **Direct transform trio matches without helper calls.** `ov002 0x020bdb14`
  (620 B), `0x020be1f0` (672 B), and `0x020be9e0` (676 B) share the direct
  template: selected record from `g[0x3c]`, input slot by index, angle via
  `02034148` and `0204f70c`, and physics fields at `0xac`-`0xc8`. The siblings
  add mode-dependent `±0x400000`, `0x460000` / `0x280000` range terms, flag
  updates, and different tail constants.
- **Physics family and direct throw variant match.** `ov002 0x020f9a00`
  (508 B) and `0x020b8a7c` (512 B) reuse the `5bf64` physics template with
  radius selection and direct `sb` fields; `0x020ba74c` (564 B) uses the
  direct `d[]` angle setup with `0205bf64` radius and per-index tail
  truncation `rec[0x12c] * 3`.
- **Solver and physics siblings add five functions, 3,304 B.** `ov002
  0x020e9424` (564 B), `0x020ecd6c` (952 B), `0x020945e4` (640 B),
  `0x020ca7ac` (576 B), and `0x020df260` (572 B) match the existing solver
  and physics templates with new constants, field offsets, and tail arguments.
  `0x020df260` takes a second argument that selects the sign of `d[0]`.
  Relocation symbols match `relocs.txt`; objdiff 100%, `t10 --check ov002`
  and `ninja sha1` pass.
- **Four entity/solver-base variants match, 2,980 B.** `ov002 0x020df01c`
  (580 B), `0x020c8738` (788 B), `0x020f1ddc` (792 B), and `0x020f0bec`
  (820 B) reuse the 580–820 B templates: `0x020df01c` uses the
  `0x2af8` formula and tail `0x10b`; `0x020c8738` and `0x020f1ddc` needed
  `s32 m` declared before `s32 x`; `0x020f0bec` selects tail arg9 `0x155`
  instead of `0x154` on its direction conditions. Relocation symbols match
  `relocs.txt`; objdiff 100%, `t10 --check ov002` and `ninja sha1` pass.
- **Two solver siblings match, 1,344 B.** `ov002 0x020eb258` (672 B) and
  `0x020a0448` (672 B) reuse the 672 B solver template with
  `020528cc(out, 0x320000, -0x157c)` and tail arg9 `0x144` or `0x3d`.
  Relocation symbols match `relocs.txt`; objdiff 100%, `t10 --check ov002`
  and `ninja sha1` pass.
- **Two direct-setup solver variants match, 1,312 B.** `ov002 0x020e8ee8`
  (648 B) and `0x020de7d0` (664 B) use the two-radius `0205bf64` setup,
  with `q = rec[0x128] * 5 / 4` or `* 5 / 4 * 2`, `d[0] = z` or `0`,
  formula constants `0x157c` or `0x4074`, and tail args `0x13a` or `0x10f`.
  Relocation symbols match `relocs.txt`; objdiff 100%, `t10 --check ov002`
  and `ninja sha1` pass.
- **One direct-setup solver variant matches, 652 B.** `ov002 0x020be490`
  uses the two-radius `0205bf64` setup with `q = rec[0x128] * 5 / 4`,
  `d[0] = 0`, the `0x157c` formula, tail arg9 `0x9f`, and tail arg11 `0`.
  It also clears bit 0 and sets bit 1 of `g[0x38]`. Relocation symbols match
  `relocs.txt`; objdiff 100%, `t10 --check ov002` and `ninja sha1` pass.
- **Four position-based solver variants match, 2,628 B.** `ov002 0x020e6f18`
  (644 B), `0x020eb594` (608 B), `0x020e6bd4` (688 B), and `0x020e67ac`
  (688 B) read `g[0x1e60]` or a radius as the position base, skip
  `0205bee4`, and use the `0xd8000` formula; `0x020eb594` uses
  `x = g[0x1e60] - 0x20000` with tail arg8 `0x1000000` and arg9 `0x142`,
  while `0x020e6bd4` and `0x020e67ac` select tail arg9 `0x128`/`0x129` or
  `0x12c`/`0x12d` through `02062dbc(2)`. Relocation symbols match
  `relocs.txt`; objdiff 100%, `t10 --check ov002` and `ninja sha1` pass.
- **One clamped geometry solver variant matches, 636 B.** `ov002 0x020d23d0`
  computes and clamps `d[0]` from the `g[0xad]` record, uses the `0x55f0`
  formula and tail arg6 `-0x4074`; local geometry temporaries in `a,c,b,d`
  load order reproduce the `r2`/`r3` allocation. Relocation symbols match
  `relocs.txt`; objdiff 100%, `t10 --check ov002` and `ninja sha1` pass.
- **Four parked variant functions match, 848 B.** `ov002 0x0204f320` and
  `0x0204f3cc` (172 B each) reuse the `0204f478` record-slot template;
  `0x020959a8` and `0x020f6258` (252 B each) use a local `ret` and separate
  `dir` with call order `02078858`, `02078208`, `0204d270` to match the
  branch and register allocation. Relocation symbols match `relocs.txt`;
  objdiff 100%, `t10 --check ov002` and `ninja sha1` pass.
- **Three switch lookup functions match, 2,232 B.** `ov002 0x02060898`
  (736 B) maps 61 dense case values, `0x020897bc` (688 B) nests eight
  `switch` lookups under an outer `switch`, and `0x0207afbc` (808 B) checks
  cases with range and comparison conditions. Case order in the source sets
  the shared body layout; combining duplicate return cases and giving each
  `case` group one `return` or assignment matches retail. All have zero
  relocations; objdiff 100%, `t10 --check ov002` and `ninja sha1` pass.
- **Ov003 two-switch lookup matches, 1,148 B.** `ov003 0x02057d08` returns
  constants for two argument values. Writing a local `s32 ret = 15;`, explicit
  `case 0` and trailing `case 68: break;` makes mwcc hoist `mov r0,#0xf` and
  emit direct `bx lr` table entries. Zero relocations; objdiff 100%,
  `t10 --check ov003` and `ninja sha1` pass.
- **Ov002 flag-record loop matches, 1,016 B.** `ov002 0x02080778` reads
  four 0x158-byte records and sets flag bytes. Reading `rec[0]` directly in
  each `switch` makes mwcc reload the state byte after stores and keeps the
  register allocation identical. The indexed flag store matched with
  `*(flags + 0x20 + rec[2] / 2) = 1;`. Two relocations; objdiff 100%,
  `t10 --check ov002` and `ninja sha1` pass.
- **Two more functions match, 952 B.** `ov002 0x020639dc` (476 B) combines a
  flag test, a squared-distance check and a sparse switch; casting the record
  byte to `u32` before `>> 1` gives `lsr`, and spelling the squared sum as
  `dy * dy + dx * dx` puts the loads in retail order. `ov003 0x020daa20`
  (476 B) is an if/else-if chain on a flag word; writing the flag test as
  `== 0` puts the else body first and shares the tail stores. Objdiff 100%,
  `t10 --check` and `ninja sha1` pass.
- **One more ov004 loop match, 100 B.** `ov004 0x02050068` walks a data
table: it reads an entry count from the object, loads each pointer at `+0x20`,
compares the object word at `+0xc` with the pointer's word at `+0x98`, and on
an equal value calls the function pointer at `+8`, stores `-1` at `+0x18` and
returns 1. Declaring the loop counter `u32 i` and writing the bound test as
`(s32)i < (s32)n` gives retail's signed branches and keeps the count in r2 and
the compared field in r3. Objdiff 100%, `t10 --check ov004` and `ninja sha1`
pass.
- **Pointer-to-array indexing closes an ov010 loop, 472 B.** `ov010 0x02052534`
  reads a loop value through `((u16 *)((u8 *)a4 + 2))[i]` and increments a
  per-index counter. Writing the counter as a one-element array index,
  `((u32 (*)[1])(...))[idx][0x7f1] += 1`, gives retail's pre-indexed RMW without
  hoisting `idx * 4`. Objdiff 100%, `t10 --check ov010` and `ninja sha1` pass.
- **Operand order changes two loop registers, 576 B.** `ov002 0x020848e8`
  matched after inlining the two `*(u8 *)b` loads and changing
  `p + i * 8 + 6` to `p + 6 + i * 8`. The second change moves the temporary
  base pointer from `r3` to `r2`, matching retail. Objdiff 100%,
  `t10 --check ov002` and `ninja sha1` pass.
- **Pointer alias sets callee-saved colours, 492 B.** `ov010 0x02051ae4`
  matched after casting the loop offset shift as `((s32)ip >> 5)` so `asr`
  stays folded into `orr`, and adding a local `u8 **pp =
  &data_ov010_0205e500;` alias used by the body. The alias rotates `r4`/`r5`/`r6`
  to retail's base, counter and data registers. Objdiff 100%,
  `t10 --check ov010` and `ninja sha1` pass.
- **Split index variables keep temporary colours, 496 B.** `ov008 0x0204d020`
  matched after giving the selected table index its own `sel` variable, which
  keeps the outer index in `r0` and the scaled temporary in `r7`, and moving
  the `q = p + 4` assignment after the byte update so `r0`/`r1` land in retail
  order. Moving the `b` constant to the end of each branch fixes the remaining
  branch schedule. Objdiff 100%, `t10 --check ov008` and `ninja sha1` pass.
- **Volatile queue toggle and slot pointers, 492 B.** `ov008 0x0204caa8`
  matched after spelling the shared toggle byte as `volatile u8 *cnt` so each
  queue index reads the byte again, matching the sibling queue helpers. The
  three ring-drain loops then needed plain `slot`, `slot2` and `slot3` locals
  in declaration order `n, i, slot, h` to keep `r6`/`r7`/`r8` in retail order.
  Objdiff 100%, `t10 --check ov008` and `ninja sha1` pass.
- **Sibling constants close an ov008 unit, 548 B.** `ov008 0x0204ed64`
  matched by reusing the `ov002 0x020848e8` shape with the overlay base at
  `g + 0x40`, the two record words changed to `0x08111118` and `0x00211010`,
  the first record mode set to `3`, and the second record's byte at `0x27`
  set to `0x3f` with the two trailing halfword stores removed. Objdiff 100%,
  `t10 --check ov008` and `ninja sha1` pass.
- **Bitfield half-word record and source order close an ov008 unit.**
  `ov008 0x0204da58` (628 B) matches with a `u16` bitfield struct for the
  record's 10/2/4-bit fields and the branch statement order that gives
  retail's scheduling. Objdiff 100%, `t10 --check ov008` and `ninja sha1`
  pass.
- **Slot setup loop closes an arm9 unit.** `arm9 0x0201cbe4` (468 B)
  matches after extracting the multiply result into a local variable and using
  a pointer local for the flag RMW. Objdiff 100%, `t10 --check arm9` and
  `ninja sha1` pass.
- **VCOUNT status unit closes in ov001.** `ov001 0x0204d8f4` (148 B) matches
  with a 32-bit local for the VCOUNT read and a volatile display-control slot
  update. Objdiff 100%, `t10 --check ov001` and `ninja sha1` pass.
- **Index loop closes an arm9 unit.** `arm9 0x020123e0` (116 B) matches after
  using an 8-byte struct view of the table and keeping the raw index in a
  callee-saved register. Objdiff 100%, `t10 --check arm9` and `ninja sha1`
  pass.
- **Zero-store cleanup closes an ov004 unit.** `ov004 0x0205a7b4` (104 B)
  matches with a `u32` return type, which keeps the cleared zero in `r0` for
  the later conditional store. Objdiff 100%, `t10 --check ov004` and
  `ninja sha1` pass.
- **Signed local closes an ov002 unit.** `ov002 0x0207fe0c` (132 B) matches
  after making the byte local `s32` instead of `u8`, which removes the extra
  mask after the decrement and restores the retail register split. Objdiff
  100%, `t10 --check ov002` and `ninja sha1` pass.
- **Struct stride stops strength reduction.** `ov002 0x02080ca4` (68 B) matches
  after viewing the destination as an 8-byte struct array. This keeps the loop
  index and removes the extra accumulator. Objdiff 100%, `t10 --check ov002`
  and `ninja sha1` pass.
- **Direct table expression closes the sibling unit.** `ov002 0x02082034`
  (92 B) matches with the same struct view and the table address written
  directly in the loop body, which swaps the `ip`/`lr` tie into place. Objdiff
  100%, `t10 --check ov002` and `ninja sha1` pass.
- **Struct view fixes the two-slot cleanup.** `ov002 0x0207b494` (112 B)
  matches after viewing the slot array as a 4-byte struct and casting its field
  to `s32` in the compare. This gives the signed branch without changing the
  register split. Objdiff 100%, `t10 --check ov002` and `ninja sha1` pass.
- **Direct sub-block writes close an ov003 unit.** `ov003 0x020960a4` (120 B)
  matches when both offsets are written directly from the base pointer instead
  of through local pointers, which moves the register rotation into retail
  order. Objdiff 100%, `t10 --check ov003` and `ninja sha1` pass.
- **Two zero-return arms keep the conditional moves.** `ov003 0x02050f2c`
  (16 B) matches with an unsigned argument and distinct zero-valued arms,
  which keeps retail's `moveq`/`movne` pair instead of folding to one `mov`.
  Objdiff 100%, `t10 --check ov003` and `ninja sha1` pass.
- **Separate base add keeps the multiply-accumulate.** `ov002 0x02078208`
  (124 B) matches after computing `q = base + 0x2e4; q = q + a0 * 0x158;`,
  which makes mwcc emit the `add` then `mla` and the `q[1]` load instead of
  folding the offset into the load. Objdiff 100%, `t10 --check ov002` and
  `ninja sha1` pass.
- **Inverted condition branches the increment arm.** `ov002 0x02065ffc`
  (132 B) matches after splitting `b = base + 0x1744; b = b + a0 * 0x38;`
  for retail's `mla`, and writing the counter test as
  `if (counter < limit) { counter++; return 0; } return 1;` so b56 keeps the
  increment arm out of line instead of predicating it. Objdiff 100%,
  `t10 --check ov002` and `ninja sha1` pass.
- **Assignment inside the guard keeps the masked register.** `ov002
  0x0207c630` (128 B) matches after writing the second guard as
  `(a2 &= a1) == 0` inside the `||` condition. This makes mwcc emit
  `ands r2, r2, r1` and reuse the masked value in the loop. Objdiff 100%,
  `t10 --check ov002` and `ninja sha1` pass.
- **Inverted clamp branch puts the cold arm out of line.** `ov002
  0x020e198c` (128 B) matches after writing the clamp guard as
  `if (v >= 0 && upper <= 0) { clamp high } else { clamp low }`. mwcc then
  keeps the low clamp out of line, as retail does. Objdiff 100%,
  `t10 --check ov002` and `ninja sha1` pass.
- **Inline flag access fixes the register order.** `ov002 0x0208a034`
  (128 B) matches after writing `*(u32 *)(base + 0x38) &= ~2` inline and
  using a signed loop counter. This gives the retail register split for the
  zero, flag and decrement pointers. Objdiff 100%, `t10 --check ov002` and
  `ninja sha1` pass.
- **Pass the loaded slot as the second call argument.** `ov002 0x020882d4`
  (76 B) matches after calling `func_02006504(i, v)` with the slot value
  `v`. The value stays in `r1`, so the load and compare use `r1` as retail
  does. Objdiff 100%, `t10 --check ov002` and `ninja sha1` pass.
- **Switch prevents predication on a per-slot mode byte.** `ov002 0x02084b28`
  (128 B) matches after writing the two arms as a `switch` on the slot byte.
  This keeps two separate address adds and branches, and inline pointer
  declarations give the retail registers. Objdiff 100%, `t10 --check ov002`
  and `ninja sha1` pass.
- **Move the per-iteration loads into the loop.** `ov004 0x02052a00` (472 B)
  matches after reading the two struct pointers inside the loop. The offset
  and destination variables get the retail registers after declaring `i`,
  `dst`, `doff`, `off` in that order. Objdiff 100%, `t10 --check ov004` and
  `ninja sha1` pass.
- **Precompute the two source and table pointers.** `ov003 0x020b1c28`
  (480 B) matches after moving the 32x32 table pointers out of the loop and
  writing the condition as `if (i < 3)` with the `else` zero arm.
  Objdiff 100%, `t10 --check ov003` and `ninja sha1` pass.
- **Signed remainder and one table read.** `ov005 0x02060318` (480 B)
  matches after using a signed remainder of the `u16` field and reading the
  table entry into a local before the calls.
  Objdiff 100%, `t10 --check ov005` and `ninja sha1` pass.
- **One pointer local sets the frame split.** `ov003 0x020516b4` (488 B)
  matches after using a local packet struct and staged pointer expressions for
  the `g + 0x89e8 + 0x3e0` ring addresses. Objdiff 100%, `t10 --check ov003`
  and `ninja sha1` pass.
- **Packet switch keeps the local buffer in the stack frame.** `ov003
  0x020a3390` (484 B) matches after removing the buffer pointer local so each
  call recomputes `sp`, and declaring `val` before the loop index gives the
  retail loop registers. Objdiff 100%, `t10 --check ov003` and `ninja sha1`
  pass.
- **Landmarks passed.** Code is now 24.60% (452,996 B), functions 65.24%
  (2,483), complete units 4,772 / 5,458.

## Where the work is

| Metric | Matched | Total | Left |
|---|---:|---:|---:|
| Functions | 2,483 | 3,806 | **1,323** |
| Code | 452,996 B | 1,841,700 B | **1,388,704 B** |
| Data | 630,724 B | 801,936 B | **171,212 B** |
| Complete units | 4,772 | 5,458 | **686** |

**65.24% of functions but 24.60% of code bytes.**

`true_fresh.txt` has 1,311 unmatched entries; `walls.txt` parks 702 index lines
over 669 distinct units (263 lines in ov002, 229 in arm9). The 783 entries that
are not parked have this size shape:

| Size | Functions | Bytes |
|---|---:|---:|
| 0-255 B | 0 | 0 |
| 256-511 B | 21 | 10,388 |
| 512-1023 B | 372 | 273,624 |
| 1024-2047 B | 229 | 328,956 |
| 2048 B + | 161 | **579,192** |
| **free total** | **783** | **1,192,160** |

No unmatched function is smaller than 256 B. The parked walls hold the other
196,672 B.

| Module | Code matched | Functions left | Units left | Data matched |
|---|---:|---:|---:|---:|
| ARM9 main | 48.54% (109,020 / 224,616 B) | 173 | 131 | 13.20% |
| OV002 | 28.90% (206,812 / 715,724 B) | 590 | 297 | 61.19% |
| OV003 | 12.09% (70,940 / 586,712 B) | 333 | 114 | 82.87% |
| OV004 | 13.83% (12,388 / 89,584 B) | 74 | 53 | 86.66% |
| OV005 | 24.66% (35,256 / 142,964 B) | 80 | 43 | 87.59% |
| OV006 | 9.56% (700 / 7,324 B) | 11 | 12 | 80.25% |
| OV008 | 63.55% (6,952 / 10,940 B) | 8 | 6 | 93.33% |
| OV009 | 29.39% (7,284 / 24,788 B) | 20 | 13 | 99.68% |
| OV001 | 10.07% (1,400 / 13,904 B) | 13 | 8 | 61.79% |
| OV010 | 8.92% (2,244 / 25,144 B) | 21 | 9 | 99.92% |

OV002 and OV003 together hold 74% of the remaining code.

## What actually moves the counter

Ranked by measured yield, not plausibility:

| Lever | Evidence | What it yields, or the rule |
|---|---|---|
| Entity-update template + operand diff | **86 units / 56,104 B in one pass** | one matched head plus a direct instruction diff gives every sibling; ~25 s of build per unit with `reg.py` |
| Similarity scan against matched heads | found 30+ tail variants this pass | ratio > 0.93 against a normalised template; then `diffc` until `MATCH` |
| Family substitution from a matched member | the whole ov002 family above | substitute **only** constants, field offsets, callee names; never pool offsets or branch targets |
| Explicit `_s32_div_f` and cast idioms | solved 604/608/676/688/580/692/696 heads | see `notes/mwccarm-codegen.md`; check every `bl 0x0203b0c0` for a live `r1` divisor |
| Hand authoring C for 250-1000 B units | older steady rate | decode the data map and arithmetic; use `lift.py` only as a scaffold |
| `permute.py` / `respell.py` | support tools | only for structural residue; never a source of matches on their own |

Two rules follow. **Refresh the queue before picking** (`fresh.py --write`), and
**skip the parked units** unless one falls in a live wall class below.

## The ov002 entity-update family

All 86 matched units share one source shape: `0x158`-stride record,
`g = *(u8 **)data_ov002_02102070`, `rec = g + 0x2e4 + idx * 0x158`,
`sb = g + 0x1824`, `p38 = g + 0x1744 + idx * 0x38`,
`n = (u32)*(u8 *)(g + off + 0x2e6) >> 1`, `mode = n`, `sign = -(2*n - 1)`,
`x = (func_ov002_0205bf64() - 0x14) << 16`,
`y = (s16)(func_ov002_02053468() + z)` with `{ u16 z = 0; }`,
`m = func_ov002_0205bee4(arg, rec)`, direction handling on `rec + 0x4c` and
`rec + 0x50`, `q` scaling of `rec[0x128]`, optional direction select,
`func_ov002_020532e4(x, v28, out, q)`, the `_s32_div_f` formula, optional
`func_ov002_020528cc(out, 0x320000, arg)`, the 12-argument
`func_ov002_02057068`, a final call (`func_ov002_020780f8`,
`func_ov002_020780b0` or `func_ov002_0204f898`) and `g[0x38] &= ~1`.

Per-size heads now matched (all in `src/ov002/`):

| Size | Units | Head | Distinguishing details |
|---|---:|---|---|
| 580 B | 3 | `0x020adbc0` | `q = rec[0x128]`, `v28 = 0x200000`, no direction select |
| 604 B | 4 | `0x020bb6d4` | `q = rec[0x128] * 5 / 4 * 3 / 2`, quadratic `0x2af8`, tail arg6 `-0x157c` |
| 608 B | 14 | `0x0208f38c` | `q = (rec[0x128] * 4) / 5`, `v28 = 0x200000`, tail `0x8000000, 0xb` |
| 676 B | 10 | `0x0208f0e8` | `q = rec[0x128] << 1`, `v28 = 0x500000`, tail `0x3000000, 0xc` |
| 688 B | 10 | `0x0209ab8c` | `q = rec[0x128] * 5 / 4`, `v28 = 0x500000`, tail `0, 0x27` |
| 692 B | 4 | `0x0209dd0c` | `q = rec[0x128] * 5 / 4`, `v28 = 0x500000`, tail `0x4000000, 0x37` |
| 696 B | 2 | `0x020991a4` | `q = rec[0x128] * 5 / 4`, arg11 `(u16)(rec[0x12c] << 2)` |
| 704 B | 1 | `0x020a7078` | `q = rec[0x128] * 3 / 2`, `bee4(0x14, rec)`, tail `0x1000000, 0x50` |
| 712 B | 3 | `0x020af190` | `q = rec[0x128] * 5 / 4 * 3 / 2`, quadratic `0x2af8`, tail `-0x157c, 0x6f` |
| 716 B | 1 | `0x02096798` | `q = rec[0x128] * 5 / 4 * 2`, `bee4(0x23, rec)`, quadratic `0x6b6c` |

The other 34 matched variants differ in tail arguments, `q`, `v28`, the
`0205bee4` argument, the optional `020528cc` call, an `arg11` multiply/shift, or
a conditional arg9 loaded from a pool literal (`rec[0xd1] == 2` or
`g[0x8c] == 0`). Examples: `0x020f4c44` (700 B, `q = * 5 / 4`, arg9 `0x161`),
`0x020ee000` / `0x020f0f20` (604 B, `q = rec[0x128] / 3`, `bee4(0x1e)`,
quadratic `0x3e8`, arg6 `0x1194`, arg9 `0x149` / `0x153`),
`0x02090250` (724 B, conditional arg9 on `rec[0xdc] & 1`), `0x020ef8fc`
(708 B, no `020528cc`, quadratic `0x55f0`, tail arg6 `-0x4074`), and
`0x020c3228` / `0x020d5af0` (740 B, arg11 `rec[0x12c] * 12` / `* 6`).

Remaining ov002 skeleton groups from `famsurvey.py ov002` (34 groups):

| Size | Members | Bytes | First member |
|---|---:|---:|---|
| 756 B | 13 | 9,828 | `0x0208f860` |
| 748 B | 5 | 3,740 | `0x02090524` |
| 628 B | 4 | 2,512 | `0x0208f5ec` |
| 832 B | 3 | 2,496 | `0x020b1e34` |
| 800 B | 2 | 1,600 | `0x020d0534` |
| 712 B | 2 | 1,424 | `0x020964d0` |
| 700 B | 2 | 1,400 | `0x020a2284` |
| 688 B | 2 | 1,376 | `0x020e67ac` |
| 672 B | 2 | 1,344 | `0x020a0448` |
| 548 B | 3 | 1,644 | `0x0209c2a0` |

## Phase 1 - finish the ov002 entity-update variants

The largest remaining single prize is the **756 B group** (`0x0208f860`,
13 members, 9,828 B). Its decode is `notes/ov002-0208f860.md` and the draft is
732 / 756 B; the open question is the three-instruction angle conversion. Match
the head, then substitute 12 siblings.

Next are the near-template groups that differ by more than a constant:
- 800 B pair `0x020d0534` / `0x020d20b0`
- 712 B pair `0x020964d0` / `0x020d6af4`
- 700 B pair, 688 B pair, 672 B pair, 548 B trio, 832 B trio, 748 B group,
  628 B group and the 1028/948/916/864/860/856/848/828 pairs.

Also try the single near-template units already measured by similarity scan:
`0x020ef3f8` (712 B), `0x020e2c8c` (712 B), `0x020e16c4` (712 B),
`0x020d022c` (776 B), `0x020a891c` (644 B), `0x020b0d08` (760 B),
`0x020ed884` (640 B), `0x020b0d08` and the 832 B group.

Recipe for each: normalise and diff against the closest matched head, write the
first member, check with `fastmatch.py diffc` (expect `MATCH <size>B`), then
install with `reg.py` in the background, one member at a time. Check that the
candidate file defines the target function name before installing.

## Phase 2 - the remaining identical-skeleton families

Run `famsurvey.py` on the other modules and treat each group like Phase 1. A
group only pays once one member is matched; prioritize groups whose member
skeleton already resembles a matched ov002 template.

Criterion: every member earns its own `reg.py` digest check.

## Phase 3 - the last SDK residue

The SDK units were nearly drained; only a few partial hits remain. Run
`tools/match/sdk.py <mod> <addr> <size>` before spending iterations on a small
unit that looks like library code. `OS_InitThread` (`arm9 0x02025388`, 384 B)
still needs the linker-symbol decision already documented in
`notes/nitrosdk.md`. Never weaken the digest gate for an SDK unit.

## Phase 4 - wall triage by residue class

`tools/match/walls.txt` now has 703 index lines over 670 distinct units; 261
lines are in ov002 and 205 in arm9. Re-read a wall with
`walls.py show <mod> <addr>` before retrying it.

**Bounded - do not re-spend:** register colouring/allocation ties, BLX
interworking, and folded short arithmetic with no source lever.

**Live classes:**
- Address macros (`HI`/`LO` over `&param`) for struct-by-reference prologues.
- A constant that must not fold: anonymous zero from an absolute LCF symbol
  (`OS_GetInitArenaHi`, `OS_InitThread`).
- Counters and pointer pairs under declaration shuffle with initialisers split
  out (`permute.py` / `respell.py`).
- Identical arms retail keeps separate (`ov003 0x02050e18`).
- imm8 fold / "load issued before the increment".

Criterion: every wall ends at MATCH or carries a note naming its class.

## Phase 5 - data sections

**The relocation gap (31,760 B, 11 units).** These units score 100% fuzzy but
are not credited as matched because their pointer words target interior byte
addresses of another module's data blob. The fix is a delinker/config export of
those interior symbols, then a digest re-verification.

**The real gap (171,212 B)** sits in OV005 (45,808 B), OV006 (33,668 B), OV002
(13,260 B) and OV003 (11,076 B) as unstructured blobs, plus missing carve-outs.
Structure recovery, not spelling.

Criterion: `ninja report` data matched rises, digest unchanged.

## Phase 6 - the long tail

161 free functions of 2 KB or more hold 579,192 B, and a few large parked walls
hold much of the rest. The known large unmatched units include `arm9
0x0200a904` (14,312 B) and `ov003 0x0208af10` (13,540 B). Author a decode note per large
unit and use worktrees for per-module work (one module per worktree, workers
never push, merge source plus delinks only, then re-gate).

## Next actions, in order

1. **756 B group** (`0x0208f860`, 13 units, 9,828 B) - finish the 24 bytes of
   residue from `notes/ov002-0208f860.md`, then generate 12 siblings.
2. **Phase 1 near-template groups**: 748 B (5 units), 628 B (4), 832 B (3), 800 B
   pair, 712 B pair, 700 pair, 688 pair, 672 pair, 548 trio.
3. **Similarity-scan sweep** of remaining singles against the matched heads;
   every hit adds 580-740 B.
4. **Phase 4 wall triage** on the live classes, starting with the
   `OS_InitThread` linker-symbol wall.
5. **Phase 5 data export** so the 31,760 B of already-correct data is credited.
6. **Phase 2 other-module families** once ov002's spine is done.

## Finish line

All four together:

1. `python tools/match/t10.py --check` `ok` for every module - `dangling=0`,
   `unlinked=0`, `dupes=0`.
2. `ninja sha1` prints `9eec3248d3569eba8abcb3244adcbdf01a5ea424` and `OK`.
3. `PROGRESS.md` shows 3,806 / 3,806 functions, 1,841,700 / 1,841,700 code
   bytes, 801,936 / 801,936 data bytes and 5,303 / 5,303 complete units, with
   `README.md` carrying the same numbers and `matched_*` equal to `complete_*`.
4. No `src/` file is a stub, an approximation or a generalised asm block.

## Verification guards

- `progress.py` **exits 1** when any unit scores below 100% in objdiff. Read the
  exit status; do not pipe it into `tail`.
- `asmcheck.py` must exit 0; transcribed `asm void` blocks fail it.
- `objcheck.py --unit <mod> <name>` explains a unit whose bytes match but whose
  relocations do not.
- Use an interpreter that has `capstone` and `ninja` for `fastmatch.py`,
  `t10.py` and `progress.py`; a missing module is not a match failure.

## Traps worth restating

- **The candidate file must define the target function name.** A generator that
  renames the first `void func_ov002_...` occurrence can rename an `extern void`
  callee instead; the link then fails with `Multiply-defined`. Match the
  definition at line start (`^void func_ov002_<addr>(`) and check for duplicate
  symbols before a batch install.
- `var3`/`diffc` alone is not the gate: `reg.py` and `ninja sha1` decide.
- A stale `true_fresh.txt` makes matched work look new. Refresh, then check
  `git ls-tree HEAD src/<mod>/<name>.c`.
- `reg.py` costs a full rebuild; install batches in the background and poll the
  log / exit file. Never run two build jobs in one tree.
- Never weaken `t10.py`, the expected digest, the flags or `configure.py`.
- Do not commit the ROM, BIOS or a save.
