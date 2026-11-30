#include "types.h"

extern u32 data_ov002_020fdba0[3];
extern u8 data_ov002_02102070[];
extern void func_01ff854c(u32 a0, u32 a1, u32 a2);

typedef struct {
    u32 v[3];
} T;

void func_ov002_0204db54(void)
{
    T t = *(T *)data_ov002_020fdba0;
    u8 *base = *(u8 **)data_ov002_02102070 + 0x1a89a4;
    s32 i;

    for (i = 0; i < 3; i++) {
        u8 *p = base + t.v[i] * 0x10018;
        u32 v = *(u32 *)(p + 0x14);

        if (v != 0)
            func_01ff854c(2, (u32)(p + 0x18), v);
    }
}