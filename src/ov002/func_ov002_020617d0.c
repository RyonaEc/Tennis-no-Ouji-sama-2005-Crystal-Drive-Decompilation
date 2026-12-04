#include "types.h"

extern u8 data_ov002_02102070[];

void func_ov002_020617d0(u32 a0)
{
    u8 *base = *(u8 **)&data_ov002_02102070;
    u8 idx[2];
    u16 i;
    u8 n;

    n = 0;
    for (i = 0; i < 4; i++)
    {
        if (a0 == (((u32)*(u8 *)(base + i + 0x94)) >> 1))
        {
            idx[n] = i;
            n++;
            if (n == 2)
                break;
        }
    }
    {
        u8 x = idx[0];
        u8 y = idx[1];
        u8 t = *(u8 *)(base + 0x94 + x);

        *(u8 *)(base + 0x94 + x) = *(u8 *)(base + 0x94 + y);
        *(u8 *)(base + 0x94 + y) = t;
    }
}