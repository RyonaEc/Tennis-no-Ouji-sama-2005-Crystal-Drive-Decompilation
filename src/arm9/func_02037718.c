#include "types.h"

s32 func_02037718(u8 *p, s32 n)
{
    u8 *q = p + 5 + n;
    u8 *e;
    u8 d = *q;

    if (d > 5)
        return 1;
    if (d < 5)
        return -1;
    q = q + 1;
    e = p + 5 + *(u8 *)(p + 4);
    for (; q < e; q++) {
        if (*q != 0)
            return 1;
    }
    return (*(u8 *)(p + 5 + (n - 1)) & 1) ? 1 : -1;
}