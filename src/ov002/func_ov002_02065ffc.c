#include "types.h"

extern u8 data_ov002_020fdc18[];
extern u8 data_ov002_02102070[];
typedef struct { u32 v[3]; } T12;

s32 func_ov002_02065ffc(u32 a0)
{
    u8 *base = *(u8 **)data_ov002_02102070;
    u8 *b = base + 0x1744;
    T12 t;
    b = b + a0 * 0x38;
    t = *(T12 *)data_ov002_020fdc18;
    if (!(*(u32 *)(b + 0x24) & 0x100000))
        return 1;
    if (*(u32 *)(b + 0x18) < t.v[*b]) {
        (*(u32 *)(b + 0x18))++;
        return 0;
    }
    return 1;
}