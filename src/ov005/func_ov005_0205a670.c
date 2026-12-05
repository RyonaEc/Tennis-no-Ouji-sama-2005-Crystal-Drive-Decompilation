#include "types.h"

extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c7310[];
extern u8 data_ov005_020c7340[];

void func_ov005_0205a670(u16 a0)
{
    u8 *base = *(u8 **)data_ov005_020c9740;
    u8 *p = base + 0x774c;
    u8 *t = base + 0x834c;
    u16 i;
    u16 v;

    *(u16 *)(base + 0x114) = 0;
    *(u16 *)(base + 0x72a8) = 0xa;
    *(u16 *)(base + 0x72aa) = 0;
    *(u16 *)(base + 0x727c) = 0x14;
    v = *(u16 *)(p + 0x3d6);
    *(u16 *)(p + v * 2 + 0x330) = 0;
    *(u16 *)(base + 0x7296) = 0;
    for (i = 0; i < 10; i++)
        *(u16 *)(t + (i + 0xd) * 32 + 6) = i * 16 + 0x40;
    for (i = 0; i < 10; i++)
        *(u16 *)(t + (i + 3) * 32 + 4) = i * 16 + 0x40;
    *(u16 *)(t + 4) = 0;
    for (i = 0; i < 10; i++)
        *(u16 *)(base + i * 2 + 0x4478) = 0x12 - i;
    *(u16 *)(base + 0x45ec) = 0;
    *(u16 *)(base + 0x45f4) = 0x10;
    *(u16 *)(p + 0x3da) = 0xa;
    *(u32 *)(p + 0x3ec) = ((s16 *)data_ov005_020c7310)[*(u16 *)(p + 0x3e2) * 2];
    *(u32 *)(p + 0x3f0) =
        ((s16 *)data_ov005_020c7310)[*(u16 *)(p + 0x3e2) * 2 + 1];
    *(u16 *)(p + 0x3e6) = ((s16 *)data_ov005_020c7340)[*(u16 *)(p + 0x3e2) * 2];
    *(u16 *)(p + 0x3e8) =
        ((s16 *)data_ov005_020c7340)[*(u16 *)(p + 0x3e2) * 2 + 1];
    *(u16 *)(p + 0x3e4) = a0;
    *(u16 *)(base + 0x727c) = 0x1e;
}
