#include "types.h"

extern u8 data_ov003_020eb720[];
extern u16 data_ov003_020dd1a8[];

s32 func_ov003_02082280(s32 a0, s32 a1)
{
    u8 *g;
    u8 *t;
    u16 i;
    u32 n;
    u16 sel;

    g = *(u8 **)data_ov003_020eb720;
    t = g + 0xb8dc;
    i = 0;
    n = data_ov003_020dd1a8[*(s16 *)(t + a0 * 2 + 0x274)];
    for (; i < n; i++) {
        switch (a1) {
        case 0:
            {
            sel = *(u16 *)(t + *(u16 *)(t + 0x21e) * 2 + 0x110);
            if (sel == 0) {
                *(u16 *)(g + 0xb626) += 1;
                *(u16 *)(g + 0xb626) %= 360;
                if (*(u16 *)(g + 0xb626) == ((s16 *)(t + 0x28c))[a0 * 9])
                    return 1;
            } else if (sel == 1) {
                *(u16 *)(g + 0xb626) += 1;
                *(u16 *)(g + 0xb626) %= 360;
                if (*(u16 *)(g + 0xb626) == ((s16 *)(t + 0x28c))[a0 * 9 + 1])
                    return 1;
            } else if (sel == 2) {
                *(u16 *)(g + 0xb626) += 1;
                *(u16 *)(g + 0xb626) %= 360;
                if (*(u16 *)(g + 0xb626) == ((s16 *)(t + 0x28c))[a0 * 9 + 2])
                    return 1;
            } else if (sel == 3) {
                *(u16 *)(g + 0xb626) += 1;
                *(u16 *)(g + 0xb626) %= 360;
                if (*(u16 *)(g + 0xb626) == ((s16 *)(t + 0x28c))[a0 * 9 + 3])
                    return 1;
            } else if (sel == 4) {
                *(u16 *)(g + 0xb626) += 1;
                *(u16 *)(g + 0xb626) %= 360;
                if (*(u16 *)(g + 0xb626) == ((s16 *)(t + 0x28c))[a0 * 9 + 4])
                    return 1;
            } else if (sel == 5) {
                *(u16 *)(g + 0xb626) += 1;
                *(u16 *)(g + 0xb626) %= 360;
                if (*(u16 *)(g + 0xb626) == ((s16 *)(t + 0x28c))[a0 * 9 + 5])
                    return 1;
            } else if (sel == 6) {
                *(u16 *)(g + 0xb626) += 1;
                *(u16 *)(g + 0xb626) %= 360;
                if (*(u16 *)(g + 0xb626) == ((s16 *)(t + 0x28c))[a0 * 9 + 6])
                    return 1;
            } else if (sel == 7) {
                *(u16 *)(g + 0xb626) += 1;
                *(u16 *)(g + 0xb626) %= 360;
                if (*(u16 *)(g + 0xb626) == ((s16 *)(t + 0x28c))[a0 * 9 + 7])
                    return 1;
            } else if (sel == 8) {
                *(u16 *)(g + 0xb626) += 1;
                *(u16 *)(g + 0xb626) %= 360;
                if (*(u16 *)(g + 0xb626) == ((s16 *)(t + 0x28c))[a0 * 9 + 8])
                    return 1;
            }
            }
            break;
        case 1:
            {
            sel = *(u16 *)(t + *(u16 *)(t + 0x21e) * 2 + 0x110);
            if (sel == 0) {
                if (*(u16 *)(g + 0xb626) != 0)
                    *(u16 *)(g + 0xb626) -= 1;
                else
                    *(u16 *)(g + 0xb626) = 0x167;
                *(u16 *)(g + 0xb626) %= 360;
                if (*(u16 *)(g + 0xb626) == ((s16 *)(t + 0x28c))[a0 * 9])
                    return 1;
            } else if (sel == 1) {
                if (*(u16 *)(g + 0xb626) != 0)
                    *(u16 *)(g + 0xb626) -= 1;
                else
                    *(u16 *)(g + 0xb626) = 0x167;
                *(u16 *)(g + 0xb626) %= 360;
                if (*(u16 *)(g + 0xb626) == ((s16 *)(t + 0x28c))[a0 * 9 + 1])
                    return 1;
            } else if (sel == 2) {
                if (*(u16 *)(g + 0xb626) != 0)
                    *(u16 *)(g + 0xb626) -= 1;
                else
                    *(u16 *)(g + 0xb626) = 0x167;
                *(u16 *)(g + 0xb626) %= 360;
                if (*(u16 *)(g + 0xb626) == ((s16 *)(t + 0x28c))[a0 * 9 + 2])
                    return 1;
            } else if (sel == 3) {
                if (*(u16 *)(g + 0xb626) != 0)
                    *(u16 *)(g + 0xb626) -= 1;
                else
                    *(u16 *)(g + 0xb626) = 0x167;
                *(u16 *)(g + 0xb626) %= 360;
                if (*(u16 *)(g + 0xb626) == ((s16 *)(t + 0x28c))[a0 * 9 + 3])
                    return 1;
            } else if (sel == 4) {
                if (*(u16 *)(g + 0xb626) != 0)
                    *(u16 *)(g + 0xb626) -= 1;
                else
                    *(u16 *)(g + 0xb626) = 0x167;
                *(u16 *)(g + 0xb626) %= 360;
                if (*(u16 *)(g + 0xb626) == ((s16 *)(t + 0x28c))[a0 * 9 + 4])
                    return 1;
            } else if (sel == 5) {
                if (*(u16 *)(g + 0xb626) != 0)
                    *(u16 *)(g + 0xb626) -= 1;
                else
                    *(u16 *)(g + 0xb626) = 0x167;
                *(u16 *)(g + 0xb626) %= 360;
                if (*(u16 *)(g + 0xb626) == ((s16 *)(t + 0x28c))[a0 * 9 + 5])
                    return 1;
            } else if (sel == 6) {
                if (*(u16 *)(g + 0xb626) != 0)
                    *(u16 *)(g + 0xb626) -= 1;
                else
                    *(u16 *)(g + 0xb626) = 0x167;
                *(u16 *)(g + 0xb626) %= 360;
                if (*(u16 *)(g + 0xb626) == ((s16 *)(t + 0x28c))[a0 * 9 + 6])
                    return 1;
            } else if (sel == 7) {
                if (*(u16 *)(g + 0xb626) != 0)
                    *(u16 *)(g + 0xb626) -= 1;
                else
                    *(u16 *)(g + 0xb626) = 0x167;
                *(u16 *)(g + 0xb626) %= 360;
                if (*(u16 *)(g + 0xb626) == ((s16 *)(t + 0x28c))[a0 * 9 + 7])
                    return 1;
            } else if (sel == 8) {
                if (*(u16 *)(g + 0xb626) != 0)
                    *(u16 *)(g + 0xb626) -= 1;
                else
                    *(u16 *)(g + 0xb626) = 0x167;
                *(u16 *)(g + 0xb626) %= 360;
                if (*(u16 *)(g + 0xb626) == ((s16 *)(t + 0x28c))[a0 * 9 + 8])
                    return 1;
            }
            }
            break;
        }
    }
    return 0;
}