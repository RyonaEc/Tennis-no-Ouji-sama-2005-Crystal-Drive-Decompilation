#include "types.h"

extern u8 data_ov005_020c9740[];
extern u16 data_ov005_020798a0[];

extern void func_02025c94(u8 *a0, u32 a1);
extern void func_02026a50(u8 *a0, u32 a1, u32 a2);
extern void func_02023eb8(u8 *a0, u32 a1, u32 a2);
extern void func_020269ec(u8 *a0, u32 a1, u32 a2);

void func_ov005_02060318(void)
{
    u8 *base = *(u8 **)data_ov005_020c9740;
    u8 *p = base + 0x774c;
    u8 *q;
    s32 v;
    u16 t;

    if ((u16)(*(u16 *)(base + 0x4332) + 0xffb8) <= 1) {
        v = *(u16 *)(base + 0x72d0);
        t = data_ov005_020798a0[(u16)(v % 30)];
        func_02025c94(base + 0x4658, 0x400);
        func_02026a50(base + 0x4658, 0x07000000, 0x400);
        func_02025c94(base + 0x4a58, 0x400);
        func_02023eb8(base + 0x4a58, 0, 0x400);
        q = p + 0x4c + t * 0x20;
        func_02025c94(q, 0x20);
        func_020269ec(q, 0x05000200, 0x20);
        *(volatile u32 *)0x04001010 = (*(u16 *)(base + 0x6a68) & 0x1ff) | 0x01fc0000;
        *(volatile u32 *)0x04001014 = (*(u16 *)(base + 0x6a6c) & 0x1ff) |
                                     (0x01ff0000 & (*(u16 *)(base + 0x6a6e) << 16));
        *(volatile u32 *)0x04001018 = (*(u16 *)(base + 0x6a70) & 0x1ff) |
                                     (0x01ff0000 & (*(u16 *)(base + 0x6a72) << 16));
        *(volatile u32 *)0x0400101c = (*(u16 *)(base + 0x6a74) & 0x1ff) |
                                     (0x01ff0000 & (*(u16 *)(base + 0x6a76) << 16));
    }
    *(volatile u32 *)0x04000014 = (*(u16 *)(base + 0x6a5c) & 0x1ff) |
                                 (0x01ff0000 & (*(u16 *)(base + 0x6a5e) << 16));
    *(volatile u32 *)0x04000018 = (*(u16 *)(base + 0x6a60) & 0x1ff) |
                                 (0x01ff0000 & (*(u16 *)(base + 0x6a62) << 16));
}