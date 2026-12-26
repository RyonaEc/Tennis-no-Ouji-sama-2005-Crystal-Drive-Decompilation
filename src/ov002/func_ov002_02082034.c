#include "types.h"

extern u32 func_ov002_020848a0(void);
extern u32 data_ov002_02102070[];
extern s16 data_ov002_020fc6e4[];
typedef struct { u16 v; u8 pad[6]; } E8;

void func_ov002_02082034(void)
{
    u8 *p = (u8 *)func_ov002_020848a0();
    u8 *q = *(u8 **)data_ov002_02102070 + 0x36ac;
    s32 i;

    for (i = 0; i < 4; i++)
        ((E8 *)(p + 0x3c6))[i].v =
            ((s16 *)((u8 *)data_ov002_020fc6e4 + *(u8 *)(q + 0x24) * 8))[i];
}