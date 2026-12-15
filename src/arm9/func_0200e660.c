#include "types.h"

extern u8 data_0203d06c[];
extern u32 func_02004e08(void);

void func_0200e660(u32 a0, u16 *out)
{
    u16 i;
    u16 v;
    u16 n;
    u8 *p;
    u8 flags;

    *out = 0;
    for (i = 0; i < 0x3c; i++) {
        p = data_0203d06c + i * 0x18;
        flags = p[0];
        if ((flags & 4) && i != 0x10)
            continue;
        if (a0 != p[1])
            continue;
        if ((flags & 1) && i != 0xf)
            v = func_02004e08() & 1;
        else
            v = 0;
        n = *out;
        *out = n + 1;
        *(u16 *)((u8 *)out + n * 2 + 2) = i + v;
    }
    for (i = 0; i < *out; i++) {
        v = (s32)func_02004e08() % (s32)*out;
        n = *(u16 *)((u8 *)out + i * 2 + 2);
        *(u16 *)((u8 *)out + i * 2 + 2) = *(u16 *)((u8 *)out + v * 2 + 2);
        *(u16 *)((u8 *)out + v * 2 + 2) = n & 0xff;
    }
}