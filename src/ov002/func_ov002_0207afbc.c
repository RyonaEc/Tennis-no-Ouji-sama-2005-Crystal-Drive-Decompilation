#include "types.h"

s32 func_ov002_0207afbc(u32 a0, s32 a1, s32 a2)
{
    s32 ret = 0;
    switch (a0) {
    case 3:
        if (a1 == 4) ret = 1;
        break;
    case 5:
        if (a1 == 4 || a1 == 5) ret = 1;
        break;
    case 6:
        if (a1 == 4) ret = 1;
        break;
    case 8:
        if (a1 == 3) ret = 1;
        break;
    case 10:
        if (a1 == 1) ret = 1;
        break;
    case 11:
        if (a1 == 3) ret = 1;
        break;
    case 15:
        if (a1 == 3 || a1 == 4) ret = 1;
        break;
    case 19:
        if (a1 == 2) ret = 1;
        break;
    case 20:
        if (a1 == 3) ret = 1;
        break;
    case 21:
        if (a1 == 5) ret = 1;
        break;
    case 23:
        if (a1 != 1 && a1 != 6) ret = 1;
        break;
    case 25:
        if (a1 == 3) ret = 1;
        break;
    case 26:
        if (a1 == 6 || a1 == 7) ret = 1;
        break;
    case 27:
        if (a1 == 1 || a1 == 4) ret = 1;
        break;
    case 30:
        if (a2 == 0 && a1 == 1) ret = 1;
        break;
    case 32:
        if (a1 == 3 || a1 == 4) ret = 1;
        break;
    case 35:
        if (a1 == 1 || a1 == 4) ret = 1;
        break;
    case 36:
        if (a1 == 3) ret = 1;
        break;
    case 38:
        if (a1 == 1 || a1 == 2) ret = 1;
        break;
    case 40:
        if (a1 == 5) ret = 1;
        break;
    case 41:
        if (a1 == 5) ret = 1;
        break;
    case 43:
        if (a1 == 1 || a1 == 2 || a1 == 3) ret = 1;
        break;
    case 44:
        if (a1 == 2 || a1 == 4) ret = 1;
        break;
    case 45:
        if (a1 == 1 || a1 == 4 || a1 == 6) ret = 1;
        break;
    case 46:
        if (a1 == 3) ret = 1;
        break;
    case 47:
        if (a1 == 1 || a1 == 5 || a1 == 7) ret = 1;
        break;
    case 48:
        if (a1 == 4) ret = 1;
        break;
    case 49:
        if (a1 != 3) ret = 1;
        break;
    case 33:
        if (a1 == 1) ret = 1;
        break;
    case 39:
        if (a1 == 4) ret = 1;
        break;
    case 52:
        if (a1 == 1) ret = 1;
        break;
    case 53:
        if (a1 != 5) ret = 1;
        break;
    case 54:
        if (a1 == 3 || a1 == 4) ret = 1;
        break;
    case 55:
        if (a1 == 3) ret = 1;
        break;
    case 56:
        if (a1 == 2) ret = 1;
        break;
    case 58:
        if (a1 == 4) ret = 1;
        break;
    default: break;
    }
    return ret;
}