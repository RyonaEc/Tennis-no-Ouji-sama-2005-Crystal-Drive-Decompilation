#include "types.h"

extern u32 data_0204aec0[];
extern u32 func_02026350(void);
extern void func_020251c0(u32);
extern void func_02026364(u32);

void func_0202cfa4(void)
{
    u8 *g = (u8 *)data_0204aec0;
    u16 *q = (u16 *)0;
    u16 *p = (u16 *)(g + 0x3c);
    u32 s;

    for (;;) {
        s = func_02026350();
        for (;;) {
            if (*(u32 *)(g + 0x34) & 8)
                break;
            *(u32 *)(g + 0xd0) = (u32)p;
            func_020251c0((u32)q);
        }
        func_02026364(s);
        ((void (*)(u8 *)) * (u32 *)(g + 0x30))(g);
    }
}