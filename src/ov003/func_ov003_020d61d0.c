#include "types.h"

typedef volatile u16 vu16;
typedef volatile u32 vu32;

extern u8 *data_ov003_020eb720;

extern u32 func_02021280(u32 a0);
extern u32 func_ov003_0205e604(u32 a0, u32 a1);

u32 func_ov003_020d61d0(u32 mode)
{
    u8 *base = data_ov003_020eb720;

    switch (mode) {
    case 0:
        {
        func_02021280(2);

        *(vu16 *)0x0400000a = (*(vu16 *)0x0400000a & 0x43) | 0x1f10;
        *(vu16 *)0x0400000c = (*(vu16 *)0x0400000c & 0x43) | 0x5b04;
        *(vu16 *)0x0400000e = (*(vu16 *)0x0400000e & 0x43) | 0x1d90;
        *(vu16 *)0x0400000e = (*(vu16 *)0x0400000e & ~3) | 3;
        *(vu16 *)0x0400000a &= ~3;
        *(vu16 *)0x0400000c &= ~3;
        *(vu32 *)0x0400001c = 0;
        *(vu32 *)0x04000018 = *(vu16 *)(base + 0xadf0) & 0x1ff;
        *(vu32 *)0x04000014 = (*(vu16 *)(base + 0xadec) & 0x1ff) |
                              (0x01ff0000 & (*(vu16 *)(base + 0xadee) << 16));
        }
        break;
    case 1:
        if (*(vu16 *)(base + 0x8718) < 0x1f4)
            func_ov003_0205e604(0, 0);
        break;
    }
    return 0;
}