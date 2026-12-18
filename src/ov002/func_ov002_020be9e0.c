#include "types.h"

extern u8 data_ov002_02102070[];
extern s32 func_02034148(s32 a0);
extern u32 func_ov002_0204f70c(s32 a0, s32 a1);
extern void func_ov002_0204f770(s32, u32, s32 *);
extern s32 _s32_div_f(s32 a0, s32 a1);
extern void func_ov002_02057068(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void func_ov002_020be9e0(s32 idx)
{
    u8 *slot;
    u8 *sb;
    u8 *g;
    u8 *rec;
    s32 *p;
    u32 n;
    u8 mode;
    s8 sign;
    s32 q;
    s32 y;
    s32 v28;
    s32 r;
    s32 out[3];
    s16 v;

    g = *(u8 **)data_ov002_02102070;
    slot = g + 0x2e4 + idx * 0x158;
    sb = g + 0x1824;
    rec = g + 0x2e4 + *(u8 *)(g + 0x3c) * 0x158;
    n = (u32)*(u8 *)(g + idx * 0x158 + 0x2e6) >> 1;
    mode = n;
    sign = -(2 * n - 1);
    q = *(s32 *)(rec + 0x128) / 2;
    v28 = 0x400000;
    v = (s16)func_ov002_0204f70c(
        (s16)(func_02034148(*(s32 *)(sb + 4) - *(s32 *)(rec + 8)) >> 16),
        (s16)((-(*(s32 *)sb - *(s32 *)(rec + 4))) >> 16));
    y = v * 0x168;
    y = (s16)(y / 0x10000);
    q *= sign;
    func_ov002_0204f770(q, ((s16)(sign * ((y << 8) / 360))) & 0xff, out);
    if (mode == 1)
        v28 *= -1;
    r = _s32_div_f(v28 - *(s32 *)(sb + 4), out[1]);
    if (r <= 0)
        r = 10;
    out[2] = _s32_div_f(0x280000 - *(s32 *)(sb + 8), r);
    out[2] += r * 0x157c / 2;
    func_ov002_02057068(out[0], out[1], out[2], 0, 0, 0, mode, 0, 0x9d,
                        *(u8 *)slot, 0, idx);
    *(s32 *)(rec + 0xac) = r;
    p = (s32 *)(rec + 0xb4);
    *p = r - 3;
    if (*p <= 0)
        *p = 1;
    *(u32 *)(g + 0x38) |= 1;
    *(u32 *)(g + 0x38) &= ~2u;
    *(s16 *)(rec + 0x8c) = r;
    *(s32 *)(rec + 0x90) = *(s32 *)(rec + 4);
    *(s32 *)(rec + 0x94) = *(s32 *)(rec + 8);
    *(s32 *)(rec + 0x98) = *(s32 *)(rec + 0xc);
    *(s32 *)(rec + 0x9c) = *(s32 *)sb + out[0] * r;
    *(s32 *)(rec + 0xa0) = *(s32 *)(sb + 4) + out[1] * r;
    *(s32 *)(rec + 0xa4) = 0x160000;
    if (*(u8 *)(rec + 2) < 2)
        *(s32 *)(rec + 0x9c) += 0x100000;
    else
        *(s32 *)(rec + 0x9c) -= 0x100000;
    *(s32 *)(rec + 0xb0) = _s32_div_f(*(s32 *)(rec + 0xa4) * 2, r);
    *(s32 *)(rec + 0xbc) = _s32_div_f(-(*(s32 *)(rec + 0xa4) * 2), r * r);
    *(s32 *)(rec + 0xc8) = -(*(s32 *)(rec + 0xa4) * 2) / 256;
}