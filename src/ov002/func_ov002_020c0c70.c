#include "types.h"

extern u8 data_ov002_02102070[];
static inline u8 *Ent(s32 i) { return *(u8 **)data_ov002_02102070 + 0x2e4 + i * 0x158; }
extern u32 func_ov002_0204d270(s32 a0, s32 a1, s32 a2);

s32 func_ov002_020c0c70(s32 a0)
{
    u8 *base = *(u8 **)data_ov002_02102070;
    s32 off = a0 * 0x158;
    s32 ret = 0;
    u8 *e = Ent(a0);
    u32 *p = (u32 *)(e + 0xa8);
    u32 *q = (u32 *)(e + 0xac);
    u8 v = *(u8 *)(base + off + 0x2e6);

    if ((*(u32 *)(e + 0xd8) & 1) != 0) {
        *(u16 *)(e + 0x66) = 0;
        *(u16 *)(e + 0x8e) = *(u8 *)(e + 0x80);
        *p = 0;
        *q = -1;
        func_ov002_0204d270(v, *(u8 *)(e + 1), 8);
        ret = 1;
        *(u8 *)(e + 0xd1) = 1;
    }
    return ret;
}