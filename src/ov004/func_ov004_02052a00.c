#include "types.h"

extern u8 data_02042a68[];
extern u8 *func_02017b60(u8 *a0, s32 a1, s32 a2);
extern void func_020269b8(u16 v, u8 *dst, s32 count);

void func_ov004_02052a00(u16 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, u32 a6, u8 *a7)
{
    s32 i;
    u8 *dst;
    u32 doff;
    u32 off;
    u8 *base;
    u8 *out;
    volatile u16 zero;

    *(s32 *)(a7 + 0x14) = a4;
    *(s32 *)(a7 + 0x18) = a3;
    *(s32 *)(a7 + 0x1c) = a2;
    *(s32 *)(a7 + 0x6c) = (s16)a5;
    *(s32 *)(a7 + 0x74) = 0;
    *(s32 *)(a7 + 0x78) = 0;
    *(u16 *)(a7 + 0x92) = (u16)((a6 >> 2) & 0x3f);
    *(u16 *)(a7 + 0x90) = a0;
    *(u8 **)(a7 + 0x94) = func_02017b60(*(u8 **)data_02042a68, *(u16 *)(a7 + 0x90) * 6, 0x20);
    zero = 0;
    func_020269b8(zero, *(u8 **)(a7 + 0x94), *(u16 *)(a7 + 0x90) * 6);
    i = 0;
    if ((s32)*(u16 *)(a7 + 0x90) > 0) {
        off = a1 * 0x14;
        doff = 0;
        do {
            base = *(u8 **)(a7 + 0xc);
            out = *(u8 **)(a7 + 0x94);
            dst = out + doff;
            *(u16 *)(dst) = *(u32 *)(base + off + 0x10);
            *(u16 *)(dst + 2) = (u16)(*(u32 *)(base + off + 0x10) >> 16);
            *(u16 *)(dst + 4) = (u16)(*(s32 *)(a7 + 0x64) + (*(u32 *)(base + off) >> 6));
            *(u16 *)(dst) &= 0xefff;
            if (*(s32 *)(a7 + 0x1c) != 0)
                *(u16 *)(dst) |= 0x1000;
            *(u16 *)(dst) &= 0xf3ff;
            if (*(s32 *)(a7 + 0x18) != 0)
                *(u16 *)(dst) |= 0xc00;
            *(u16 *)(dst) &= 0xdfff;
            if (*(s32 *)(a7 + 0x14) != 0)
                *(u16 *)(dst) |= 0x2000;
            *(u16 *)(dst + 4) &= 0xfff;
            *(u16 *)(dst + 4) |= (u16)(*(u32 *)(a7 + 0x68) << 12);
            *(u16 *)(dst + 4) &= 0xf3ff;
            *(u16 *)(dst + 4) |= (u16)(*(u32 *)(a7 + 0x6c) << 10);
            i++;
            off += 0x14;
            doff += 6;
        } while (i < *(u16 *)(a7 + 0x90));
    }
    *(s32 *)a7 = 1;
    *(s32 *)(a7 + 0x70) = 1;
}