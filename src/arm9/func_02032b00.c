#include "types.h"

u32 func_02032b00(u32 a0, u32 a1, u32 a2, u32 a3)
{
    u8 *s = (u8 *)&a0 + 7;
    return (((u32)s & 1) ? (((*(u16 *)(s - 1)) & 0xff00) >> 8)
                         : ((*(u16 *)s) & 0xff)) & 0x80;
}