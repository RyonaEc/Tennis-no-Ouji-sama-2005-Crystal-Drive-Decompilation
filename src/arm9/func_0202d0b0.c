#include "types.h"

extern u32 func_02026350(void);
extern void func_02026364(u32);
extern void func_020251c0(u16 *);
extern void func_0202d04c(u32);
extern u32 func_0202d4bc(u32);
extern u8 data_0204aec0[];
extern u8 data_02048d3c[];

void func_0202d0b0(u32 a0)
{
    u32 base = (u32)data_0204aec0;
    u32 t = func_02026350();

    while (*(u32 *)(base + 0x34) & 4)
        func_020251c0((u16 *)(base + 0xd4));

    *(u32 *)(base + 0x34) |= 4;
    func_02026364(t);
    func_0202d04c(a0);
    *(u32 *)(base + 0x28) = 0;
    *(u32 *)(base + 0x2c) = 0;
    *(u32 *)(data_0204aec0 + 0xd0) = *(u32 *)(data_02048d3c + 8);
    func_0202d4bc(base);
}