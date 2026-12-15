#include "types.h"

extern u8 data_02042a68[];
extern u32 func_0200fd40(void);
extern void func_02026b88(const void *srcp, void *dstp, u32 size);
extern u32 func_02014670(u32 a0);
extern u32 func_02014d34(u32 a0);

u32 func_02013278(void)
{
    u8 *g = data_02042a68;
    u8 *e = *(u8 **)(*(u8 **)(g + 0x14) + 0x104);
    u32 t[2];
    s32 i;
    u8 c;

    t[0] = func_0200fd40();
    func_02026b88(t, e + 0xa, 4);
    if (func_02014670(0xa) == 0) {
        e[0] = 0xa;
        e[1] = 0;
        return 0;
    }
    {
        u8 *p;

        for (i = 0; i < 4; i++) {
            p = *(u8 * volatile *)(data_02042a68 + 0x14);
            ((u32 *)(p + 0xe0))[i] = 0;
            p = *(u8 * volatile *)(data_02042a68 + 0x14);
            c = *(u8 *)(p + i + 0x24);
            if (c != 0xff)
                func_02026b88((u8 *)func_02014d34(c) + 0xa, *(u8 * volatile *)(data_02042a68 + 0x14) + 0xe0 + i * 4, 4);
            
        }
    }
    for (i = 0; i < 4; i++) {
        c = *(u8 *)(*(u8 * volatile *)(data_02042a68 + 0x14) + i + 0x24);
        if (c != 0xff) {
            u8 *x = (u8 *)func_02014d34(c);

            if (x[1] == 4)
                return *(u16 *)(x + 4);
        }
    }
    return 1;
}