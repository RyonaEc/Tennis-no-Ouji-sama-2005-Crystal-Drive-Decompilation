#include "types.h"

extern u8 data_ov002_02102070[];
extern s16 func_ov002_0205bf64(void);
extern u32 func_ov002_02053468(void);
extern s32 func_ov002_0205bee4(s32, u8 *);
extern void func_ov002_0204f770(s32, u32, s32 *);
extern s32 func_ov002_020532e4(s32, s32, s32 *, s32);
extern void func_ov002_020528cc(s32 *, s32, s32);
extern s32 _s32_div_f(s32 a0, s32 a1);
extern void func_ov002_02057068(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_ov002_020780f8(void);

void func_ov002_020b0d08(s32 idx)
{
    u32 off;
    u8 *rec;
    u8 *sb;
    u8 *g;
    u8 *p38;
    u8 *p;
    u32 n;
    u8 mode;
    s8 sign;
    s32 q;
    s32 y;
    s32 x;
    s32 m;
    s32 v28;
    s32 out[3];

    off = idx * 0x158;
    g = *(u8 **)data_ov002_02102070;
    rec = g + 0x2e4 + off;
    p = g + 0x274 + *(u8 *)(g + off + 0x2e6) * 0x1c;
    sb = g + 0x1824;
    p38 = g + 0x1744 + idx * 0x38;
    n = (u32)*(u8 *)(g + off + 0x2e6) >> 1;
    mode = n;
    sign = -(2 * n - 1);
    x = (func_ov002_0205bf64() - 0x14) << 16;
    q = *(s32 *)(rec + 0x128) * 5 / 4;
    v28 = 0x500000;
    { u16 z = 0; y = (s16)(func_ov002_02053468() + z); }
    m = func_ov002_0205bee4(0x1e, rec);
    if (*(u32 *)(rec + 0x4c) & 4) {
        u8 f = p38[8];
        if (f == 2)
            y = (s16)(y + m);
        if (f == 0)
            y = (s16)(y - m);
    } else {
        u16 f = *(u16 *)(rec + 0x50);
        if (f & 0x10)
            y = (s16)(y + m);
        if (f & 0x20)
            y = (s16)(y - m);
    }
    q *= sign;
    func_ov002_0204f770(q, ((s16)(sign * ((y << 8) / 360))) & 0xff, out);
    if (*(u32 *)(rec + 0x4c) & 4) {
        u8 f = p38[9];
        if (f == 0)
            v28 = 0x600000;
        if (f == 2)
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
    out[2] = _s32_div_f(0x30000 - *(s32 *)(sb + 8) + y * 0x157c * y / 2, y);
    func_ov002_020528cc(out, 0x320000, 0);
    func_ov002_02057068(out[0], out[1], out[2], 0, 0, 0, mode, 0,
                        p[2] == 0x2f ? (mode == 1 ? 0x74 : 0x73)
                                     : (mode == 1 ? 0x73 : 0x74),
                        *(u8 *)rec, (u16)(*(u16 *)(rec + 0x12c) * 3), idx);
    func_ov002_020780f8();
    *(u32 *)(g + 0x38) &= ~1u;
}