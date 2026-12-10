#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0207a840(u32 x);
extern u32 func_ov002_0208be8c(u32 a0);
extern u32 func_ov002_02066f50(s32 a0);
extern u32 func_ov002_02066a60(s32 a0);
extern u32 func_ov002_0206652c(s32 a0);

void func_ov002_0206753c(s32 a0)
{
    u8 *g = *(u8 **)data_ov002_02102070;
    u8 *p = g + 0x2e4 + a0 * 0x158;
    u8 *q = g + 0x1744 + a0 * 0x38;
    u8 *t = g + 0x274 + *(u8 *)(p + 2) * 0x1c;
    u32 flags = 0;
    u32 m;

    *(u8 *)(q + 0xb) = 0;
    if (*(u16 *)(g + 6) != 7 || *(u8 *)(p + 0xd1) != 0 ||
        func_ov002_0207a840(*(u8 *)(t + 2)) == 1 ||
        func_ov002_0208be8c(a0) == 1) {
        *(u16 *)(p + 0x52) = 0;
        *(u16 *)(p + 0x50) = 0;
        *(u32 *)(p + 0x5c) = 0;
        *(u32 *)(p + 0x58) = 0;
        return;
    }
    m = *(u8 *)(q + 1);
    switch (m) {
    case 0:
    case 1:
    case 2:
    case 3:
        flags |= func_ov002_02066f50(a0);
        break;
    case 4:
    case 5:
    case 6:
        flags |= func_ov002_02066a60(a0);
        break;
    case 7:
        flags |= func_ov002_0206652c(a0);
        break;
    }
    *(u16 *)(p + 0x52) = flags & (flags ^ *(u16 *)(p + 0x50));
    *(u16 *)(p + 0x50) = flags;
    *(u32 *)(p + 0x5c) = 0;
    *(u32 *)(p + 0x58) = 0;
}