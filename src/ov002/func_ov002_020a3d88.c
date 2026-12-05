#include "types.h"

extern u8 *data_ov002_02102070;

extern s32 func_ov002_02062dbc(u32 a0);
extern s32 func_02034148(s32 a0);
extern void func_ov002_02067370(u32 a0, u8 *a1);

s32 func_ov002_020a3d88(u32 a0, s32 a1)
{
    u8 *g = data_ov002_02102070;
    u8 *rec = g + 0x2e4 + a0 * 0x158;
    u8 *ctx = g + 0x1744 + a0 * 0x38;
    s32 r = 0;

    switch (a1) {
    case 0:
        switch (*(u8 *)ctx) {
        case 0:
            *(u32 *)(ctx + 4) = *(u32 *)(rec + 4);
            break;
        case 1:
            *(u32 *)(ctx + 4) = func_ov002_02062dbc(0xac) * 0x650000 / 255;
            if (*(s32 *)(rec + 4) < 0)
                *(u32 *)(ctx + 4) *= -1;
            break;
        case 2:
            *(u32 *)(ctx + 4) = func_ov002_02062dbc(0x100) * 0x650000 / 255;
            if (*(s32 *)(rec + 4) < 0)
                *(u32 *)(ctx + 4) *= -1;
            break;
        }
        break;
    case 1: {
        s32 v = *(s32 *)(rec + 4);
        s32 m = func_02034148(v);
        s32 w;

        if (m == 0xc0000 || m == 0x650000 ||
            (v <= *(s32 *)(ctx + 4) && *(s32 *)(rec + 0x90) >= *(s32 *)(ctx + 4)) ||
            (v >= *(s32 *)(ctx + 4) && *(s32 *)(rec + 0x90) <= *(s32 *)(ctx + 4))) {
            func_ov002_02067370(a0, ctx + 8);
            r = 1;
        } else {
            w = *(s32 *)(ctx + 4);
            if (v > w)
                r = 2;
            if (v < w)
                r = 3;
        }
        break;
    }
    }
    return r;
}
