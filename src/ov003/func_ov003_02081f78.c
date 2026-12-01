#include "types.h"

extern u8 *data_ov003_020eb720[];
extern s32 func_ov003_02082220();

s32 func_ov003_02081f78(s32 a0, s32 a1)
{
    u8 *b = data_ov003_020eb720[0];
    u8 *p;
    s32 idx;
    s32 n;

    idx = a0 * 9 + a1;
    p = b + 0xb8dc;
    n = *(u16 *)(b + 0xb600 + 0x26) + *(u16 *)(p + idx * 2 + 0x28c);
    if ((s16)(n % 360) < 180) {
        s32 r = func_ov003_02082220(0);
        return (s16)(r * ((0x1000 / *(volatile s32 *)(p + 0x230)) / 12));
    }
    {
        s32 r0 = func_ov003_02082220(0);
        s32 r1 = func_ov003_02082220(0, 180);
        s32 r2 = func_ov003_02082220(0, 180);
        s32 q1 = 0x1000 / *(volatile s32 *)(p + 0x230);
        s32 q2 = 0x1000 / *(volatile s32 *)(p + 0x230);
        s32 t;

        t = (s16)((q1 / 12) * (r0 - r1));
        t = -t;
        return (s16)(t + (s16)((q2 / 12) * r2));
    }
}