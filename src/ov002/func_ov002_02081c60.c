#include "types.h"

extern u8 data_ov002_02102070[];
extern void func_ov002_02059150(u8 a0);
extern void func_ov002_02059070(void);

void func_ov002_02081c60(void)
{
    u8 *base = *(u8 **)data_ov002_02102070;
    u8 *t = base + 0x3654;
    u8 *p = base + 0x2e4;
    s32 i;

    base[0x140] = 0;
    base[0x141] = 0;
    for (i = 0; i < 4; i++, p += 0x158) {
        if (p[0] == 0)
            continue;
        if ((*(u32 *)(p + 0x4c) & 1) == 0)
            continue;
        if (p[0xd1] != 0) {
            if (p[2] < 2)
                *(u32 *)(t + 0x10) |= 8;
            else
                *(u32 *)(t + 0x10) |= 0x10;
        } else {
            func_ov002_02059150(i);
        }
    }
    func_ov002_02059070();
}