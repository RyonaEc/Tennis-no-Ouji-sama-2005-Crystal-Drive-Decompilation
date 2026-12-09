#include "types.h"

extern u8 data_ov002_02102070[];
extern u8 data_ov002_020fcc74[];
extern u8 data_ov002_020fc874[];

void func_ov002_020799d4(u32 a0);
void func_020064c0(s32 sel, s32 arg);

void func_ov002_02079a44(void)
{
    u8 *g = *(u8 **)data_ov002_02102070;
    u8 *p = g + 0x1e6c;
    u8 *rec;

    if (g[0x6e] == 0x40) {
        g[0x3c] = g[0x6f];
        *(u32 *)(g + 0x38) |= 2;
        *(u32 *)(g + 0x28) |= 2;
        *(u32 *)p |= 8;
        func_ov002_020799d4(g[0x6f]);
        if (g[0x70] == 0) {
            rec = *(u8 **)data_ov002_02102070 + g[0x6f] * 0x158;
            func_020064c0((u32)*(u8 *)(rec + 0x2e6) >> 1,
                          *(u16 *)(data_ov002_020fcc74 + 0x16));
        } else {
            *(u32 *)p |= 0x20;
            rec = *(u8 **)data_ov002_02102070 + g[0x6f] * 0x158;
            func_020064c0((u32)*(u8 *)(rec + 0x2e6) >> 1,
                          *(u16 *)(data_ov002_020fc874 + 0x18));
        }
    } else if (g[0x6e] == 0x3f) {
        *(u32 *)(g + 0x38) &= ~2;
    }

    if (g[0x6e] != 0) {
        u8 *q = g + 0x6e;
        *q = *q - 1;
    }
}