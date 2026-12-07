#include "types.h"

extern void func_0200880c(s32 a0, u16 *a1);
extern void func_ov003_02080fbc(s32 a0, s32 a1);
extern void *data_ov003_020eb720;

s32 func_ov003_02081c18(void)
{
    u8 *base;
    u8 *r4;
    u16 buf[42];
    u16 i;

    base = data_ov003_020eb720;
    r4 = base + 0xb8dc;
    func_0200880c(*(u16 *)(r4 + *(u16 *)(r4 + 0x224) * 2 + 0xe0), buf);
    if (buf[0] != 0) {
        for (i = 0; i < buf[0]; i++) {
            *(u16 *)(r4 + i * 2 + 0xa0) = *(u16 *)((u8 *)buf + i * 2 + 2);
        }
    }
    if (*(u16 *)(base + 0x352) <= 1) {
        if ((u16)(*(u16 *)(r4 + 0x21e) + 0xfffc) <= 1) {
            func_ov003_02080fbc(1, 0);
        } else {
            func_ov003_02080fbc(0, 0);
        }
    } else {
        if ((u16)(*(u16 *)(r4 + 0x21e) + 0xfffa) <= 1) {
            func_ov003_02080fbc(1, 0);
        } else {
            func_ov003_02080fbc(0, 0);
        }
    }
    return 0;
}