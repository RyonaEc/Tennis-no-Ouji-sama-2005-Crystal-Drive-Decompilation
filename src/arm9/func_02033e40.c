#include "types.h"

typedef struct {
    u32 a;
    u32 b;
} V2;

extern s32 func_02033fd8(void *out, V2 v1, V2 v2, u32 flags);

u32 func_02033e40(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4)
{
    V2 v1;
    V2 v2;
    V2 out;

    v1.a = a0;
    v1.b = a1;
    v2.a = a2;
    v2.b = a3;
    func_02033fd8(&out, v1, v2, a4);
    return out.a;
}