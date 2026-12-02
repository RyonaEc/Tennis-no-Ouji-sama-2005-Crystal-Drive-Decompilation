#include "types.h"

extern u32 data_0204aec0[];
extern u32 data_0204b4c0[];
extern void func_02026e2c(u32, u32, u32, u32);
extern void func_0202da4c(u32, u32);

void func_0202d9f4(void)
{
    u8 *g = (u8 *)data_0204aec0;
    u32 v;

    func_02026e2c(*(u32 *)(g + 0x24), 0x04100010, *(u32 *)(g + 0x1c), 0x200);
    v = *(u32 *)(g + 0x18);
    func_0202da4c((v >> 8) | 0xb7000000, v << 0x18);
    *(u32 *)0x040001a4 = data_0204b4c0[1];
}