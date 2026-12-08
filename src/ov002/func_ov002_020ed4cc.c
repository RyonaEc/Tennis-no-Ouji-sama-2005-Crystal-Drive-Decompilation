#include "types.h"

extern u32 data_ov002_02102070[];
extern u32 func_ov002_0204d270(s32 a0, s32 a1, u8 a2);
extern void func_ov002_0207c4f8(s32 a0, s32 a1);

s32 func_ov002_020ed4cc(s32 a0)
{
    u8 *base = (u8 *)data_ov002_02102070[0];
    u32 off = a0 * 0x158;
    u8 *rec = base + 0x2e4 + off;
    u32 sub = *(u8 *)(base + off + 0x2e6);
    s32 res = 0;

    if (!(*(u32 *)(rec + 0xd8) & 2))
        goto out;
    if (*(u32 *)(rec + 0x4c) & 4) {
        if (*(u32 *)(base + a0 * 4 + 0x54) & 2)
            *(u32 *)(base + 0x54 + a0 * 4) |= 4;
        else
            *(u32 *)(base + 0x54 + a0 * 4) |= 2;
    } else if (*(u16 *)(rec + 0xdc) & 1) {
        if (*(u32 *)(base + a0 * 4 + 0x54) & 2)
            return 0;
        *(u32 *)(base + 0x54 + a0 * 4) |= 2;
    } else {
        if (*(u32 *)(base + a0 * 4 + 0x54) & 4)
            return 0;
        *(u32 *)(base + 0x54 + a0 * 4) |= 4;
    }
    *(u16 *)(rec + 0x66) = 0;
    func_ov002_0204d270(sub, rec[1], 0x2e);
    *(u8 *)(rec + 0xd1) = 2;
    res = 1;
    func_ov002_0207c4f8(a0, 0xa);
out:
    return res;
}