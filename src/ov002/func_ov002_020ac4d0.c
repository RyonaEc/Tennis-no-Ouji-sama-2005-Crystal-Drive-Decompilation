#include "types.h"

extern u8 *data_ov002_02102070;
extern u8 data_ov002_020fb544[];

void func_ov002_02078208(s32 a0);
u32 func_ov002_0204d270(s32 a0, s32 a1, s32 a2);

s32 func_ov002_020ac4d0(s32 idx)
{
    u8 *g = data_ov002_02102070;
    s32 off = idx * 0x158;
    u32 sub = *(u8 *)(g + off + 0x2e6);
    u8 *rec = g + 0x2e4 + off;
    u8 *t = data_ov002_020fb544 + *(u8 *)rec * 0x34;
    s32 r = 0;

    if (*(u32 *)(rec + 0xd8) & 0x10) {
        u32 *pa4 = (u32 *)(rec + 0xa4);
        *(u16 *)(rec + 0x66) = r;
        *(u16 *)(rec + 0x8c) = *(u16 *)(rec + 0x8e);
        *(u32 *)(rec + 0x90) = *(u32 *)(rec + 4);
        *(u32 *)(rec + 0x94) = *(u32 *)(rec + 8);
        *(u32 *)(rec + 0x98) = *(u32 *)(rec + 0xc);

        *pa4 = *pa4 + (-0xc0000 - *(s32 *)(t + 8));
        if (*(s32 *)(rec + 0xa4) < 0)
            *(u32 *)(rec + 0xa4) = r;

        *(u32 *)(rec + 0xb0) = (s32)(*(u32 *)(rec + 0xa4) * 2) / *(u16 *)(rec + 0x8e);
        *(u32 *)(rec + 0xbc) =
            (-(s32)(*(u32 *)(rec + 0xa4) * 2)) /
            (*(u16 *)(rec + 0x8e) * *(u16 *)(rec + 0x8e));
        *(u32 *)(rec + 0xc8) = (-(*(s32 *)(rec + 0xa4) * 2)) / 576;

        func_ov002_02078208(idx);
        func_ov002_0204d270(sub, *(u8 *)(rec + 1), 0x33);
        *(u8 *)(rec + 0xd1) = 5;
        r = 1;
    }
    return r;
}