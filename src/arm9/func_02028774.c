#include "types.h"

typedef struct {
    u32 f0;
    u32 f4;
} ReadParam;

void func_02028a38(ReadParam *p, void *dst, u32 len);

s32 func_02028774(u8 *a0)
{
    u8 *obj = *(u8 **)(a0 + 0x2c);
    ReadParam param;
    u8 buf;
    u16 h;
    u32 n;

    param.f0 = *(u32 *)(a0 + 8);
    param.f4 = *(u32 *)(a0 + 0x24);
    func_02028a38(&param, &buf, 1);
    *(u32 *)(obj + 0x10) = buf & 0x7f;
    *(u32 *)(obj + 0xc) = (buf >> 7) & 1;
    n = *(u32 *)(obj + 0x10);
    if (n == 0)
        return 1;
    if (*(u32 *)(a0 + 0x30) != 0) {
        param.f4 += n;
    } else {
        func_02028a38(&param, obj + 0x14, n);
        *(u8 *)(obj + 0x14 + *(u32 *)(obj + 0x10)) = 0;
    }
    if (*(u32 *)(obj + 0xc) != 0) {
        func_02028a38(&param, &h, 2);
        *(u32 *)obj = *(u32 *)(a0 + 8);
        *(u16 *)(obj + 4) = h & 0xfff;
        *(u16 *)(obj + 6) = 0;
        *(u32 *)(obj + 8) = 0;
    } else {
        u16 *cnt = (u16 *)(a0 + 0x22);

        *(u32 *)obj = *(u32 *)(a0 + 8);
        *(u32 *)(obj + 4) = *(u16 *)(a0 + 0x22);
        *cnt = *cnt + 1;
    }
    *(u32 *)(a0 + 0x24) = param.f4;
    return 0;
}