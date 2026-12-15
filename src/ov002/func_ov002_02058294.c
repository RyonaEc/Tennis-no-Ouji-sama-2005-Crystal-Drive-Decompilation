#include "types.h"

extern u8 data_ov002_02102070[];
extern void func_ov002_0204d2b4(s32 a0, s32 a1, s32 a2);
extern u32 func_ov002_020766c4(s32 a0, s32 a1, s32 a2, s32 a3);
extern u32 func_ov002_0204f70c(s32 a0, s32 a1);


typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

void func_ov002_02058294(u32 id, Vec3 a, Vec3 v, u32 mode)
{
    u8 *base = *(u8 **)data_ov002_02102070;
    u8 *e = base + 0x2e4 + id * 0x158;
    s32 r;

    switch (mode) {
    case 1:
        func_ov002_0204d2b4(e[2], e[1], 0x50);
        break;
    case 3:
        func_ov002_0204d2b4(e[2], e[1], 0x2c);
        break;
    default:
        func_ov002_0204d2b4(e[2], e[1], 0x2c);
        func_ov002_020766c4(8, v.x, v.y, v.z);
        break;
    }
    r = func_ov002_0204f70c((s16)(a.y >> 8), (s16)(a.x >> 8));
    e[0x144] = (s32)(r << 8) / 0x10000;
    if (mode == 2)
        *(s32 *)(e + 0x148) = 0x40000;
    else
        *(s32 *)(e + 0x148) = 0x20000;
    *(s32 *)(e + 0x14c) = 0x40000;
    *(u16 *)(e + 0x66) = 0;
}