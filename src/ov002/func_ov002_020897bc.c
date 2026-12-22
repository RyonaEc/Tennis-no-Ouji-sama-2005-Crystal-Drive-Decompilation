#include "types.h"

s32 func_ov002_020897bc(s32 a0, u32 a1)
{
    switch (a1) {
    case 2:
        switch (a0) {
        case 1: case 2: case 3: case 4: case 5:
        case 6: case 7: case 8: case 9:
        case 0x33:
            return 1;
        default:
            return 0;
        }
    case 4:
    case 10:
        switch (a0) {
        case 0xa: case 0xb: case 0xc: case 0xd: case 0xe:
        case 0x32:
            return 1;
        default:
            return 0;
        }
    case 6:
    case 12:
        switch (a0) {
        case 0x1a: case 0x1b: case 0x1c: case 0x1d: case 0x1e:
        case 0x1f: case 0x20: case 0x21: case 0x22:
        case 0x35:
        case 0x38:
            return 1;
        default:
            return 0;
        }
    case 14:
        switch (a0) {
        case 0x23: case 0x24: case 0x25: case 0x26: case 0x27: case 0x28:
        case 0x39:
            return 1;
        default:
            return 0;
        }
    case 8:
    case 9:
        switch (a0) {
        case 0x29: case 0x2a: case 0x2b: case 0x2c: case 0x2d:
        case 0x2e: case 0x2f:
            return 1;
        default:
            return 0;
        }
    case 11:
        switch (a0) {
        case 1: case 2: case 3: case 4: case 5:
        case 6: case 7: case 8: case 9:
        case 0x32: case 0x33: case 0x34:
            return 1;
        default:
            return 0;
        }
    case 15:
        switch (a0) {
        case 0x15: case 0x16: case 0x17: case 0x18: case 0x19:
        case 0x36:
            return 1;
        default:
            return 0;
        }
    case 16:
        switch (a0) {
        case 0x32: case 0x33: case 0x34:
        case 0x37:
            return 1;
        default:
            return 0;
        }
    default:
        return 0;
    }
}