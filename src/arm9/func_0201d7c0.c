#include "types.h"

extern u8 data_02047f00[];

extern u32 func_02029a5c(u8 *a0, u32 a1);
extern u32 func_02029c8c(u8 *a0);
typedef struct {
    u32 a;
    u32 b;
} Pair;

extern u32 func_02029980(u8 *p_file, Pair pr);
extern u32 func_02029828(u32 a0, u32 a1, u32 a2);
extern void func_0201d5e0(u8 *a0, u32 a1, u32 a2);

void func_0201d7c0(u8 *p, u32 a1, u32 a2, u32 a3)
{
    u8 *q = p;

    *(u32 *)(q + 0x84) = 0;
    *(u32 *)(q + 0x7c) = 0;
    *(u32 *)(q + 0x80) = 0;

    func_02029a5c(q + 0x74, a1);
    func_02029c8c(q + 0x30);
    func_02029980(q + 0x30, *(Pair *)(q + 0x74));
    func_02029828((u32)(q + 0x30), (u32)q, 0x30);

    if (a2 != 0)
        func_0201d5e0(q, a2, a3);

    *(u8 **)data_02047f00 = q;
}