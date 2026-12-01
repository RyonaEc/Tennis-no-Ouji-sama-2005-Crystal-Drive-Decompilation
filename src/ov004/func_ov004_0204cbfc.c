#include "types.h"

extern u8 data_ov004_020690a0[];

typedef struct {
    u32 f0;
    u32 f1;
} Slot;

typedef struct {
    u8 pad[0x13e8];
    Slot slots[8];
} Blob;

u32 func_ov004_0204cbfc(u32 a0)
{
    s32 i;
    Blob *b;

    b = (Blob *)*(u8 **)data_ov004_020690a0;

    for (i = 0; i < 8; i++) {
        if (b->slots[i].f0 == 0 && b->slots[i].f1 == a0) {
            b->slots[i].f0 = 1;
            return 1;
        }
    }
    return 0;
}