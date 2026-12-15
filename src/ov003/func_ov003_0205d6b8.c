#include "types.h"

typedef struct {
    u32 f0;
    u32 f1;
    u32 f2;
    u32 f3;
} Info;

s32 func_ov003_0205d6b8(s32 a0, s32 a1, u32 *a2)
{
    a2[2] = 0x200;
    a2[3] = 0x20;
    a2[0] = 0xaa20;
    a2[1] = 0xaa00;
    if (a0 == 0) {
        switch (a1) {
        case 0:
            a2[0] = 0x6400;
            a2[1] = 0x63e0;
            break;
        case 1:
            a2[1] = 0x30e0;
            a2[0] = 0x3100;
            break;
        case 2:
            a2[1] = 0x4c80;
            a2[0] = 0x4ca0;
            break;
        case 3:
            a2[1] = 0x3740;
            a2[0] = 0x3760;
            break;
        case 4:
            a2[1] = 0x3960;
            a2[0] = 0x3980;
            break;
        case 5:
            a2[1] = 0x5940;
            a2[0] = 0x5960;
            break;
        case 6:
            a2[1] = 0x1980;
            a2[0] = 0x19a0;
            break;
        case 7:
            a2[1] = 0x9080;
            a2[0] = 0x90a0;
            break;
        case 8:
            a2[1] = 0x2420;
            a2[0] = 0x2440;
            break;
        case 9:
            a2[1] = 0x3300;
            a2[0] = 0x3320;
            break;
        case 10:
            a2[1] = 0x2200;
            a2[0] = 0x2220;
            break;
        case 11:
            a2[1] = 0x2860;
            a2[0] = 0x2880;
            break;
        case 12:
            a2[1] = 0x6e80;
            a2[0] = 0x6ea0;
            break;
        case 13:
            a2[1] = 0x81a0;
            a2[0] = 0x81c0;
            break;
        case 14:
            a2[1] = 0x220;
            a2[0] = 0x240;
            break;
        case 15:
            a2[1] = 0x3da0;
            a2[0] = 0x3dc0;
            break;
        case 16:
            a2[1] = 0x3fc0;
            a2[0] = 0x3fe0;
            break;
        case 17:
            a2[1] = 0x9900;
            a2[0] = 0x9920;
            break;
        case 18:
            a2[1] = 0x9f60;
            a2[0] = 0x9f80;
            break;
        case 19:
            a2[1] = 0x4840;
            a2[0] = 0x4860;
            break;
        case 20:
            a2[1] = 0x3520;
            a2[0] = 0x3540;
            break;
        case 21:
            a2[1] = 0x74e0;
            a2[0] = 0x7500;
            break;
        case 22:
            a2[1] = 0x440;
            a2[0] = 0x460;
            break;
        case 23:
            a2[1] = 0x85e0;
            a2[0] = 0x8600;
            break;
        case 24:
            a2[1] = 0x4620;
            a2[0] = 0x4640;
            break;
        case 25:
            a2[1] = 0x1dc0;
            a2[0] = 0x1de0;
            break;
        case 26:
            a2[1] = 0x50c0;
            a2[0] = 0x50e0;
            break;
        case 27:
            a2[1] = 0x1100;
            a2[0] = 0x1120;
            break;
        case 28:
            a2[1] = 0x2ec0;
            a2[0] = 0x2ee0;
            break;
        case 29:
            a2[1] = 0x4ea0;
            a2[0] = 0x4ec0;
            break;
        case 30:
            a2[1] = 0x5d80;
            a2[0] = 0x5da0;
            break;
        case 31:
            a2[1] = 0x7700;
            a2[0] = 0x7720;
            break;
        case 32:
            a2[1] = 0x7920;
            a2[0] = 0x7940;
            break;
        case 33:
            a2[1] = 0x5fa0;
            a2[0] = 0x5fc0;
            break;
        case 34:
            a2[1] = 0x2ca0;
            a2[0] = 0x2cc0;
            break;
        case 35:
            a2[1] = 0x1fe0;
            a2[0] = 0x2000;
            break;
        case 36:
            a2[1] = 0x8a20;
            a2[0] = 0x8a40;
            break;
        case 37:
            a2[1] = 0x660;
            a2[0] = 0x680;
            break;
        case 38:
            a2[1] = 0x1760;
            a2[0] = 0x1780;
            break;
        case 39:
            a2[1] = 0xcc0;
            a2[0] = 0xce0;
            break;
        case 40:
            a2[1] = 0x6a40;
            a2[0] = 0x6a60;
            break;
        case 41:
            a2[1] = 0x2a80;
            a2[0] = 0x2aa0;
            break;
        case 42:
            a2[1] = 0x6820;
            a2[0] = 0x6840;
            break;
        case 43:
            a2[1] = 0;
            a2[0] = 0x20;
            break;
        case 44:
            a2[1] = 0x70a0;
            a2[0] = 0x70c0;
            break;
        case 45:
            a2[1] = 0x9b20;
            a2[0] = 0x9b40;
            break;
        case 46:
            a2[1] = 0x94c0;
            a2[0] = 0x94e0;
            break;
        case 47:
            a2[1] = 0xa180;
            a2[0] = 0xa1a0;
            break;
        case 48:
            a2[1] = 0x5720;
            a2[0] = 0x5740;
            break;
        case 49:
            a2[1] = 0xa3a0;
            a2[0] = 0xa3c0;
            break;
        case 50:
            a2[1] = 0x41e0;
            a2[0] = 0x4200;
            break;
        case 51:
            a2[1] = 0x4400;
            a2[0] = 0x4420;
            break;
        case 52:
            a2[1] = 0x1ba0;
            a2[0] = 0x1bc0;
            break;
        case 53:
            a2[1] = 0x3b80;
            a2[0] = 0x3ba0;
            break;
        case 54:
            a2[1] = 0x880;
            a2[0] = 0x8a0;
            break;
        case 55:
            a2[1] = 0x6c60;
            a2[0] = 0x6c80;
            break;
        case 56:
            a2[1] = 0x8c40;
            a2[0] = 0x8c60;
            break;
        case 57:
            a2[1] = 0x52e0;
            a2[0] = 0x5300;
            break;
        case 58:
            a2[1] = 0x7b40;
            a2[0] = 0x7b60;
            break;
        case 59:
            a2[1] = 0x61c0;
            a2[0] = 0x61e0;
            break;
            switch (a1) {
            case 0:
                a2[1] = 0x6600;
                a2[0] = 0x6620;
                break;
            case 1:
                a2[1] = 0x92a0;
                a2[0] = 0x92c0;
                break;
            case 2:
                a2[1] = 0x2640;
                a2[0] = 0x2660;
                break;
            case 3:
                a2[1] = 0x83c0;
                a2[0] = 0x83e0;
                break;
            case 4:
            case 5:
                a2[1] = 0x4a60;
                a2[0] = 0x4a80;
                break;
            case 6:
                a2[1] = 0x8800;
                a2[0] = 0x8820;
                break;
            case 7:
            case 8:
                a2[1] = 0x1320;
                a2[0] = 0x1340;
                break;
            case 9:
                a2[1] = 0xee0;
                a2[0] = 0xf00;
                break;
            case 10:
            case 11:
                a2[1] = 0x72c0;
                a2[0] = 0x72e0;
                break;
            case 12:
            case 13:
                a2[1] = 0xaa0;
                a2[0] = 0xac0;
                break;
            case 14:
                a2[1] = 0x8e60;
                a2[0] = 0x8e80;
                break;
            case 15:
            case 16:
                a2[1] = 0x5500;
                a2[0] = 0x5520;
                break;
            case 17:
                a2[1] = 0x7d60;
                a2[0] = 0x7d80;
                break;
            case 18:
                a2[1] = 0x7f80;
                a2[0] = 0x7fa0;
                break;
            case 19:
                a2[1] = 0x96e0;
                a2[0] = 0x9700;
                break;
            case 20:
                a2[1] = 0x1540;
                a2[0] = 0x1560;
                break;
            case 21:
                a2[1] = 0x5b60;
                a2[0] = 0x5b80;
                break;
            case 22:
                a2[1] = 0x9d40;
                a2[0] = 0x9d60;
                break;
            }
            break;
        case 60:
        case 61:
        case 62:
        case 63:
        case 64:
        case 65:
        case 66:
        case 67:
        case 68:
            break;
        }
    } else {
        switch (a1) {
        case 0:
            a2[1] = 0x6600;
            a2[0] = 0x6620;
            break;
        case 1:
            a2[1] = 0x92a0;
            a2[0] = 0x92c0;
            break;
        case 2:
            a2[1] = 0x2640;
            a2[0] = 0x2660;
            break;
        case 3:
            a2[1] = 0x83c0;
            a2[0] = 0x83e0;
            break;
        case 4:
        case 5:
            a2[1] = 0x4a60;
            a2[0] = 0x4a80;
            break;
        case 6:
            a2[1] = 0x8800;
            a2[0] = 0x8820;
            break;
        case 7:
        case 8:
            a2[1] = 0x1320;
            a2[0] = 0x1340;
            break;
        case 9:
            a2[1] = 0xee0;
            a2[0] = 0xf00;
            break;
        case 10:
        case 11:
            a2[1] = 0x72c0;
            a2[0] = 0x72e0;
            break;
        case 12:
        case 13:
            a2[1] = 0xaa0;
            a2[0] = 0xac0;
            break;
        case 14:
            a2[1] = 0x8e60;
            a2[0] = 0x8e80;
            break;
        case 15:
        case 16:
            a2[1] = 0x5500;
            a2[0] = 0x5520;
            break;
        case 17:
            a2[1] = 0x7d60;
            a2[0] = 0x7d80;
            break;
        case 18:
            a2[1] = 0x7f80;
            a2[0] = 0x7fa0;
            break;
        case 19:
            a2[1] = 0x96e0;
            a2[0] = 0x9700;
            break;
        case 20:
            a2[1] = 0x1540;
            a2[0] = 0x1560;
            break;
        case 21:
            a2[1] = 0x5b60;
            a2[0] = 0x5b80;
            break;
        case 22:
            a2[1] = 0x9d40;
            a2[0] = 0x9d60;
            break;
        }
    }
    return 0;
}