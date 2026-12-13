#include "types.h"

extern u8 *data_ov002_02102070;

s32 func_ov002_02063f5c(s32 arg0)
{
    s32 off;
    u8 *base;
    u8 *rec;
    u8 *tbl;
    s32 code;

    off = arg0 * 0x158;
    base = data_ov002_02102070;
    rec = base + 0x2e4 + off;
    code = *(u8 *)rec;
    tbl = base + 0x1744 + arg0 * 0x38;
    switch (code) {
    case 1:
        if ((*(s32 *)(rec + 0xd4) & 2) != 0) {
            *(s32 *)(tbl + 0x28) = 2;
            *(s32 *)(tbl + 0x24) = *(s32 *)(tbl + 0x24) | 0x20000;
            return 1;
        }
        break;
    case 7:
        if ((*(s32 *)(rec + 0xd4) & 0x20) != 0) {
            *(s32 *)(tbl + 0x28) = 0x20;
            *(s32 *)(tbl + 0x24) = *(s32 *)(tbl + 0x24) | 0x20000;
            return 1;
        }
        break;
    case 13:
        if ((*(s32 *)(rec + 0xd4) & 1) != 0) {
            *(s32 *)(tbl + 0x28) = 1;
            *(s32 *)(tbl + 0x24) = *(s32 *)(tbl + 0x24) | 0x20000;
            return 1;
        }
        break;
    case 31:
        if ((*(s32 *)(rec + 0xd4) & 2) != 0) {
            *(s32 *)(tbl + 0x28) = 2;
            *(s32 *)(tbl + 0x24) = *(s32 *)(tbl + 0x24) | 0x20000;
            return 1;
        }
        break;
    case 50:
        if ((*(s32 *)(rec + 0xd4) & 1) != 0) {
            *(s32 *)(tbl + 0x28) = 1;
            *(s32 *)(tbl + 0x24) = *(s32 *)(tbl + 0x24) | 0x20000;
            return 1;
        }
        break;
    case 18:
        if ((*(s32 *)(rec + 0xd4) & 1) != 0) {
            *(s32 *)(tbl + 0x28) = 1;
            *(s32 *)(tbl + 0x24) = *(s32 *)(tbl + 0x24) | 0x20000;
            return 1;
        }
        break;
    case 42:
        if ((*(s32 *)(rec + 0xd4) & 2) != 0) {
            *(s32 *)(tbl + 0x28) = 2;
            *(s32 *)(tbl + 0x24) = *(s32 *)(tbl + 0x24) | 0x20000;
            return 1;
        }
        break;
    case 43:
        if ((*(s32 *)(rec + 0xd4) & 0x10) != 0) {
            *(s32 *)(tbl + 0x28) = 0x10;
            *(s32 *)(tbl + 0x24) = *(s32 *)(tbl + 0x24) | 0x20000;
            return 1;
        }
        break;
    default:
        break;
    }
    *(s32 *)(tbl + 0x24) = *(s32 *)(tbl + 0x24) & ~0x20000;
    return 0;
}