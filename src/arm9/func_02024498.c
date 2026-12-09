#include "types.h"

extern u8 data_02048cb0[];
extern u8 data_02048cc4[];
extern u8 data_02048cc8[];
extern u8 data_02042370[];

extern void func_020268e0(u32 a0, u32 a1, u32 a2, u32 a3);
extern void func_020269ec(u32 srcp, u32 destp, u32 size);
extern void func_02026738(u32 a, u32 b, u32 c, u32 size, u32 cb, u32 arg);

void func_02024498(u8 *a0, u32 a1, u32 a2)
{
    u8 *buf = *(u8 **)data_02048cc4;
    u8 *dst;
    u32 lim;
    u32 n;
    u8 *src;

    if (buf == 0) {
        dst = *(u8 **)data_02048cb0 + a1;
    } else {
        lim = *(u32 *)data_02048cc8;
        if (a1 + a2 < lim) {
            dst = *(u8 **)data_02048cb0 + a1;
        } else if (a1 >= lim) {
            dst = buf + a1 - lim;
        } else {
            n = lim - a1;
            src = *(u8 **)data_02048cb0 + a1;
            if (*(u32 *)data_02042370 != 0xffffffff) {
                func_020268e0(*(u32 *)data_02042370, (u32)a0, (u32)src, n);
            } else {
                func_020269ec((u32)a0, (u32)src, n);
            }
            if (*(u32 *)data_02042370 != 0xffffffff) {
                func_02026738(*(u32 *)data_02042370, (u32)(a0 + n), (u32)buf, a2 - n, 0, 0);
            } else {
                func_020269ec((u32)(a0 + n), (u32)buf, a2 - n);
            }
            return;
        }
    }
    if (*(u32 *)data_02042370 != 0xffffffff) {
        func_02026738(*(u32 *)data_02042370, (u32)a0, (u32)dst, a2, 0, 0);
    } else {
        func_020269ec((u32)a0, (u32)dst, a2);
    }
}