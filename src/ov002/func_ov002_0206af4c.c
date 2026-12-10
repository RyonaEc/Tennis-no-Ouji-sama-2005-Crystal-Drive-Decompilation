#include "types.h"

extern u8 data_ov002_02102070[];
extern s32 func_ov002_02062dbc(s32 a0);

void func_ov002_0206af4c(s32 a0)
{
    u8 *g;
    u8 *base;
    s32 one;
    s32 arg;
    s32 *e;
    s32 i;
    s32 z;

    g = *(u8 **)data_ov002_02102070;
    base = g + 0x1ddbfc;
    z = 0;
    arg = 0x100;
    one = 1;
    for (i = 0; i < a0; i++) {
        e = (s32 *)(base + 0x14 + *(s32 *)(base + 4) * 32);
        e[0] = one;
        e[1] = (a0 - 1 - i) * 2;
        e[2] = (func_ov002_02062dbc(arg) << 11) / 256 + 0x4000;
        e[3] = 0x2800 - (func_ov002_02062dbc(arg) * 0x5000) / 256;
        e[4] = -(func_ov002_02062dbc(arg) << 13) / 256 - 0x2000;
        e[2] += e[1] * -2730;
        if (*(u32 *)(base + 4) < 0x3f)
            *(s32 *)(base + 4) = *(s32 *)(base + 4) + 1;
        else
            *(s32 *)(base + 4) = z;
    }
}