#include "types.h"

extern u8 data_ov002_02102070[];

s32 func_ov002_0207b41c(s32 a0)
{
    u8 *base = *(u8 **)data_ov002_02102070;
    u8 *e = base + 0x2e4 + a0 * 0x158;
    u8 *b = base + 0x3654;
    u32 i = (u32)(*(u8 *)(e + 2)) >> 1;

    if (*(s32 *)(b + 0x40 + i * 4) > 0) {
        if (a0 != *(u8 *)(b + 0x50 + i))
            *(u32 *)(e + 0xd4) = 0;
        return 1;
    }
    return 0;
}