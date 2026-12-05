#include "types.h"

u32 func_ov002_02082b98(u32 a0, u32 a1, u32 a2);

u32 func_ov002_02082a74(u32 a0)
{
    u32 v;

    switch (a0) {
    case 14:
        v = 0;
        break;
    case 15:
        v = 1;
        break;
    case 19:
        v = 2;
        break;
    case 16:
        v = 3;
        break;
    case 9:
        v = 6;
        break;
    case 12:
        v = 7;
        break;
    case 13:
        v = 8;
        break;
    case 24:
        v = 9;
        break;
    case 10:
        v = 0xa;
        break;
    case 22:
        v = 0xb;
        break;
    case 23:
        v = 0xc;
        break;
    case 6:
        v = 0xd;
        break;
    case 7:
        v = 0xe;
        break;
    case 8:
        v = 0xf;
        break;
    case 17:
        v = 0x16;
        break;
    case 18:
        v = 0x18;
        break;
    case 11:
        v = 0x1f;
        break;
    default:
        return a0;
    }
    return func_ov002_02082b98(v, 0x80, 0x60);
}