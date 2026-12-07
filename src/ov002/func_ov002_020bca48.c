#include "types.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} V3;

extern u32 data_ov002_02102070[];
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_0204d270(s32 a0, s32 a1, u8 a2);
extern void func_ov002_020788a8(u8 *a0);

u32 func_ov002_020bca48(s32 a0)
{
    u8 *base = (u8 *)data_ov002_02102070[0];
    u32 off = a0 * 0x158;
    u32 sub = *(u8 *)(base + off + 0x2e6);
    u8 *rec = base + 0x2e4 + off;
    u8 *hdr = base + 0x1824;
    u32 ret = 0;
    V3 v;
    s32 d;
    u32 r;

    if (*(u32 *)(rec + 0xd8) & 0x10) {
        *(u16 *)(rec + 0x66) = 0;
        v = *(V3 *)(hdr + 0x24);
        if (*(s32 *)(rec + 4) < v.x)
            d = -0x160000;
        else
            d = 0x160000;
        *(u16 *)(rec + 0x8e) = *(u16 *)(hdr + 0xac);
        *(u16 *)(rec + 0x8c) = *(u16 *)(hdr + 0xac) - 4;
        *(u32 *)(rec + 0x90) = *(u32 *)(rec + 4);
        *(u32 *)(rec + 0x94) = *(u32 *)(rec + 8);
        *(s32 *)(rec + 0x9c) = v.x + d;
        *(s32 *)(rec + 0xa0) = v.y;
        if (*(s32 *)(rec + 0x90) > *(s32 *)(rec + 0x9c))
            r = (sub < 2) ? 0x1b : 0x15;
        else
            r = (sub < 2) ? 0x15 : 0x1b;
        func_ov002_02078208(a0);
        func_ov002_0204d270(sub, rec[1], r);
        *(u8 *)(rec + 0xd1) = 5;
        ret = 1;
        func_ov002_020788a8(rec);
    }
    return ret;
}