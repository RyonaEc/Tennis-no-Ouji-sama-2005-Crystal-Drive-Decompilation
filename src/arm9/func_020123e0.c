#include "types.h"

extern u8 data_0203bf70[];
extern u8 data_0203bf74[];
extern u32 func_02010150(u32 a0);
extern u32 func_0200ff30(u32 a0);

typedef struct { u8 b[4]; u8 pad[4]; } S;
s32 func_020123e0(s32 a0)
{
    S *s;
    s32 i;
    if (a0 > 0xc) return 0;
    s = (S *)data_0203bf70 + a0;
    for (i = 0; i < 4; i++)
        if (func_02010150(((u8 *)s)[i]) == 0) return 0;
    return func_0200ff30(*(u8 *)(data_0203bf74 + a0 * 8)) != 0;
}