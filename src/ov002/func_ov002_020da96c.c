#include "types.h"

extern u8 data_ov002_02102070[];
static inline u8 *Ent(s32 i) { return *(u8 **)data_ov002_02102070 + 0x2e4 + i * 0x158; }
extern u32 func_ov002_0204d22c(s32 a0, s32 a1, s32 a2);

u32 func_ov002_020da96c(s32 a0)
{
    s32 off = a0 * 0x158;
    u8 *base = *(u8 **)data_ov002_02102070;
    u8 *e = Ent(a0);
    u8 v = *(u8 *)(base + off + 0x2e6);
    u32 r = 0;

    if (*(u32 *)(e + 0xd8) & 2) {
        *(u16 *)(e + 0x66) = 0;
        *(u16 *)(e + 0x8e) = *(u8 *)(e + 0x80);
        if (v < 2) {
            *(u32 *)(e + 0xac) = -0xc0000;
            *(u32 *)(e + 0xb8) = 0xaaaa;
        } else {
            *(u32 *)(e + 0xac) = 0xc0000;
            *(u32 *)(e + 0xb8) = -0xaaaa;
        }
        if (*(u8 *)(e + 0x7c) == 0)
            func_ov002_0204d22c(v, *(u8 *)(e + 1), 5);
        else
            func_ov002_0204d22c(v, *(u8 *)(e + 1), 8);
        *(u8 *)(e + 0xd1) = 2;
        r = 1;
    }
    return r;
}