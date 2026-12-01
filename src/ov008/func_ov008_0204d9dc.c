#include "types.h"

extern u8 data_ov008_0204f440[];
extern u32 func_ov008_0204ed50(void);

void func_ov008_0204d9dc(void)
{
    u8 *p = *(u8 **)data_ov008_0204f440;
    s32 v;
    u8 *r;

    if (*(u8 *)(p + 0xd) == 0 || *(u8 *)(p + 0xd) == 0x40) {
        u8 *q = p + 0xe;

        *q = *(s8 *)q * (u32)-1;
    }
    {
        u8 *b = p + 0xd;

        *b = *b + *(s8 *)(p + 0xe);
    }
    v = *(u8 *)(p + 0xd) * 10 / 64;
    r = (u8 *)func_ov008_0204ed50();
    *(u16 *)(r + 6) = 0x90;
    *(u16 *)(r + 0xa) = v;
}