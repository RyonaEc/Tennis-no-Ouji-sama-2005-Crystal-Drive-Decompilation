#include "types.h"

extern u8 data_ov002_02102070[];
extern s32 func_02034148(s32 a0);
extern u32 func_ov002_0204f70c(s32 a0, s32 a1);
extern void func_ov002_0204f770(s32, u32, s32 *);
extern s32 func_ov002_020532e4(s32, s32, s32 *, s32);
extern s32 _s32_div_f(s32 a0, s32 a1);
extern void func_ov002_02057068(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_ov002_020780f8(void);

void func_ov002_020ba980(s32 idx)
{
    u32 off;
    u8 *rec;
    u8 *sb;
    u8 *g;
    u32 n;
    u8 mode;
    s8 sign;
    s32 q;
    s32 y;
    s32 x;
    s32 v28;
    s32 out[3];
    s16 v;
    s32 d[2];
    s32 px;

    off = idx * 0x158;
    g = *(u8 **)data_ov002_02102070;
    rec = g + 0x2e4 + off;
    sb = g + 0x1824;
    n = (u32)*(u8 *)(g + off + 0x2e6) >> 1;
    mode = n;
    sign = -(2 * n - 1);
    q = *(s32 *)(rec + 0x128) * 6 / 2;
    v28 = 0x2c0000;
    if (mode == 1)
        v28 *= -1;
    px = *(s32 *)sb;
    if (px < 0)
        d[0] = 0x510000;
    else
        d[0] = -0x510000;
    d[1] = v28;
    d[0] -= px;
    d[1] -= *(s32 *)(sb + 4);
    x = 0x510000;
    v = (s16)func_ov002_0204f70c((s16)func_02034148(*(s16 *)((u8 *)d + 6)), *(s16 *)((u8 *)d + 2));
    y = v * 0x168;
    y = (s16)(y / 0x10000);
    q *= sign;
    func_ov002_0204f770(q, ((s16)(sign * ((y << 8) / 360))) & 0xff, out);
    if (*(s32 *)(rec + 4) > 0)
        x *= -1;
    y = func_ov002_020532e4(x, v28, out, q);
    out[2] = _s32_div_f(0x30000 - *(s32 *)(sb + 8) + y * 0x55f0 * y / 2, y);
    func_ov002_02057068(out[0], out[1], out[2], 0, 0, -0x4074, mode, 0x20000000, 0x8e,
                        *(u8 *)rec, (u16)(*(u16 *)(rec + 0x12c) * 3), idx);
    func_ov002_020780f8();
    *(u32 *)(g + 0x38) &= ~1u;
}