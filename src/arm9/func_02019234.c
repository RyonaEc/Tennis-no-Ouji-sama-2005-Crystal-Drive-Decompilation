#include "types.h"

extern u32 func_020195dc(u32 a0, u32 a1);
extern u8 data_02042340[];

void func_02019234(u32 a0, u32 a1, u32 a2)
{
    u16 i;
    u8 *p;
    u16 n;
    u16 off;
    void (*fn)(u8 *p, u16 off, u32 n);

    p = (u8 *)func_020195dc(a0, a1);
    n = (u16)(a2 - a1 + 1);
    fn = (void (*)(u8 *, u16, u32))(*(u32 *)(data_02042340 + a0 * 4));
    off = (u16)(a1 * 8);
    i = 0;
    if (n == 0)
        return;
    do {
        fn(p, off, 6);
        off += 8;
        i++;
        p += 8;
    } while (i < n);
}