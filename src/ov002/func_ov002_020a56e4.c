#include "types.h"

extern u8 data_ov002_02102070[];
extern s32 func_ov002_0207fd90(u32 a0, u32 a1, u32 a2);
extern s32 func_ov002_02062dbc(s32 a0);

s32 func_ov002_020a56e4(u8 *a0, u8 *a1)
{
    u8 *p = *(u8 **)data_ov002_02102070;
    u8 t = ((u32)*(u8 *)(a0 + 2) >> 1) & 0xff;
    s32 sel;
    u32 v;

    if (*(u8 *)a1 == 0)
        return 0;
    if (func_ov002_0207fd90((u8)t, *(u8 *)a0, 2) != 1)
        goto zero;
    if (t == 0)
        sel = 1;
    else
        sel = 0;
    v = *(u32 *)(p + sel * 4 + 0x48);
    switch (v) {
    case 0:
        if (func_ov002_02062dbc(2) == 0)
            *(s8 *)(a1 + 0xb) = 2;
        else
            *(s8 *)(a1 + 0xb) = 3;
        goto ret1;
    case 0x2000000:
        *(s8 *)(a1 + 0xb) = 3;
        goto ret1;
    case 0x4000000:
        *(s8 *)(a1 + 0xb) = 2;
        goto ret1;
    default:
        return 0;
    }
ret1:
    return 1;
zero:
    return 0;
}