#include "types.h"

extern u8 data_02041f50[];

typedef struct
{
    u8 pad0[0x10];
    void (*write)(u8 *, u8 *, u32);
} Writer;

#pragma optimize_for_size on
void func_02032be8(Writer *p, u32 n)
{
    while (n != 0)
    {
        u32 k = 0x10;

        if (n < 0x10)
            k = n;
        p->write((u8 *)p, data_02041f50, k);
        n -= k;
    }
}