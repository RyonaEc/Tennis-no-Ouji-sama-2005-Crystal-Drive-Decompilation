#include "types.h"

extern u8 data_02042360[];
extern u8 data_02042358[];
extern u8 data_02042364[];
extern void func_0201a100(s32 *blk, u32 a1, u32 a2);

void func_0201975c(u32 a0, u32 a1, u32 a2)
{
    s32 blk[6];
    u32 p;

    blk[0] = 0x1000;
    blk[1] = 0;
    blk[2] = 0;
    blk[3] = 0x1000;
    blk[4] = a0;
    blk[5] = a1;
    p = *(u32 *)data_02042360;
    func_0201a100(blk, p, p);
    p = *(u32 *)data_02042358;
    func_0201a100(blk, p, p);
    *(u32 *)(*(u32 *)data_02042364) += a2;
}