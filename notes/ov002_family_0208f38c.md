# ov002 family 0x0208f38c (14 members, 608 B each)

Groundwork for the largest remaining ov002 group (8,512 B). Written from a full
disassembly of the representative; no source yet. Members: 0x0208f38c,
0x02096a64, 0x02098aac, 0x020a06e8, 0x020a42dc, 0x020a47f8 and eight more (see
`python tools/match/famsurvey.py ov002`).

## Shape

A per-entity per-frame update: nine-register push, `0x3c` stack frame, one index
argument, no return value. The body builds a small argument block on the stack,
calls six helpers and finally clears one flag bit.

## Data

- `a0` is a record index; the record stride is `0x158` (`mul r4, r0, #0x158`),
  and the index is kept at `[sp+0x20]` for later use.
- `g = *(u32 *)<pool>` is the record base; the record pointer is `g + a0*0x158`.
- `g + 0x2e4` is a byte/word array; `g + a0*0x158 + 0x2e6` is a byte whose low bit
  drives a sign (`lsr #1`, `lsl #1`, `sub #1`, `rsb`) and whose `>>1 & 0xff` is kept
  in r7 -- r7 is compared with 1 later, so it is a 0/1-style mode selector.
- A second table off `g` uses a `0x38` stride (`mla r1, a0, 0x38, base`), and its
  `+0x4c` word is tested for bit 2 (`ands #4`) while the parallel path tests the
  halfword at `sl+0x50` for bits `0x10` and `0x20`. Both are input-direction bits
  that adjust a value by adding or subtracting another.
- `sl = g + 0x2e4 + a0*0x158` is the per-record sub-object; fields used: `sl`,
  `sl+0x4c`, `sl+0x50` (u16), `sl+0x128`, `sl+0x100+0x2c` (u16).
- `sb` is a third table base whose `[sb]`, `[sb+8]` words feed clamps.

## Arithmetic

- Division by 5 appears as `smull` with a pooled magic then `asr #1` plus sign fixup.
- Division by 360 appears as the `0xb60b60b7` magic with `add ..., lsl #8` then `asr #8`.
- `0x200000` and `0x320000`, `0x30000`, `0x8000000` are position/scale constants;
  `rsb r2, r2, #0x30000` is a clamp of a stored word against `0x30000`.
- Two sign flips: `mvn r0, #0; mul` against `[sp+0x28]` and against `r4`.

## Calls, in order

| callee | arguments |
|---|---|
| `func_0205bf64` | none visible; result minus `0x14` becomes a value |
| `func_02053468` | none visible; result is `(s16)(r0 << 16 >> 16)` |
| `func_0205bee4` | `0x14`, `sl` |
| `func_0204f770` | `sp+0x2c` (out), plus two computed values |
| `func_020532e4` | `r4`, `[sp+0x28]`, `sp+0x2c`, value, `r6` |
| `func_0203b0c0` | two 16-bit values (the same routine used by 0x02082220/0x020c806c) |
| `func_020528cc` | `sp+0x2c`, `0x320000`, `0` |
| `func_02057068` | six words from the stack block |
| `func_020780f8` | none visible |

## Tail

`add r1, r8, #0x38; ldr r0, [r1]; bic r0, r0, #1; str r0, [r1]` clears bit 0 of the
word at `g+0x38`, then the frame is torn down.

## Why this is not a quick match

Byte-exactness here depends on eight callee signatures and three table layouts, so
it needs the workbench (see `notes/workbench.md`) to establish field meanings and
call arguments rather than further disassembly. The family is still the single
biggest win available in ov002.

## Resolved callee signatures (from already-matched sources)

- The global base is `data_ov002_02102070` (`extern u8 data_ov002_02102070[]`), and
  `*(u32 *)data_ov002_02102070` is the pointer to the main state struct. Every
  `ldr rX, [pc]` at the top of a family member loads that symbol, so
  `g = *(u32 *)data_ov002_02102070`; the same word appears in other unmatched ov002
  units (e.g. 0x0205fe04, 0x020882d4, 0x0207ff34), so they all index one structure.
- `func_ov002_0205bf64(void)` returns `s16`, specifically
  `*(s16 *)(g + 0x1e00 + 92)` -- a live angle. In the family body its result minus
  `0x14` becomes `r3`, so `0x14` is the same 20 that `func_0205bee4` is called with.
- `func_ov002_0204f770(s32 a0, u32 a1, s32 *a2)` is a sine/cosine table lookup:
  `k = a1 & 0xff`, `a2[0] = (t[k] * a0) >> 8`, `a2[1] = (t[k + 0x40] * a0) >> 8`,
  `a2[2] = 0`, with `t = data_ov002_020fc208` (`s16[]`, 0x80 entries). In the family
  the call is `func_0204f770(scaled, angle_byte, sp + 0x2c)`, so `sp + 0x2c` is a
  three-word sine/cosine result that the rest of the body then clamps and passes on.

