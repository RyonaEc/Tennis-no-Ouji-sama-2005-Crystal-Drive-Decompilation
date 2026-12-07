#include "types.h"

extern u32 func_020176f0(u32 a0);
extern u32 func_02017710(u32 a0);
extern s32 func_02016790(void);
extern u32 func_02015630(void);
extern u16 data_02042af8;

void func_02016818(u8 *p)
{
    u16 v;
    u16 w;

    v = *(u16 *)(p + 2);
    if (v != 0) {
        func_020176f0(v);
        v = *(u16 *)(p + 2);
        if (v != 1 && v != 0xb && v != 0xc) {
            return;
        }
        func_02017710(7);
        return;
    }
    w = *(u16 *)(p + 8);
    if (w == 8) {
        return;
    }
    if (w == 7) {
        func_02017710(4);
        if (func_02016790() != 0) {
            data_02042af8 = *(u16 *)(p + 10);
            return;
        }
        func_02017710(3);
        return;
    }
    if (w == 6) {
        if (v == 0) {
            return;
        }
        func_020176f0(*(u16 *)(p + 2));
        func_02017710(7);
        return;
    }
    if (w == 9) {
        if (func_02015630() != 0) {
            func_020176f0(0x17);
            func_02017710(8);
            return;
        }
        func_020176f0(0x14);
        func_02017710(7);
        return;
    }
    func_020176f0(0x19);
    func_02017710(7);
}