#include "types.h"

extern u8 data_02042a60[];
extern u8 data_02042a68[];

extern void *func_02025d24(u32 id, u32 size, u32 align);
extern u32 func_02017bb0(u32 a0, u32 a1, u32 a2);
extern void func_020263cc(void);
extern u32 func_02029d74(u32 a0, u32 a1);
extern u32 func_02017b60(u8 *a0, s32 a1, s32 a2);
extern void func_0202b5cc(void);
extern u32 func_0202b540(void *cal);
extern void func_0202b43c(void *a0);
extern void func_0202b248(u32 a0, u32 a1);
extern void func_0202ae90(u32 a0);
extern u32 func_0202ae7c(u32 a0);
extern void func_02026a04(u32 data, void *destp, u32 size);
extern u32 func_020051a0(u32 a0, u32 a1);
extern void func_020156c0(void);

void func_02005300(void)
{
    u32 v;
    u32 w;
    volatile u32 z;

    v = func_02017bb0((u32)func_02025d24(0, 0x1f0000, 0x10), 0x1f0000, 0);
    *(u32 *)data_02042a68 = v;
    if (v == 0)
        func_020263cc();
    *(u16 *)(data_02042a68 + 0x28) = 9;
    *(u32 *)(data_02042a68 + 0x20) = 0;
    *(u16 *)(data_02042a68 + 0x24) = 0;
    *(u16 *)(data_02042a68 + 0x26) = *(u16 *)(data_02042a68 + 0x28);
    v = func_02029d74(0, 0);
    w = func_02017b60((u8 *)*(u32 *)data_02042a68, v, 4);
    *(u32 *)(data_02042a68 + 4) = w;
    if (w != 0)
        func_02029d74(w, v);
    func_0202b5cc();
    func_0202b540(data_02042a60);
    func_0202b43c(data_02042a60);
    func_0202b248(5, 0x1e);
    func_0202ae90(8);
    func_0202ae7c(8);
    v = func_02017b60((u8 *)*(u32 *)data_02042a68, 0x24, 4);
    *(u32 *)(data_02042a68 + 0xc) = v;
    z = 0;
    func_02026a04(z, (void *)v, 0x24);
    func_020051a0(1, 0x12);
    func_020156c0();
}