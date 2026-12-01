#include "types.h"

extern u8 data_ov003_020eb720[];

s16 func_ov003_020820d0(s32 a0, s32 a1)
{
    u8 *base = *(u8 **)data_ov003_020eb720;
    u8 *t = base + 0xb8dc;
    s32 i = a0 * 9 + a1;
    s16 v = (*(u16 *)(base + 0xb626) + *(u16 *)(t + i * 2 + 0x28c)) % 360;

    if (v < 0x5a)
        return -(v * (0x1000 / *(s32 *)(t + 0x22c) / 2));
    if (v < 0xb4)
        return (0x1000 / *(s32 *)(t + 0x22c) / 2) * ((u32)(v - 0x5a) - 0x5a);
    if (v < 0x10e)
        return (v - 0xb4) * (0x1000 / *(s32 *)(t + 0x22c) / 2);
    return (0x1000 / *(s32 *)(t + 0x22c) / 2) * (0x5a - (v - 0x10e));
}