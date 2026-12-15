#include "types.h"

extern u8 data_02048760[];

typedef struct {
    u8 pad[0x11c];
    u8 count;
    u8 pad11d;
    u8 buf[6];
    u32 f124;
    u32 f128;
    u8 pad12c[0x18];
} Ent;

u8 *func_0201d2fc(s32 idx);
void *func_0201da30(void *ctx, u32 a1, void (*a2)(void), u32 a3, u32 a4);
void func_0201f38c(u8 *o);
void func_0201f0d0(void);

u32 func_0201f9e8(void *ctx) {
    u8 *s;
    s32 i;
    s32 j;
    u32 size;
    void *r;
    Ent *e;

    e = (Ent *)data_02048760;
    for (i = 0; i < 4; i++) {
        s = func_0201d2fc(i);
        if (s == 0)
            goto next;
        e->count = s[0];
        for (j = 0; j < s[0]; j++) {
            u8 *q = s + j;
            e->buf[j] = q[1];
        }
        if (ctx == 0)
            goto next;
        size = e->count << 0xb;
        r = func_0201da30(ctx, size, func_0201f0d0, (u32)e, 0);
        if (r == 0)
            return 0;
        func_0201f38c((u8 *)e);
        e->f124 = (u32)r;
        e->f128 = size;
    next:
        e = (Ent *)((u8 *)e + 0x144);
    }
    return 1;
}