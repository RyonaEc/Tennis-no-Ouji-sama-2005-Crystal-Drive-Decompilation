#include "types.h"

typedef struct
{
    u16 f0;
    u16 f2;
    u16 f4;
} ExMemState;

extern s32 func_02033170(u32 v);

#pragma optimize_for_size on
void func_02033014(ExMemState *st)
{
    u16 v = *(u16 *)0x04000204;

    st->f0 = v;
    *(u16 *)0x04000204 = (u16)((v & 0xffe3) | 0xf);
    if (func_02033170(1) == 0)
    {
        return;
    }
    st->f4 = 1;
    st->f2 = *(u16 *)0x027fff72;
    *(u16 *)0x09fe2ffe = 0x20;
    *(u16 *)0x027fff72 = 0x20;
}