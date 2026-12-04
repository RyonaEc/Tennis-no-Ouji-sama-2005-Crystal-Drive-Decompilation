#include "types.h"

extern u8 data_ov002_02102070[];

void func_ov002_0207ff34(s32 a0, s32 a1)
{
    u8 *base = *(u8 **)&data_ov002_02102070;
    u8 *p = base + 0x3654;
    u8 *q = p + 0x30 + a0;
    u8 c = *q;
    s32 n;

    if (*(s32 *)(p + a0 * 4 + 0x40) > 0)
        return;
    n = c + a1;
    if (*(u8 *)(base + 0x8d) == 2)
        n = 3;
    if (n > 3)
        n = 3;
    if (n < 0)
        n = 0;
    *q = n;
}