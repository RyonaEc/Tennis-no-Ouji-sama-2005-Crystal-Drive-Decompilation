#include "types.h"

extern u8 data_ov002_02102070[];

void func_ov002_02057ebc(s32 a0)
{
    u8 *p = *(u8 **)data_ov002_02102070 + 0x2e4 + a0 * 0x158;
    s32 t = *(s16 *)(p + 0x66);
    s32 n = *(u16 *)(p + 0x8c);
    s32 a = *(u32 *)(p + 0x90);
    s32 b;

    if (t > n)
        t = n;
    *(u32 *)(p + 4) = a + t * (*(s32 *)(p + 0x9c) - a) / n;
    b = *(s32 *)(p + 0x94);
    *(u32 *)(p + 8) = b + t * (*(s32 *)(p + 0xa0) - b) / *(u16 *)(p + 0x8c);
    if (*(s16 *)(p + 0x66) < *(u16 *)(p + 0x8c))
        *(s16 *)(p + 0x66) += 1;
}
