#include "types.h"

extern u32 func_02026350(void);
extern void func_02026364(u32 a0);
extern void func_020251c0(u16 *p);
extern u32 func_0202935c(u8 *a0);

u32 func_02029838(u8 *p)
{
    s32 b = 0;
    u32 irq = func_02026350();
    u32 x = (*(u32 *)(p + 0xc) & 1) ? 1 : 0;

    if (x) {
        u32 q = *(u32 *)(p + 8);
        b = (*(u32 *)(q + 0x18) != (u32)p) ? 1 : 0;
        if (b)
            *(u32 *)(p + 0xc) |= 4;
        do {
            func_020251c0((u16 *)(p + 0x18));
        } while ((*(u32 *)(p + 0xc) & 1) ? 1 : 0);
    }
    func_02026364(irq);
    if (b)
        return func_0202935c(p);
    return *(u32 *)(p + 0x14) == 0;
}