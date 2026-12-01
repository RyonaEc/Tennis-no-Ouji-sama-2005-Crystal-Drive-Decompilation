#include "types.h"

extern u8 data_ov002_02102070[];

void func_ov002_020895c8(void)
{
    u8 *p = *(u8 **)data_ov002_02102070 + 0x4bc4;

    *(u32 *)(p + 4) &= ~0x80;
    switch (*(u8 *)(p + 0x35e)) {
    case 0:
        *(u8 *)(p + 0x35d) = 0;
        break;
    case 5:
        *(u8 *)(p + 0x35d) = 2;
        break;
    default:
        *(u8 *)(p + 0x35d) = 1;
        break;
    }
    *(u32 *)(p + 4) |= 0x400;
}