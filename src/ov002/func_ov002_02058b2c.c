#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d2b4(s32 a0, s32 a1, s32 a2);
extern s32 func_02034148(s32 a0);
extern void func_ov002_0205b21c(s32 a0);
extern void func_ov002_0205accc(s32 a0);
extern void func_ov002_020882b8(u32 a0, s32 a1);
extern void func_ov002_02075d18(u32, u32, u32, u32, u32, u32, u32, u32);

void func_ov002_02058b2c(s32 a0, s32 a1)
{
    u8 *g = *(u8 **)data_ov002_02102070;
    u8 *slots = g + 0x2e4;
    u8 *p = slots + a0 * 0x158;
    u8 *e = g + 0x1824;
    u8 *q = slots + *(u8 *)(e + 0x8f) * 0x158;
    s32 mode;

    func_ov002_0204d2b4(*(u8 *)(p + 2), *(u8 *)(p + 1), (u8)(a1 + 0x42));
    *(u16 *)(p + 0x130) = 0;
    *(s32 *)(p + 0x134) = 0xa0000;
    if (func_02034148(*(s32 *)(q + 8)) < 0x400000)
        func_ov002_0205b21c(a0);
    else
        func_ov002_0205accc(a0);
    func_ov002_020882b8(8, 0);
    mode = *(u8 *)q;
    switch (mode) {
    case 4:
        func_ov002_02075d18(5, 1, *(u32 *)e, *(u32 *)(e + 4), *(u32 *)(e + 8),
                           4, 0x15, 0x20);
        break;
    case 0x1b:
        func_ov002_02075d18(0x1c, 3, *(u32 *)e, *(u32 *)(e + 4),
                           *(u32 *)(e + 8), 4, 0x15, 0x20);
        break;
    }
}