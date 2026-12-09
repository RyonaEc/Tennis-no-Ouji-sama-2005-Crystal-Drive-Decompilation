#include "types.h"

extern u32 data_ov002_02102070[];
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_0204d270(s32 a0, s32 a1, s32 a2);
extern u32 func_ov002_020759d4(u32 a0, u32 a1, u32 a2);

u32 func_ov002_020cb838(s32 a0)
{
    u32 base = data_ov002_02102070[0];
    u32 off = a0 * 0x158;
    u32 sub = *(u8 *)(base + off + 0x2e6);
    u8 *rec = (u8 *)(base + 0x2e4 + off);
    u8 *hdr = (u8 *)(base + 0x1824);
    s32 *p1 = (s32 *)(rec + 0xa8);
    s32 *p2 = (s32 *)(rec + 0xac);
    u32 ret = 0;
    s32 d;
    s32 vx;
    u32 r;

    if (*(u32 *)(rec + 0xd8) & 2) {
        *(u16 *)(rec + 0x66) = 0;
        *(u16 *)(rec + 0x8e) = *(u16 *)(hdr + 0xac);
        *(u16 *)(rec + 0x8c) = *(u16 *)(hdr + 0xac);
        *(s32 *)(rec + 0x90) = *(s32 *)(rec + 4);
        *(u32 *)(rec + 0x94) = *(u32 *)(rec + 8);
        vx = *(s32 *)(hdr + 0x24);
        if (vx - *(s32 *)(rec + 4) > 0) {
            d = -0x140000;
            r = 0x2d;
        } else {
            d = 0x140000;
            r = 0x2e;
        }
        if (*(u8 *)(rec + 2) < 2)
            r = (r == 0x2d) ? 0x2e : 0x2d;
        *(s32 *)(rec + 0x9c) = vx + d;
        *(s32 *)(rec + 0xa0) = *(s32 *)(hdr + 0x28);
        *p1 = (*(s32 *)(rec + 0x9c) - *(s32 *)(rec + 0x90)) / 6;
        *p2 = (*(s32 *)(rec + 0xa0) - *(s32 *)(rec + 0x94)) / 6;
        func_ov002_0204d270(sub, rec[1], r);
        func_ov002_02078208(a0);
        *(u8 *)(rec + 0xd1) = 2;
        ret = 1;
        func_ov002_020759d4(0x21, 0, a0);
    }
    return ret;
}