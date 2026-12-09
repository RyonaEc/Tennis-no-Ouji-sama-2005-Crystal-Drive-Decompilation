#include "types.h"

extern u8 data_02042a68[];

extern u32 func_020100b4(u32 a0);

s32 func_02005578(void)
{
    u8 *s = *(u8 **)(*(u8 **)(data_02042a68 + 0x10) + 0x15c);

    switch (*(u8 *)(s + 1)) {
    case 0:
        if (!func_020100b4(*(u8 *)(s + 0x10)))
            return 0;
        break;
    case 1:
        if (!func_020100b4(*(u8 *)(s + 0x10)))
            return 0;
        if (!func_020100b4(*(u8 *)(s + 0x18)))
            return 0;
        break;
    case 2:
    case 3:
        if (!func_020100b4(*(u8 *)(s + 0x10)))
            return 0;
        if (!func_020100b4(*(u8 *)(s + 0x11)))
            return 0;
        if (!func_020100b4(*(u8 *)(s + 0x12)))
            return 0;
        break;
    case 4:
        if (!func_020100b4(*(u8 *)(s + 0x10)))
            return 0;
        if (!func_020100b4(*(u8 *)(s + 0x11)))
            return 0;
        if (!func_020100b4(*(u8 *)(s + 0x12)))
            return 0;
        if (!func_020100b4(*(u8 *)(s + 0x13)))
            return 0;
        break;
    }
    return 1;
}