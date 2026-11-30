#include "types.h"

extern u8 data_ov002_02102070[];
extern void func_ov002_0208381c(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);

void func_ov002_02082f38(void)
{
    u8 *base = *(u8 **)data_ov002_02102070 + 0x4000;
    u8 *sel = *(u8 **)(base + 0xf6c);
    u8 *tab = *(u8 **)(base + 0xf68);
    u8 *ids = *(u8 **)(base + 0xf64);
    u8 *recs = *(u8 **)(base + 0xf60);
    u32 i;
    u32 j;

    i = *(u16 *)(sel + 0x3c);
    j = *(u16 *)(tab + i * 4);
    func_ov002_0208381c((u32)(ids + j * 4), (u32)(recs + *(u16 *)(ids + j * 4) * 0x14), 0xd3, 0xa, 0, 0x6400000, 0, 0);
}