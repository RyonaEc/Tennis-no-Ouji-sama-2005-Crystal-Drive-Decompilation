#include "types.h"

extern u8 data_ov002_02102070[];
extern u8 data_ov002_02100a94[];
extern u32 func_ov002_0204f3cc(u32, u32, u32);
u32 func_ov002_02078208(u32 a0)
{
    u8 *base = *(u8 **)data_ov002_02102070;
    u8 *p = base + 0x1e6c;
    u8 *q = base + 0x2e4;
    u32 idx;
    q = q + a0 * 0x158;
    *(u32 *)p |= 1;
    p[4] = 0;
    p[5] = (u8)a0;
    p[6] = 0;
    idx = q[1];
    return func_ov002_0204f3cc(*(u32 *)(data_ov002_02100a94 + idx * 0x30) + 0x20, 0xe0, 0x20);
}