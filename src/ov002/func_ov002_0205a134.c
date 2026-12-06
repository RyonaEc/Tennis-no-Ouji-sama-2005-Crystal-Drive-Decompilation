#include "types.h"

extern u32 data_ov002_02102070;
extern u8 data_ov002_020fb544[];

s32 func_ov002_0205a134(u32 a0, u8 *a1, u8 *a2)
{
    u8 *base;
    u8 *p;
    u8 *e;
    u32 id;

    base = (u8 *)data_ov002_02102070;
    p = base + 0x2e4 + a0 * 0x158;
    id = *(u8 *)p;
    e = data_ov002_020fb544 + id * 0x34;
    if ((*(u32 *)(a2 + 0x10) & 4) == 0)
        return 0;
    if (*(s8 *)(a2 + 1) != *(s8 *)(p + 0xea))
        return 0;
    if (id == 0x33) {
        if (*(s32 *)(a1 + 0x10) > *(s32 *)(e + 0xc) ||
            *(s32 *)(a1 + 0x14) > *(s32 *)(e + 0x10) ||
            *(s32 *)(a1 + 0x18) > *(s32 *)(e + 0x14))
            return 0;
        return 1;
    }
    if (*(s32 *)(a1 + 0x10) > *(s32 *)(e + 0x18) ||
        *(s32 *)(a1 + 0x18) > *(s32 *)(e + 0x20) ||
        *(s32 *)(a1 + 0x1c) > -*(s32 *)(e + 8) / 2 ||
        *(s32 *)(a1 + 0x14) > *(s32 *)(e + 0x1c))
        return 0;
    return 1;
}