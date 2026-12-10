#include "types.h"

extern u8 data_02047f14[];
extern u8 data_02047f20[];
extern s32 func_02017784(void *a, void *b);
extern void func_0201779c(void *node, void *base);
extern void func_020178e8(void *l, void *node);
extern u32 func_0201f138(u32 a0);
extern u32 func_0201f170(void);
extern void func_02026af4(void *dstp, u8 data, u32 size);
extern u32 func_02025914(void *q, u32 a1, u32 a2);

void func_0201ef9c(s32 a0, s32 a1, u32 *a2, s32 a3, s32 a5, u8 *a4)
{
    u8 *n;
    s32 i;

    if (*(s32 *)(a4 + 0x114) >= 2) {
        n = (u8 *)func_02017784(data_02047f14, 0);
        while (n != 0) {
            if (*(u8 **)(n + 8) == a4)
                break;
            n = (u8 *)func_02017784(data_02047f14, n);
        }
        for (i = 0; i < *(s32 *)(n + 0x10); i++)
            func_02026af4((void *)((u32 *)((u8 *)n + 0x14))[i], 0, *(u32 *)(n + 0x2c));
        func_0201779c(data_02047f14, n);
        *(s32 *)(a4 + 0x114) = *(s32 *)(a4 + 0x114) - 1;
        func_0201f138((u32)n);
    }
    n = (u8 *)func_0201f170();
    *(u32 *)(n + 8) = (u32)a4;
    *(u32 *)(n + 0xc) = (u32)a0;
    *(u32 *)(n + 0x10) = (u32)a1;
    for (i = 0; i < a1; i++)
        ((u32 *)((u8 *)n + 0x14))[i] = a2[i];
    *(u32 *)(n + 0x2c) = (u32)a3;
    *(s32 *)(a4 + 0x114) = *(s32 *)(a4 + 0x114) + 1;
    func_020178e8(data_02047f14, n);
    func_02025914(data_02047f20, 0, 0);
}