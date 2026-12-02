#include "types.h"

extern u8 data_ov009_02054f84[];
#define B (*(u8 **)data_ov009_02054f84)

extern u32 func_020209c8(u32);
extern void func_020208b0(u32 sel);
extern void func_02025c94(u32 a0, u32 a1);
extern void func_02026a50(const void *srcp, void *destp, u32 size);

s32 func_ov009_02050b0c(u32 a0)
{
    u16 i;
    u8 *b = B;

    if (a0 == 0) {
        func_020209c8(8);
        func_020208b0(0x100);
        *(u32 *)0x04001000 = (*(u32 *)0x04001000 & 0xffcfffef) | 0x00100010;
        for (i = 0; i < 0x200; i++) {
            *(u16 *)(0xa20 + b + i * 2) = 0;
            if (i % 4 == 0)
                *(u32 *)(b + i * 2 + 0xa20) = 0x200;
        }
        if (*(u16 *)(0x350 + b) < 0x1f4) {
            func_02025c94((u32)(0x620 + b), 0x400);
            func_02026a50(0x620 + b, (void *)0x07000000, 0x400);
        }
    }

    return 0;

}
