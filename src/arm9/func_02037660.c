#include "types.h"

extern s32 func_02037718(u8 *p, s32 n);
extern u32 func_020376c4(u8 *p, u32 n);

void func_02037660(u8 *p, s32 n)
{
    s32 r;

    if (n <= 0)
        return;
    if (n >= *(u8 *)(p + 4))
        return;
    r = func_02037718(p, n);
    *(u8 *)(p + 4) = n;
    if (r < 0)
        return;
    func_020376c4(p, n);
}