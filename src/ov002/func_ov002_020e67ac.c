#include "types.h"

extern u8 data_ov002_02102070[];
extern s32 func_02034148(s32 a0);
extern u32 func_ov002_0204f70c(s32 a0, s32 a1);
extern void func_ov002_0204f770(s32, u32, s32 *);
extern s32 func_ov002_020532e4(s32, s32, s32 *, s32);
extern s32 _s32_div_f(s32 a0, s32 a1);
extern void func_ov002_020528cc(s32 *, s32, s32);
extern s32 func_ov002_02062dbc(u32 a0);
extern void func_ov002_02057068(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_ov002_020780f8(void);

void func_ov002_020e67ac(s32 idx)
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
    s32 pos;
    s32 v28;
    s32 out[3];
    s16 v;
    s32 arg9;

    off = idx * 0x158;
    g = *(u8 **)data_ov002_02102070;
    rec = g + 0x2e4 + off;
    sb = g + 0x1824;
    p38 = g + 0x1744 + idx * 0x38;
    n = (u32)*(u8 *)(g + off + 0x2e6) >> 1;
    mode = n;
    sign = -(2 * n - 1);
    x = *(s32 *)(g + 0x1e60);
    pos = x;
    q = *(s32 *)(rec + 0x128) * 5 / 4;
    v28 = 0;
    if (*(u32 *)(rec + 0x4c) & 4) {
        if (p38[8] == 0)
            pos *= -1;
    } else {
        if (*(u16 *)(rec + 0x50) & 0x20)
            pos *= -1;
    }
    v = (s16)func_ov002_0204f70c(
        (s16)(func_02034148(*(s32 *)(sb + 4)) >> 16),
        (s16)((-(*(s32 *)sb - pos)) >> 16));
    y = v * 0x168;
    y = (s16)(y / 0x10000);
    q *= sign;
    func_ov002_0204f770(q, ((s16)(sign * ((y << 8) / 360))) & 0xff, out);
    if (mode == 1)
        v28 *= -1;
    if (out[0] < 0)
        x *= -1;
    if (out[0] == 0 && *(s32 *)sb < 0)
        x *= -1;
    y = func_ov002_020532e4(x, v28, out, q);
    out[2] = _s32_div_f(0xd8000 - *(s32 *)(sb + 8), y);
    out[2] += y * 0x157c / 2;
    func_ov002_020528cc(out, 0x320000, 0);
    if (*(u32 *)(rec + 0x4c) & 4) {
        arg9 = func_ov002_02062dbc(2) + 0x12c;
    } else if (*(u8 *)(rec + 2) < 2) {
        if (*(u16 *)(rec + 0x50) & 0x80)
            arg9 = 0x12d;
        else
            arg9 = 0x12c;
    } else {
        if (*(u16 *)(rec + 0x50) & 0x40)
            arg9 = 0x12d;
        else
            arg9 = 0x12c;
    }
    func_ov002_02057068(out[0], out[1], out[2], 0, 0, 0, mode, 0, arg9,
                        *(u8 *)rec, *(u16 *)(rec + 0x12c), idx);
    func_ov002_020780f8();
    *(u32 *)(g + 0x38) &= ~1u;
}