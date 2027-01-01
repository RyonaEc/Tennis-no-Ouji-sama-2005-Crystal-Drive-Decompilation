#include "types.h"

typedef struct {
    u16 a;
    u16 b;
    s16 x;
    s16 y;
    u32 z;
    u8 *p;
    const void *q;
    u16 m;
    u16 n;
} Pkt;

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern const u32 data_ov003_020e5318[];
extern const u8 data_ov003_020e5fe4[];
extern u32 func_02008c60(void);
extern void func_02025c94(const void *a0, u32 a1);
extern void func_02023e58(const void *a0, u32 a1, u32 a2);
extern void func_02023fe4(const void *a0, u32 a1, u32 a2);
extern void func_020269d0(void *a0, u32 a1, u32 a2);
extern s32 func_ov003_02051fb4(s32 a0, s32 a1, s32 a2, void *p);
extern void func_ov003_020520a0(u8 *p, s32 a, s32 b, s32 c);

s32 func_ov003_020516b4(s32 arg0)
{
    u8 *g = *(u8 **)data_ov003_020eb720;
    u8 *h = *(u8 **)data_ov003_020eb724;
    Pkt pkt;
    s32 res;
    u16 n;
    u8 *slot;

    n = (u16)func_02008c60();
    pkt.p = g + 0x89e8;
    pkt.q = data_ov003_020e5318;
    pkt.a = 0;
    pkt.b = 0;
    pkt.m = 0x21;
    pkt.n = 0;
    if ((u16)(n + 0xffff) <= 1) {
        if (arg0 == 0) {
            u8 *p = h + (0x1a700 + ((*(u16 *)(g + 0x126)) << 7));
            func_02025c94(p, 0x20);
            func_02023e58(p, 0xfb40, 0x80);
            func_02025c94(data_ov003_020e5fe4, 0x20);
            func_02023e58(data_ov003_020e5fe4, 0xfb40, 0x80);
        } else {
            func_02025c94(data_ov003_020e5fe4, 0x20);
            func_02023e58(data_ov003_020e5fe4, 0xfb40, 0x80);
        }
        func_02025c94(h + 0x19060, 0x20);
        func_02023fe4(h + 0x19060, 0x1e0, 0x20);
        pkt.q = data_ov003_020e5318;
        pkt.n = 0;
        pkt.m = 0x23;
        res = func_ov003_02051fb4(0xd0, 0xa, 0x7c, &pkt);
        slot = g + 0xd90;
        *(u32 *)(slot + 0x9000 + 0x1f8) = res;
        *(u32 *)(slot + 0x9000 + 0x1e8) = 0xc0;
        *(u16 *)(slot + 0x9200 + 2) = 0x7da;
        *(u32 *)(slot + 0x9000 + 0x1ec) = 0;
        *(u32 *)(slot + 0x9000 + 0x1f0) = pkt.x;
        *(u32 *)(slot + 0x9000 + 0x1f4) = pkt.y;
        func_ov003_020520a0((u8 *)res, 0xf, 0, 0x3ed);
        pkt.m++;
        func_02025c94((u8 *)((u32)(g + 0x89e8) + 0x3e0), 0x10);
        func_020269d0((u8 *)((u32)((u8 *)g + 0x89e8) + 0x3e0), 0x070003e0, 0x10);
    }
    return 0;
}