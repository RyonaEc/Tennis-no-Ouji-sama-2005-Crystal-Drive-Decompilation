#include "types.h"

extern u8 *data_ov002_02102070;

extern s32 func_ov002_02078858(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_0204d270(s32 a0, s32 a1, s32 a2);
extern void func_ov002_020788a8(u8 *a0);
extern void func_ov002_0207064c(s32 a0, s32 a1);

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

u32 func_ov002_0209b738(u32 a0)
{
    u8 *base;
    u8 sub;
    u8 *rec;
    u8 *hptr;
    u8 *vptr;
    u8 *recac;
    u32 off;
    u32 h;
    u32 h10;
    s32 mode;
    s32 w;
    u32 ret;
    Vec3 v;

    base = data_ov002_02102070;
    off = a0 * 0x158;
    rec = base + 0x2e4 + off;
    hptr = base + 0x1824;
    vptr = base + 0x1934;
    recac = rec + 0xac;
    sub = *(u8 *)(base + off + 0x2e6);
    ret = 0;
    if ((*(u32 *)(rec + 0xd8) & 0x20) != 0)
    {
        *(u16 *)(rec + 0x66) = 0;
        h = *(u16 *)(hptr + 0xaa);
        h10 = h + 0xa;
        v = *(Vec3 *)(vptr + h10 * 0x14 + 4);
        *(u16 *)(rec + 0x8e) = h10;
        *(u16 *)(rec + 0x8c) = h10 - 0x18;
        *(u32 *)(rec + 0xa8) = 0x40000;
        if (v.x - *(s32 *)(rec + 4) > 0)
        {
            *(u32 *)recac = 1;
            w = -0x4b0000;
        }
        else
        {
            *(u32 *)recac = 0;
            w = 0x4b0000;
        }
        *(u32 *)(rec + 0x90) = *(u32 *)(rec + 4);
        *(u32 *)(rec + 0x94) = *(u32 *)(rec + 8);
        *(s32 *)(rec + 0x9c) = v.x + w;
        *(s32 *)(rec + 0xa0) = v.y;
        mode = func_ov002_02078858(*(s32 *)(rec + 0x90), *(s32 *)(rec + 0x94), *(s32 *)(rec + 0x9c), *(s32 *)(rec + 0xa0));
        func_ov002_02078208(a0);
        func_ov002_0204d270(sub, *(u8 *)(rec + 1), mode);
        *(u8 *)(rec + 0xd1) = 6;
        ret = 1;
        func_ov002_020788a8(rec);
        func_ov002_0207064c(a0, v.x);
    }
    return ret;
}