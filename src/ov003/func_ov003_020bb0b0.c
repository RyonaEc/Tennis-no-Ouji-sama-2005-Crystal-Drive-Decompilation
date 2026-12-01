#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02020d44(u32 a0);
extern u32 func_02020c50(u32 a0);
extern void func_ov003_0205e2f8(u32 a0);

u32 func_ov003_020bb0b0(u32 a0)
{
    u8 *base = *(u8 **)data_ov003_020eb720;
    u16 *p = (u16 *)(base + 0xc8dc);

    switch (a0) {
    case 0:
        func_02020d44(1);
        func_02020c50(0x40);
        func_ov003_0205e2f8(2);
        *(u16 *)0x04000008 = (*(u16 *)0x04000008 & ~3) | 2;
        break;
    default:
        *(u16 *)(p + 0x12) = 0x20;
        *(u16 *)(p + 0x14) = 0x20;
        break;
    }
    return 0;
}