#include "types.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} V3;

extern u32 data_ov002_02102070[];
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_0204d270(s32 a0, s32 a1, s32 a2);

u32 func_ov002_020b7ee8(s32 a0)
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

    if (*(u32 *)(rec + 0xd8) & 4) {
        i = *(u16 *)(hdr + 0xaa) + 0xa;
        v = *(V3 *)(vec + i * 0x14 + 4);
        *(u16 *)(rec + 0x66) = 0;
        t = i;
        *(u16 *)(rec + 0x8e) = t;
        *(u16 *)(rec + 0x8c) = t;
        if (v.x > *(s32 *)(rec + 4)) {
            d = -0x130000;
            r = (*(u8 *)(rec + 2) < 2) ? 0x2f : 0x2d;
        } else {
            d = 0x130000;
            r = (*(u8 *)(rec + 2) < 2) ? 0x2d : 0x2f;
        }
        if (*(u16 *)(rec + 0xdc) & 2)
            r = (r == 0x2d) ? 0x2e : 0x30;
        func_ov002_0204d270(sub, rec[1], r);
        *(s32 *)(rec + 0x90) = *(s32 *)(rec + 4);
        *(u32 *)(rec + 0x94) = *(u32 *)(rec + 8);
        *(s32 *)(rec + 0x9c) = v.x + d;
        *(s32 *)(rec + 0xa0) = v.y;
        func_ov002_02078208(a0);
        *(u8 *)(rec + 0xd1) = 3;
        ret = 1;
    }
    return ret;
}