## Reading of the body with those signatures

The routine computes an entity's heading (from the live angle and the per-record
0x38-stride table at `+0x8`), converts it to a byte angle by dividing by 360,
turns that into a scaled sine/cosine pair, applies direction bits from `sl+0x4c`
(bit 2) or `sl+0x50` (bits 0x10/0x20) to add or subtract a component, clamps the
result against `0x30000`, and finally feeds three words plus the mode to
`func_02057068`. That is a per-entity 3D placement, which is consistent with the
nine-register frame and the three table bases.

## `func_ov002_0205bee4` decoded (third callee resolved)

`func_ov002_0205bee4(s32 a0, u8 *a1)` scales `a0` by a factor derived from `a1`:

- `g = *(u32 *)data_ov002_02102070`, then `t = g + 0x274 + *(u8 *)(a1 + 2) * 0x1c`.
- If `*(u8 *)(a1 + 0xd1) == 0` and `(*(u8 *)(t + 2) + 0xd9) & 0xff` is 0 or 1, the
  factor source is 0; otherwise it is `*(u16 *)(a1 + 0xe8)`.
- `n = min((u16)source >> 1, 2)`; factor is `2 - n`; the result is
  `(s16)((a0 * (2 - n) + carry) / 2)`, where the `add rX, rX, rX lsr #31` before the
  final `lsl #0xf` / `asr #0x10` is the negative-rounding fixup for that halving.

So in the family body `func_0205bee4(0x14, sl)` yields "20 scaled by this entity's
speed/state factor", and the result is added to or subtracted from the sine/cosine
component depending on the direction bits. That is consistent with a movement
step of up to 20 units per frame, halved and scaled.

The remaining unresolved callees are `0x02053468` (0xdc), `0x020532e4` (0x184),
`0x020528cc` (0xa8), `0x02057068` (0xa34), `0x020780f8` (0xbc) and
`func_0203b0c0` (0x20c, main).

## Two more callees inspected (partial)

`func_ov002_020528cc(u8 *a0, s32 a1, s32 a2)` (0xa8) pulls `[a0+8]` toward a target:
it returns early when `[a0+8] < 0`, when `func_02034148(*(u32 *)(g + <off> + 4))`
exceeds `0x800000`, or when the computed position does not exceed `a1`. Otherwise it
builds `n = ((u16)(<clamp> - a2)) << 1`, calls `func_0203b0c0(([a0+8] >> 8)^2, n)`,
adds the result shifted left 16 to `[g + <off> + 8]`, and finally stores
`func_0204f6ac(((max(a1 - [g+off+8], 0)) >> 8) * (((<clamp> - a2) >> 8) << 1)) << 8`
back into `[a0+8]`. The `func_0203b0c0` with a squared argument is the same routine
`0x02082220` calls, so it is a lookup/roots helper rather than a pure divider.

`func_ov002_020780f8(void)` (0xbc) is the "effect trigger": it ORs bit 1 of a state
word (`orr #2`), clears three bytes at `+0x58`/`+0x59`/`+0x5a` (writing 0, 2 and 0),
then switches on the word at `+0xcc` with cases clustered around `0x14`..`0x18`.

Those two plus `0x02053468` (0xdc), `0x020532e4` (0x184), `0x02057068` (0xa34) and
`func_0203b0c0` (0x20c) are what remain before the family body can be written.

## Full Ghidra pass (2026-11-23)

The headless decompiler was run over the representative and every unresolved
callee in one job (`build/ghidra/dump_f38c.bat`). Signatures recovered:

| callee | signature | notes |
|---|---|---|
| `func_ov002_0205bf64` | `s16 (void)` | `*(s16 *)(g + 0x1e5c)` |
| `func_ov002_02053468` | `s16 (void)` | takes no arguments; the `mov r0,#0x200000` before the call is the `v28` initialiser being scheduled, not an argument |
| `func_ov002_0205bee4` | `s32 (s32, u8 *)` | |
| `func_ov002_0204f770` | `void (s32 amp, u32 angle, s32 *out)` | `out[0..2]`, third word zeroed |
| `func_ov002_020532e4` | `s32 (s32, s32, s32 *, s32)` | |
| `func_0203b0c0` | `s32 (s32)` | one argument at this call site |
| `func_ov002_020528cc` | `void (s32 *, s32, s32)` | |
| `func_ov002_02057068` | `void` x11 args | 3 in registers, 8 on the stack |
| `func_ov002_020780f8` | `void (void)` | |

