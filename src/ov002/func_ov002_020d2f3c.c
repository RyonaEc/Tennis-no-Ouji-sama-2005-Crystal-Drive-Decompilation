#include "types.h"

#include "types.h"

extern u8 *data_ov002_02102070;

s32 func_ov002_0207a93c(void);

s32 func_ov002_020d2f3c(s32 idx)
{
    u8 *g = data_ov002_02102070;
    s32 off = idx * 0x158;
    u8 *rec = g + 0x2e4 + off;
    u8 *ent = g + 0x274 + *(u8 *)(g + off + 0x2e6) * 0x1c;
    u8 *p = rec + 0xb4;
    s32 ok = 0;
    u8 t;

    if (*(u8 *)(g + idx + 0x142) == 0)
        return ok;
    if (func_ov002_0207a93c() == 0)
        return ok;

    t = *(u8 *)(ent + 2);
    if (t == 0xb || (u8)(t + 0xf0) <= 1) {
        *(u32 *)p = 0;
        ok = 1;
    }

    t = *(u8 *)(ent + 2);
    if (t == 0 || t == 0x20 || t == 3 || t == 4 || t == 1 || t == 2 || t == 0x1f) {
        ok = 1;
        *(u32 *)p = ok;
    }

    if (ok == 1) {
        *(u32 *)(rec + 0xd4) |= 4;
        return 1;
    }
    return 0;
}
