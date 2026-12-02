#include "types.h"

typedef struct {
    u32 a;
    u32 b;
} V2;

extern s32 func_02033fd8(void *out, V2 v1, V2 v2, u32 flags);

u64 func_02033f40(u32 a0, u32 a1, u32 a2)
{
    V2 v;
    u32 out[2];

    v.a = a0;
    v.b = a1;
    func_02033fd8(out, v, v, a2);
    return *(u64 *)out;
}