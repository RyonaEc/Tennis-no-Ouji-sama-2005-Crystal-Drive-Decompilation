#include "types.h"

extern u8 data_ov002_02102070[];
extern void func_ov002_0208ae20(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);

void func_ov002_0208afa8(u32 a0)
{
    u8 *g = *(u8 **)data_ov002_02102070;
    u8 *base = g + 0x4bc4;
    u32 kind = 0xd;
    u8 b = *(u8 *)(g + a0 + 0x1fe);

    if (base[0x128] != 0) {
        if ((base[0x128] % 4) < 2)
            kind = 0xc;
        base[0x128]--;
    }
    {
        u8 *bb = *(u8 **)data_ov002_02102070 + 0x4000;
        u8 *p0 = *(u8 **)(bb + 0xfe0);
        u8 *p1 = *(u8 **)(bb + 0xfdc);
        u8 *p2 = *(u8 **)(bb + 0xfd8);
        u8 *p3 = *(u8 **)(bb + 0xfd4);
        u32 h = *(u16 *)p0;
        u32 v1 = *(u16 *)(p1 + h * 4);
        u32 v2 = *(u16 *)(p2 + v1 * 4);
        u32 x0 = (u32)(p2 + v1 * 4);
        u32 x1 = (u32)(p3 + v2 * 0x14);

        func_ov002_0208ae20(x0, x1, 0x69, 0x8c, kind, 0x06606580, 1, 0);
    }
    {
        u8 *bb = *(u8 **)data_ov002_02102070 + 0x4000;
        u8 *p0 = *(u8 **)(bb + 0xfe0);
        u8 *p1 = *(u8 **)(bb + 0xfdc);
        u8 *p2 = *(u8 **)(bb + 0xfd8);
        u8 *p3 = *(u8 **)(bb + 0xfd4);
        u32 h = *(u16 *)(p0 + b * 4 + 8);
        u32 v1 = *(u16 *)(p1 + h * 4);
        u32 v2 = *(u16 *)(p2 + v1 * 4);
        u32 x0 = (u32)(p2 + v1 * 4);
        u32 x1 = (u32)(p3 + v2 * 0x14);

        func_ov002_0208ae20(x0, x1, 0x69, 0x94, kind, 0x06606580, 1, 0);
    }
}