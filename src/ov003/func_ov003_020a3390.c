#include "types.h"

typedef struct { u32 v[155]; } B;

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020056b8(B *dst);
extern void func_02025c94(const void *a0, u32 a1);
extern void func_02023e58(const void *a0, u32 a1, u32 a2);
extern void func_ov003_020a3574(s32 a0, s32 a1);
extern s32 func_ov003_0205be78(s32 a0, s32 a1, u8 a2);
extern void func_ov003_020520a0(u8 *p, s32 a, s32 b, s32 c);

s32 func_ov003_020a3390(s32 arg0)
{
    u8 *g = *(u8 **)data_ov003_020eb720;
    u8 *h = *(u8 **)data_ov003_020eb724;
    u8 *p = g + 0xb8dc;
    u8 *hb = h + 0x50000;
    B buf;
    u16 val;
    u16 i;

    switch (arg0 - 0x52) {
    case 6:
        if (*(u16 *)(p + 0x100 + 0x4c) == 0) {
            func_020056b8(&buf);
            func_ov003_020a3574(*(u8 *)((u8 *)&buf + 2), 8);
        }
        break;
    case 3:
        if (*(u16 *)(p + 0x100 + 0x4c) == 0) {
            func_020056b8(&buf);
            *(u16 *)(p + 0x100 + 0x34) = *(u8 *)((u8 *)&buf + 2);
        }
        *(u16 *)(p + 0x100 + 0x48) = 0x10;
        break;
    case 2:
        *(u16 *)(p + 0x100 + 0x48) = 0x10;
        break;
    case 0:
        if (*(u16 *)(p + 0x100 + 0x4c) == 0) {
            u8 *rp;
            u8 *r4p;
            s32 v;

            *(u16 *)(p + 0x100 + 0x54) = (u16)func_020056b8(&buf);
            rp = hb + (0x587c0 + ((*(u8 *)((u8 *)&buf + 1)) << 10));
            func_02025c94(rp, 0x400);
            func_02023e58(rp, 0x5780, 0x400);
            r4p = hb + func_ov003_0205be78(0, 3, *(u8 *)((u8 *)&buf + 2));
            func_02025c94(r4p, 0x400);
            func_02023e58(r4p, 0x5b80, 0x400);
            v = *(u16 *)((u8 *)&buf + 4);
            val = (u16)(0x322 + ((u8)(v % 4)) * 0x10);
            for (i = 0x26; i < 0x28; i++) {
                u8 *e = g + 0x91e8 + i * 0x1c;
                *(u16 *)(e + 0x1a) = (u32)val >> 1;
                func_ov003_020520a0(*(u8 **)(e + 0x10), 5, 0, *(u16 *)(e + 0x1a));
                val += 8;
            }
        }
        break;
    }
    return 0;
}