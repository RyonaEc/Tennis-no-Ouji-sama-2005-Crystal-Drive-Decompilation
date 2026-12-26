#include "types.h"

extern u32 func_ov002_02062dbc(u32 a0);

u32 func_ov002_0207c630(u32 a0, u32 a1, u32 a2)
{
    u32 arr[9];
    u32 r = 0;
    s32 n = 0;
    s32 i;

    if ((a2 & a0) == 0 || (a2 &= a1) == 0)
        return 0;
    for (i = 0; i < 9; i++) {
        if (a2 & (1 << i)) {
            arr[n] = 1 << i;
            n++;
        }
    }
    if (n > 0)
        r = arr[func_ov002_02062dbc(n)];
    return r;
}