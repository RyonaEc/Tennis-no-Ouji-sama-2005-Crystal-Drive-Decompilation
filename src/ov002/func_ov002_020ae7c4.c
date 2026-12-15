#include "types.h"

extern u8 data_ov002_02102070[];
extern u8 data_ov002_020fb544[];
extern s32 _s32_div_f(s32 a0, s32 a1);
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_0204d270(s32 a0, s32 a1, s32 a2);
extern u32 func_ov002_020759d4(u32 a0, u32 a1, u32 a2);

s32 func_ov002_020ae7c4(s32 a0)
{
    u8 *u;
    s32 *tbl;
    u8 v;
    u8 *e;
    s32 *a8;
    s32 *ac;
    s32 r;

    e = *(u8 **)data_ov002_02102070 + 0x2e4 + a0 * 0x158;
    a8 = (s32 *)(e + 0xa8);
    ac = (s32 *)(e + 0xac);
    r = 0;
    u = *(u8 **)data_ov002_02102070 + a0 * 0x158;
    v = *(u8 *)(u + 0x2e6);
    tbl = (s32 *)(data_ov002_020fb544 + e[0] * 0x34);

    if (*(s32 *)(e + 0xd8) & 2) {
        *(s16 *)(e + 0x66) = 0;
        *(u16 *)(e + 0x8c) = *(u16 *)(e + 0x8e);
        *(s32 *)(e + 0x90) = *(s32 *)(e + 4);
        *(s32 *)(e + 0x94) = *(s32 *)(e + 8);
        *(s32 *)(e + 0x98) = *(s32 *)(e + 0xc);
        if (e[2] < 2)
            *(s32 *)(e + 0x9c) -= 0x140000;
        else
            *(s32 *)(e + 0x9c) += 0x140000;
        *(s32 *)(e + 0xa4) += -0xa0000 - tbl[2];
        if (*(s32 *)(e + 0xa4) < 0)
            *(s32 *)(e + 0xa4) = 0;
        *ac += -0xa0000 - tbl[2];
        if (*ac < 0)
            *ac = 0;
        {
            s32 gap = *ac - *(s32 *)(e + 0xa4);
            s32 g2;
            s32 a2;
            s32 v1;
            s32 v2;

            if (gap < 0)
                gap = 0;
            *(s32 *)(e + 0xb0) = _s32_div_f(*ac * 2, *a8);
            *(s32 *)(e + 0xbc) = _s32_div_f(-(*ac * 2), *a8 * *a8);
            g2 = gap * -2;
            a2 = *ac * -2;
            v1 = g2 / 400;
            v2 = a2 / 1936;
            if (v1 > v2)
                *(s32 *)(e + 0xc8) = v1;
            else
                *(s32 *)(e + 0xc8) = v2;
        }
        func_ov002_02078208(a0);
        func_ov002_0204d270(v, *(u8 *)(e + 1), 0x2e);
        *(u8 *)(e + 0xd1) = 2;
        r = 1;
        func_ov002_020759d4(0x11, 0, a0);
    }
    return r;
}