#include "types.h"

extern void func_020048e8(u32 data, u32 destp, u32 size);

u32 func_02018330(u8 *a0, u32 a1, u32 a2)
{
    volatile u32 z;
    u32 pos = *(u32 *)(a0 + 4);
    u32 np = (~(a2 - 1)) & (pos - a1);
    u32 sz;

    if (np < *(u32 *)a0)
        return 0;
    sz = pos - np;
    if ((u16)(*(u32 *)(a0 - 4) & 0xff) & 1) {
        z = 0;
        func_020048e8(z, np, sz);
    }
    *(u32 *)(a0 + 4) = np;
    return np;
}