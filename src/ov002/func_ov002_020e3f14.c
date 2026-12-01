#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270(s32 a0, s32 a1, s32 a2);
extern void func_ov002_02074cf0(s32 a0, s32 a1, s32 a2);
extern void func_ov002_020788a8(u8 *a0);

u32 func_ov002_020e3f14(s32 a0)
{
    u32 off = a0 * 0x158;
    u8 *base = *(u8 **)data_ov002_02102070;
    u8 *p = base + 0x2e4 + off;
    u8 *q = base + off;
    u8 *t = base + 0x1824;
    u32 id = *(u8 *)(q + 0x2e6);
    s32 r = 0;

    if (*(u32 *)(p + 0xd8) & 0x20) {
        *(u16 *)(p + 0x66) = 0;
        *(u16 *)(p + 0x8e) = *(u8 *)(p + 0x80);
        if (*(u8 *)(p + 0x7c) == 0)
            func_ov002_0204d270(id, *(u8 *)(p + 1), 5);
        else
            func_ov002_0204d270(id, *(u8 *)(p + 1), 8);
        *(u8 *)(p + 0xd1) = 6;
        r = 1;
        func_ov002_02074cf0(0x2d, 3, *(u8 *)(t + 0x8f));
        func_ov002_020788a8(p);
    }
    return r;
}