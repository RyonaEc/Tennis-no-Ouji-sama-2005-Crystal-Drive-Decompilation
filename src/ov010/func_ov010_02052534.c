#include "types.h"

extern u8 data_ov010_0205e500[];
extern void func_02012534(u8 *a0);

void func_ov010_02052534(s32 a0, u32 a1, u32 a2, u32 a3, u16 *a4)
{
    u8 *g = *(u8 **)data_ov010_0205e500;
    u32 idx = *(u32 *)(g + 0x1fb8);
    s32 i;
    s32 t;

    for (i = 0; i < *a4; i++) {
        *(u16 *)(*(u8 **)data_ov010_0205e500 + 0xfa4) = ((u16 *)((u8 *)a4 + 2))[i];
        if (a0 == 0) {
            u8 *p;
            t = ((s32 *)(*(u8 **)data_ov010_0205e500 + 0x1fc4))[idx];
            p = *(u8 **)data_ov010_0205e500 + 0x1fdc + idx * 0x400;
            *(u32 *)(p + t * 8) = ((a3 & 0xff) | 0x40000400) | ((a2 & 0x1ff) << 16);
            *(u16 *)(p + t * 8 + 4) = (a1 << 12) | ((t << 7) >> 5);
            *(u32 *)(*(u8 **)data_ov010_0205e500 + 0xfa0) = ((u32 *)(*(u8 **)data_ov010_0205e500 + 0x2fdc))[idx];
            *(u32 *)(*(u8 **)data_ov010_0205e500 + 0xfa0) = *(u32 *)(*(u8 **)data_ov010_0205e500 + 0xfa0) + ((s32 *)(*(u8 **)data_ov010_0205e500 + 0x1fc4))[idx] * 0x80;
            func_02012534(*(u8 **)data_ov010_0205e500 + 0xfa0);
            ((u32 (*)[1])(*(u8 **)data_ov010_0205e500))[idx][0x7f1] += 1;
        } else {
            u8 *p;
            t = ((s32 *)(*(u8 **)data_ov010_0205e500 + 0x1fcc))[idx];
            p = *(u8 **)data_ov010_0205e500 + 0x27dc + idx * 0x400;
            *(u32 *)(p + t * 8) = ((a3 & 0xff) | 0x40000400) | ((a2 & 0x1ff) << 16);
            *(u16 *)(p + t * 8 + 4) = (a1 << 12) | ((t << 7) >> 5);
            *(u32 *)(*(u8 **)data_ov010_0205e500 + 0xfa0) = ((u32 *)(*(u8 **)data_ov010_0205e500 + 0x2fe4))[idx];
            *(u32 *)(*(u8 **)data_ov010_0205e500 + 0xfa0) = *(u32 *)(*(u8 **)data_ov010_0205e500 + 0xfa0) + ((s32 *)(*(u8 **)data_ov010_0205e500 + 0x1fcc))[idx] * 0x80;
            func_02012534(*(u8 **)data_ov010_0205e500 + 0xfa0);
            ((u32 (*)[1])(*(u8 **)data_ov010_0205e500))[idx][0x7f3] += 1;
        }
        a2 += 0xc;
    }
}