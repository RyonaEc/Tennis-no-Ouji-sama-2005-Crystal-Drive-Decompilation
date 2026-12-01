#include "types.h"

extern u32 data_ov003_020eb720[];
extern void func_020101f8(u32 a0);
extern void func_02005958(u32 a0, u32 a1);

u32 func_ov003_020c2144(u32 a0, u32 a1)
{
    u32 ip = data_ov003_020eb720[0];
    u32 st = ip + 0xb8dc;
    u16 v = *(u16 *)(st + 0x3e);

    if (a1 == 8)
        goto case8;
    if (a1 != 9)
        goto ret1;
    func_020101f8(v);
    func_02005958(1, 0);
    goto ret0;
case8:
    *(u16 *)(ip + 0x8800 + 8) = 0x10;
    *(u16 *)(ip + 0x8800 + 0xa) = 0x14;
    *(u16 *)(ip + 0x8800 + 0xc) = 0x10;
    *(u16 *)(ip + 0x8800 + 0xe) = 0x14;
    *(u16 *)(ip + 0x8800 + 0x10) = 0x10;
    *(u16 *)(st + 0x2e) = 0xa;
    *(u16 *)(ip + 0xb60c) = 0xc;
    goto ret0;
ret1:
    return 1;
ret0:
    return 0;
}