Algorithm confirmed in order: `n = rec[2] >> 1` (unsigned shift - cast to `u32`
first or mwcc emits `asr`), `sign = 1 - 2n` as an `s8`, `q = rec->0x128 * 4 / 5`,
`x = (func_0205bf64() - 0x14) << 16`, `y = (s16)func_02053468()`,
`m = func_0205bee4(0x14, rec)`, direction branch (`rec->0x4c & 4` selects the
`p38[8]` byte path, else the `rec->0x50` bitfield path; `2` adds, `0` subtracts),
`func_0204f770(q * sign, (s8)(sign * ((y << 8) / 360)) & 0xff, out)`, then
`if (n == 1) v28 = -0x200000`, the two `out[0]`-driven `x` negations,
`y = func_020532e4(x, v28, out, q * sign)`,
`out[2] = func_0203b0c0(0x30000 - sb[8] + y*y*0x157c/2)`,
`func_020528cc(out, 0x320000, 0)`, the 11-argument call, the effect trigger and
`*(u32 *)(g + 0x38) &= ~1`.

`build/cand/g_8f38c.c` holds a complete draft: 584 B against retail's 608 B with
every call, constant and branch in the right order. What is left is allocation,
not algorithm: retail spills `idx` to `sp+0x20` immediately after `mul` and keeps
`rec` in `sl`, with locals laid out `idx 0x20, p38 0x24, v28 0x28, out 0x2c`
(frame `0x3c`); mwcc keeps `idx` in `sl`, `rec` in `r8` and a smaller frame
(`0x34`). Tried and no help: parenthesising the base (`(g + 0x2e4) + i * 0x158`),
a separate `u32 i = idx;`, signed/unsigned loop types, and reordering the
`func_0205bf64`/`q` statements. The remaining lever is a source shape that makes
`idx` not worth a callee-saved register (retail also reloads it for the last
argument), which is the same class of wall as `func_02033f40` in
`notes/ghidra-headless.md`.

## Colour pair is the remaining lever (2026-11-26)

Draft `build/cand/g_8f38c_b.c` / `g_8f38c_c.c`: 588 B, 291 differing slots. Every
call, constant, branch and the `/5` and `/360` sequences line up slot for slot in
order; what differs is which pointer each callee-saved register holds, and that
changes every field access in the listing (`[sl,#0x4c]` in retail versus
`[sb,#0x4c]` here).

Retail's prologue order, for reference:

```
mul r4, r0, #0x158      ; the raw product, reused three times
str r0, [sp, #0x20]     ; idx spilled immediately
ldr r0, [pc] / ldr r1, [pc] / ldr r8, [r0] / ldr r0, [pc]   ; g, 0x1744, 0x1824
add r2, r8, r4          ; raw product pointer for the +0x2e6 byte
add r3, r8, #0x2e4
add sb, r8, r0          ; sb = g + 0x1824
add sl, r3, r4          ; rec
ldrb r2, [r2, #0x2e6]
add r4, r8, r1          ; r4 = g + 0x1744
ldr r0, [sp, #0x20]     ; idx reloaded for the p38 mla
lsr r3, r2, #1
mov r1, #0x38
mla r1, r0, r1, r4
```

| register | retail | mwcc |
|---|---|---|
| `g` | `r8` | `sl` |
| `rec` | `sl` | `r8` |
| `sb` (`g + 0x1824`) | `sb` | `sb` (only after `sb` is declared first) |
| frame | `0x3c`, `idx` at `[sp+0x20]` | `0x34`, `idx` at `[sp+0x1c]` |

