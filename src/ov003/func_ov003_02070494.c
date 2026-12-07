#include "types.h"

extern void func_02021b14(void *p, u32 a, u32 b, u32 c, u32 d);
extern void func_ov003_02052100(u16 *p, u32 a1, u32 a2);
extern void *data_ov003_020eb720;

s32 func_ov003_02070494(void)
{
    u8 *base;
    u16 i;

    base = data_ov003_020eb720;
    {
        u16 *p;
        if (*(u16 *)(base + 0x8986) < 0x10) {
            p = (u16 *)(base + 0x8986);
            *p = *p + 1;
        }
        if (*(u16 *)(base + 0x897e) != 0) {
            p = (u16 *)(base + 0x897e);
            *p = *p - 1;
        }
    }
    func_02021b14((void *)0x04001050, 0xe, 0x24, *(u16 *)(base + 0x897e), *(u16 *)(base + 0x8986));
    if (*(u16 *)(base + 0x86ce) != 1) {
        i = 0;
        do {
            func_ov003_02052100(*(u16 **)(base + i * 0x1c + 0x9ff8), 0, 0xc0);
            i = i + 1;
        } while (i < 0x1b);
        i = 0x1e;
        do {
            func_ov003_02052100(*(u16 **)(base + i * 0x1c + 0x9ff8), 0, 0xc0);
            i = i + 1;
        } while (i < 0x20);
    }
    return 0;
}