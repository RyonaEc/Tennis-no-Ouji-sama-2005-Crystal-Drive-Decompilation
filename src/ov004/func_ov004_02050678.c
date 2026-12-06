#include "types.h"

extern u32 func_ov004_020528c0(u32 *p);

u32 func_ov004_02050678(s32 a0, u32 a1, u8 *a2)
{
    s32 v;

    if (func_ov004_020528c0((u32 *)a2) == 0)
        return 0;
    v = 0;
    switch (a0) {
    case 0x1b:
        if (a1 == 1)
            v = 4;
        break;
    case 8:
        if (a1 == 2)
            v = -4;
        break;
    case 0xb:
        if (a1 == 1)
            v = -1;
        if (a1 == 2)
            v = -1;
        break;
    case 0x25:
        if (a1 == 1)
            v = 1;
        break;
    case 0x19:
        if (a1 == 1)
            v = 1;
        break;
    case 0xa:
        if (a1 == 1)
            v = 1;
        if (a1 == 2)
            v = 1;
        break;
    case 0x38:
        if (a1 == 1)
            v = -1;
        break;
    case 0x20:
        if (a1 == 2)
            v = 2;
        break;
    }
    *(u32 *)(a2 + 0x74) = *(u32 *)(a2 + 0x74) + (v << 12);
    return 1;
}