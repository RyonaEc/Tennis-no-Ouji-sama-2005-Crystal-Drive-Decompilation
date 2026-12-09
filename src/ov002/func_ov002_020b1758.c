#include "types.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} V3;

extern u32 data_ov002_02102070[];
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_0204d270(s32 a0, s32 a1, s32 a2);
extern u32 func_ov002_020759d4(u32 a0, u32 a1, u32 a2);

u32 func_ov002_020b1758(s32 a0)
{
    u8 *base = (u8 *)data_ov002_02102070[0];
    u32 off = a0 * 0x158;
    u32 sub = *(u8 *)(base + off + 0x2e6);
    u8 *rec = base + 0x2e4 + off;
    u8 *hdr = base + 0x1824;
    u8 *vec = base + 0x1934;
    u32 ret = 0;
    V3 v;
    u32 i;
    u16 t;
    s32 d;
    u32 r;

    if (*(u32 *)(rec + 0xd8) & 1) {
        i = *(u16 *)(hdr + 0xaa) + 1;
        v = *(V3 *)(vec + i * 0x14 + 4);
        *(u16 *)(rec + 0x66) = 0;
        t = i;
        *(u16 *)(rec + 0x8e) = t;
        *(u16 *)(rec + 0x8c) = t;
        if (v.x - *(s32 *)(rec + 4) > 0)
            d = -0x100000;
        else
            d = 0x100000;
        *(s32 *)(rec + 0x90) = *(s32 *)(rec + 4);
        *(u32 *)(rec + 0x94) = *(u32 *)(rec + 8);
        *(s32 *)(rec + 0x9c) = v.x + d;
        *(s32 *)(rec + 0xa0) = v.y;
        if (*(u8 *)(rec + 2) < 2)
            r = (d < 0) ? 0x2d : 0x2e;
        else
            r = (d < 0) ? 0x2e : 0x2d;
        func_ov002_02078208(a0);
        func_ov002_0204d270(sub, rec[1], r);
        *(u8 *)(rec + 0xd1) = 1;
        ret = 1;
        func_ov002_020759d4(0x13, 2, a0);
    }
    return ret;
}