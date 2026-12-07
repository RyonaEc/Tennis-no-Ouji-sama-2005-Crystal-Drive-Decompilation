#include "types.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} V3;

extern u32 data_ov002_02102070[];
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_0204d22c(s32 a0, s32 a1, u8 a2);
extern u32 func_ov002_020766c4(s32 a0, s32 a1, s32 a2, s32 a3);

u32 func_ov002_020da6b8(s32 a0)
{
    u8 *base = (u8 *)data_ov002_02102070[0];
    u32 off = a0 * 0x158;
    u32 sub = *(u8 *)(base + off + 0x2e6);
    u8 *rec = base + 0x2e4 + off;
    u8 *hdr = base + 0x1824;
    u8 *vec = base + 0x1934;
    u32 ret = 0;
    V3 v;
    s32 rx;
    u32 i;

    if (*(u32 *)(rec + 0xd8) & 0x10) {
        i = *(u16 *)(hdr + 0xaa) + 8;
        v = *(V3 *)(vec + i * 0x14 + 4);
        *(u16 *)(rec + 0x66) = 0;
        *(u16 *)(rec + 0x8e) = i;
        *(u16 *)(rec + 0x8c) = i - 0xc;
        rx = *(s32 *)(rec + 4);
        if (v.x - rx < 0)
            ret = 0x30;
        else
            ret = 0x31;
        *(s32 *)(rec + 0x90) = rx;
        *(u32 *)(rec + 0x94) = *(u32 *)(rec + 8);
        *(s32 *)(rec + 0x9c) = v.x;
        *(s32 *)(rec + 0xa0) = v.y;
        func_ov002_02078208(a0);
        func_ov002_0204d22c(sub, rec[1], ret);
        *(u8 *)(rec + 0xd1) = 5;
        ret = 1;
        func_ov002_020766c4(4, *(s32 *)(rec + 4), *(s32 *)(rec + 8), *(s32 *)(rec + 0xc));
        func_ov002_020766c4(3, *(s32 *)(rec + 4), *(s32 *)(rec + 8), *(s32 *)(rec + 0xc));
    }
    return ret;
}