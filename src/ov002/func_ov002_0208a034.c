#include "types.h"

extern u8 data_ov002_02102070[];

void func_ov002_0208a034(void)
{
    u8 *base = *(u8 **)data_ov002_02102070;
    u8 *slots = base + 0x4bc4;
    s32 i;
    u8 *p;
    for (i = 0; i < 2; i++) {
        p = slots + i;
        if (*(u8 *)(p + 0x34d) != 0)
            (*(u8 *)(p + 0x34d))--;
        if (*(u8 *)(p + 0x349) == 1) {
            *(u8 *)(p + 0x349) = 0;
            *(u32 *)(base + 0x38) &= ~2;
        }
    }
}