#include "types.h"

typedef struct {
    u32 w0;
    u32 w1;
    u32 w2;
} Blk;

extern u8 data_ov002_02102070[];
static inline u8 *Ent(s32 i) { return *(u8 **)data_ov002_02102070 + 0x2e4 + i * 0x158; }
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_0204d270(s32 a0, s32 a1, s32 a2);

u32 func_ov002_020c9ac4(s32 a0)
{
    u8 *g = *(u8 **)data_ov002_02102070;
    u32 off = a0 * 0x158;
    u8 *p = Ent(a0);
    u8 *e = g + 0x1824;
    u8 *t = g + 0x1934;
    u32 flags = *(u32 *)(p + 0xd8);
    u8 id = *(u8 *)(g + off + 0x2e6);
    u32 ret = 0;
    Blk b;
    u32 k;
    s32 fy;
    s32 d;
    s32 kind;
    s32 v4;

    if (flags & 2) {
        k = *(u16 *)(e + 0xaa) + 4;
        b = *(Blk *)(t + k * 0x14 + 4);
        *(u16 *)(p + 0x66) = 0;
        *(u16 *)(p + 0x8e) = (u16)k;
        *(u16 *)(p + 0x8c) = (u16)k;
        v4 = *(s32 *)(p + 4);
        d = (s32)b.w0 - v4;
        fy = (d > 0) ? -0x100000 : 0x100000;
        *(s32 *)(p + 0x90) = v4;
        *(s32 *)(p + 0x94) = *(s32 *)(p + 8);
        *(s32 *)(p + 0x9c) = (s32)(*(u32 *)(void *)&b) + fy;
        *(u32 *)(p + 0xa0) = b.w1;
        if (*(u8 *)(p + 2) < 2)
            kind = (fy < 0) ? 0x2f : 0x2e;
        else
            kind = (fy < 0) ? 0x2e : 0x2f;
        func_ov002_02078208(a0);
        func_ov002_0204d270(id, *(u8 *)(p + 1), kind);
        *(u8 *)(p + 0xd1) = 2;
        ret = 1;
    }
    return ret;
}