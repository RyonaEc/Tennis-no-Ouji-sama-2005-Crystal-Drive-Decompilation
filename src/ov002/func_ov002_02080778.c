#include "types.h"

extern u8 data_ov002_02102070[];
extern u8 data_ov002_020fb544[];

void func_ov002_02080778(void)
{
    u8 *base = *(u8 **)data_ov002_02102070;
    u8 *flags = base + 0x3654;
    u8 *rec;
    s32 i;

    flags[0x1c] = 0;
    flags[0x1d] = 0;
    flags[0x1e] = 0;
    flags[0x1f] = 0;
    flags[0x20] = 0;
    flags[0x21] = 0;
    flags[0x22] = 0;
    flags[0x23] = 0;
    flags[0x24] = 0;
    flags[0x25] = 0;
    flags[0x26] = 0;
    flags[0x27] = 0;
    rec = base + 0x2e4;

    for (i = 0; i < 4; i++, rec += 0x158) {
        u8 *tbl;

        if (rec[0] == 0)
            continue;
        tbl = data_ov002_020fb544 + rec[0] * 0x34;

        switch (rec[0]) {
        case 1: case 3: case 5: case 9: case 12: case 15: case 16:
        case 0x15: case 0x1a: case 0x1b: case 0x1c: case 0x22: case 0x23:
        case 0x28: case 0x29: case 0x2b: case 0x2f: case 0x30: case 0x39:
            if (rec[2] < 2)
                flags[0x1d] = 1;
            else
                flags[0x1c] = 1;
            break;
        default:
            break;
        }

        switch (rec[0]) {
        case 1: case 2: case 3: case 4: case 6: case 7: case 8: case 9:
            break;
        case 5:
            if (rec[2] < 2)
                flags[0x26] = 1;
            else
                flags[0x27] = 1;
            break;
        case 0:
        default:
            if (rec[2] < 2)
                flags[0x1e] = 1;
            else
                flags[0x1f] = 1;
            break;
        }

        if (tbl[0] == 1)
            *(flags + 0x20 + rec[2] / 2) = 1;

        switch (rec[0]) {
        case 6: case 8: case 0xa: case 0xd: case 0xf: case 0x13: case 0x15:
        case 0x17: case 0x1a: case 0x25: case 0x26: case 0x2a:
        case 0x30: case 0x31: case 0x36:
            if (rec[2] < 2)
                flags[0x22] = 1;
            else
                flags[0x23] = 1;
            break;
        default:
            break;
        }

        switch (rec[0]) {
        case 3: case 6: case 0xc: case 0xe: case 0x11: case 0x12: case 0x14:
        case 0x1b: case 0x1c: case 0x1f: case 0x21: case 0x24: case 0x25:
        case 0x26: case 0x27: case 0x30: case 0x31: case 0x32: case 0x33:
        case 0x34: case 0x35: case 0x36:
            if (rec[2] < 2)
                flags[0x24] = 1;
            else
                flags[0x25] = 1;
            break;
        default:
            break;
        }
    }
}