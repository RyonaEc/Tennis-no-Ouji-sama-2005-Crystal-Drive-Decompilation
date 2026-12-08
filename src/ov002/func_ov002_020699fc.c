#include "types.h"

typedef struct {
    s32 a;
    s32 b;
} P;

typedef struct {
    P p[5];
} H;

extern u32 data_ov002_02102070[];
extern u8 data_ov002_020fdc6c[];
extern s16 data_0203d908[];
extern u32 func_ov002_02062dbc(u32 a0);
extern s32 func_ov002_0204f70c(s32 a0, s32 a1);

void func_ov002_020699fc(void)
{
    H h;
    u8 *base;
    u8 *obj;
    u8 *p;
    s32 j;
    s32 i;
    s32 k;

    h = *(H *)data_ov002_020fdc6c;
    base = (u8 *)data_ov002_02102070[0];
    obj = base + 0x1e6c;
    if (!(*(u32 *)obj & 0x400))
        return;
    *(u8 *)(obj + 0x630) = 1;
    *(u8 *)(obj + 0x632) = 0;
    *(u8 *)(obj + 0x633) = 0;
    *(u32 *)(obj + 0x634) = 0;
    *(u32 *)(obj + 0x638) = 0;
    *(u32 *)(obj + 0x63c) = 0x120000;
    *(u8 *)(obj + 0x67c) = 0;
    for (i = 0; i < 3; i++)
        *(u8 *)(obj + 0x67d + i) = func_ov002_02062dbc(8);
    p = obj + 0x640;
    for (j = 0; j < 5; j++) {
        *(u16 *)(p + 0) = 0;
        k = func_ov002_0204f70c((s16)h.p[j].b, (s16)h.p[j].a) >> 4;
        *(s16 *)(p + 2) = data_0203d908[k * 2];
        *(s16 *)(p + 4) = data_0203d908[k * 2 + 1];
        *(u32 *)(p + 8) = 0x3000;
        p += 0xc;
    }
}