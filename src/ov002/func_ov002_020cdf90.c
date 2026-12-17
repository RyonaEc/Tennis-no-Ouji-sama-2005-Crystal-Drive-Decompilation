#include "types.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} V3;

extern u8 data_ov002_02102070[];
extern s16 func_ov002_0205bf64(void);
extern s32 func_02034148(s32 a0);
extern u32 func_ov002_0204f70c(s32 a0, s32 a1);
extern void func_ov002_0204f770(s32, u32, s32 *);
extern s32 func_ov002_0207b864(s32 a0);
extern s32 func_ov002_020532e4(s32, s32, s32 *, s32);
extern s32 _s32_div_f(s32 a0, s32 a1);
extern void func_ov002_02057068(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_ov002_0204f898(void);
extern void func_ov002_020780f8(void);

void func_ov002_020cdf90(s32 idx)
{
    s16 v;
    s32 sel;
    u8 *p;
    u8 mode;
    s32 out[3];
    s32 j;
    s32 count;
    s32 y;
    s32 i;
    u8 *sb;
    V3 pts[4];
    s32 best;
    V3 *pp;
    u8 *g2;
    u8 *g;
    s8 sign;
    s32 q;
    u32 n;
    u32 off;
    V3 near;
    u8 *rec;
    s32 x;
    u8 *cur;
    s32 v28;

    off = idx * 0x158;
    g = *(u8 **)data_ov002_02102070;
    cur = g + 0x2e4;
    rec = cur + off;
    sb = g + 0x1824;
    p = g + 0x1744 + idx * 0x38;
    n = (u32)*(u8 *)(g + off + 0x2e6) >> 1;
    mode = n;
    sign = -(2 * n - 1);
    x = (func_ov002_0205bf64() - 0x14) << 16;
    q = *(s32 *)(rec + 0x128) * 5 / 4 * 3 / 2;
    v28 = 0x600000;
    best = -1;
    count = 0;
    sel = 3;
    g2 = *(u8 **)data_ov002_02102070;
    for (i = 0, pp = pts; i < 4; i++, cur += 0x158) {
        u8 m;
        if (*(u8 *)cur == 0)
            continue;
        m = *(u8 *)(cur + 2);
        if (((u32)m >> 1) == mode)
            continue;
        if ((u32)((*(u8 *)(g2 + 0x276 + m * 0x1c) + 0xba) & 0xff) <= 1) {
            *pp = *(V3 *)(cur + 4);
            pp++;
            count++;
        }
        {
            s32 dy = *(s16 *)(rec + 6) - *(s16 *)(cur + 6);
            s32 dx = *(s16 *)(rec + 0xa) - *(s16 *)(cur + 0xa);
            s32 dist = dy * dy + dx * dx;
            if (best == -1 || dist < best) {
                best = dist;
                near = *(V3 *)(cur + 4);
            }
        }
    }
    switch (count) {
    case 0:
        pts[0] = near;
        j = 0;
        break;
    case 1:
        j = 0;
        break;
    default:
        if (*(u32 *)(rec + 0x4c) & 4) {
            u8 f = p[8];
            if (f == 2)
                sel = 0;
            if (f == 0)
                sel = 1;
        } else {
            u16 f = *(u16 *)(rec + 0x50);
            if (f & 0x10)
                sel = 0;
            if (f & 0x20)
                sel = 1;
        }
        if (sel == 0) {
            if (pts[0].x > pts[1].x)
                j = 0;
            else
                j = 1;
        } else {
            if (pts[0].x < pts[1].x)
                j = 0;
            else
                j = 1;
        }
        if (sel == 3) {
            pts[0] = near;
            j = 0;
        }
        break;
    }
    v = (s16)func_ov002_0204f70c((s16)(func_02034148(*(s32 *)(sb + 4) - pts[j].y) >> 16),
                                 (s16)((-(*(s32 *)sb - pts[j].x)) >> 16));
    y = v * 0x168;
    y = (s16)(y / 0x10000);
    y = func_ov002_0207b864(y);
    q *= sign;
    y = (y << 8) / 360;
    func_ov002_0204f770(q, ((s16)(sign * y)) & 0xff, out);
    if (mode == 1)
        v28 *= -1;
    if (out[0] < 0)
        x *= -1;
    if (out[0] == 0 && *(s32 *)sb < 0)
        x *= -1;
    y = func_ov002_020532e4(x, v28, out, q);
    out[2] = _s32_div_f(0x30000 - *(s32 *)(sb + 8) + y * 0x2af8 * y / 2, y);
    func_ov002_02057068(out[0], out[1], out[2], 0, 0, -0x157c, mode, 0, 0xda,
                        *(u8 *)rec, *(u16 *)(rec + 0x12c), idx);
    func_ov002_0204f898();
    func_ov002_020780f8();
    *(u32 *)(g + 0x38) &= ~1u;
}