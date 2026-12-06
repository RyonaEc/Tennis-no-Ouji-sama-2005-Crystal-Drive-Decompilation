#include "types.h"

extern u8 *data_ov003_020eb720;
extern u8 *data_ov003_020eb724;

extern u32 func_02021280(u32 a0);
extern void func_020240b4(s32 a0, s32 a1, s32 a2);
extern void func_020269d0(u8 *src, u8 *dst, s32 count);
extern u32 func_02021a20(void);
extern u32 func_ov003_0205e604(u32 a0, u32 a1);

s32 func_ov003_020b7b14(u32 a0)
{
    u8 *p1;
    u16 *dst;
    u8 *p2;
    u16 *src;
    s32 i;
    s32 j;

    p1 = data_ov003_020eb720;
    p2 = data_ov003_020eb724;
    dst = (u16 *)(p1 + 0xae08);

    switch (a0) {
    case 0:
        func_02021280(2);
        *(u16 *)0x0400000a = (*(u16 *)0x0400000a & 0x43) | 0x1f10;
        *(u16 *)0x0400000e = (*(u16 *)0x0400000e & 0x43) | 0x1d90;
        *(u16 *)0x0400000e = (*(u16 *)0x0400000e & ~3) | 3;
        *(u16 *)0x0400000a = *(u16 *)0x0400000a & ~3;
        *(u16 *)(p1 + 0xadec) = 0;
        *(u16 *)(p1 + 0xadee) = 0x20;
        *(u32 *)0x0400001c = 0;
        *(u32 *)0x04000018 = 0;
        *(u32 *)0x04000014 = (*(u16 *)(p1 + 0xadec) & 0x1ff) |
                             ((*(u16 *)(p1 + 0xadee) << 16) & 0x01ff0000);
        break;
    case 1:
        func_020240b4((s32)(p2 + 0x1d340), 0x1e0, 0x20);
        func_020269d0(p2 + 0x1d360, (u8 *)0x06010040, 0x380);
        src = (u16 *)(p2 + 0x1d6e0);
        for (i = 0; i < 0x20; i++) {
            for (j = 0; j < 0x20; j++) {
                if (i < 3) {
                    dst[i * 0x20 + j] = src[i * 0x20 + j] + 0xf002;
                } else {
                    dst[i * 0x20 + j] = 0;
                }
            }
        }
        func_020269d0((u8 *)dst, (u8 *)func_02021a20(), 0x800);
        if (*(u16 *)(p1 + 0x8718) < 0x1f4) {
            func_ov003_0205e604(0, 0);
        }
        break;
    }
    return 0;
}