Tried, all still 588 B: `u32 off = idx * 0x158;` used for both `rec` and the
`+0x2e6` byte (this *does* produce retail's shared `mul` into `r4` - keep it),
`sb` declared before `rec` (moves `sb` onto the right pointer and leaves
`g`/`rec` swapped), and `v28 = 0x200000;` assigned after the `/5` rather than at
declaration (scheduling only, no slot change).

Not tried: giving `p38` its own late assignment (retail stores it to
`[sp+0x24]` only after the byte load and the `n` shifts), and a first-use order
where `rec` is consumed before the `+0x2e6` byte. Both keep the same colour pair
problem in view.

## 12-argument call and shared product applied (2026-12-13)

`build/cand/g_8f38c_d.c` adds the twelfth argument from the playbook (three
leading zeros: `(out[0], out[1], out[2], 0, 0, 0, n, 0x8000000, 0xb, *rec,
*(u16 *)(rec + 0x12c), idx)`) and reaches **596/608 with 145 differing slots**
(the earlier b/c drafts were 588 with 291).

`build/cand/g_8f38c_e.c` also computes the shared product `off = idx * 0x158`
before `g`, uses it for `rec` and for the `+0x2e6` byte, and puts the `p38` `mla`
after the byte load. That reaches **600/608 with 144 slots**. The 8 bytes still
missing are retail's `add r2, r8, r4` byte-address form and the `ldr r0, [sp,
#0x20]` idx reload; mwcc now emits `ldr sl, [r0]` (g in `sl`) where retail has
`ldr r8, [r0]`. The g/rec swap is unchanged, so every `[sl]` / `[r8]` field
access still differs even with the size nearly exact. Not committed: no new
match this session.

## Colour order fixed, scheduler still open (2026-12-14)

Declaring the three base pointers in the order `rec, sb, g` (reverse of first
use) gives retail's callee-saved colours: `g` in `r8`, `sb` in `r9`, `rec` in
`sl`. That drops 0x0208f38c from 291 to 108 differing slots at **604/608**.
`0x02053468` must be declared `u32` and truncated as `(s16)(u16)`; the earlier
`s16` extern silently removed the cast. The remaining 4 bytes and most slots
are the prologue schedule: mwcc loads the 0x2e6 byte before it computes `rec`,
where retail computes `rec` first. Statement-order permutations of
`rec`/`sb`/`half`, a separate `u8 *b = g + off`, and a late `v28` assignment all
leave that schedule unchanged. The 676 sibling (0x0208f0e8) reaches 648/676
with the same declaration order; its frame is 0x34 against retail's 0x3c.

## Sibling 0x020bb6d4 decoded to exact size (2026-12-14)

The 604 B, 4-member shape keeps its parameter in `fp` (`mov fp, r0`), homes
`p38` at `[sp+0x20]`, and calls `02057068` with **twelve** arguments
(`out0, out1, out2, 0, 0, 0x40000000, mode, 0, 0x98, rec[0], rec[0x12c], idx`).
`q` is a chained scale `rec[0x128] * 5 / 4 * 3 / 2`, not `* 15 / 8`; the two
negations are `v28 *= -1` / `x *= -1` (the `mvn/mul/mov` idiom), not `= -x`.
With those, `build/cand/bb6d4_e.c` is **604/604 bytes** but still 142 differing
slots: mwcc hoists the pooled pointer load above the `mul` and the 0x2e6 byte
load above the `rec` add, as in the 608 sibling. Swapping the `x`/`y`
declarations (y first) fixes their colours on the 608 shape (108 -> 95 slots)
but not here.

## Family solved: `bl 0x0203b0c0` is `_s32_div_f`, and `/ y` supplies `mov r1,r0` (2026-12-15)

The residual nine slots of both heads were the divide call. Retail's
`out[2]` formula is not a helper call; it is a C division whose divisor is `y`,
which mwcc compiles through the signed divmod helper at 0x0203b0c0:

```c
out[2] = _s32_div_f(0x30000 - *(s32 *)(sb + 8) + y * C * y / 2, y);
```

`C` is 0x157c in the 608 B family and 0x2af8 in the 604 B family. The `mov r1,r0`
retail keeps before the two `mul`s is the divisor setup; a one-argument
`func_0203b0c0(...)` cannot produce it. The `(s16)(func_ov002_02053468() + z)`
idiom with `{ u16 z = 0; }` gives the `add r0,r0,#0; lsl #16; asr #16` cast,
and `extern u8 data_ov002_02102070[];` (array, not pointer) keeps the global
relocation right.

With those, the 604 B head `0x020bb6d4` and the 608 B head `0x0208f38c` matched
byte-exact on the first compile. Every sibling was then derived by diffing the
sibling's retail instructions against the head's operand by operand and
substituting only the changed immediates/pool literals: 13 siblings of 608
(`0205bee4` arg 0x1e/0x28, arg 8 0xa000000/0xc000000, arg 9 per member) and
3 siblings of 604 (`0205bee4` arg, quadratic coefficient 0x6b6c, arg 6
-0x55f0, arg 9, trailing call 020780f8). All link and pass the digest.

The same template then gave the 676 B, 688 B, 580 B, 692 B, 696 B, 704 B,
712 B and 716 B groups and 34 tail/constant variants. This pass matched 86
units in the family, 56,104 B, from 580 B to 740 B. The last two (`0x020ee000`,
`0x020f0f20`, 604 B) use `q = rec[0x128] / 3`, `0205bee4(0x1e)`, quadratic
`0x3e8`, tail arg6 `0x1194`, arg9 `0x149` / `0x153`. The per-size constants and
the similarity-scan workflow are in `notes/mwccarm-codegen-log.md` (2026-12-15).
