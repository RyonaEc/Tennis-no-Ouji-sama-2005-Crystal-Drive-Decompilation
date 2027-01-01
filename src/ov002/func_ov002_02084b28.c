#include "types.h"

extern u32 data_ov002_02102070[];

void func_ov002_02084b28(void)
{
    u8 *p = *(u8 **)data_ov002_02102070 + 0x47ac;
    u8 *base = (u8 *)data_ov002_02102070[0];
    u8 *q = 0x4bc4 + base;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (*(u8 *)(base + 0x90 + i) != 0) {
            switch (*(u8 *)(base + *(u8 *)(i + q) + 0xc5)) {
            case 0xe:
                *(u8 *)(p + 0x1c + i) = 1;
                break;
            default:
                *(u8 *)(0x1c + p + i) = 0;
                break;
            }
        }
    }
}