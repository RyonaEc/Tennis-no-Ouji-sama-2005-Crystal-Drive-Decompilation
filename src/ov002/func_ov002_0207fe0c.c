#include "types.h"

extern u8 data_ov002_020fd074[];
extern s32 func_ov002_02080eac(u32 a0, s32 a1);
extern u32 func_ov002_02081138(u32 a0, u32 a1);
extern u32 func_ov002_0207ff34(u32 a0, s32 a1);

void func_ov002_0207fe0c(s32 a0, s32 a1, s32 a2)
{
    int v;

    if (a2 == 0)
        return;
    v = *(u8 *)(data_ov002_020fd074 + a1 * 9 + a2 - 1);
    if (v == 0)
        return;
    if (func_ov002_02080eac((u32)a0 & 0xff, 0x640000) == 1) {
        func_ov002_02081138(a0 & 0xff, -0x640000);
        v -= 1;
    }
    func_ov002_0207ff34(a0, -v);
}