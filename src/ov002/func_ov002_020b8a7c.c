#include "types.h"

extern u8 data_ov002_02102070[];
extern u16 func_ov002_0205bf64(void);
extern void func_ov002_0204f770(s32, u32, s32 *);
extern s32 func_ov002_020532e4(s32, s32, s32 *, s32);
extern s32 _s32_div_f(s32 a0, s32 a1);
extern void func_ov002_020528cc(s32 *, s32, s32);
extern void func_ov002_02057068(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_ov002_020780f8(void);

void func_ov002_020b8a7c(s32 idx)
{
    u32 off;
    u8 *rec;
    u8 *sb;
    u8 *g;
    u8 *p;
    u32 n;
    u8 mode;
    s8 sign;
    s32 q;
    s32 y;
    s32 x;
    s32 v28;
    s32 out[3];

    off = idx * 0x158;
    g = *(u8 **)data_ov002_02102070;
    rec = g + 0x2e4 + off;
    sb = g + 0x1824;
    p = g + 0x1744 + idx * 0x38;
    n = (u32)*(u8 *)(g + off + 0x2e6) >> 1;
    mode = n;
    sign = -(2 * n - 1);
    x = (func_ov002_0205bf64() - 0x14) << 16;
    q = *(s32 *)(rec + 0x128) * 5 / 4 * 2;
    v28 = 0x500000;
    q *= sign;
    func_ov002_0204f770(q, 0, out);
    if (*(u32 *)(rec + 0x4c) & 4) {
        u8 f = *(u8 *)(p + 9);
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
    out[2] = _s32_div_f(0x30000 - *(s32 *)(sb + 8) + y * 0x4074 * y / 2, y);
    func_ov002_020528cc(out, 0x320000, -0x2af8);
    func_ov002_02057068(out[0], out[1], out[2], 0, 0, -0x2af8, mode, 0, 0x8b,
                        *(u8 *)rec, *(u16 *)(rec + 0x12c), idx);
    func_ov002_020780f8();
    *(u32 *)(g + 0x38) &= ~1u;
}