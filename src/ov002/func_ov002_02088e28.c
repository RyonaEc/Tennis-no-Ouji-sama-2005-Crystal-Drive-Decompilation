#include "types.h"

extern u8 *data_ov002_02102070;

void func_ov002_020882b8(u32 a0, s32 a1);

void func_ov002_02088e28(void)
{
    u8 *base = data_ov002_02102070;
    u8 *p = base + 0x4bc4;
    s32 i = -1;
    u32 v;
    u32 mask;
    s32 k;
    u32 cur;

    v = *(u8 *)(p + 0x35e);
    if (v >= 5)
        return;
    if (*(u32 *)(p + 0x364) == 0)
        return;

    if (*(u8 *)(base + *(u8 *)(p + 0x35c) + 0x98) == 1) {
        if (*(s16 *)(p + 0x366) < *(s16 *)(p + 0x300 + v * 2 + 0x6c))
            i = *(u8 *)(p + v + 0x35f);
    } else {
        mask = *(u32 *)(base + *(u8 *)(p + 0x35c) * 4 + 0x264);
        for (k = 0; k < 5; k++) {
            if (mask & (0x200 << k)) {
                i = k;
                break;
            }
        }
    }

    cur = *(u8 *)(p + v + 0x35f);
    if (i == cur) {
        u8 *cnt = p + 0x35e;

        *(u8 *)(p + cur * 2 + 0x37c) = 1;
        *cnt = *cnt + 1;
        func_ov002_020882b8(0x10, 1);
        return;
    }
    if (i == -1)
        return;
    if (*(u8 *)(p + i * 2 + 0x37c) != 0)
        return;
    *(u32 *)(p + 0x364) = 0;
    func_ov002_020882b8(0x10, 1);
}