#include "types.h"

u32 func_02008c60(void);
u32 func_02008164(void);
u32 func_02006c40(void);
u32 func_0200fd40(void);
u32 func_02012ea8(u32 a0);
void func_02008104(u8 *a0, u8 *a1, u8 *a2, u8 *a3);

u32 func_ov003_020588bc(void)
{
    u8 buf[8] = { 0 };
    u32 r;

    if (func_02008c60() == 1) {
        if (func_02008164() == 1) {
            func_02008104(&buf[0], &buf[1], &buf[2], &buf[3]);
            if (buf[0] == func_02006c40() + 1 ||
                buf[1] == func_02006c40() + 1) {
                r = func_02012ea8((u16)(buf[0] - 1));
                func_02012ea8((u16)(buf[1] - 1));
            } else {
                r = func_02012ea8((u16)(buf[3] - 1));
                func_02012ea8((u16)(buf[2] - 1));
            }
            return r;
        }
        return func_02012ea8(func_02006c40());
    }
    return func_0200fd40();
}