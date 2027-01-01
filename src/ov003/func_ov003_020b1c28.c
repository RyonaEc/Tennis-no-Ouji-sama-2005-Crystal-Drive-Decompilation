#include "types.h"

extern u8 *data_ov003_020eb720;
extern u8 *data_ov003_020eb724;

extern void func_02021280(s32 a0);
extern void func_020240b4(u8 *a0, s32 a1, s32 a2);
extern void func_020269d0(u8 *a0, u8 *a1, s32 a2);
extern u8 *func_02021a20(void);
extern u32 func_ov003_0205e604(u32 a0, u32 a1);

s32 func_ov003_020b1c28(s32 a0)
{
    u8 *g;
    u8 *other;
    u8 *h;
    u8 *k;
    u16 *dst;
    u16 *src;
    s32 i;
    s32 j;

    g = data_ov003_020eb720;
    other = data_ov003_020eb724;
    h = other + 0x50000;
    k = g + 0xae08;
    switch (a0) {
    case 0:
        func_02021280(2);
        *(volatile u16 *)0x0400000a = (*(volatile u16 *)0x0400000a & 0x43) | 0x1f10;
        *(volatile u16 *)0x0400000e = (*(volatile u16 *)0x0400000e & 0x43) | 0x1d90;
        *(volatile u16 *)0x0400000e = (*(volatile u16 *)0x0400000e & ~3) | 3;
        *(volatile u16 *)0x0400000a &= ~3;
        *(u16 *)(g + 0xad00 + 0xec) = 0;
        *(u16 *)(g + 0xad00 + 0xee) = 0x20;
        *(volatile u32 *)0x0400001c = 0;
        *(volatile u32 *)0x04000018 = 0;
        *(volatile u32 *)0x04000014 = (*(u16 *)(g + 0xad00 + 0xec) & 0x1ff) |
                                     (0x01ff0000 & (*(u16 *)(g + 0xad00 + 0xee) << 16));
        break;
    case 1:
        func_020240b4(h + 0x6d60, 0x1e0, 0x20);
        func_020269d0(h + 0x6d80, (u8 *)0x06010040, 0x2c0);
        dst = (u16 *)k;
        src = (u16 *)(h + 0x7040);
        for (i = 0; i < 0x20; i++) {
            for (j = 0; j < 0x20; j++) {
                if (i < 3)
                    dst[j + i * 0x20] = src[j + i * 0x20] + 0xf002;
                else
                    dst[j + i * 0x20] = 0;
            }
        }
        func_020269d0(k, func_02021a20(), 0x800);
        if (*(u16 *)(g + 0x8718) < 0x1f4)
            func_ov003_0205e604(0, 0);
        break;
    }
    return 0;
}