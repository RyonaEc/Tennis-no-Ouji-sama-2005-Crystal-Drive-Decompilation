#include "types.h"

extern u8 *data_ov003_020eb720;

u16 func_ov003_020c78f0(s32 a0, u16 a1, s32 a2)
{
    u8 *base = data_ov003_020eb720 + 0xB8DC;
    u16 cur = *(u16 *)(base + 0x1A8);
    u16 found = 0;
    u16 i;
    if (a0 == 0) {
        if (a2 == 0) {
            i = 0;
            while (i < 11) {
                if (cur < a1)
                    cur = cur + 1;
                else
                    cur = 0;
                if (*(u16 *)(base + 0x11E + cur * 2) < 8) {
                    i = 11;
                    found = 1;
                }
                if (i >= a1)
                    i = 11;
                i++;
            }
        } else {
            i = 0;
            while (i < 11) {
                if (cur != 0)
                    cur = cur - 1;
                else
                    cur = a1;
                if (*(u16 *)(base + 0x11E + cur * 2) < 8) {
                    i = 11;
                    found = 1;
                }
                if (i >= a1)
                    i = 11;
                i++;
            }
        }
    } else {
        if (a2 == 0) {
            i = 0;
            while (i < 11) {
                if (cur < a1)
                    cur = cur + 1;
                else
                    cur = 0;
                if (*(u16 *)(base + 0x11E + cur * 2) >= 8 && *(u16 *)(base + 0x11E + cur * 2) <= 10) {
                    i = 11;
                    found = 1;
                }
                if (i >= a1)
                    i = 11;
                i++;
            }
        } else {
            i = 0;
            while (i < 11) {
                if (cur != 0)
                    cur = cur - 1;
                else
                    cur = a1;
                if (*(u16 *)(base + 0x11E + cur * 2) >= 8 && *(u16 *)(base + 0x11E + cur * 2) <= 10) {
                    i = 11;
                    found = 1;
                }
                if (i >= a1)
                    i = 11;
                i++;
            }
        }
    }

    return found ? cur : *(u16 *)(base + 0x1A8);
}