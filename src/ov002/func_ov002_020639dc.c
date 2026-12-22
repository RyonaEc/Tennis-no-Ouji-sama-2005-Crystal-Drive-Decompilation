#include "types.h"

extern u8 data_ov002_02102070[];
extern s32 func_ov002_02050300(s32);

s32 func_ov002_020639dc(s32 idx)
{
    u8 *base = *(u8 **)data_ov002_02102070;
    u8 *st = base + 0x1744 + idx * 0x38;
    u8 *rec = base + 0x2e4 + idx * 0x158;
    u8 *g = base + 0x1824;
    u8 *h = base + 0x1934;
    s32 ok = 0;

    if ((*(u32 *)(st + 0x24) & 0x800000) && (*(u32 *)(g + 0xb8) & 0x10))
        ok = 1;
    else
    {
        s32 r1 = (*(u32 *)(g + 0xb8) & 2) ? 1 : 0;
        if (*(u8 *)st == 2 && (((u32)*(u8 *)(rec + 2)) >> 1) != r1)
        {
            if (func_ov002_02050300(((u32)*(u8 *)(rec + 2)) >> 1) == 1)
            {
                s32 dy = *(s16 *)(rec + 6) - *(s16 *)(g + 2);
                s32 dx = *(s16 *)(rec + 0xa) - *(s16 *)(g + 6);
                s32 dist = dy * dy + dx * dx;
                if (dist < 0x900)
                {
                    ok = 1;
                }
                else
                {
                    switch (*(u32 *)(g + 0xcc))
                    {
                    case 0x1e: case 0x39: case 0x51: case 0x57: case 0xb8:
                    case 0xc2: case 0xf5: case 0x14c: case 0x156: case 0x159:
                        if (dist < 0x2710 && *(u8 *)(g + 0x8d) == 0 && *(u8 *)(h + 0x28) == 1)
                            ok = 1;
                        break;
                    }
                }
            }
        }
    }
    if (ok != 1)
        return 0;
    *(u32 *)(st + 0x24) &= ~0x800000;
    *(u32 *)(st + 0x24) |= 0x400000;
    return 1;
}