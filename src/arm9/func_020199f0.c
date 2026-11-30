#include "types.h"

extern u8 data_0204662c[];
extern u8 data_02046e34[];
extern u8 data_020466b4[];
extern u8 data_02046628[];
extern void func_02026a04(u32, u32, u32);
extern void func_0201a07c(void);

void func_020199f0(u32 a0)
{
    volatile u32 fill;
    volatile u32 zero;
    u32 z = 0;
    u16 i;

    *(u32 *)data_0204662c = a0;
    for (i = 0; i < 0x20; i++) {
        u8 *p = data_02046e34 + i * 0x3c;
        fill = 0xffffffff;
        func_02026a04(fill, (u32)(p + 0x2c), 0x10);
        *(u32 *)(p + 0x28) = z;
    }
    zero = 0;
    func_02026a04(zero, (u32)data_020466b4, 0x180);
    *(u16 *)data_02046628 = 0;
    *(u32 *)0x04000444 = 0;
    *(u32 *)0x04000454 = 0;
    func_0201a07c();
}