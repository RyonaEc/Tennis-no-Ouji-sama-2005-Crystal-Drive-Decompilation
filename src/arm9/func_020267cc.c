#include "types.h"

extern void func_02026710(u32 a0);
extern void func_0202497c(u32 a0, void *cb, u32 a1);
extern u32 func_02026350(void);
extern void func_02026364(u32 a0);
extern void func_01ff8484(u32 a0, u32 a1, u32 a2, u32 a3);

void func_020267cc(u32 a0, u32 a1, u32 a2, u32 a3, void (*cb)(u32), u32 arg)
{
    u32 key;

    if (a3 == 0) {
        if (cb == 0)
            return;
        cb(arg);
        return;
    }
    func_02026710(a0);
    if (cb != 0) {
        func_0202497c(a0, cb, arg);
        key = func_02026350();
        *(u32 *)(0x040000e0 + a0 * 4) = a2;
        func_01ff8484(a0, 0x040000e0 + a0 * 4, a1, (a3 >> 2) | 0xc5000000);
        func_02026364(key);
        return;
    }
    key = func_02026350();
    *(u32 *)(0x040000e0 + a0 * 4) = a2;
    func_01ff8484(a0, 0x040000e0 + a0 * 4, a1, (a3 >> 2) | 0x85000000);
    func_02026364(key);
}