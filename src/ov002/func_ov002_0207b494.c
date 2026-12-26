#include "types.h"

extern u32 data_ov002_02102070[];
typedef struct { u32 w; } W4;

void func_ov002_0207b494(void)
{
    u8 *base = (u8 *)data_ov002_02102070[0];
    u8 *t = base + 0x3654;
    s32 i;

    for (i = 0; i < 2; i++) {
        if ((s32)((W4 *)(t + 0x40))[i].w > 0 && *(u8 *)(t + i + 0x52) == 1) {
            *(u8 *)(t + i + 0x52) = 0;
            *(u32 *)(base + 0x38) &= ~2;
        }
    }
}