#include "types.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} V3;

extern u32 data_ov002_02102070[];
extern u32 func_02034148(s32 a0);
extern u32 func_ov002_0204d270(s32 a0, s32 a1, s32 a2);

u32 func_ov002_020b9d10(s32 a0)
{
    u8 *base = (u8 *)data_ov002_02102070[0];
    u32 off = a0 * 0x158;
    u32 sub = *(u8 *)(base + off + 0x2e6);
    u8 *rec = base + 0x2e4 + off;
    u8 *hdr = base + 0x1824;
    V3 v;
    s32 d;
    s32 b;
    s32 a;
    u32 x;
    u32 y;
    u32 r;
    u32 *f;

    *(u16 *)(rec + 0x66) = 0;
    v = *(V3 *)(hdr + 0x24);
    f = (u32 *)(rec + 0xac);
    *(u16 *)(rec + 0x8e) = *(u16 *)(hdr + 0xac);
    *(u16 *)(rec + 0x8c) = *(u16 *)(hdr + 0xac) - 8;
    if (v.x - *(s32 *)(rec + 4) > 0) {
        *f = 1;
        d = -0x120000;
    } else {
        *f = 0;
        d = 0x120000;
    }
    *(s32 *)(rec + 0x90) = *(s32 *)(rec + 4);
    *(u32 *)(rec + 0x94) = *(u32 *)(rec + 8);
    *(s32 *)(rec + 0x9c) = v.x + d;
    *(s32 *)(rec + 0xa0) = v.y;
    b = *(s32 *)(rec + 0x9c) - *(s32 *)(rec + 0x90);
    a = *(s32 *)(rec + 0xa0) - *(s32 *)(rec + 0x94);
    x = func_02034148(a);
    y = func_02034148(b);
    if ((s32)x > (s32)y)
        r = (a < 0) ? 4 : 3;
    else
        r = (b < 0) ? 1 : 2;
    func_ov002_0204d270(sub, rec[1], r);
    return 1;
}