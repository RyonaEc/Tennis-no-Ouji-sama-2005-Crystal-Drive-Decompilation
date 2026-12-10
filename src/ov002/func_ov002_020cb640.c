#include "types.h"

extern u8 data_ov002_02102070[];
extern s32 func_ov002_02078858(s32 a0, s32 a1, s32 a2, s32 a3);
extern u32 func_ov002_0204d270(s32 a0, s32 a1, s32 a2);
extern void func_ov002_02078208(s32 a0);
extern void func_ov002_020788a8(u8 *a0);

u32 func_ov002_020cb640(s32 a0)
{
    u8 *g = *(u8 **)data_ov002_02102070;
    u32 off = a0 * 0x158;
    u8 id = *(u8 *)(g + off + 0x2e6);
    u8 *p = g + 0x2e4 + off;
    u8 *e = g + 0x1824;
    u8 *px = p + 0xa8;
    u8 *py = p + 0xac;
    u32 ret = 0;
    s32 v;
    s32 res;

    if (*(u32 *)(p + 0xd8) & 0x10) {
        *(u16 *)(p + 0x66) = 0;
        *(u16 *)(p + 0x8e) = *(u16 *)(e + 0xac);
        *(u16 *)(p + 0x8c) = *(u16 *)(e + 0xac);
        *(u32 *)(p + 0x90) = *(u32 *)(p + 4);
        *(u32 *)(p + 0x94) = *(u32 *)(p + 8);
        if (*(u8 *)(p + 2) < 2)
            v = 0x140000;
        else
            v = -0x140000;
        *(s32 *)(p + 0x9c) = *(s32 *)(e + 0x24) + v;
        *(s32 *)(p + 0xa0) = *(s32 *)(e + 0x28);
        res = func_ov002_02078858(*(u32 *)(p + 0x90), *(u32 *)(p + 0x94),
                                  *(u32 *)(p + 0x9c), *(u32 *)(p + 0xa0));
        *(s32 *)px = (*(s32 *)(p + 0x9c) - *(s32 *)(p + 0x90)) / 6;
        *(s32 *)py = (*(s32 *)(p + 0xa0) - *(s32 *)(p + 0x94)) / 6;
        func_ov002_0204d270(id, *(u8 *)(p + 1), res);
        func_ov002_02078208(a0);
        *(u8 *)(p + 0xd1) = 5;
        ret = 1;
        func_ov002_020788a8(p);
    }
    return ret;
}