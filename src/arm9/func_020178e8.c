#include "types.h"

typedef struct {
    u32 head;
    u32 tail;
    u16 count;
    u16 off;
} List;

extern void func_02017954(List *l, u8 *node);

void func_020178e8(List *l, u8 *node)
{
    u8 *p;

    if (l->head == 0) {
        func_02017954(l, node);
        return;
    }
    p = node + l->off;
    *(u32 *)p = l->tail;
    *(u32 *)(p + 4) = 0;
    *(u32 *)(l->tail + l->off + 4) = (u32)node;
    l->tail = (u32)node;
    {
        u16 *cnt = &l->count;

        *cnt = *cnt + 1;
    }
}