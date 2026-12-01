#include "types.h"

typedef struct {
    u32 head;
    u8 pad[4];
    u16 count;
    u16 off;
} List;

extern void func_02017954(List *l, u8 *node);

void func_02017880(List *l, u8 *node)
{
    u8 *p;

    if (l->head == 0) {
        func_02017954(l, node);
        return;
    }
    p = node + l->off;
    *(u32 *)p = 0;
    *(u32 *)(p + 4) = l->head;
    *(u32 *)(l->head + l->off) = (u32)node;
    l->head = (u32)node;
    {
        u16 *cnt = &l->count;

        *cnt = *cnt + 1;
    }
}