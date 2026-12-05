#include "types.h"



u32 func_ov002_0205c5a8(u32 a0, s32 a1, u16 *a2, u16 *a3)
{
    u32 ok = 0;
    s32 lo;
    s32 hi;

    switch (a0) {
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 39:
    case 40:
        lo = 8;
        hi = 0x1c;
        break;
    case 14:
        lo = 5;
        hi = 0xe;
        break;
    case 18:
    case 19:
        lo = 0x12;
        hi = 0x1c;
        break;
    case 29:
    case 30:
        lo = ok;
        hi = 0x15;
        break;
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
        lo = ok;
        hi = 0x1c;
        break;
    default:
        lo = 1;
        hi = 0;
    }
    if (a1 >= lo && a1 <= hi)
        ok = 1;
    *a2 = lo;
    *a3 = hi;
    return ok;
}
