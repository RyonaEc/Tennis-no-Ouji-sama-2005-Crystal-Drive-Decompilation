#include "types.h"

typedef struct {
    u32 a;
    u32 b;
} V2;

extern s32 func_02033fd8(void *out, V2 v1, V2 v2, u32 flags);

u32 func_02033ef4(u32 a0, u32 a1, u32 a2)
{
    V2 v1;
    V2 v2;
    V2 out;

    v1.a = a0;
    v2.a = a1;
    func_02033fd8(&out, v1, v2, a2);
    return out.a;
}