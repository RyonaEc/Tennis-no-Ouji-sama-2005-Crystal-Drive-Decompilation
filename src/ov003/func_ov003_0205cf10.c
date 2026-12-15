#include "types.h"

typedef struct {
    u32 f0;
    u32 f1;
    u32 f2;
    u32 f3;
} Info;

s32 func_ov003_0205cf10(s32 a0, s32 a1, u32 *a2)
{
    a2[2] = 0x200;
    a2[3] = 0x20;
    a2[0] = 0x23f80;
    a2[1] = 0x20;
    if (a0 == 0) {
        switch (a1) {
        case 0:
            a2[0] = 0x255c0;
            a2[1] = 0x20;
            break;
        case 1:
            a2[0] = 0x257c0;
            a2[1] = 0x20;
            break;
        case 2:
            a2[0] = 0x259c0;
            a2[1] = 0x20;
            break;
        case 3:
            a2[0] = 0x25bc0;
            a2[1] = 0x20;
            break;
        case 4:
            a2[0] = 0x25dc0;
            a2[1] = 0x20;
            break;
        case 5:
            a2[0] = 0x25fc0;
            a2[1] = 0x20;
            break;
        case 6:
            a2[0] = 0x261c0;
            a2[1] = 0x20;
            break;
        case 7:
            a2[0] = 0x263c0;
            a2[1] = 0x20;
            break;
        case 8:
            a2[0] = 0x265c0;
            a2[1] = 0x20;
            break;
        case 9:
            a2[0] = 0x267e0;
            a2[1] = 0x20;
            break;
        case 10:
            a2[0] = 0x269e0;
            a2[1] = 0x20;
            break;
        case 11:
            a2[0] = 0x26be0;
            a2[1] = 0x20;
            break;
        case 12:
            a2[0] = 0x26de0;
            a2[1] = 0x20;
            break;
        case 13:
            a2[0] = 0x26fe0;
            a2[1] = 0x20;
            break;
        case 14:
            a2[0] = 0x27200;
            a2[1] = 0x20;
            break;
        case 15:
            a2[0] = 0x27400;
            a2[1] = 0x20;
            break;
        case 16:
            a2[0] = 0x27400;
            a2[1] = 0x20;
            break;
        case 17:
            a2[0] = 0x27600;
            a2[1] = 0x20;
            break;
        case 18:
            a2[0] = 0x27800;
            a2[1] = 0x20;
            break;
        case 19:
            a2[0] = 0x27a00;
            a2[1] = 0x20;
            break;
        case 20:
            a2[0] = 0x27c00;
            a2[1] = 0x20;
            break;
        case 21:
            a2[0] = 0x27e20;
            a2[1] = 0x20;
            break;
        case 22:
            a2[0] = 0x28020;
            a2[1] = 0x20;
            break;
        case 23:
            a2[0] = 0x28220;
            a2[1] = 0x20;
            break;
        case 24:
            a2[0] = 0x28420;
            a2[1] = 0x20;
            break;
        case 25:
            a2[0] = 0x28620;
            a2[1] = 0x20;
            break;
        case 26:
            a2[0] = 0x28820;
            a2[1] = 0x20;
            break;
        case 27:
            a2[0] = 0x28a40;
            a2[1] = 0x20;
            break;
        case 28:
            a2[0] = 0x28c40;
            a2[1] = 0x20;
            break;
        case 29:
            a2[0] = 0x28e40;
            a2[1] = 0x20;
            break;
        case 30:
            a2[0] = 0x29040;
            a2[1] = 0x20;
            break;
        case 31:
            a2[0] = 0x29240;
            a2[1] = 0x20;
            break;
        case 32:
            a2[0] = 0x29240;
            a2[1] = 0x20;
            break;
        case 33:
            a2[0] = 0x29440;
            a2[1] = 0x20;
            break;
        case 34:
            a2[0] = 0x29640;
            a2[1] = 0x20;
            break;
        case 35:
            a2[0] = 0x29840;
            a2[1] = 0x20;
            break;
        case 36:
            a2[0] = 0x29a40;
            a2[1] = 0x20;
            break;
        case 37:
            a2[0] = 0x29c60;
            a2[1] = 0x20;
            break;
        case 38:
            a2[0] = 0x29e60;
            a2[1] = 0x20;
            break;
        case 39:
            a2[0] = 0x2a060;
            a2[1] = 0x20;
            break;
        case 40:
            a2[0] = 0x2a260;
            a2[1] = 0x20;
            break;
        case 41:
            a2[0] = 0x2a460;
            a2[1] = 0x20;
            break;
        case 42:
            a2[0] = 0x2a660;
            a2[1] = 0x20;
            break;
        case 43:
            a2[0] = 0x2a880;
            a2[1] = 0x20;
            break;
        case 44:
            a2[0] = 0x2aa80;
            a2[1] = 0x20;
            break;
        case 45:
            a2[0] = 0x2ac80;
            a2[1] = 0x20;
            break;
        case 46:
            a2[0] = 0x2b080;
            a2[1] = 0x20;
            break;
        case 47:
            a2[0] = 0x2b080;
            a2[1] = 0x20;
            break;
        case 48:
            a2[0] = 0x2b480;
            a2[1] = 0x20;
            break;
        case 49:
            a2[0] = 0x2b480;
            a2[1] = 0x20;
            break;
        case 50:
            a2[0] = 0x2ae80;
            a2[1] = 0x20;
            break;
        case 51:
            a2[0] = 0x2b280;
            a2[1] = 0x20;
            break;
        case 52:
            a2[0] = 0x2c2a0;
            a2[1] = 0x20;
            break;
        case 53:
            a2[0] = 0x2c4a0;
            a2[1] = 0x20;
            break;
        case 54:
            a2[0] = 0x2b6a0;
            a2[1] = 0x20;
            break;
        case 55:
            a2[0] = 0x2b8a0;
            a2[1] = 0x20;
            break;
        case 56:
            a2[0] = 0x2bea0;
            a2[1] = 0x20;
            break;
        case 57:
            a2[0] = 0x2bca0;
            a2[1] = 0x20;
            break;
        case 58:
            a2[0] = 0x2c0a0;
            a2[1] = 0x20;
            break;
        case 59:
            a2[0] = 0x2baa0;
            a2[1] = 0x20;
            break;
            switch (a1) {
            case 0:
                a2[0] = 0x23160;
                a2[1] = 0x20;
                break;
            case 1:
                a2[0] = 0x23360;
                a2[1] = 0x20;
                break;
            case 2:
                a2[0] = 0x23560;
                a2[1] = 0x20;
                break;
            case 3:
                a2[0] = 0x23760;
                a2[1] = 0x20;
                break;
            case 4:
            case 5:
                a2[0] = 0x23960;
                a2[1] = 0x20;
                break;
            case 6:
                a2[0] = 0x23b60;
                a2[1] = 0x20;
                break;
            case 7:
            case 8:
                a2[0] = 0x23d60;
                a2[1] = 0x20;
                break;
            case 9:
                a2[0] = 0x23f80;
                a2[1] = 0x20;
                break;
            case 10:
            case 11:
                a2[0] = 0x24180;
                a2[1] = 0x20;
                break;
            case 12:
            case 13:
                a2[0] = 0x24380;
                a2[1] = 0x20;
                break;
            case 14:
                a2[0] = 0x24580;
                a2[1] = 0x20;
                break;
            case 15:
            case 16:
                a2[0] = 0x24780;
                a2[1] = 0x20;
                break;
            case 17:
                a2[0] = 0x24980;
                a2[1] = 0x20;
                break;
            case 18:
                a2[0] = 0x24ba0;
                a2[1] = 0x20;
                break;
            case 19:
                a2[0] = 0x251a0;
                a2[1] = 0x20;
                break;
            case 20:
                a2[0] = 0x24fa0;
                a2[1] = 0x20;
                break;
            case 21:
                a2[0] = 0x24da0;
                a2[1] = 0x20;
                break;
            case 22:
                a2[0] = 0x253a0;
                a2[1] = 0x20;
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
            a2[0] = 0x23160;
            a2[1] = 0x20;
            break;
        case 1:
            a2[0] = 0x23360;
            a2[1] = 0x20;
            break;
        case 2:
            a2[0] = 0x23560;
            a2[1] = 0x20;
            break;
        case 3:
            a2[0] = 0x23760;
            a2[1] = 0x20;
            break;
        case 4:
        case 5:
            a2[0] = 0x23960;
            a2[1] = 0x20;
            break;
        case 6:
            a2[0] = 0x23b60;
            a2[1] = 0x20;
            break;
        case 7:
        case 8:
            a2[0] = 0x23d60;
            a2[1] = 0x20;
            break;
        case 9:
            a2[0] = 0x23f80;
            a2[1] = 0x20;
            break;
        case 10:
        case 11:
            a2[0] = 0x24180;
            a2[1] = 0x20;
            break;
        case 12:
        case 13:
            a2[0] = 0x24380;
            a2[1] = 0x20;
            break;
        case 14:
            a2[0] = 0x24580;
            a2[1] = 0x20;
            break;
        case 15:
        case 16:
            a2[0] = 0x24780;
            a2[1] = 0x20;
            break;
        case 17:
            a2[0] = 0x24980;
            a2[1] = 0x20;
            break;
        case 18:
            a2[0] = 0x24ba0;
            a2[1] = 0x20;
            break;
        case 19:
            a2[0] = 0x251a0;
            a2[1] = 0x20;
            break;
        case 20:
            a2[0] = 0x24fa0;
            a2[1] = 0x20;
            break;
        case 21:
            a2[0] = 0x24da0;
            a2[1] = 0x20;
            break;
        case 22:
            a2[0] = 0x253a0;
            a2[1] = 0x20;
            break;
        }
    }
    return 0;
}