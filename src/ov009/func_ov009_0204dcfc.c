#include "types.h"

extern u8 *data_ov009_02054f84;
extern s16 data_0203d908[];

extern void func_02022738(void);
extern u32 func_02022958(u32 a0, u32 a1);
extern void func_0202291c(u32 a0, u32 a1);
extern void func_ov009_0204e650(u32 a0, u32 a1);

void func_ov009_0204dcfc(void)
{
    volatile u8 *p;
    s32 a;
    u32 v;
    u32 x;
    s32 b;

    p = data_ov009_02054f84;
    *(u16 *)(p + 0x3260) = ~*(u16 *)(p + 0x30);
    a = (*(u16 *)(p + 0x1c) >> 4) << 1;
    b = (*(u16 *)(p + 0x3260) >> 4) << 1;
    func_02022738();
    *(u32 *)0x04000444 = 0;
    x = *(u16 *)(p + 0x2e) + 0x2aa;
    *(u32 *)0x04000470 = 0;
    *(u32 *)0x04000470 = x;
    *(u32 *)0x04000470 = -0x5000;
    func_02022958(data_0203d908[b], data_0203d908[b + 1]);
    func_0202291c(data_0203d908[a], data_0203d908[a + 1]);
    v = *(u16 *)(p + 0x18) * 0x111 + 0x1000;
    *(u32 *)0x0400046c = v;
    *(u32 *)0x0400046c = v;
    *(u32 *)0x0400046c = 0x1000;
    *(u32 *)0x04000470 = 0;
    *(u32 *)0x04000470 = 0;
    *(u32 *)0x04000470 = 0;
    *(u32 *)0x04000470 = 0;
    *(u32 *)0x04000470 = 0;
    *(u32 *)0x04000470 = 0;
    func_ov009_0204e650(0, 0);
    *(u32 *)0x04000448 = 1;
}