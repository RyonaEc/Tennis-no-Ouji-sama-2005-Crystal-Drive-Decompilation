#include "types.h"

extern void func_ov004_02052808(u32 a0, u8 *p);
extern s32 func_ov004_02051410(u8 *p);
extern u32 func_ov004_02053014(u32 a0, u32 a1, u8 *a2);

u32 func_ov004_02050b70(u8 *p)
{
    s16 *c = (s16 *)(p + 0xa4);
    s32 v;

    *c = *c + 1;
    v = *(s16 *)(p + 0xa4);
    if (v > *(s16 *)(p + 0xa2)) {
        func_ov004_02052808(*(u32 *)(p + 0x68), p);
        func_ov004_02051410(p);
        return 1;
    }
    if (v / 3 % 2)
        func_ov004_02053014(*(s16 *)(p + 0x9c), 1, p);
    else
        func_ov004_02053014(*(s16 *)(p + 0x9e), 1, p);
    return 0;
}