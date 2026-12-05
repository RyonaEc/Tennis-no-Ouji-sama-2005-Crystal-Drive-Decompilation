#include "types.h"

extern u8 *data_ov003_020eb720;
void func_02020a44(u32 a0);
void func_02020224(u32 a0);
void func_ov003_0205e45c(u32 a0, u32 a1);

s32 func_ov003_020b7360(s32 a0)
{
    u8 *g = data_ov003_020eb720;

    switch (a0) {
    case 0:
        func_02020a44(4);
        func_02020224(0);
        *(volatile u32 *)0x04001000 = (*(volatile u32 *)0x04001000 & ~0x1f00) | 0x100;
        *(volatile u16 *)0x04001008 = (*(volatile u16 *)0x04001008 & 0x43) | 0x90;
        *(volatile u16 *)0x0400100a = (*(volatile u16 *)0x0400100a & 0x43) | 0x8290;
        *(volatile u16 *)0x04001008 &= ~3;
        *(volatile u16 *)0x0400100a &= ~3;
        *(u16 *)(g + 0xadfc) = 0;
        *(u16 *)(g + 0xadfe) = 0x80;
        *(volatile u32 *)0x0400101c = 0;
        *(volatile u32 *)0x04001018 = 0;
        *(volatile u32 *)0x04001014 = (*(u16 *)(g + 0xadfc) & 0x1ff)
            | ((*(u16 *)(g + 0xadfe) << 16) & 0x1ff0000);
        break;

    case 1:
        if (*(u16 *)(g + 0x8718) < 0x1f4)
            func_ov003_0205e45c(0, 0);
        break;
    }

    return 0;
}