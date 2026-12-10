#include "types.h"

extern u8 *data_ov002_02102070;
extern s32 func_ov002_020858cc(s32 a0);
extern u32 func_ov002_02085940(u32 a0);
extern u32 func_ov002_02080b70(void);
extern u32 func_ov002_02084ff4(u32 a0);
void func_ov002_02085170(s32 a0, s32 a1, s32 a2)
{
    u8 *g;
    u8 *p;
    g = data_ov002_02102070;
    p = g + 0x156 + a0 * 0xc;
    if ((a1 & 1) != 0)
        p[0] = (u8)func_ov002_020858cc(p[0] + a2);
    if ((a1 & 2) != 0)
        p[1] = (u8)func_ov002_020858cc(p[1] + a2);
    if ((a1 & 4) != 0)
        p[2] = (u8)func_ov002_020858cc(p[2] + a2);
    if ((a1 & 8) != 0)
        p[3] = (u8)func_ov002_020858cc(p[3] + a2);
    if ((a1 & 0x10) != 0)
        p[4] = (u8)func_ov002_020858cc(p[4] + a2);
    if ((a1 & 0x20) != 0)
        p[5] = (u8)func_ov002_020858cc(p[5] + a2);
    if ((a1 & 0x40) != 0)
        p[6] = (u8)func_ov002_020858cc(p[6] + a2);
    if ((a1 & 0x80) != 0)
        p[7] = (u8)func_ov002_020858cc(p[7] + a2);
    if ((a1 & 0x100) != 0)
        p[8] = (u8)func_ov002_020858cc(p[8] + a2);
    if ((a1 & 0x200) != 0)
        p[9] = (u8)func_ov002_020858cc(p[9] + a2);
    if ((a1 & 0x400) != 0)
        p[10] = (u8)func_ov002_020858cc(p[10] + a2);
    if ((a1 & 0x800) != 0)
        p[11] = (u8)func_ov002_020858cc(p[11] + a2);
    func_ov002_02085940((u32)a0);
    func_ov002_02084ff4(func_ov002_02080b70());
}