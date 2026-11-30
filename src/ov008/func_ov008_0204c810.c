#include "types.h"

extern u32 data_ov008_0204f2a0[2];
extern u8 data_ov008_0204f440[];
extern void func_01ff854c(u32 a0, u32 a1, u32 a2);

typedef struct {
    u32 v[2];
} T;

void func_ov008_0204c810(void)
{
    u8 *base = *(u8 **)data_ov008_0204f440 + 0x2576c;
    T t = *(T *)data_ov008_0204f2a0;
    s32 i;

    for (i = 0; i < 2; i++) {
        u8 *p = base + t.v[i] * 0x10018;
        u32 v = *(u32 *)(p + 0x14);

        if (v != 0)
            func_01ff854c(2, (u32)(p + 0x18), v);
    }
}