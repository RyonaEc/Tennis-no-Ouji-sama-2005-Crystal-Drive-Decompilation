#include "types.h"

extern s32 _s32_div_f(s32 a0, s32 a1);

s16 func_ov003_020c806c(s32 a0, s32 t)
{
    s32 d;
    s32 n;

    if (t >= 90) {
        goto chk2;
    }
    d = 30;
    n = 60;
    goto done;
chk2:
    if (t >= 180) {
        goto other;
    }
    d = 30;
    n = 60;
    goto done;
other:
    d = 30;
    n = 60;
done:
    if (d == 0)
        return 0;
    return (s16)(n * t / d);
}