#include "types.h"

typedef struct Slot { u32 w[4]; } Slot;
typedef struct State { u32 count; u32 pad[3]; Slot slots[]; } State;

extern void func_02032f38(u32, u32, u32, u32);
extern u8 data_02041fcc[];
extern u8 data_02042100[];

void func_02033b34(State *s, int a1)
{
    int i;

    if (a1 > s->count)
        func_02032f38((u32)data_02041fcc, 0x42, (u32)data_02042100, 1);

    if ((int)(s->count - a1) != 0) {
        /* explicit rotation: retail enters the loop with an unconditional branch */
        i = s->count - 1;
        goto test;
    body:
        s->slots[i + 1] = s->slots[i];
        i--;
    test:
        if (i >= a1)
            goto body;
    }

    s->count = s->count + 1;
}