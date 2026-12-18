#include "types.h"

extern u8 data_ov002_02102070[];
extern s32 func_02034148(s32 a0);
extern u32 func_ov002_0204f70c(s32 a0, s32 a1);
extern void func_ov002_0204f770(s32, u32, s32 *);
extern s32 _s32_div_f(s32 a0, s32 a1);

void func_ov002_0209e270(s32 idx)
{
    u32 off;
    s8 sign;
    s32 r;
    s32 q;
    u8 *p9c;
    u8 mode;
    u8 *g;
    u8 *rec;
    u32 n;
    s16 v;
    u8 *sb;
    s32 out[3];
    s32 y;
    s32 pos;
    u8 *o;

    off = idx * 0x158;
    g = *(u8 **)data_ov002_02102070;
    sb = g + 0x1824;
    n = (u32)*(u8 *)(g + off + 0x2e6) >> 1;
    rec = g + 0x2e4 + off;
    mode = *(u8 *)(rec + 2);
    o = g + 0x1e34;
    sign = 2 * n - 1;
    p9c = rec + 0x9c;
    q = *(s32 *)(rec + 0x128) * 5 / 3;
    if (mode < 2)
        pos = *(s32 *)(rec + 4) + 0x60000;
    else
        pos = *(s32 *)(rec + 4) - 0x60000;
    v = (s16)func_ov002_0204f70c(
        (s16)(func_02034148(*(s32 *)(sb + 4) - *(s32 *)(rec + 8)) >> 16),
        (s16)((-(*(s32 *)sb - pos)) >> 16));
    y = v * 0x168;
    y = (s16)(y / 0x10000);
    q *= sign;
    y = (y << 8) / 360;
    func_ov002_0204f770(q, ((s16)(sign * y)) & 0xff, out);
    r = _s32_div_f(*(s32 *)(rec + 8) - *(s32 *)(sb + 4), out[1]);
    if (r <= 0)
        r = 10;
    out[2] = _s32_div_f(0x1e0000 - *(s32 *)(sb + 8), r);
    out[2] += r * 0x157c / 2;
    *(s32 *)(sb + 0x5c) = out[0];
    *(s32 *)(sb + 0x60) = out[1];
    *(s32 *)(sb + 0x64) = out[2];
    *(u32 *)(sb + 0xb8) &= ~0x3f0;
    *(s32 *)p9c = r;
    *(u32 *)(o + 0x34) |= 4;
    *(u16 *)(o + 0xa) = 0;
    *(u32 *)(o + 0xc) = 0x30000;
    *(u16 *)(o + 0x10) = *(s16 *)(o + 0x12);
    *(u32 *)(o + 0x14) = 0;
    *(u32 *)(o + 0x18) = 0;
}