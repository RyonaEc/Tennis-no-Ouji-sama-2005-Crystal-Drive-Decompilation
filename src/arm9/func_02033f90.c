#include "types.h"

typedef struct {
    u32 a;
    u32 b;
} V2;

extern s32 func_02033fd8(void *out, V2 v1, V2 v2, u32 flags);

u32 func_02033f90(u32 a0, u32 a1)
{
    V2 v;
    V2 out;

    v.a = a0;
    func_02033fd8(&out, v, v, a1);
    return out.a;
}