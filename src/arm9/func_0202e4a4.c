#include "types.h"

extern u8 data_0204b6e8[];
extern u8 data_0204b6ec[];
extern u8 data_0204b6f0[];
extern u8 data_0204b704[];
extern u8 data_0204b780[];

extern u32 func_02027d68(void);
extern s32 func_02027f4c(s32 bit, s32 i);
extern void func_02025c5c(u32 a0, u32 a1);
extern void func_02026934(u32 ch, u32 src, u32 dst, u32 flags);
extern void func_0202de8c(void);
extern u32 func_0202e9c4(u32 a0, u32 a1, u32 a2);
extern u32 func_020259c0(void *a0, void *a1, u32 a2);
extern u32 func_02025914(void *q, void *a1, u32 a2);
extern void func_02027f74(u32 tag, void *callback);
extern void func_0202dea8(void);

s32 func_0202e4a4(u32 a0, u32 a1)
{
    s32 i;
    s32 k;
    u32 *p;
    u8 *q;

    if (*(u16 *)data_0204b6e8 != 0)
        return 3;
    *(u16 *)data_0204b6e8 = 1;
    if (a0 == 0) {
        *(u16 *)data_0204b6e8 = 0;
        return 6;
    }
    if (a1 > 3) {
        *(u16 *)data_0204b6e8 = 0;
        return 6;
    }
    if ((a0 & 0x1f) != 0) {
        *(u16 *)data_0204b6e8 = 0;
        return 6;
    }
    func_02027d68();
    if (func_02027f4c(0xa, 1) == 0) {
        *(u16 *)data_0204b6e8 = 0;
        return 4;
    }
    func_02025c5c(a0, 0x1700);
    func_02026934(a1, a0, 0, 0x1700);
    *(u32 *)data_0204b6ec = a0;
    *(u32 *)a0 = a0 + 0xa00;
    p = *(u32 **)data_0204b6ec;
    p[1] = p[0] + 0x100;
    p = *(u32 **)data_0204b6ec;
    p[3] = p[1] + 0xa00;
    p = *(u32 **)data_0204b6ec;
    p[4] = p[3] + 0x100;
    func_0202de8c();
    *(u16 *)(*(u32 *)data_0204b6ec + 0x960) = (u16)a1;
    *(u32 *)(*(u32 *)data_0204b6ec + 0x13c) = 0;
    for (i = 0; i < 0x10; i++)
        func_0202e9c4((u16)i, 0, 0);
    func_020259c0(data_0204b6f0, data_0204b704, 0xa);
    q = data_0204b780;
    for (k = 0; k < 0xa; k++) {
        func_02025914(data_0204b6f0, q, 1);
        q += 0x100;
    }
    func_02027f74(0xa, func_0202dea8);
    return 0;
}