#include "types.h"

s32 func_ov004_02050068(u8 *self)
{
    u32 i;
    s32 n = *(s32 *)self;
    for (i = 0; (s32)i < (s32)n; i++) {
        u8 *p = ((u8 **)(self + 0x20))[i];
        if (*(s32 *)(self + 0xc) == *(s32 *)(p + 0x98)) {
            ((void (*)(u8 *))*(u32 *)(self + 8))(p);
            *(s32 *)(self + 0x18) = -1;
            return 1;
        }
    }
    return 0;
}