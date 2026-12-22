#include "types.h"

typedef struct { u32 w[3]; } S3;

extern u32 data_ov002_02102070[];
extern u32 func_ov002_0204d270(s32 a0, s32 a1, s32 a2);
extern void func_ov002_02078208(s32 a0);
extern void func_ov002_020788a8(u8 *a0);
extern s32 func_ov002_02078858(s32 a0, s32 a1, s32 a2, s32 a3);

s32 func_ov002_020959a8(s32 a0)
{
    u8 *base = (u8 *)data_ov002_02102070[0];
    u8 v = *(u8 *)(base + a0 * 0x158 + 0x2e6);
    u8 *e = base + 0x2e4 + a0 * 0x158;
    u8 *f = base + 0x1824;
    u8 *g = base + 0x1934;
    S3 t;
    s32 h;
    s32 ret = 0;
    s32 dir;

    if ((*(u32 *)(e + 0xd8) & 0x80) != 0) {
        *(u16 *)(e + 0x66) = 0;
        h = *(u16 *)(f + 0xaa) - 0xc;
        t = *(S3 *)(g + h * 0x14 + 4);
        *(u16 *)(e + 0x8e) = h;
        *(u16 *)(e + 0x8c) = h - 0x12;
        *(u32 *)(e + 0x90) = *(u32 *)(e + 4);
        *(u32 *)(e + 0x94) = *(u32 *)(e + 8);
        *(u32 *)(e + 0x9c) = t.w[0];
        *(u32 *)(e + 0xa0) = t.w[1];
        dir = func_ov002_02078858(*(s32 *)(e + 0x90), *(s32 *)(e + 0x94),
                                *(s32 *)(e + 0x9c), *(s32 *)(e + 0xa0));
        func_ov002_02078208(a0);
        func_ov002_0204d270(v, *(u8 *)(e + 1), dir);
        *(u8 *)(e + 0xd1) = 8;
        ret = 1;
        func_ov002_020788a8(e);
    }
    return ret;
}