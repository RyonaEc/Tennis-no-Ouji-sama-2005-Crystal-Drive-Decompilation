#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 data_ov003_020dcb38[];
extern void func_02020d44(u32 a0);
extern u32 func_02020c50(u32 a0);
extern void func_ov003_0205e3c0(void);
extern u32 func_020245f4(void);
extern u32 func_02024428(void);
extern u32 func_02024314(void);
extern void func_020243e0(void);
extern void func_02025c94(u32 a0, u32 a1);
extern void func_02024498(u8 *a0, u32 a1, u32 a2);
extern void func_0202436c(u32 a0, u32 a1, u32 a2);
extern void func_ov003_020542e0(u32 a0, void *a1);

s32 func_ov003_0206c918(s32 mode)
{
    u8 *h = *(u8 **)data_ov003_020eb724;
    u8 *g = *(u8 **)data_ov003_020eb720;
    u8 *p = h + 0x50000;
    u32 r;
    u8 *q;
    u16 v;

    if (mode == 0) {
        func_02020d44(1);
        func_02020c50(0x40);
        v = *(u16 *)(g + 0x8718);
        if (v < 0x1f4 || v >= 0x1f4)
            func_ov003_0205e3c0();
        func_020245f4();
        q = p + data_ov003_020dcb38[0];
        r = data_ov003_020dcb38[2];
        func_02025c94((u32)q, r);
        func_02024498(q, 0x2000, r);
        *(u32 *)(g + 0xb6dc) = r;
        func_02024428();
        func_020243e0();
        r = data_ov003_020dcb38[3];
        q = p + data_ov003_020dcb38[1];
        func_02025c94((u32)q, r);
        func_0202436c((u32)q, 0x20, r);
        *(u32 *)(g + 0xb7dc) = r;
        func_02024314();
        *(u16 *)0x04000008 = (*(u16 *)0x04000008 & ~3) | 2;
    } else {
        *(u16 *)(g + 0x89e4) = 0;
        *(u16 *)(g + 0x89e0) = 0;
        *(s16 *)(g + 0x89e2) = -0x20;
        func_ov003_020542e0(0x11, (void *)(g + 0xc8dc));
    }
    return 0;
}