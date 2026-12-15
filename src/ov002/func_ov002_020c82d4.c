#include "types.h"

extern u8 data_ov002_02102070[];
static inline u8 *Ent(s32 i) { return *(u8 **)data_ov002_02102070 + 0x2e4 + i * 0x158; }
extern u32 func_ov002_0204d270(s32 a0, s32 a1, s32 a2);

s32 func_ov002_020c82d4(s32 a0)
{
    s32 off = a0 * 0x158;
    u8 *e;
    u8 *base;
    u8 v;
    s32 ret;
    s32 kind;

    base = *(u8 **)data_ov002_02102070;
    e = Ent(a0);
    v = *(u8 *)(base + off + 0x2e6);
    ret = 0;
    if ((*(u32 *)(e + 0xd8) & 2) != 0) {
        *(u16 *)(e + 0x66) = 0;
        *(u16 *)(e + 0x8e) = *(u8 *)(e + 0x80);
        if (*(u8 *)(e + 2) < 2) {
            if (*(u8 *)(e + 0x7c) == 0)
                kind = 0x2d;
            else
                kind = 0x2e;
        } else {
            if (*(u8 *)(e + 0x7c) == 0)
                kind = 0x2e;
            else
                kind = 0x2d;
        }
        func_ov002_0204d270(v, *(u8 *)(e + 1), kind);
        *(u8 *)(e + 0xd1) = 2;
        ret = 1;
    }
    return ret;
}