#include "types.h"

extern u8 data_02048c74[];

extern void func_02021538(u32 a0);

#define R8(a) (*(volatile u8 *)(a))
#define R16(a) (*(volatile u16 *)(a))

void func_02020d44(u32 a0)
{
    u16 b = *(u16 *)(data_02048c74);
    u16 a = *(u16 *)(data_02048c74 + 8);
    u32 na = ~a0;

    *(u16 *)(data_02048c74) = (u16)(na & (b | a));

    *(u16 *)(data_02048c74 + 8) = (u16)a0;

    if (a0 == 0) {
        R16(0x04000060) = R16(0x04000060) & 0xcffe;
    } else {
        R16(0x04000060) = (R16(0x04000060) & ~0x3000) | 1;
        switch (a0) {
        case 0:
            break;
        case 5:
            R8(0x04000240) = 0x83;
            R8(0x04000242) = 0x8b;
            break;
        case 9:
            R8(0x04000240) = 0x83;
            R8(0x04000243) = 0x8b;
            break;
        case 10:
            R8(0x04000241) = 0x83;
            R8(0x04000243) = 0x8b;
            break;
        case 11:
            R8(0x04000240) = 0x83;
            R8(0x04000241) = 0x8b;
            R8(0x04000243) = 0x93;
            break;
        case 13:
            R8(0x04000240) = 0x83;
            R8(0x04000242) = 0x8b;
            R8(0x04000243) = 0x93;
            break;
        case 8:
            R8(0x04000243) = 0x83;
            break;
        case 12:
            R8(0x04000243) = 0x8b;
        case 4:
            R8(0x04000242) = 0x83;
            break;
        case 14:
            R8(0x04000243) = 0x93;
        case 6:
            R8(0x04000242) = 0x8b;
        case 2:
            R8(0x04000241) = 0x83;
            break;
        case 15:
            R8(0x04000243) = 0x9b;
        case 7:
            R8(0x04000242) = 0x93;
        case 3:
            R8(0x04000241) = 0x8b;
        case 1:
            R8(0x04000240) = 0x83;
            break;
        }
    }

    func_02021538(*(u16 *)data_02048c74);

}