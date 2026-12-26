#include "types.h"

extern u32 func_ov002_020848a0(void);
extern s16 data_ov002_020fc68c[];
typedef struct { u16 v; u8 pad[6]; } E8;

void func_ov002_02080ca4(void)
{
    u32 base = func_ov002_020848a0();
    s32 i;

    for (i = 0; i < 4; i++)
        ((E8 *)(base + 0x3e6))[i].v = data_ov002_020fc68c[i];
}
