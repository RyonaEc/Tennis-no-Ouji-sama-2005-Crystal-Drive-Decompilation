#include "types.h"

extern void func_020199f0(u32 a0);
extern void func_0201987c(void);
extern void func_0201975c(u32 a0, u32 a1, u32 a2);
extern void func_02019974(u32 a0);
extern void func_020197dc(void);
extern u32 func_02019950(void);
extern void func_ov004_020525d0(u32 a0);
extern void func_ov004_020542c0(u32 a0);
extern void func_ov004_02051ce8(u32 a0);
extern void *data_ov004_020690a8;

void func_ov004_0204e9e0(void)
{
    u32 cb;
    s32 i;
    u8 *p7;
    u8 *p6;
    u8 *p5;
    u8 *base;

    base = data_ov004_020690a8;
    if (*(u32 *)(base + 0x38ac) == 0) {
        func_020199f0((u32)(base + 0x34d4));
        p7 = base;
        p6 = base + 0x530;
        p5 = base + 0x5c0;
        for (i = 0; i < 0x30; i++) {
            if (*(u32 *)(p7 + 0x530) != 0) {
                cb = *(u32 *)(p7 + 0x5c8);
                if (cb != 0) {
                    ((void (*)(void *))cb)(p6);
                }
                if (*(u32 *)(p7 + 0x5a0) != 0) {
                    func_0201987c();
                    func_0201975c(*(u32 *)(p7 + 0x5a4), *(u32 *)(p7 + 0x5a8), 0);
                    func_02019974((u32)p5);
                    func_020197dc();
                }
            }
            p7 += 0xac;
            p6 += 0xac;
            p5 += 0xac;
        }
        func_02019950();
        *(u32 *)(base + 0x38ac) = 1;
    }
    func_ov004_020525d0((u32)(base + 0x35f0));
    func_ov004_020525d0((u32)(base + 0x3610));
    func_ov004_020542c0((u32)(base + 0x3710));
    func_ov004_02051ce8((u32)(base + 0x3630));
    func_ov004_02051ce8((u32)(base + 0x36a0));
    *(u32 *)0x04000540 = 0;
}