#include "types.h"

s32 func_02032aa8(u32 a0, u32 a1, u32 a2, u32 a3)
{
    u8 *s = (u8 *)&a0 + 7;
    u32 hi = ((u32)s & 1) ? ((*(u16 *)(s - 1) & 0xff00) >> 8) : ((*(u16 *)s) & 0xff);
    u8 *q = (u8 *)&a0 + 6;
    u32 lo = ((u32)q & 1) ? ((*(u16 *)(q - 1) & 0xff00) >> 8) : ((*(u16 *)q) & 0xff);
    return ((hi & 0x7f) << 4) + ((s32)lo >> 4);
}