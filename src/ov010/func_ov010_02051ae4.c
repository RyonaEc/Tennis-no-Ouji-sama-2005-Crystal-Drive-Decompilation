#include "types.h"

extern u8 *data_ov010_0205e500;
extern u32 func_020160dc(u32 a0);
extern void func_020269d0(u8 *src, u8 *dst, s32 count);
extern void func_ov010_02052534(s32 a0, u32 a1, u32 a2, u32 a3, u16 *a4);

void func_ov010_02051ae4(void)
{
    u32 r8;
    s32 processed;
    u32 a3;
    u32 b;
    s32 n;
    s32 j;
    u32 idx;
    u8 * p;
    u32 k;
    u32 lr;
    s32 ip;
    u8 **pp;
    u16 v;
    u32 slot;
    u32 wordbase;
    u32 half;
    u32 id;
    u32 word;
    u32 r2;
    u8 * rec;
    s32 i;
    pp = &data_ov010_0205e500;
    processed = 0;
    i = 0;
    idx = *(u32 *)((*pp) + 0x1fb8);
    n = *(u16 *)((*pp) + 0x160);
    if (n <= 0)
        return;
    a3 = 0x42;
    b = 0x44;
    do {
        p = (u8 *)func_020160dc(i) + 0x50;
        v = *(u16 *)(p + 2);
        if (v != 0 && v <= 0xa
            && i >= *(s32 *)((*pp) + 0x618)
            && processed <= 5) {
            r8 = 0x28 - *(u32 *)((*pp) + 0x604);
            *(u16 *)((*pp) + 0x104) = v;
            func_020269d0(p + 4, (*pp) + 0x106, 0x14);
            func_ov010_02052534(0, 1, r8, a3, (u16 *)((*pp) + 0x104));
            id = *(u16 *)p;
            k = id & 7;
            ip = k * 0x300 + *(u32 *)((*pp) + 0x2ffc);
            lr = 0xae - *(u32 *)((*pp) + 0x604);
            r2 = (k + 4) << 12;
            wordbase = 0x80004000 | (b & 0xff);
            for (j = 0; j < 3; j++) {
                slot = ((u32 *)(*pp))[0x1fbc / 4];
                word = wordbase | ((lr & 0x1ff) << 16);
                half = r2 | ((s32)ip >> 5);
                *(u32 *)((*pp) + 0x1fbc) -= 1;
                rec = (*pp) + 0x1fdc + (idx << 10) + slot * 8;
                *(u32 *)rec = word;
                *(u16 *)(rec + 4) = half;
                lr += 0x20;
                ip += 0x100;
            }
            a3 += 0x10;
            b += 0x10;
            processed++;
        }
        i++;
    } while (i < *(u16 *)((*pp) + 0x160));
}
