#include "types.h"

typedef volatile u16 vu16;
typedef volatile u32 vu32;

extern u32 data_02042370;

extern u32 func_02020514(void);
extern void func_02026934(u32 ch, u32 src, u32 dst, u32 flags);
extern void func_020048e8(register u32 data, register void *destp, register u32 size);

void func_020203b8(void)
{
    *(vu16 *)0x04000304 |= 0x8000;
    *(vu16 *)0x04000304 = (*(vu16 *)0x04000304 & 0xfffffdf1) | 0x20e;
    *(vu16 *)0x04000304 |= 1;

    func_02020514();

    *(vu16 *)0x04000004 = 0;
    *(vu32 *)0x04000000 = 0;

    if (data_02042370 != (u32)-1) {
        func_02026934(data_02042370, 0x04000008, 0, 0x60);
        *(vu16 *)0x0400006c = 0;
        func_02026934(data_02042370, 0x04001000, 0, 0x70);
    } else {
        volatile u32 a = 0;

        func_020048e8(a, (void *)0x04000008, 0x60);
        *(vu16 *)0x0400006c = 0;
        {
            volatile u32 b = 0;

            func_020048e8(b, (void *)0x04001000, 0x70);
        }
    }

    *(vu16 *)0x04000020 = 0x100;
    *(vu16 *)0x04000026 = 0x100;
    *(vu16 *)0x04000030 = 0x100;
    *(vu16 *)0x04000036 = 0x100;
    *(vu16 *)0x04001020 = 0x100;
    *(vu16 *)0x04001026 = 0x100;
    *(vu16 *)0x04001030 = 0x100;
    *(vu16 *)0x04001036 = 0x100;
}