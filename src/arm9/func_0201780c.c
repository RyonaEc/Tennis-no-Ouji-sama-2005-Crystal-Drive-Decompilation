#include "types.h"

typedef struct {
    u32 head;
    u32 tail;
    u16 count;
    u16 off;
} List;

extern void func_020178e8(List *l, u8 *node);
extern void func_02017880(List *l, u8 *node);

void func_0201780c(List *l, u8 *anchor, u8 *node)
{
    u32 next;
    u32 off;
    u8 *p;

    if (anchor == 0) {
        func_020178e8(l, node);
        return;
    }
    if ((u32)anchor == l->head) {
        func_02017880(l, node);
        return;
    }
    off = l->off;
    p = node + off;
    next = *(u32 *)(anchor + off);
    *(u32 *)p = next;
    *(u32 *)(p + 4) = (u32)anchor;
    *(u32 *)(next + off + 4) = (u32)node;
    *(u32 *)(anchor + l->off) = (u32)node;
    {
        u16 *cnt = &l->count;

        *cnt = *cnt + 1;
    }
}