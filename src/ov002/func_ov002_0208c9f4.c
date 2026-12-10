#include "types.h"

extern u8 data_ov002_02102070[];
extern u8 data_ov002_021027f4[];
extern u8 data_ov002_02102c00[];
extern u32 func_ov002_0204f5a0(u32 a0, u32 a1, u32 a2);

u32 func_ov002_0208c9f4(u32 a0, u32 a1, u32 a2, u32 a3, s32 a4)
{
    u8 *g = *(u8 **)data_ov002_02102070;
    u8 *base = g + 0x4bc4;
    u8 *tbl;
    u32 n;
    u8 *e;
    u8 *rec;
    u8 *fl;

    if (a0 >= 2 || a1 >= 4)
        return 0;
    if (a1 == 0) {
        tbl = data_ov002_021027f4;
        n = 0x25;
    } else {
        tbl = data_ov002_02102c00;
        n = 0x77;
    }
    if (a2 == 0 || a2 >= n)
        return 0;
    e = tbl + a2 * 0x1c;
    rec = base + 0xba + a0 * 0x30 + a1 * 0xc;
    if (a3 >= *(u16 *)(e + 0x18))
        return 0;
    rec[1] = (u8)a3;
    if (rec[0] != a2)
        func_ov002_0204f5a0(*(u32 *)(e + 0x14),
                            0x05000600 + ((a1 + a0 * 4) << 5), 0x20);
    fl = rec + 3;
    *fl |= 3;
    rec[0] = (u8)a2;
    rec[2] = (u8)a3;
    *(u16 *)(rec + 8) = 0;
    *(u16 *)(rec + 0xa) = 0;
    *fl &= ~4;
    if (a4 == 1)
        *fl |= 8;
    else
        *fl &= ~8;
    return 1;
}