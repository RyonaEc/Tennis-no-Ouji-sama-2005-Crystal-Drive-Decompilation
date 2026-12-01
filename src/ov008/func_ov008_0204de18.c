#include "types.h"

extern u8 data_ov008_0204f440[];
extern u32 func_ov008_0204ed50(void);
extern u32 func_ov008_0204ed3c(void);

u32 func_ov008_0204de18(u32 a0, u32 a1)
{
    u8 *g = *(u8 **)data_ov008_0204f440;
    u32 t;

    if (*(u8 *)(g + 9) < 0x20)
        *(u8 *)(g + 9) += 1;
    t = (*(u8 *)(g + 9) << 4) / 32;
    if (a0 == 0)
        t = 0x10 - t;
    if (a1 == 0) {
        u8 *p = (u8 *)func_ov008_0204ed50();
        *(u16 *)(p + 6) = 0xd8;
        *(u16 *)(p + 0xa) = t;
        p = (u8 *)func_ov008_0204ed3c();
        *(u16 *)(p + 6) = 0xc8;
        *(u16 *)(p + 0xa) = t;
    } else {
        u8 *p = (u8 *)func_ov008_0204ed50();
        *(u16 *)(p + 6) = 0x850;
        *(u16 *)(p + 8) = (0x10 - t) | (t << 8);
    }
    return *(u8 *)(g + 9) == 0x20;
}