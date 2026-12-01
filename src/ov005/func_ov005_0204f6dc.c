#include "types.h"

extern u8 *data_ov005_020c9740;

#define EMIT() do { \
    if (*(u16 *)(base + 0x6a00 + 0x5e) < 0x20) { \
        p = (u16 *)(base + 0x6a00 + 0x5e); \
        *p = *p + 2; \
    } \
    q = base + 0x6a00; \
    *(volatile u32 *)0x04000014 = \
        (*(u16 *)(q + 0x5c) & 0x1ff) | ((*(u16 *)(q + 0x5e) << 16) & 0x1ff0000); \
    return 1; \
} while (0)

u32 func_ov005_0204f6dc(s32 a0)
{
    u8 *base = data_ov005_020c9740;
    u8 *q;
    u16 *p;
    u32 x;

    switch (a0) {
    case 0xd:
        x = *(u16 *)(base + 0x32);
        if (x != 0x18 && x != 0x33 && x != 0x36)
            goto fail;
        EMIT();
    case 0xa:
        if (*(u16 *)(base + 0x32) != 0x11)
            goto fail;
        EMIT();
    case 0x10:
    case 0x17:
    case 0x1a:
    case 0x1d:
    case 0x20:
    case 0x32:
    case 0x35:
        EMIT();
    default:
        goto fail;
    }
fail:
    return 0;
}