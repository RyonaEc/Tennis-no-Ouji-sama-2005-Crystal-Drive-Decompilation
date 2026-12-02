#include "types.h"

extern u8 data_0204aec0[];
extern u8 data_02048d3c[];
extern u32 func_02024f68(u32 a0);
extern s32 func_02024f70(void *thread, u32 prio);
extern u32 func_02025118(u32 a0);

void func_0202cf10(u32 a0)
{
    u8 *base = data_0204aec0;
    u32 prio;

    prio = *(u32 *)(base + 0x38);
    switch (prio) {
    case 0x20:
        prio = func_02024f68(*(u32 *)(data_02048d3c + 8));
        if (prio != 0)
            prio = prio - 1;
        break;
    case 0x21:
        prio = func_02024f68(*(u32 *)(data_02048d3c + 8));
        if (prio < 0x1f)
            prio = prio + 1;
        break;
    }
    func_02024f70(base + 0x3c, prio);
    *(u32 *)(base + 0xd0) = (u32)(base + 0x3c);
    *(u32 *)(base + 0x30) = a0;
    *(u32 *)(base + 0x34) |= 8;
    func_02025118((u32)(base + 0x3c));
}