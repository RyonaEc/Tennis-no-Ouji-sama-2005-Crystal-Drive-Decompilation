#include "types.h"

extern u8 *data_ov008_0204f440;
extern void func_020268e0(u32 a0, u32 a1, u32 a2, u32 a3);
extern u32 func_0202081c(void);
extern void func_02020d44(u32 a0);
extern u32 func_02020808(void);
extern void func_02020c50(u32 a0);

void func_ov008_0204caa8(void)
{
    u8 *base = data_ov008_0204f440;
    u8 *p = base + 0x24554;
    volatile u8 *cnt = base + 0x40;
    u32 n;
    u32 i;
    u8 *slot;
    u32 h;
    u8 *slot2;
    u8 *slot3;

    n = *(u32 *)(p + (*cnt == 0) * 4);
    slot = p + 8 + (*cnt == 0) * 0x300;
    for (i = 0; i < n; i++) {
        func_020268e0(3, *(u32 *)slot, *(u32 *)(slot + 4), *(u32 *)(slot + 8));
        slot += 0xc;
    }
    *(u32 *)(p + (*cnt == 0) * 4) = 0;

    n = *(u32 *)(p + 0x608 + (*cnt == 0) * 4);
    slot2 = p + 0x610 + (*cnt == 0) * 0x300;
    h = func_0202081c();
    for (i = 0; i < n; i++) {
        func_020268e0(3, *(u32 *)slot2, *(u32 *)(slot2 + 4) + 0x06820000, *(u32 *)(slot2 + 8));
        slot2 += 0xc;
    }
    func_02020d44(h);
    *(u32 *)(p + 0x608 + (*cnt == 0) * 4) = 0;

    n = *(u32 *)(p + 0xc10 + (*cnt == 0) * 4);
    slot3 = p + 0xc18 + (*cnt == 0) * 0x300;
    h = func_02020808();
    for (i = 0; i < n; i++) {
        func_020268e0(3, *(u32 *)slot3, *(u32 *)(slot3 + 4) + 0x06890000, *(u32 *)(slot3 + 8));
        slot3 += 0xc;
    }
    func_02020c50(h);
    *(u32 *)(p + 0xc10 + (*cnt == 0) * 4) = 0;
}