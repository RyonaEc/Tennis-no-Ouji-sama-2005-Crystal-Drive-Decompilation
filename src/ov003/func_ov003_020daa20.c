#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov003_020eb720[];
extern void func_02006504(u32 a0, s32 a1);
extern void func_0200e928(u32 a0);

void func_ov003_020daa20(void)
{
    u16 k = *(u16 *)(data_02042a68 + 0x32);
    u8 *b = *(u8 **)data_ov003_020eb720;
    u8 *p = b + 0xb8dc;

    if (k & 2) {
        *(u16 *)(b + 0x86ce) = 2;
        *(u16 *)(b + 0x86d6) = 0x28;
        *(u16 *)(b + 0xb60c) = 8;
        func_02006504(1, 2);
        return;
    }
    if (k & 1) {
        *(u16 *)(b + 0x86ce) = 1;
        *(u16 *)(b + 0x86d6) = 1;
        *(u16 *)(p + 0x346) = 1;
        if (*(u16 *)(b + 0x350) != 0)
            *(u16 *)(p + 0x366) = 0;
        else
            *(u16 *)(p + 0x366) = 1;
        if (*(u16 *)(b + 0x350) == 1) {
            if (*(u16 *)(data_02042a68 + 0x30) & 0x200)
                func_0200e928(1);
            else
                func_0200e928(0);
        }
        *(u16 *)(b + 0xb60c) = 8;
        return;
    }
    if (k & 0x40) {
        if (*(u16 *)(p + 0x36e) == 0) {
            if (*(u16 *)(b + 0x350) != 0)
                *(u16 *)(b + 0x350) = 0;
            else
                *(u16 *)(b + 0x350) = 1;
            *(u16 *)(b + 0x897e) = 0;
            *(u16 *)(b + 0x8986) = 0x10;
            func_02006504(1, 0);
        } else {
            *(u16 *)(b + 0x350) = 1;
            func_02006504(1, 3);
        }
        *(u16 *)(b + 0xb60c) = 8;
        return;
    }
    if (k & 0x80) {
        if (*(u16 *)(p + 0x36e) == 0) {
            if (*(u16 *)(b + 0x350) != 0)
                *(u16 *)(b + 0x350) = 0;
            else
                *(u16 *)(b + 0x350) = 1;
            *(u16 *)(b + 0x897e) = 0;
            *(u16 *)(b + 0x8986) = 0x10;
            func_02006504(1, 0);
        } else {
            *(u16 *)(b + 0x350) = 1;
            func_02006504(1, 3);
        }
        *(u16 *)(b + 0xb60c) = 8;
        return;
    }
}