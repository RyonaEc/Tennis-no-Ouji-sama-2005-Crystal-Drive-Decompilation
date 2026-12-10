#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern void func_020243e0(void);
extern u32 func_02024314(void);
extern u32 func_020245f4(void);
extern u32 func_02024428(void);
extern void func_02025c94(u32 a0, u32 a1);
extern void func_0202436c(u32 a0, u32 a1, u32 a2);
extern void func_02024498(u8 *a0, u32 a1, u32 a2);
extern u32 func_ov003_02055744(u32 a0, u32 *a1);

void func_ov003_02054cd0(u32 mode)
{
    u8 *h = *(u8 **)data_ov003_020eb724;
    u8 *g = *(u8 **)data_ov003_020eb720;
    u16 i;
    u8 *p = h + 0xf0200;
    u8 *q = h + 0xf0000;

    switch (mode) {
    case 3:
        func_020243e0();
        func_02025c94((u32)q, 0x200);
        func_0202436c((u32)q, func_ov003_02055744(5, (u32 *)(g + 0xb7dc)), 0x200);
        func_02024314();
        break;
    case 1:
    case 2:
        func_020245f4();
        i = 0;
        do {
            func_02025c94((u32)(p + (((*(u16 *)(g + 0xb63a) << 6) + (i << 9)) * 2)), 0x80);
            func_02024498(p + (((*(u16 *)(g + 0xb63a) << 6) + (i << 9)) * 2),
                          ((*(u16 *)(g + 0xb63a) << 7) + (i << 10)) + 0x5400, 0x80);
            i = i + 1;
        } while (i < 0x17);
        *(u16 *)(g + 0xb63a) += 1;
        if (*(u16 *)(g + 0xb63a) >= 8) {
            *(u16 *)(g + 0xb638) = 0;
            *(u16 *)(g + 0xb63a) = 0;
        }
        func_02024428();
        break;
    case 0:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        break;
    }
}