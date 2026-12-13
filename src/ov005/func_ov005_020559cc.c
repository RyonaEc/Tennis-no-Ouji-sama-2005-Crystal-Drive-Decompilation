#include "types.h"

extern u8 *data_ov005_020c9740;
extern u32 func_ov005_02051aac(void);
extern s32 func_ov005_02051c64(u32 a0, u32 *a1);
extern u32 func_ov005_02051c1c(u32 a0, u32 *a1);
extern s32 func_ov005_02051ad4(s32 a0);
extern void func_ov005_020569a4(u32 a0);

s32 func_ov005_020559cc(u32 a0, u32 a1, u8 *a2)
{
    u8 *g;
    u8 *r5p;
    u32 r7v;
    u32 r4v;
    u32 F;
    u32 t0;
    u32 pack;
    u32 sbv;
    u32 r4b;
    u32 A;
    u32 B;
    u32 E;
    u32 H;
    u32 pair2;
    u32 t_r2;

    g = data_ov005_020c9740;
    r5p = a2;
    if (r5p == 0)
        return 0;
    func_ov005_02051aac();
    r7v = func_ov005_02051c64(*(u16 *)(r5p + 4), (u32 *)(g + 0x734c));
    r4v = func_ov005_02051c1c(*(u16 *)(r5p + 4), (u32 *)(g + 0x754c));
    F = func_ov005_02051ad4(*(u16 *)(r5p + 0xe));
    t0 = func_ov005_02051ad4(*(u16 *)(r5p + 0xc));
    pack = (r7v >> 3) | 0x4c000000 | (t0 << 0x14) | (F << 0x17) | 0x20000000;
    *(u32 *)0x040004a8 = pack;
    *(u32 *)0x040004ac = r4v >> 4;
    *(u32 *)0x040004a4 = (*(u16 *)(r5p + 0x1c) << 0x10) | 0xc0;
    *(u32 *)0x04000500 = 1;
    sbv = *(u16 *)(r5p + 0x12);
    r4b = *(u16 *)(r5p + 0x10);
    A = (u16)(s16)(sbv * 0x10);
    *(u32 *)0x04000488 = A << 0x10;
    B = (u16)(s16)(r4b * 0x10);
    func_ov005_020569a4(0);
    E = (u32)(r4b << 0xc) >> 0x10;
    F = (u16)(s16)(E << 8);
    *(u32 *)0x0400048c = F;
    *(u32 *)0x0400048c = 0;
    *(u32 *)0x04000488 = 0;
    func_ov005_020569a4(0);
    t_r2 = (u32)(sbv << 0xd) >> 0x10;
    H = (u16)(s16)(t_r2 * 0x155);
    *(u32 *)0x0400048c = F | (H << 0x10);
    *(u32 *)0x0400048c = 0;
    *(u32 *)0x04000488 = B;
    func_ov005_020569a4(0);
    pair2 = B | (A << 0x10);
    A = (u16)(s16)(E * -256 + 0x20);
    *(u32 *)0x0400048c = A | (H << 0x10);
    *(u32 *)0x0400048c = 0;
    *(u32 *)0x04000488 = pair2;
    func_ov005_020569a4(0);
    *(u32 *)0x0400048c = A;
    *(u32 *)0x0400048c = 0;
    *(u32 *)0x04000504 = 0;
    return 1;
}