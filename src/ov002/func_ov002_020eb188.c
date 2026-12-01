#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);

s32 func_ov002_020eb188(u32 a0, s32 a1, u32 a2, u32 a3)
{
    u32 v = (u32)((s32)(a2 << 16) / (s32)a3);
    s32 q;

    if (v < 0x2000 || v > 0xe000) {
        q = 1;
    } else if (v < 0x6000) {
        q = 4;
    } else if (v < 0xa000) {
        q = 2;
    } else {
        q = 3;
    }
    if (a0 == 1) {
        switch (q) {
        case 3:
            q = 4;
            break;
        case 4:
            q = 3;
            break;
        case 1:
            q = 2;
            break;
        case 2:
            q = 1;
            break;
        }
    }
    if (a1 != -1)
        return q;
    if (q == 1)
        goto ret2;
    if (q == 2)
        return 1;
    return q;
ret2:
    return 2;
}