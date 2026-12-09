#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f6ac(u32 a0);

void func_ov002_0204e058(void)
{
    u8 *base = *(u8 **)data_ov002_02102070;
    u8 *o = base + 0x1e34;
    u8 *hdr = base + 0x1824;
    s32 a, b;
    s32 d;

    switch (*(u32 *)(hdr + 0xcc)) {
    case 0x125:
    case 0x128:
    case 0x129:
    case 0x12c:
    case 0x12d:
    case 0x136:
    case 0x142:
        return;
    }

    if (*(s32 *)(hdr + 0x60) > 0)
        o[0x32] = 1;
    else
        *(s8 *)(o + 0x32) = -1;

    a = *(s32 *)(hdr + 0x60) >> 8;
    b = *(s32 *)(hdr + 0x5c) >> 8;
    d = func_ov002_0204f6ac(b * b + a * a) << 8;

    if (d >= 0x48000 || *(u16 *)(hdr + 0xa4) >= 0x12c) {
        o[0x33] = 0x20;
    } else if (!(*(u32 *)(hdr + 0xb8) & 0x400)) {
        o[0x33] = 0x10;
    }
}