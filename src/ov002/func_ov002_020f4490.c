#include "types.h"

#include "ov002/accessors.h"

static inline u8 *Ent2(s32 i) { return *(u8 **)data_ov002_02102070 + i * 0x158; }
extern u32 func_ov002_0204d22c(s32 a0, s32 a1, s32 a2);
extern void func_ov002_020788a8(u8 *a0);

u32 func_ov002_020f4490(s32 a0)
{
    u32 off = a0 * 0x158;
    u8 *base = *(u8 **)data_ov002_02102070;
    u8 *p = base + 0x2e4 + off;
    u8 *q = Ent2(a0);
    u8 v = *(u8 *)(q + 0x2e6);
    s32 r = 0;

    if (*(u32 *)(p + 0xd8) & 0x10) {
        *(u16 *)(p + 0x66) = 0;
        *(u16 *)(p + 0x8e) = 0x20;
        *(u16 *)(p + 0x8c) = *(u8 *)(p + 0x80);
        func_ov002_0204d22c(v, *(u8 *)(p + 1), 0x37);
        *(u8 *)(p + 0xd1) = 5;
        r = 1;
        func_ov002_020788a8(p);
    }
    return r;
}