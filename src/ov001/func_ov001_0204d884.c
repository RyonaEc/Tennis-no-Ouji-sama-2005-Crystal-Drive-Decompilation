#include "types.h"

extern u8 data_ov001_02051cc0[];
extern u8 data_027c0000[];
extern void func_ov001_0204f348(void);
extern void func_02025c94(u32 a0, u32 a1);
extern void func_02023eb8(u32 a0, u32 a1, u32 a2);

void func_ov001_0204d884(void)
{
    func_ov001_0204f348();
    func_02025c94((u32)(*(u8 **)data_ov001_02051cc0 + 0x134c), 0x400);
    func_02023eb8((u32)(*(u8 **)data_ov001_02051cc0 + 0x134c), 0, 0x400);
    ((u32 *)data_027c0000)[0xffe] |= 1;
}