#include "types.h"

extern u8 *data_ov005_020c9740[];
extern s32 func_ov005_0205ac30();

s32 func_ov005_0205a988(s32 a0, s32 a1)
{
    u8 *b = data_ov005_020c9740[0];
    u8 *p;
    s32 idx;
    s32 n;

    idx = a0 * 10 + a1;
    p = b + 0x774c;
    n = *(u16 *)(b + 0x7200 + 0x96) + *(u16 *)(p + idx * 2 + 0x424);
    if ((s16)(n % 360) < 180) {
        s32 r = func_ov005_0205ac30(0);
        return (s16)(r * ((0x1000 / *(volatile s32 *)(p + 0x3f0)) / 12));
    }
    {
        s32 r0 = func_ov005_0205ac30(0);
        s32 r1 = func_ov005_0205ac30(0, 180);
        s32 r2 = func_ov005_0205ac30(0, 180);
        s32 q1 = 0x1000 / *(volatile s32 *)(p + 0x3f0);
        s32 q2 = 0x1000 / *(volatile s32 *)(p + 0x3f0);
        s32 t;

        t = (s16)((q1 / 12) * (r0 - r1));
        t = -t;
        return (s16)(t + (s16)((q2 / 12) * r2));
    }
}