#include "types.h"

extern u8 *data_ov003_020eb720;

s32 func_ov003_0205ea08(s32 key)
{
    u8 *g = data_ov003_020eb720;

    switch (key) {
    case 0x16:
        if (*(u16 *)(g + 0x32) == 0x24 || *(u16 *)(g + 0x32) == 0x3f
            || *(u16 *)(g + 0x32) == 0x42 || *(u16 *)(g + 0x32) == 0x54
            || *(u16 *)(g + 0x32) == 0x1a || *(u16 *)(g + 0x32) == 0x2a) {
            if (*(u16 *)(g + 0xadee) < 0x20)
                *(u16 *)(g + 0xadee) += 2;
            *(volatile u32 *)0x04000014 = (*(u16 *)(g + 0xadec) & 0x1ff)
                | ((*(u16 *)(g + 0xadee) << 16) & 0x1ff0000);
            return 1;
        }
        break;

    case 0x13:
        if (*(u16 *)(g + 0x32) == 0x1a) {
            if (*(u16 *)(g + 0xadee) < 0x20)
                *(u16 *)(g + 0xadee) += 2;
            *(volatile u32 *)0x04000014 = (*(u16 *)(g + 0xadec) & 0x1ff)
                | ((*(u16 *)(g + 0xadee) << 16) & 0x1ff0000);
            return 1;
        }
        break;

    case 0x19:
    case 0x23:
    case 0x26:
    case 0x29:
    case 0x2c:
    case 0x3e:
    case 0x41:
    case 0x53:
        if (*(u16 *)(g + 0xadee) < 0x20)
            *(u16 *)(g + 0xadee) += 2;
        *(volatile u32 *)0x04000014 = (*(u16 *)(g + 0xadec) & 0x1ff)
            | ((*(u16 *)(g + 0xadee) << 16) & 0x1ff0000);
        return 1;
    }

    return 0;
}