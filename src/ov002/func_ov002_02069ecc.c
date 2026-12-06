#include "types.h"

extern s16 data_0203d908[];

extern u32 func_0202216c(u32 a0);
extern u32 func_02022048(u32 a0, u32 a1, u32 a2, u32 a3);
extern u32 func_020220c0(u32 a0, u32 a1);
extern u32 func_02021de8(u32 a0, u32 a1);
extern void func_02021fd8(u32 a0, u32 a1, u32 a2);
extern void func_02021f98(u32 a0, u32 a1, u32 a2, u32 a3);
extern u32 func_02021dc4(u32 a0);
extern u32 func_02022144(u32 a0, u32 a1);

void func_ov002_02069ecc(s32 a0, u32 a1, u32 a2, u32 a3)
{
    s32 i;
    s32 h0;
    s32 h1;
    s32 v1;
    s32 v2;

    i = (a0 >> 4) * 2;
    func_0202216c(a3);
    h0 = data_0203d908[i];
    h1 = data_0203d908[i + 1];
    v1 = (s32)(((s64)h0 * 0x3000 + 0x800) >> 12);
    v2 = (s32)(((s64)h1 * 0x3000 + 0x800) >> 12);
    func_02022048(a3, v1, v2, a1);
    func_020220c0(a3, a2);
    func_02021de8(a3, 1);
    func_02021fd8(a3, 0, 0);
    func_02021f98(a3, ~0x198, 0, -0x3000);
    func_02021fd8(a3, 0x20000, 0);
    func_02021f98(a3, 0x199, 0, -0x3000);
    func_02021fd8(a3, 0x20000, 0x20000);
    func_02021f98(a3, 0x199, 0, 0x3000);
    func_02021fd8(a3, 0, 0x20000);
    func_02021f98(a3, ~0x198, 0, 0x3000);
    func_02021dc4(a3);
    func_02022144(a3, 1);
}