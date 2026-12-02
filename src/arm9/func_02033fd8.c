#include "types.h"

typedef struct {
    u32 a;
    u32 b;
} V2;

extern u32 func_0203b6dc(void);
extern u32 func_0203b4e4(u32 clr, u32 set);
extern s32 func_02036500(s32 a0);

typedef s32 (*Handler)(void *out, V2 v1, V2 v2, u32 flags);

s32 func_02033fd8(void *out, V2 v1, V2 v2, u32 flags)
{
    Handler fn;
    u8 *h = (u8 *)(u32)func_0203b6dc();

    if ((flags & 0xc00000) == 0)
        flags |= func_0203b4e4(0, 0) & 0xc00000;
    switch (flags & 0x7c000000) {
    case 0x40000000:
        fn = *(Handler *)(h + 0x14);
        break;
    case 0x04000000:
        fn = *(Handler *)(h + 4);
        break;
    case 0x10000000:
        fn = *(Handler *)(h + 0xc);
        break;
    case 0x20000000:
        fn = *(Handler *)(h + 0x10);
        break;
    case 0x08000000:
        fn = *(Handler *)(h + 8);
        break;
    default:
        fn = 0;
        break;
    }
    if (fn == 0)
        func_02036500(2);
    return fn(out, v1, v2, flags);
}