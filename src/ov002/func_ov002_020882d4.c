#include "types.h"

extern u8 data_ov002_02102070[];
extern void func_02006504(u32 a0, s32 a1);

void func_ov002_020882d4(void)
{
    u8 *base = *(u8 **)data_ov002_02102070;
    s32 i;
    for (i = 0; i < 2; i++) {
        s32 v = ((s32 *)(base + 0x1c))[i];
        if (v != -1) {
            func_02006504(i, v);
            ((s32 *)(base + 0x1c))[i] = -1;
        }
    }
}