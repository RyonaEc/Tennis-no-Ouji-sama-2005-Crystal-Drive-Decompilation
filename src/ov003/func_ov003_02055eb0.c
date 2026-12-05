#include "types.h"

extern u8 *data_ov003_020eb720;

u32 func_02008c60(void);

u32 func_ov003_02055eb0(void)
{
    u8 *base = data_ov003_020eb720;
    u32 s;

    if (func_02008c60() == 0) {
        u16 *p = (u16 *)(base + 0x300);

        s = p[0x29];
        if (s == 0) {
            if (p[0x28] == 0)
                *(u16 *)(base + 0x142) = 1;
            else
                *(u16 *)(base + 0x142) = 2;
        } else if (s == 1) {
            if (p[0x28] == 1)
                *(u16 *)(base + 0x142) = 4;
            else
                *(u16 *)(base + 0x142) = 2;
        } else {
            if ((u16)(s + 0xfffe) <= 1)
                *(u16 *)(base + 0x142) = 3;
            else
                *(u16 *)(base + 0x142) = 0;
        }
    } else if (func_02008c60() == 1) {
        u16 *p = (u16 *)(base + 0x300);

        s = p[0x29];
        if (s == 0) {
            *(u16 *)(base + 0x142) = 1;
        } else if (s != 1 && (u16)(s + 0xfffe) <= 1) {
            *(u16 *)(base + 0x142) = 3;
        }
    } else {
        *(u16 *)(base + 0x142) = 1;
    }
    return 0;
}