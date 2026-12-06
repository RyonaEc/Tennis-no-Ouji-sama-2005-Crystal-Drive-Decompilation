#include "types.h"

extern void func_ov004_02053218(u8 *a0, s32 *a1, s32 *a2);
extern void func_02025c94(u32 a0, u32 a1);
extern void func_020186a0(u32 a0, u32 a1, u32 a2, u32 a3);

u32 func_ov004_02053014(u32 a0, u32 a1, u8 *a2)
{
    s32 f0;
    s32 f1;
    u32 base;
    u32 dst;
    u32 len;

    f0 = 0;
    f1 = 0;
    func_ov004_02053218(a2, &f0, &f1);
    base = *(u32 *)(a2 + 0x30);
    switch (*(u32 *)(a2 + 0x14)) {
    case 0:
        dst = base + (a0 << 5);
        len = a1 << 5;
        func_02025c94(dst, len);
        if (f0 != 0)
            func_020186a0(0xe, *(s16 *)(a2 + 0x3a) << 5, dst, len);
        if (f1 != 0)
            func_020186a0(0x1e, *(s16 *)(a2 + 0x3a) << 5, dst, len);
        break;
    case 1:
        dst = base + (a0 << 9);
        len = a1 << 5;
        func_02025c94(dst, len);
        if (f0 != 0)
            func_020186a0(0x10, *(s16 *)(a2 + 0x3a) << 7, dst, len);
        if (f1 != 0)
            func_020186a0(0x20, *(s16 *)(a2 + 0x3a) << 7, dst, len);
        break;
    }
    return 1;
}