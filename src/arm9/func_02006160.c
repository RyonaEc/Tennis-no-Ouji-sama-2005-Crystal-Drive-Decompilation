#include "types.h"

extern u8 data_02042a68[];

extern void func_02026a04(u32 data, void *destp, u32 size);
extern u32 func_0200ffe0(u32 a0);
extern u32 func_0200fe7c(u32 a0);
extern s32 func_0200fcac(s32 a0);
extern u32 func_0200fe1c(u32 a0, u32 a1);
extern u32 func_0200f818(u32 a0, u32 a1);

void func_02006160(void)
{
    volatile u32 z;
    s32 i;
    s32 j;
    s32 k;

    z = 0;
    func_02026a04(z, *(void **)(*(u8 **)(data_02042a68 + 0x10) + 0x154), 0x800);
    for (i = 0; i < 0x45; i++) {
        switch (i) {
        case 0:
        case 2:
        case 3:
        case 6:
        case 9:
        case 0x12:
        case 0x1a:
        case 0x1f:
        case 0x27:
        case 0x2d:
            func_0200ffe0(i);
            break;
        }
    }
    for (i = 0; i < 0x17; i++) {
        if (i == 0x12 || i == 0x14)
            func_0200fe7c(i);
    }
    func_0200fcac(0x1f4);
    for (j = 0; j < 0x24; j++) {
        switch (j) {
        case 0:
        case 0xc:
        case 0x14:
        case 0x1d:
            func_0200fe1c(j, 3);
            break;
        case 5:
        case 6:
        case 0xf:
        case 0x20:
            func_0200fe1c(j, 1);
            break;
        }
    }
    for (k = 0; k < 5; k++)
        func_0200f818(0x40, 0);
}