#include "types.h"

extern u8 data_ov002_02102070[];
extern u16 func_ov002_0205bf64(void);
extern void func_ov002_0204f770(s32, u32, s32 *);
extern s32 func_ov002_020532e4(s32, s32, s32 *, s32);
extern s32 _s32_div_f(s32 a0, s32 a1);
extern void func_ov002_020528cc(s32 *, s32, s32);
extern void func_ov002_02076258(s32, s32, s32, s32, s32);

void func_ov002_020e9424(s32 idx)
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
    s32 y;
    s32 x;
    s32 v28;
    s32 out[3];
    s16 v;

    off = idx * 0x158;
    g = *(u8 **)data_ov002_02102070;
    rec = g + 0x2e4 + off;
    sb = g + 0x1824;
    p38 = g + 0x1744 + idx * 0x38;
    n = (u32)*(u8 *)(g + off + 0x2e6) >> 1;
    mode = n;
    sign = -(2 * n - 1);
    x = (func_ov002_0205bf64() - 0x14) << 16;
    q = *(s32 *)(rec + 0x128) * 5 / 4 * 3 / 2;
    v28 = 0x500000;
    v = 0;
    if (*(u32 *)(rec + 0x4c) & 4) {
        u8 f = p38[8];
        if (f == 2)
            v += 0x1e;
        if (f == 0)
            v -= 0x1e;
    } else {
        u16 f = *(u16 *)(rec + 0x50);
        if (f & 0x10)
            v += 0x1e;
        if (f & 0x20)
            v -= 0x1e;
    }
    y = v;
    q *= sign;
    func_ov002_0204f770(q, ((s16)(sign * ((y << 8) / 360))) & 0xff, out);
    if (mode == 1)
        v28 *= -1;
    if (out[0] < 0)
        x *= -1;
    if (out[0] == 0 && *(s32 *)sb < 0)
        x *= -1;
    y = func_ov002_020532e4(x, v28, out, q);
    out[2] = _s32_div_f(0x30000 - *(s32 *)(sb + 8) + y * 0x157c * y / 2, y);
    func_ov002_020528cc(out, 0x320000, 0);
    *(s32 *)(sb + 0x5c) = out[0];
    *(s32 *)(sb + 0x60) = out[1];
    *(s32 *)(sb + 0x64) = out[2];
    *(s32 *)(sb + 0x68) = 0;
    *(s32 *)(sb + 0x6c) = 0;
    *(s32 *)(sb + 0x70) = 0;
    *(u32 *)(sb + 0xcc) = 0x138;
    *(u32 *)(sb + 0xb8) &= ~0xc000u;
    func_ov002_02076258(0x30, 5, *(u32 *)sb, *(u32 *)(sb + 4), *(u32 *)(sb + 8));
}