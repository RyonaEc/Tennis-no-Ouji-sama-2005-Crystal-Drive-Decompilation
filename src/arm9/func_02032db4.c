#include "types.h"

typedef struct
{
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fC;
} MsgBuf;

typedef struct
{
    u16 f0;
    u16 f2;
    u16 f4;
} ExMemState;

extern s32 func_02033170(u32);
extern void func_020330b4(u32);
extern void func_02033014(ExMemState *);
extern void func_02032f90(ExMemState *);
extern void func_02033084(u32);
extern void func_02032d00(u8 *, u32);
extern void func_02032c70(u8 *, u32);

/* Retail compiled this unit for size. Under the default -O4,p mwcc
   predicates every early return and the unit comes out 300 B; the pragma
   restores retail's branches to one shared epilogue (280 B, byte exact). */
#pragma optimize_for_size on
void func_02032db4(MsgBuf *p, u8 *s, u32 n)
{
    u8 *base = (u8 *)0x027fff60;
    u8 *ctx = (u8 *)(*(u32 *)(base + 0x1c) + 0x90);
    void (*cb)(u8 *, u32) = 0;
    ExMemState st;
    u32 h;

    if (n != 0 && func_02033170(0x20000) != 0)
    {
        if (func_02033170(1))
            cb = func_02032d00;
        else if (func_02033170(4))
            cb = func_02032c70;

        if (cb != 0)
        {
            func_020330b4((u32)&h);
            func_02033014(&st);
            if (p != 0)
            {
                while (n-- != 0)
                {
                    if (p->fC < p->f4 - 1)
                    {
                        u16 c = ((u32)s & 1) ? ((*(u16 *)(s - 1) & 0xff00) >> 8) : (*(u16 *)s & 0xff);

                        cb(ctx, (u8)c);
                        p->fC++;
                    }
                    p->f8++;
                    s++;
                }
            }
            func_02032f90(&st);
            func_02033084(h);
        }
    }
}