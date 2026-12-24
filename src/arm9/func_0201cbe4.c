#include "types.h"

extern u8 data_02047dcc[];
extern u8 data_02047e18[];
extern void func_0201cb54(u32 *p);
extern u64 func_0203b2cc(u32 a0, u32 a1);
extern s32 func_0201be5c(void);
extern void func_02027080(u32 p0, u32 p1, u32 p2, u32 p3, u32 p4, u32 p5,
                          u32 p6, u32 p7, u32 p8, u32 p9);
extern void func_02027190(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4);
extern void func_020178e8(void *l, u8 *node);
extern u32 func_02026350(void);
extern void func_02026364(u32 a0);
extern void func_0201c914(u8 *o, u32 a1);
extern u32 func_0201c9d0(u32 a0);

s32 func_0201cbe4(u8 *o, s32 mode, s32 start, u32 arg3, s32 arg4, s32 arg5,
                  s32 arg6, s32 arg7)
{
    s32 i;
    s32 m;
    u32 id;
    u32 irq;
    u32 v;

    if ((s32)(*(u32 *)(o + 0x24) << 31) >> 31)
        func_0201cb54((u32 *)o);

    v = (u32)func_0203b2cc(arg3, *(u32 *)(o + 0x48) * (arg5 << 5));
    *(u32 *)(o + 0x28) = (v * arg5) << 5;

    m = *(s32 *)(o + 0x28);
    if (mode == 1)
        m >>= 1;
    m = arg4 * m / arg5;

    *(s32 *)(o + 0x40) = func_0201be5c();
    if (*(s32 *)(o + 0x40) < 0)
        return 0;

    for (i = 0; i < *(s32 *)(o + 0x48); i++) {
        id = *(u8 *)(o + i + 0x4c);
        *(u32 *)(data_02047e18 + id * 8) = *(u32 *)(o + 0x28) * i + start;
        *(u32 *)(data_02047e18 + id * 8 + 4) = 0;
        func_02027080(id, mode, *(u32 *)(data_02047e18 + id * 8), 1, 0,
                      *(u32 *)(o + 0x28) >> 2, 0x7f, 0, arg4 << 5, 0x40);
    }

    func_02027190(*(u32 *)(o + 0x40), m, m, (u32)func_0201c9d0, (u32)o);
    func_020178e8(data_02047dcc, o);
    *(s32 *)(o + 0x20) = mode;
    *(s32 *)(o + 0x2c) = arg5;
    *(s32 *)(o + 0x30) = arg6;
    *(s32 *)(o + 0x34) = arg7;
    *(s32 *)(o + 0x38) = 0;
    *(s32 *)(o + 0x3c) = 0;
    {
        u32 *f = (u32 *)(o + 0x24);
        *f = (*f & ~1) | 1;
    }

    irq = func_02026350();
    *(s32 *)(o + 0x2c) = 1;
    func_0201c914(o, 0);
    *(s32 *)(o + 0x2c) = arg5;
    func_02026364(irq);
    return 1;
}