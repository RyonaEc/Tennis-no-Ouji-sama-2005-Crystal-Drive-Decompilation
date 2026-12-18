#include "types.h"

extern u8 data_ov002_02102070[];
extern s32 func_02034148(s32 a0);
extern u32 func_ov002_0204f6ac(s32 a0);
extern s32 _s32_div_f(s32 a0, s32 a1);
extern void func_ov002_02057068(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_ov002_020780f8(void);

void func_ov002_020945e4(s32 idx)
{
    u8 *rec;
    u8 *p;
    s32 h;
    u8 *state;
    s32 x0;
    u8 *g;
    u8 mode;
    s32 a;
    s32 b;
    u16 i;
    s32 other;
    s32 dir;
    s32 lim;
    s32 v28;
    s32 z;
    u32 off;
    s32 d;
    s32 k;
    s32 out2;
    s32 v;
    u32 raw;
    s32 out1;
    s32 coef;


    off = idx * 0x158;
    g = *(u8 **)data_ov002_02102070;
    raw = *(u8 *)(g + off + 0x2e6);
    rec = g + 0x2e4 + off;
    p = g + 0x274 + raw * 0x1c;
    mode = raw >> 1;
    state = g + 0x1824;
    v28 = 0x600000;
    if (mode == 1)
        v28 *= -1;
    x0 = *(s32 *)state;
    a = func_02034148(x0);
    lim = -(a + 0x300000);
    other = a - 0x300000;
    if (x0 > 0) {
        lim = a - 0x300000;
        other = -(a + 0x300000);
    }
    if (mode == 1) {
        s32 t = lim;
        lim = other;
        other = t;
    }
    b = a + 0x300000;
    if (*(u8 *)(p + 2) != 0x2d)
        lim = other;
    d = 0x2ee0;
    dir = lim == -b ? 0x1f4 : -0xbb8;
    coef = 0x157c - dir;
    v28 -= *(s32 *)(state + 4);
    h = 0x100000;
    if (lim > 0)
        h += lim;
    if (h < 0)
        h = 0;
    v = func_ov002_0204f6ac((h >> 8) * 0x5c) << 8;
    i = 0;
    k = v / d;
    do {
        i++;
        k++;
        z = k * v + k * (k * d) / -2;
    } while (i <= 100 && z > lim);
    k--;
    if (k <= 0)
        k = 10;
    out1 = v28 / k;
    out2 = (0x30000 - *(s32 *)(state + 8) + coef * k * k / 2) / k;
    if (*(u8 *)(p + 2) == 0x2d)
        v *= -1;
    else
        d *= -1;
    if (mode == 1) {
        v *= -1;
        d *= -1;
    }
    func_ov002_02057068(v, out1, out2, d, 0, dir, mode, 0, *(u8 *)(g + 0x8c) == 0 ? 0x11 : 0x12,
                        *(u8 *)rec, *(u16 *)(rec + 0x12c), idx);
    func_ov002_020780f8();
    *(u32 *)(g + 0x38) &= ~1u;
}