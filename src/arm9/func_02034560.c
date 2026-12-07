#include "types.h"

extern void func_02034594(u32 a0, s32 a1, u32 a2, void *ap);

void func_02034560(u32 a0, u32 a1, ...)
{
    u32 va;

    va = ((u32)&a1 & ~3u) + 4;
    func_02034594(a0, -1, a1, (void *)va);
}