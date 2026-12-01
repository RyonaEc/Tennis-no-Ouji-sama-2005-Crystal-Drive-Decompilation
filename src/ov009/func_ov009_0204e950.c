#include "types.h"

extern u8 *data_ov009_02054f84;

#define EMIT() do { \
    if (*(u16 *)(base + 0x2a00 + 0x26) < 0x20) { \
        p = (u16 *)(base + 0x2a00 + 0x26); \
        *p = *p + 2; \
    } \
    q = base + 0x2a00; \
    *(volatile u32 *)0x04000014 = \
        (*(u16 *)(q + 0x24) & 0x1ff) | ((*(u16 *)(q + 0x26) << 16) & 0x1ff0000); \
    return 1; \
} while (0)

u32 func_ov009_0204e950(s32 a0)
{
    u8 *base = data_ov009_02054f84;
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