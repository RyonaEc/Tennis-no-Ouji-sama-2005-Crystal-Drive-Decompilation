#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0205bf64(void);
extern s32 func_02034148(s32 a0);
extern u32 func_ov002_0204f6ac(s32 a0);
extern u32 func_ov002_02053468(void);
extern s32 func_ov002_0205bee4(s32, u8 *);
extern void func_ov002_0204f770(s32, u32, s32 *);
extern s32 func_ov002_020532e4(s32, s32, s32 *, s32);
extern s32 _s32_div_f(s32 a0, s32 a1);
extern void func_ov002_020528cc(s32 *, s32, s32);
extern void func_ov002_02057068(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_ov002_020780f8(void);

void func_ov002_020c8a4c(s32 idx)
{
    u32 off;
    u8 *rec;
    u8 *sb;
    u8 *g;
    u8 *p38;
    u32 n;
    u8 mode;
    s32 y;
    s32 x;
    s32 v28;
    u8 *t;
    s8 sign;
    s32 q;
    s32 m;
    s32 out[3];
    s32 i;

    off = idx * 0x158;
    g = *(u8 **)data_ov002_02102070;
    rec = g + 0x2e4 + off;
    sb = g + 0x1824;
    p38 = g + 0x1744 + idx * 0x38;
    n = (u32)*(u8 *)(g + off + 0x2e6) >> 1;
    mode = n;
    sign = -(2 * n - 1);
    x = (func_ov002_0205bf64() - 0x14) << 16;
    v28 = 0x500000;
    t = *(u8 **)data_ov002_02102070 + 0x2e4;
    for (i = 0; i < 4; i++, t += 0x158) {
        if (*(u8 *)t != 0 && ((u32)*(u8 *)(t + 2) >> 1) != mode)
            break;
    }
    q = *(s32 *)(rec + 0x128) * 5 / 4;
    q = q * 3 / 2;
    { u16 z = 0; y = (s16)(func_ov002_02053468() + z); }
    m = func_ov002_0205bee4(0x14, rec);
    {
        u16 f = *(u16 *)(t + 0x50);
        if (f & 0x20)
            y = (s16)(y + m);
        else if (f & 0x10)
            y = (s16)(y - m);
        else if (*(u32 *)(rec + 0x4c) & 4) {
            u8 d = p38[8];
            if (d == 2)
                y = (s16)(y + m);
            if (d == 0)
                y = (s16)(y - m);
        } else {
            u16 f2 = *(u16 *)(rec + 0x50);
            if (f2 & 0x10)
                y = (s16)(y + m);
            if (f2 & 0x20)
                y = (s16)(y - m);
        }
    }
    q *= sign;
    func_ov002_0204f770(q, ((s16)(sign * ((y << 8) / 360))) & 0xff, out);
    if (*(u32 *)(rec + 0x4c) & 4) {
        u8 d = p38[9];
        if (d == 0)
            v28 = 0x600000;
        if (d == 2)
            v28 = 0x400000;
    } else if (mode == 0) {
        u16 f = *(u16 *)(rec + 0x50);
        if (f & 0x80)
            v28 = 0x600000;
        if (f & 0x40)
            v28 = 0x400000;
    } else {
        u16 f = *(u16 *)(rec + 0x50);
        if (f & 0x40)
            v28 = 0x600000;
        if (f & 0x80)
            v28 = 0x400000;
    }
    if (mode == 1)
        v28 *= -1;
    if (out[0] < 0)
        x *= -1;
    if (out[0] == 0 && *(s32 *)sb < 0)
        x *= -1;
    y = func_ov002_020532e4(x, v28, out, q);
    out[2] = _s32_div_f(0x30000 - *(s32 *)(sb + 8) + y * 0x4074 * y / 2, y);
    func_ov002_020528cc(out, 0x320000, -0x2af8);
    func_ov002_02057068(out[0], out[1], out[2], 0, 0, -0x2af8, mode, 0, 0xbf,
                        *(u8 *)rec, *(u16 *)(rec + 0x12c), idx);
    func_ov002_020780f8();
    *(u32 *)(g + 0x38) &= ~1u;
}
