#include "types.h"

extern u32 func_0201865c(u8 *o);
extern void func_02029134(u8 *a0);
extern s32 func_02036808(u8 *p);
extern u32 func_02029080(u8 *a0, u8 *a1, u32 len);
extern u32 func_02028f68(u8 *a0, u8 *a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);
extern void func_02028fe4(u8 *a0);

u32 func_02018500(u8 *a0, u8 *a1, u8 *a2)
{
    u8 *bt = 0;
    u8 *bn = 0;
    u8 *gm = 0;
    s32 i;
    u8 *p;
    s32 n;

    if (func_0201865c(a2) == 0)
        return 0;
    p = a2 + *(u16 *)(a2 + 0xc);
    n = *(u16 *)(a2 + 0xe);
    i = 0;
    if (n > 0) {
        do {
            u32 tag = *(u32 *)p;

            switch (tag) {
            case 0x46415442:
                bt = p;
                break;
            case 0x464e5442:
                bn = p;
                break;
            case 0x46494d47:
                gm = p;
                break;
            }
            p += *(u32 *)(p + 4);
            i++;
        } while (i < n);
    }
    func_02029134(a0);
    *(u32 *)(a0 + 0x50) = (u32)a2;
    *(u32 *)(a0 + 0x54) = (u32)bt;
    gm = (u8 *)((u32)gm + 8);
    *(u32 *)(a0 + 0x58) = (u32)gm;
    if (func_02029080(a0, a1, func_02036808(a1)) == 0)
        return 0;
    if (func_02028f68(a0, gm, (u32)(bt + 0xc) - (u32)gm, *(u32 *)(bt + 4) - 0xc,
                      (u32)(bn + 8) - (u32)gm, *(u32 *)(bn + 4) - 8, 0, 0) != 0)
        return 1;
    func_02028fe4(a0);
    return 0;
}