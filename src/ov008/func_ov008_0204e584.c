#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov008_0204f440[];

extern void func_02005418(void);
extern void func_02024a54(u32 intrBit, void *function);
extern u32 func_02024910(u32 a0);
extern u32 func_02020358(s32 a0);
extern void func_02017b20(u8 *a0, s32 a1);

void func_ov008_0204e584(void)
{
    (void)*(volatile u16 *)0x04000208;
    *(volatile u16 *)0x04000208 = 0;
    func_02024a54(1, func_02005418);
    func_02024910(1);
    func_02020358(1);
    (void)*(volatile u16 *)0x04000208;
    *(volatile u16 *)0x04000208 = 1;
    func_02017b20(*(u8 **)data_02042a68, *(s32 *)data_ov008_0204f440);
    *(volatile u16 *)0x04000304 |= 0x8000;
}