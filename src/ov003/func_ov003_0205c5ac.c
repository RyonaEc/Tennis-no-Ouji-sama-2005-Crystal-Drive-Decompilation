#include "types.h"



u32 func_ov003_0205c5ac(u32 a0, u32 a1)
{
    u32 v = 0;

    switch (a1) {
    case 0:
        v = 1;
        break;
    case 1:
        v = 1;
        break;
    case 2:
        v = 2;
        break;
    case 3:
        v = 2;
        break;
    case 4:
        v = 3;
        break;
    case 5:
        v = 1;
        if (a0 & 2)
            v = 0;
        break;
    case 6:
        v = 1;
        break;
    case 7:
        v = 2;
        break;
    case 8:
        v = 3;
        break;
    case 9:
        v = 3;
        break;
    case 10:
        v = 3;
        break;
    case 11:
        if ((a0 & 1) == 0)
            v = 4;
        break;
    case 12:
        v = 1;
        break;
    case 13:
        v = 2;
        break;
    case 14:
        v = 3;
        break;
    case 15:
        v = 2;
        break;
    case 16:
        v = 2;
        break;
    case 17:
        v = 3;
        break;
    case 18:
        v = 3;
        break;
    case 19:
        v = 3;
        break;
    case 20:
        v = 3;
        break;
    case 21:
        v = 1;
        break;
    case 22:
        v = 2;
        break;
    case 23:
        v = 3;
        break;
    case 24:
        v = 3;
        break;
    case 25:
        v = 3;
        break;
    case 26:
        v = 2;
        break;
    case 28:
        v = 3;
        break;
    case 27:
        v = 3;
        break;
    case 29:
        v = 1;
        break;
    case 30:
        v = 2;
        break;
    case 31:
        v = 3;
        break;
    case 32:
        v = 2;
        break;
    case 33:
        v = 2;
        break;
    case 34:
        v = 2;
        break;
    case 35:
        v = 3;
        break;
    }
    return v;
}
