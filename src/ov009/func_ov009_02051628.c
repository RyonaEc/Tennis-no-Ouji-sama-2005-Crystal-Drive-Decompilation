#include "types.h"



extern u8 data_ov009_02054f84[];
extern u8 data_ov009_020532dc[];
extern void func_02025c94(u32 a0, u32 a1);
extern void func_02026a50(void *dst, const void *src, u32 size);
extern void func_02023eb8(void *dst, u32 fill, u32 size);
extern void func_020269ec(void *dst, const void *src, u32 size);

void func_ov009_02051628(void)
{
    u8 *base = *(u8 **)data_ov009_02054f84;
    u8 *p = base + 0x3714;
    u32 v = *(u16 *)(base + 0x2fa);

    if ((u16)(v + 0xffa0) <= 1) {
        s32 t = *(u16 *)(base + 0x3298);
        s32 m = t % 30;
        u32 id = *(u16 *)(data_ov009_020532dc + (u16)m * 2);
        u8 *q;
        u32 mask;
        u32 hi;

        func_02025c94((u32)(base + 0x620), 0x400);
        func_02026a50(base + 0x620, (const void *)0x7000000, 0x400);
        func_02025c94((u32)(base + 0xa20), 0x400);
        func_02023eb8(base + 0xa20, 0, 0x400);
        q = p + 0x30 + (id << 5);
        func_02025c94((u32)q, 0x20);
        func_020269ec(q, (const void *)0x05000200, 0x20);

        mask = 0x1ff;
        hi = 0x01ff0000;
        *(u32 *)0x04001010 = (*(u16 *)(base + 0x2a30) & mask) | 0x1fc0000;
        *(u32 *)0x04001014 = (*(u16 *)(base + 0x2a34) & mask) | (hi & (*(u16 *)(base + 0x2a36) << 16));
        *(u32 *)0x04001018 = (*(u16 *)(base + 0x2a38) & mask) | (hi & (*(u16 *)(base + 0x2a3a) << 16));
        *(u32 *)0x0400101c = (*(u16 *)(base + 0x2a3c) & mask) | (hi & (*(u16 *)(base + 0x2a3e) << 16));
    }
    *(u32 *)0x04000014 = (*(u16 *)(base + 0x2a24) & 0x1ff) | (0x01ff0000 & (*(u16 *)(base + 0x2a26) << 16));
    *(u32 *)0x04000018 = (*(u16 *)(base + 0x2a28) & 0x1ff) | (0x01ff0000 & (*(u16 *)(base + 0x2a2a) << 16));
}
