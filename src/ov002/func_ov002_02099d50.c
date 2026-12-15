#include "types.h"

extern u8 data_ov002_02102070[];
#define B (*(u8 **)data_ov002_02102070)
static inline u8 *Ent(s32 i) { return *(u8 **)data_ov002_02102070 + 0x2e4 + i * 0x158; }
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_0204d270(u32, u32, u32);
extern void func_ov002_020788a8(u8 *p);

typedef struct
{
    u32 a, b, c;
} T;

s32 func_ov002_02099d50(u32 a0)
{
    u8 *p = Ent(a0);
    u8 *sb = B + 0x1824;
    u8 *q = B + a0 * 0x158;
    u8 k = *(u8 *)(q + 0x2e6);
    s32 r = 0;
    T t;
    s32 s;

    if (*(u32 *)(p + 0xd8) & 8)
    {
        *(u16 *)(p + 0x66) = r;
        t = *(T *)(sb + 0x24);
        *(u16 *)(p + 0x8e) = *(u16 *)(sb + 0xac);
        *(u16 *)(p + 0x8c) = *(u16 *)(sb + 0xac) - 4;
        s = (*(u8 *)(p + 2) < 2) ? 0x120000 : -0x120000;
        *(u32 *)(p + 0x90) = *(u32 *)(p + 4);
        *(u32 *)(p + 0x94) = *(u32 *)(p + 8);
        *(u32 *)(p + 0x9c) = t.a + s;
        *(u32 *)(p + 0xa0) = t.b;
        func_ov002_02078208(a0);
        func_ov002_0204d270(k, *(u8 *)(p + 1), 0x2f);
        *(u8 *)(p + 0xd1) = 4;
        r = 1;
        func_ov002_020788a8(p);
    }
    return r;
}