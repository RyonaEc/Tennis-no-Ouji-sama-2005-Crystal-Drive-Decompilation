#include "types.h"

extern u8 data_ov002_02102070[];

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

void func_ov002_0206348c(u8 *a0, Vec3 *a1, Vec3 *a2)
{
    u8 *s = *(u8 **)data_ov002_02102070 + 0x1824;
    s32 r;

    switch (*(u32 *)(s + 0xcc)) {
    case 0xc:
    case 0x30:
    case 0x37:
    case 0x67:
    case 0xb3:
    case 0xfa:
    case 0x16c:
        *a1 = *(Vec3 *)(s + 0x24);
        return;
    case 0xd6:
        *a1 = *(Vec3 *)(s + 0x24);
        r = *(s16 *)(s + 0x10a);
        if (r == 3)
            return;
        if (!(*(u32 *)(s + 0xb8) & 2)) {
            a1->y = 0x500000 - (u32)r * 0x1e0000;
            return;
        }
        a1->y = -(0x500000 - (u32)r * 0x1e0000);
        return;
    case 0xd8:
        *a1 = *(Vec3 *)(s + 0x24);
        r = *(s16 *)(s + 0x10a);
        if (r == 3)
            return;
        if (!(*(u32 *)(s + 0xb8) & 2)) {
            a1->y = 0x5a0000 - (u32)r * 0x230000;
            return;
        }
        a1->y = -(0x5a0000 - (u32)r * 0x230000);
        return;
    case 0x153:
        *a1 = *(Vec3 *)(s + 0x30);
        return;
    }
    if (*(u32 *)(s + 0xb8) & 0x40000000) {
        if (*(u32 *)(a0 + 0x24) & 0x10000000)
            *a1 = *(Vec3 *)(s + 0x30);
        else
            *a1 = *(Vec3 *)(s + 0x24);
        return;
    }
    if (*(u32 *)(s + 0xb8) & 0x8000000)
        *a1 = *(Vec3 *)(s + 0x24);
    else
        *a1 = *a2;
}