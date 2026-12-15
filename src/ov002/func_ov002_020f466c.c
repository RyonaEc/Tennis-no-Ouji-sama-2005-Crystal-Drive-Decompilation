#include "types.h"

extern u8 data_ov002_02102070[];
static inline u8 *Ent(s32 i) { return *(u8 **)data_ov002_02102070 + 0x2e4 + i * 0x158; }
extern u32 func_ov002_0204d270(s32 a0, s32 a1, s32 a2);
extern u32 func_ov002_020f39a8(u32 a0, u32 a1);

s32 func_ov002_020f466c(s32 a0)
{
    u8 *base = *(u8 **)data_ov002_02102070;
    u8 *e = Ent(a0);
    u8 v = *(u8 *)(base + a0 * 0x158 + 0x2e6);
    u32 *p1 = (u32 *)(e + 0x90);
    u32 *p2 = (u32 *)(e + 0x94);
    u32 *p3 = (u32 *)(e + 0xa8);
    s32 ret = 0;

    if ((*(u32 *)(e + 0xd8) & 1) != 0) {
        *(u16 *)(e + 0x66) = 0;
        *(u16 *)(e + 0x8e) = *(u8 *)(e + 0x80);
        *p1 = 0;
        *p2 = 0;
        *p3 = 0;
        if (*(u8 *)(e + 0x7c) == 0)
            func_ov002_0204d270(v, *(u8 *)(e + 1), 0x31);
        else
            func_ov002_0204d270(v, *(u8 *)(e + 1), 0x33);
        if ((*(u32 *)(e + 0x4c) & 4) != 0)
            func_ov002_020f39a8(a0, 0);
        *(u8 *)(e + 0xd1) = 1;
        ret = 1;
    }
    return ret;
}