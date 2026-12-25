#include "types.h"

extern u8 data_ov001_02051cc0[];
extern u8 data_027c0000[];

void func_ov001_0204d8f4(void)
{
    s32 v;
    s32 d;

    v = *(volatile u16 *)0x04000006;
    ((volatile u32 *)data_027c0000)[0xffe] |= 2;
    if ((*(u8 *)(*(u8 **)data_ov001_02051cc0 + 0xa) & 4) == 0)
        return;
    if (v < 0x3a) {
        d = 0x3a - v;
    } else if (v > 0x72) {
        d = v - 0x72;
    } else {
        *(volatile u16 *)0x04001052 = 0x10;
        return;
    }
    if (d < 0x11) {
        *(volatile u16 *)0x04001052 = (u16)((0x10 - d) | (d << 8));
    } else {
        *(volatile u16 *)0x04001052 = 0x1000;
    }
}