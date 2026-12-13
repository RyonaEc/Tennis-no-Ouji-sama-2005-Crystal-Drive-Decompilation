#include "types.h"

extern u8 *data_ov008_0204f440;
extern s16 data_0203d908[];

s32 func_ov008_0204d210(s32 a0)
{
    u8 *base;
    s16 v;
    s32 idx;
    u64 t;

    base = data_ov008_0204f440;
    if (a0 == 0) {
        if (*(u8 *)(base + 0x24) < 0x18) {
            u8 *c = base + 0x24;
            *c = *c + 1;
        }
        idx = ((*(u8 *)(base + 0x24) << 14) / 24) >> 4;
        v = data_0203d908[idx * 2];
        t = ((u64)(s64)v << 12) + 0x800;
        *(s32 *)(base + 0x28) = 0x1000 - (s32)(t >> 12);
        if (*(u8 *)(base + 0x24) == 0x18) {
            *(s32 *)(base + 0x28) = 0;
            if (*(u8 *)(base + 0x25) < 0x10) {
                u8 *c = base + 0x25;
                *c = *c + 1;
                return 0;
            }
            *(s32 *)(base + 0x2c) -= 0x28f;
            if (*(s32 *)(base + 0x2c) < -0x8000) {
                *(s32 *)(base + 0x2c) = -0x8000;
                *(u8 *)(base + 0x25) = 0;
                return 1;
            }
        }
    } else {
    *(s32 *)(base + 0x2c) = *(s32 *)(base + 0x2c) + 0x28f;
    if (*(s32 *)(base + 0x2c) > 0)
        *(s32 *)(base + 0x2c) = 0;
    if (*(s32 *)(base + 0x2c) == 0) {
        if (*(u8 *)(base + 0x25) < 0x10) {
            u8 *c = base + 0x25;
            *c = *c + 1;
            return 0;
        }
        if (*(u8 *)(base + 0x24) != 0) {
            u8 *c = base + 0x24;
            *c = *c - 1;
        }
        idx = ((*(u8 *)(base + 0x24) << 14) / 24) >> 4;
        v = data_0203d908[idx * 2];
        t = ((u64)(s64)v << 12) + 0x800;
        *(s32 *)(base + 0x28) = 0x1000 - (s32)(t >> 12);
        if (*(u8 *)(base + 0x24) == 0) {
            *(s32 *)(base + 0x28) = 0x1000;
            return 1;
        }
    }
    }
    return 0;
}