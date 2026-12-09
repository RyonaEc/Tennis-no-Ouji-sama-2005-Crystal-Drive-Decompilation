#include "types.h"

extern void func_020048e8(u32 data, u32 destp, u32 size);

u32 func_020183ac(u8 *a0, u32 a1, u32 a2)
{
    volatile u32 z;
    u32 total = *(u32 *)a0;
    u32 k = a2 - 1;
    u32 np = (~k) & (k + total);
    u32 e = a1 + np;
    u32 sz;

    if (e > *(u32 *)(a0 + 4))
        return 0;
    sz = e - total;
    if ((u16)(*(u32 *)(a0 - 4) & 0xff) & 1) {
        z = 0;
        func_020048e8(z, total, sz);
    }
    *(u32 *)a0 = e;
    return np;
}