#include "types.h"

typedef struct {
    u16 lo : 10;
    u16 mid : 2;
    u16 c : 4;
} Half;

extern u8 data_ov008_0204f440[];
extern u32 func_ov008_0204ed28(void);

void func_ov008_0204da58(s32 a0, s32 a1, s32 a2, s32 a3)
{
    u8 *g;
    s32 i;

    g = *(u8 **)data_ov008_0204f440;
    for (i = 0; i < 2; i++) {
        u8 *p;
        u8 *base;
        u8 *p1114;
        u8 *p1118;
        u8 *p111c;
        u8 *p1120;
        u8 *ent;
        u8 *rec;
        u32 a;
        u32 b;
        u32 c;
        u16 idx;
        u16 sel;
        u16 idx2;
        s32 j;

        if (i == 0) {
            base = *(u8 **)data_ov008_0204f440;
            p1114 = *(u8 **)(base + 0x1114);
            p1118 = *(u8 **)(base + 0x1118);
            p1120 = *(u8 **)(base + 0x1120);
            p111c = *(u8 **)(base + 0x111c);
            idx = *(u16 *)(p1120 + a0 * 4 + 8);
            sel = *(u16 *)(p111c + (idx << 2));
            ent = p1118 + (sel << 2);
            idx2 = *(u16 *)(p1118 + (sel << 2));
            rec = p1114 + idx2 * 0x14;
            a = 7;
            b = 0x20;
            c = 0;
        } else {
            a = 0;
            base = *(u8 **)data_ov008_0204f440;
            p1120 = *(u8 **)(base + 0x1120);
            p1118 = *(u8 **)(base + 0x1118);
            p111c = *(u8 **)(base + 0x111c);
            idx = *(u16 *)(p1120 + a1 * 4);
            p1114 = *(u8 **)(base + 0x1114);
            sel = *(u16 *)(p111c + (idx << 2));
            idx2 = *(u16 *)(p1118 + (sel << 2));
            ent = p1118 + (sel << 2);
            rec = p1114 + idx2 * 0x14;
            b = 0;
            if (a1 == 1 && *(u8 *)(g + 0xa) < 3)
                c = 1;
            else
                c = 0;
        }
        p = (u8 *)func_ov008_0204ed28();
        p += g[8] * 8;
        g[8] += *(u16 *)(ent + 2);
        j = 0;
        if ((s32)*(u16 *)(ent + 2) <= 0)
            continue;
        for (;;) {
            u16 *q;
            u32 t;
            u32 w;

            p[0] = 0;
            p[1] = 0;
            p[2] = 0;
            p[3] = 0;
            p[4] = 0;
            p[5] = 0;
            t = *(u32 *)(rec + 0x10);
            *(u32 *)p = t;
            w = *(u32 *)p;
            w = (w & 0xfe00ffff) | ((((a2 + a) + ((w << 7) >> 23)) & 0x1ff) << 16);
            *(u32 *)p = w;
            p[0] = p[0] + (a3 + b);
            q = (u16 *)(p + 4);
            ((Half *)q)->lo = (u32)*(u32 *)rec >> 6;
            ((Half *)q)->c = c;
            ((Half *)q)->mid = 2;
            j++;
            rec += 0x14;
            p += 8;
            if (j >= (s32)*(u16 *)(ent + 2))
                break;
        }
    }
}