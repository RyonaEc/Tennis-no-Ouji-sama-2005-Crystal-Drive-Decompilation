#include "types.h"

extern u8 data_ov002_02102070[];
extern void func_ov002_02082f38(void);
extern void func_ov002_02082fb0(u32 a0, u32 a1, s32 a2);
extern void func_ov002_02083060(s32 a0, u32 a1);

void func_ov002_02082d18(void)
{
    u8 *p = *(u8 **)data_ov002_02102070;
    u8 *q;
    u8 *a;
    s8 f[2] = {0, 0};
    u8 r6;
    u8 s5;
    s32 flag;
    u32 x;
    u32 y;

    a = *(u8 **)(p + 0x134);
    r6 = 0;
    s5 = 0;
    flag = 0;
    q = p + 0x36ac;
    if (a) {
        s5 = a[2] / 2;
        r6 = s5;
        if (p[0x10c] % 2 == 1)
            r6 = (s5 == 0);
    }
    if (q[2] == 1) {
        if (q[3] == 1)
            f[0] = 1;
        else if (q[4] == 1)
            f[1] = 1;
        else
            flag = 1;
        x = 3;
        y = x;
    } else {
        x = q[0];
        y = q[1];
    }
    if (flag == 0) {
        func_ov002_02082fb0(x, r6, f[0]);
        func_ov002_02082fb0(y, (u8)(r6 == 0), f[1]);
    } else {
        func_ov002_02082f38();
    }
    func_ov002_02083060(flag, s5);
}