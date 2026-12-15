#ifndef OV002_ACCESSORS_H
#define OV002_ACCESSORS_H

#include "types.h"

/* The shared handle block for this overlay.  Every unit reads the live base
 * pointer from data_ov002_02102070; helpers below must read the global
 * themselves so mwcc gives the inline temporary its own colour. */
extern u8 data_ov002_02102070[];
extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102074[];

static inline u8 *Base(void)
{
    return *(u8 **)data_ov002_02102070;
}

/* 0x158-byte entity record table at +0x2e4. */
static inline u8 *Ent(s32 i)
{
    return *(u8 **)data_ov002_02102070 + 0x2e4 + i * 0x158;
}

/* 0x38-byte sub-record table at +0x1744. */
static inline u8 *P38(s32 i)
{
    return *(u8 **)data_ov002_02102070 + 0x1744 + i * 0x38;
}

/* Shared 0x1824 state block. */
static inline u8 *Sb(void)
{
    return *(u8 **)data_ov002_02102070 + 0x1824;
}

/* 0x34-byte table entries in data_ov002_020fb544. */
static inline u8 *Tbl34(s32 id)
{
    return data_ov002_020fb544 + id * 0x34;
}

/* 0x20-byte table entries in data_ov002_02102074. */
static inline u8 *Tbl20(s32 i)
{
    return data_ov002_02102074 + i * 0x20;
}

#endif
