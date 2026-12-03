#include "types.h"

extern u8 data_020475f0[];
extern u8 data_020475fc[];

extern s32 func_02017784(u8 *a, u8 *b);
extern void func_0201779c(u8 *node, u8 *base);
extern u32 func_0201c140(u32 a0);
extern void func_0201c17c(u8 *node);

u8 *func_0201c0c4(s32 key)
{
    u8 *p = (u8 *)func_02017784(data_020475f0, 0);

    if (p == 0) {
        p = (u8 *)func_02017784(data_020475fc, 0);
        if (key < p[0x3d])
            return 0;
        func_0201c140((u32)p);
    }
    func_0201779c(data_020475f0, p);
    p[0x3d] = (u8)key;
    func_0201c17c(p);
    return p;
}