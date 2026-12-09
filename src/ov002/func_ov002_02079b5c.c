#include "types.h"

extern u8 data_ov002_02102070[];

u32 func_ov002_02089a6c(u32 a0);
void func_ov002_020799d4(u32 a0);

u32 func_ov002_02079b5c(u32 a0, u32 a1)
{
    u8 *g = *(u8 **)data_ov002_02102070;
    u8 *p = g + 0x1e6c;
    u8 *q = g + 0x4bc4;
    u32 sel;

    u8 *s;

    if ((*(u32 *)(g + 0x38) & 3) || g[0x100] != 0 ||
        *(u32 *)(g + 0x28) != 0 || g[0x6e] != 0)
        return 0;

    sel = (a1 == 0);
    s = g + sel;
    if (s[0x3d] == 0xe) {
        g[0x6e] = 0x40;
        g[0x6f] = s[0x3f];
        g[0x70] = 0;
    } else if (func_ov002_02089a6c(sel) == 1) {
        g[0x6e] = 0x40;
        g[0x6f] = *(u8 *)(q + sel + 0x351);
        g[0x70] = 1;
    } else {
        return 0;
    }

    g[0x3c] = a0;
    *(u32 *)(g + 0x38) |= 2;
    *(u32 *)(g + 0x28) |= 2;
    *(u32 *)p |= 8;
    func_ov002_020799d4(a0);
    return 1;
}