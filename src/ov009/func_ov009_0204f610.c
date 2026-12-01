#include "types.h"

extern u8 *data_ov009_02054f84;
extern u16 data_02042a68[];
extern void func_020269b8(u16, u8 *, s32);
extern void func_02026a04(u32, void *, u32);
extern void func_ov009_0204e8c0(s32);
extern void func_ov009_0204dc70(void);
extern void VBlankIntrWait(void);
extern void func_020202b4(void);

s32 func_ov009_0204f610(void)
{
    u32 b = (u32)data_ov009_02054f84;
    u16 n = data_02042a68[0x15];
    volatile u16 zero;
    volatile u32 v1;
    volatile u32 v2;
    volatile u32 v3;
    volatile u32 v4;

    zero = 0;
    func_020269b8(zero, (u8 *)b, 4);
    v1 = 0;
    func_02026a04(v1, (void *)0x06000000, 0x8000);
    v2 = 0;
    func_02026a04(v2, (void *)0x06400000, 0x8000);
    v3 = 0;
    func_02026a04(v3, (void *)0x06500000, 0x200);
    v4 = 0;
    func_02026a04(v4, (void *)0x06500200, 0x200);
    func_ov009_0204e8c0(0);
    if (n == 0) {
        *(u16 *)((u8 *)b + 0xf0) = 0;
        *(u16 *)((u8 *)b + 0x2fa) = 0xa0;
    }
    if (n == 1) {
        *(u16 *)((u8 *)b + 0xf0) = 1;
        *(u16 *)((u8 *)b + 0x2fa) = 0xa0;
    }
    if (n == 2) {
        *(u16 *)((u8 *)b + 0xf0) = 2;
        *(u16 *)((u8 *)b + 0x2fa) = 0xa1;
    }
    func_ov009_0204dc70();
    *(u16 *)((u8 *)b + 0x128) = 5;
    *(u16 *)((u8 *)b + 0x128) = 6;
    *(u16 *)((u8 *)b + 0x350) = 0;
    *(u16 *)((u8 *)b + 0x32) = 0;
    VBlankIntrWait();
    func_020202b4();
    return 0;
}