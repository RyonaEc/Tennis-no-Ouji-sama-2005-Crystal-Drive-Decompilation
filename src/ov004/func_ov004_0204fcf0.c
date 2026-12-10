#include "types.h"

extern u8 data_ov004_020690a8[];
extern u32 func_02018ee8(u32 a0, u32 a1, u32 a2);

u32 func_ov004_0204fcf0(u32 *a0, u32 a1)
{
    u32 *g = *(u32 **)data_ov004_020690a8;
    u32 v;
    u16 h;

    if (g == 0)
        goto ret1;
    if (*g == 0)
        goto ret1;
    v = *a0;
    h = (u16)((v & 0x01ff0000) >> 16);
    if (h > 0x7f) {
        *a0 = *a0 & 0xfe00ffff;
        *a0 = *a0 | ((u32)(u16)(h & 0xff) << 16);
    }
    return func_02018ee8((u32)((u8 *)(*(u32 **)data_ov004_020690a8) + 0x35b8),
                         (u32)a0, a1);
ret1:
    return 1;
}