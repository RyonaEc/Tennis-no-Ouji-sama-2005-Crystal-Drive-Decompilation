#include "types.h"

extern u8 *data_ov004_020690a8;

u8 *func_ov004_0204e8a4(u32 a0, u32 a1)
{
    u8 *base = data_ov004_020690a8;
    u8 *p = base + a0 * 0x220 + a1 * 0x88;

    if (*(u32 *)(base + 0xf0 + a0 * 0x220 + a1 * 0x88) != 0)
        return base + 0xf0 + (a0 * 0x220) + (a1 * 0x88);
    return 0;
}