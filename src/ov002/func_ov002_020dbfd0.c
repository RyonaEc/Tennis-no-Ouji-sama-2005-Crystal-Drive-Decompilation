#include "types.h"

#include "ov002/accessors.h"

extern void func_ov002_02057c4c(u32 a0, u32 a1, u32 a2, u8 a3, s32 s0);
extern void func_ov002_02057a9c(u32 a0, u32 a1, u32 a2, u8 a3, u32 s0, u32 s1, u32 s2, u32 s3);

void func_ov002_020dbfd0(u32 a0)
{
    u32 idx = a0 * 0x158;
    u8 *p = Base();
    u8 *e = Ent(0);
    u8 *ep;
    u8 *q;
    u32 f0;
    u32 hi;
    u8 *tbl;
    u32 msb;
    s32 off;
    u32 flag;

    f0 = e[idx];
    q = p + idx;
    hi = *(u8 *)(q + 0x2e6);
    tbl = Tbl34(f0);
    msb = (hi >> 1) & 0xff;
    ep = e + idx;
    off = (msb == 0) ? 0x60000 : -0x60000;

    flag = (msb == 0) ? 1 : 0;
    func_ov002_02057c4c(*(u32 *)(ep + 4) + off, *(u32 *)(ep + 8),
                        *(u32 *)(tbl + 8) + 0x60000, (u8)flag, a0);
    func_ov002_02057a9c(0, 0, 0x25555, (u8)flag, 0x10000000, ep[0], 0, a0);
}