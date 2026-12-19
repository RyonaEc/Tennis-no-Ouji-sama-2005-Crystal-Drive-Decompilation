#include "types.h"

extern u8 data_ov002_02102070[];
extern s16 func_ov002_0205bf64(void);
extern s32 func_02034148(s32 a0);
extern u32 func_ov002_0204f6ac(s32 a0);
extern u32 func_ov002_02053468(void);
extern s32 func_ov002_0205bee4(s32, u8 *);
extern void func_ov002_0204f770(s32, u32, s32 *);
extern s32 func_ov002_020532e4(s32, s32, s32 *, s32);
extern s32 _s32_div_f(s32 a0, s32 a1);
extern void func_ov002_02057068(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_ov002_020780f8(void);

void func_ov002_020f0bec(s32 idx)
{
    u32 off;
    u8 *rec;
    u8 *sb;
    u8 *g;
    u8 *p38;
    u32 n;
    u8 mode;
    s8 sign;
    s32 q;
    s32 tmp;
    s32 dy;
    s32 y;
    s32 x;
    s32 m;
    s32 v28;
    s32 out[3];
    s32 d;
    s32 h;
    s32 arg;
    u16 i;
    s32 v;
    s32 k;
    s32 z;

    off = idx * 0x158;
    g = *(u8 **)data_ov002_02102070;
    rec = g + 0x2e4 + off;
    sb = g + 0x1824;
    p38 = g + 0x1744 + idx * 0x38;
    n = (u32)*(u8 *)(g + off + 0x2e6) >> 1;
    mode = n;
    sign = -(2 * n - 1);
    x = (func_ov002_0205bf64() - 0x14) << 16;
    v28 = 0x760000;
    d = func_02034148(-0x157c) + 0x157c;
    q = *(s32 *)(rec + 0x128);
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
    if (mode == 1)
        v28 *= -1;
    if (out[0] < 0)
        x *= -1;
    if (out[0] == 0 && *(s32 *)sb < 0)
        x *= -1;
    y = func_ov002_020532e4(x, v28, out, q);
    tmp = out[0] * y;
    dy = v28 - *(s32 *)(sb + 4);
    h = 0x3c0000 - *(s32 *)(sb + 8);
    if (h < 0)
        h = 0;
    arg = (h >> 8) * ((d >> 8) << 1);
    v = func_ov002_0204f6ac(arg) << 8;
    out[2] = v;
    i = 0;
    k = v / d;
    do {
        i++;
        k++;
        z = k * v + k * (k * d) / -2 + *(s32 *)(sb + 8);
    } while (i <= 100 && z > 0x30000);
    if (k <= 0)
        k = 10;
    out[0] = tmp / k;
    out[1] = dy / k;
    arg = 0x154;
    if (*(u32 *)(rec + 0x4c) & 4) {
        u8 f = p38[8];
        if (f == 2)
            arg = 0x155;
        if (f == 0)
            arg = 0x154;
    } else {
        u16 f = *(u16 *)(rec + 0x50);
        if (f & 0x10)
            arg = 0x155;
        if (f & 0x20)
            arg = 0x154;
    }
    func_ov002_02057068(out[0], out[1], out[2], 0, 0, -0x157c, mode, 0x40000000, arg,
                        *(u8 *)rec, *(u16 *)(rec + 0x12c), idx);
    func_ov002_020780f8();
    *(u32 *)(g + 0x38) &= ~1u;
}