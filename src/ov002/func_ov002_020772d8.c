#include "types.h"

extern void func_ov002_0204da1c(u8 *a0, u32 a1);
extern u32 func_ov002_0204db24(u8 *a0);
extern u32 func_ov002_0204d488(void);

void func_ov002_020772d8(u32 a0, u8 *a1, u32 a2, u32 a3, u32 s0, u32 s1, u32 s2, u32 s3)
{
    u8 buf[0x40];
    s32 i;

    func_ov002_0204da1c(buf + 8, 0);
    func_ov002_0204da1c(buf, 1);
    func_ov002_0204da1c(buf + 0x28, 2);

    *(u16 *)(buf + 0xa) = func_ov002_0204d488();
    *(u8 *)(buf + 0x1a) = s2;
    *(u8 *)(buf + 0x1b) = s3;
    *(u16 *)(buf + 0x18) = 0x7fff;
    *(u32 *)(buf + 0x38) = 0x1000;
    *(u32 *)(buf + 0x3c) = 0x1000;
    *(u16 *)(buf + 0x30) = a2;
    *(u16 *)(buf + 0x32) = a3;
    *(u16 *)(buf + 0x34) = 0;
    func_ov002_0204db24(buf);

    for (i = 0; i < *(u16 *)(a0 + 2); i++) {
        *(s16 *)(buf + 0x10) = *(s16 *)(a1 + 0x10);
        *(s16 *)(buf + 0x12) = *(s16 *)(a1 + 0x12);
        *(u16 *)(buf + 0x14) = (u16)(8 << *(u8 *)(a1 + 0x16));
        *(u16 *)(buf + 0x16) = (u16)(8 << *(u8 *)(a1 + 0x17));
        *(u8 *)(buf + 0x1c) = *(u8 *)(a1 + 0x14);
        *(u8 *)(buf + 0x1d) = *(u8 *)(a1 + 0x15);
        *(u8 *)(buf + 0x1e) = *(u8 *)(a1 + 0x16);
        *(u8 *)(buf + 0x1f) = *(u8 *)(a1 + 0x17);
        *(u32 *)(buf + 0x20) = s0 + *(u32 *)(a1 + 0xc);
        *(u32 *)(buf + 0x24) = s1;
        func_ov002_0204db24(buf + 8);
        a1 += 0x18;
    }
    func_ov002_0204db24(buf + 0x28);
}
