#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);

void func_ov002_020c2b18(u8 *p)
{
    s32 t = *(s16 *)(p + 0x66);
    s32 a;
    s32 b;
    s32 t2;

    if (t > 0x18)
        t = 0x18;
    t = t + *(u16 *)(p + 0x8c);
    a = *(s32 *)(p + 0x90);
    *(u32 *)(p + 4) = a + (t * (*(s32 *)(p + 0x9c) - a)) / *(u16 *)(p + 0x8c);
    a = *(s32 *)(p + 0x94);
    *(u32 *)(p + 8) = a + (t * (*(s32 *)(p + 0xa0) - a)) / *(u16 *)(p + 0x8c);
    t2 = *(s16 *)(p + 0x66);
    b = *(s32 *)(p + 0xc8);
    *(u32 *)(p + 0xc) = *(s32 *)(p + 0xa4) + (b * t2 * t2) / 2;
    if (*(s32 *)(p + 0xc) < 0)
        *(u32 *)(p + 0xc) = 0;
}