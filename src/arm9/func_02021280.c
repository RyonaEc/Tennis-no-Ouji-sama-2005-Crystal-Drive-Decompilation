#include "types.h"

extern u8 data_02048c74[];

extern void func_02021538(u32 a0);

#define R8(a) (*(volatile u8 *)(a))

void func_02021280(s32 a0)
{
    u16 b = *(u16 *)(data_02048c74);
    u16 c = *(u16 *)(data_02048c74 + 2);
    u32 na = ~a0;

    *(u16 *)(data_02048c74) = (u16)(na & (b | c));

    *(u16 *)(data_02048c74 + 2) = (u16)a0;

    switch (a0) {
    case 8:
        R8(0x04000243) = 0x81;
        break;
    case 12:
        R8(0x04000243) = 0x89;
    case 4:
        R8(0x04000242) = 0x81;
        break;
    case 14:
        R8(0x04000243) = 0x91;
    case 6:
        R8(0x04000242) = 0x89;
    case 2:
        R8(0x04000241) = 0x81;
        break;
    case 15:
        R8(0x04000243) = 0x99;
    case 7:
        R8(0x04000242) = 0x91;
    case 3:
        R8(0x04000241) = 0x89;
    case 1:
        R8(0x04000240) = 0x81;
        break;
    case 11:
        R8(0x04000240) = 0x81;
        R8(0x04000241) = 0x89;
        R8(0x04000243) = 0x91;
        break;
    case 13:
        R8(0x04000243) = 0x91;
    case 5:
        R8(0x04000240) = 0x81;
        R8(0x04000242) = 0x89;
        break;
    case 9:
        R8(0x04000240) = 0x81;
        R8(0x04000243) = 0x89;
        break;
    case 10:
        R8(0x04000241) = 0x81;
        R8(0x04000243) = 0x89;
        break;
    case 0x70:
        R8(0x04000246) = 0x99;
    case 0x30:
        R8(0x04000245) = 0x91;
    case 16:
        R8(0x04000244) = 0x81;
        break;
    case 0x50:
        R8(0x04000246) = 0x91;
        R8(0x04000244) = 0x81;
        break;
    case 0x60:
        R8(0x04000246) = 0x89;
    case 0x20:
        R8(0x04000245) = 0x81;
        break;
    case 0x40:
        R8(0x04000246) = 0x81;
        break;
    }

    func_02021538(*(u16 *)data_02048c74);

}