#include "types.h"

extern u32 func_020343dc(u32 a0, u32 a1);
extern void func_020366bc(u8 *a0, u8 *a1, u32 a2);

s32 func_02034348(u8 *a0, u16 *a1, u32 a2)
{
    u8 buf[4];
    u32 n = 0;
    u32 len;

    if (a0 == 0 || a1 == 0)
        return 0;
    do {
        u16 c = *a1;

        if (c == 0) {
            a0[n] = 0;
            break;
        }
        a1++;
        len = func_020343dc((u32)buf, c);
        if (n + len > a2)
            break;
        func_020366bc(a0 + n, buf, len);
        n += len;
    } while (n <= a2);
    return n;
}