#include "types.h"

extern u8 data_ov004_020690a0[];
extern u32 func_0200647c(u32 a0);
extern u32 func_ov004_0204db88(u32 a0);

u32 func_ov004_0205a7b4(void)
{
    u8 *p = *(u8 **)data_ov004_020690a0 + 0x13a8;
    if (*(u32 *)(p + 0x18) != 0)
        func_0200647c(0);
    *(u32 *)(p + 0x18) = 0;
    if (*(u32 *)(*(u32 *)(p + 4) + 0x10) == 0)
        return 0;
    if (*(u32 *)(p + 0x14) != 0)
        *(u32 *)(p + 0x14) = 0;
    func_ov004_0204db88(*(u32 *)(p + 4));
}