#include "types.h"

extern u8 data_ov002_02102070[];
extern void func_ov002_02086da0(void);

void func_ov002_02086f14(void)
{
    u8 *p = *(u8 **)data_ov002_02102070 + 0x47d0;
    u8 *q;

    *p = 0;
    func_ov002_02086da0();
    if (p[2] < 1)
        p[2]++;
    q = p + 3;
    *q = *q + 1;
    if (p[3] >= 6)
        p[3] = 0;
}