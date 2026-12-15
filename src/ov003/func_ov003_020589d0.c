#include "types.h"

typedef struct {
    u32 a;
    u32 b;
    u32 c;
    u32 d;
} Info;

s32 func_ov003_020589d0(s32 a0, s32 a1, s32 a2, u32 *out)
{
    out[2] = 0x400;
    out[3] = 0x20;
    if (a1 == 0) {
        if (a0 == 0) {
            out[1] = 0x141c0;
            out[0] = 0x141e0;
        } else if (a0 == 1) {
            out[1] = 0x141c0;
            out[0] = 0x141e0;
        } else if (a0 == 2) {
            out[1] = 0x141c0;
            out[0] = 0x141e0;
        } else if (a0 == 10) {
            out[1] = 0x13980;
            out[0] = 0x139a0;
        } else {
            out[1] = 0x141c0;
            out[0] = 0x141e0;
        }
    } else {
        if (a0 == 0) {
            out[1] = 0x13980;
            out[0] = 0x139a0;
        } else if (a0 == 1) {
            out[1] = 0x13980;
            out[0] = 0x139a0;
        } else {
            ((Info *)out)->b = 0x13980;
            ((Info *)out)->a = 0x139a0;
        }
    }
    if (a1 == 0) {
        switch (a2) {
        case 0:
            if (a0 == 0) {
                out[1] = 0xf780;
                out[0] = 0xf7a0;
            } else if (a0 == 1) {
                out[1] = 0x1a4c0;
                out[0] = 0x1a4e0;
            } else if (a0 == 2) {
                out[1] = 0x1a8e0;
                out[0] = 0x1a900;
            } else if (a0 == 10) {
                out[1] = 0xf780;
                out[0] = 0xf7a0;
            } else if (a0 == 11) {
                out[1] = 0x1a4c0;
                out[0] = 0x1a4e0;
            } else if (a0 == 12) {
                out[1] = 0x1a8e0;
                out[0] = 0x1a900;
            }
            break;
        case 1:
            if (a0 == 0) {
                out[1] = 0xbdc0;
                out[0] = 0xbde0;
            } else if (a0 == 1) {
                out[1] = 0x13140;
                out[0] = 0x13160;
            } else if (a0 == 2) {
                out[1] = 0x13560;
                out[0] = 0x13580;
            } else if (a0 == 10) {
                out[1] = 0xbdc0;
                out[0] = 0xbde0;
            } else if (a0 == 11) {
                out[1] = 0x13140;
                out[0] = 0x13160;
            } else if (a0 == 12) {
                out[1] = 0x13560;
                out[0] = 0x13580;
            }
            break;
        case 2:
            if (a0 == 0) {
                out[1] = 0x2d60;
                out[0] = 0x2d80;
            } else if (a0 == 1) {
                out[1] = 0x4200;
                out[0] = 0x4220;
            } else if (a0 == 2) {
                out[1] = 0x4620;
                out[0] = 0x4640;
            } else if (a0 == 10) {
                out[1] = 0x2d60;
                out[0] = 0x2d80;
            } else if (a0 == 11) {
                out[1] = 0x4200;
                out[0] = 0x4220;
            } else if (a0 == 12) {
                out[1] = 0x4620;
                out[0] = 0x4640;
            }
            break;
        case 3:
            if (a0 == 0) {
                out[1] = 0x2940;
                out[0] = 0x2960;
            } else if (a0 == 1) {
                out[1] = 0x39c0;
                out[0] = 0x39e0;
            } else if (a0 == 2) {
                out[1] = 0x3de0;
                out[0] = 0x3e00;
            } else if (a0 == 10) {
                out[1] = 0x2940;
                out[0] = 0x2960;
            } else if (a0 == 11) {
                out[1] = 0x39c0;
                out[0] = 0x39e0;
            } else if (a0 == 12) {
                out[1] = 0x3de0;
                out[0] = 0x3e00;
            }
            break;
        case 4:
            if (a0 == 0) {
                out[1] = 0xc600;
                out[0] = 0xc620;
            } else if (a0 == 1) {
                out[1] = 0x141c0;
                out[0] = 0x141e0;
            } else if (a0 == 2) {
                out[1] = 0x145e0;
                out[0] = 0x14600;
            } else if (a0 == 10) {
                out[1] = 0xc600;
                out[0] = 0xc620;
            } else if (a0 == 11) {
                out[1] = 0x141c0;
                out[0] = 0x141e0;
            } else if (a0 == 12) {
                out[1] = 0x145e0;
                out[0] = 0x14600;
            }
            break;
        case 5:
            if (a0 == 0) {
                out[1] = 0xef40;
                out[0] = 0xef60;
            } else if (a0 == 1) {
                out[1] = 0x19440;
                out[0] = 0x19460;
            } else if (a0 == 2) {
                out[1] = 0x19860;
                out[0] = 0x19880;
            } else if (a0 == 10) {
                out[1] = 0xef40;
                out[0] = 0xef60;
            } else if (a0 == 11) {
                out[1] = 0x19440;
                out[0] = 0x19460;
            } else if (a0 == 12) {
                out[1] = 0x19860;
                out[0] = 0x19880;
            }
            break;
        case 6:
            if (a0 == 0) {
                out[1] = 0x9480;
                out[0] = 0x94a0;
            } else if (a0 == 1) {
                out[1] = 0xdec0;
                out[0] = 0xdee0;
            } else if (a0 == 2) {
                out[1] = 0xe2e0;
                out[0] = 0xe300;
            } else if (a0 == 10) {
                out[1] = 0x9480;
                out[0] = 0x94a0;
            } else if (a0 == 11) {
                out[1] = 0xdec0;
                out[0] = 0xdee0;
            } else if (a0 == 12) {
                out[1] = 0xe2e0;
                out[0] = 0xe300;
            }
            break;
        case 7:
            if (a0 == 0) {
                out[1] = 0x120c0;
                out[0] = 0x120e0;
            } else if (a0 == 1) {
                out[1] = 0x1f740;
                out[0] = 0x1f760;
            } else if (a0 == 2) {
                out[1] = 0x1fb60;
                out[0] = 0x1fb80;
            } else if (a0 == 10) {
                out[1] = 0x120c0;
                out[0] = 0x120e0;
            } else if (a0 == 11) {
                out[1] = 0x1f740;
                out[0] = 0x1f760;
            } else if (a0 == 12) {
                out[1] = 0x1fb60;
                out[0] = 0x1fb80;
            }
            break;
        case 8:
            if (a0 == 0) {
                out[1] = 0xa500;
                out[0] = 0xa520;
            } else if (a0 == 1) {
                out[1] = 0xffc0;
                out[0] = 0xffe0;
            } else if (a0 == 2) {
                out[1] = 0x103e0;
                out[0] = 0x10400;
            } else if (a0 == 10) {
                out[1] = 0xa500;
                out[0] = 0xa520;
            } else if (a0 == 11) {
                out[1] = 0xffc0;
                out[0] = 0xffe0;
            } else if (a0 == 12) {
                out[1] = 0x103e0;
                out[0] = 0x10400;
            }
            break;
        case 9:
            if (a0 == 0) {
                out[1] = 0x2520;
                out[0] = 0x2540;
            } else if (a0 == 1) {
                out[1] = 0x3180;
                out[0] = 0x31a0;
            } else if (a0 == 2) {
                out[1] = 0x35a0;
                out[0] = 0x35c0;
            } else if (a0 == 10) {
                out[1] = 0x2520;
                out[0] = 0x2540;
            } else if (a0 == 11) {
                out[1] = 0x3180;
                out[0] = 0x31a0;
            } else if (a0 == 12) {
                out[1] = 0x35a0;
                out[0] = 0x35c0;
            }
            break;
        case 10:
            if (a0 == 0) {
                out[1] = 0x2100;
                out[0] = 0x2120;
            } else if (a0 == 1) {
                out[1] = 0x2940;
                out[0] = 0x2960;
            } else if (a0 == 2) {
                out[1] = 0x2d60;
                out[0] = 0x2d80;
            } else if (a0 == 10) {
                out[1] = 0x2100;
                out[0] = 0x2120;
            } else if (a0 == 11) {
                out[1] = 0x2940;
                out[0] = 0x2960;
            } else if (a0 == 12) {
                out[1] = 0x2d60;
                out[0] = 0x2d80;
            }
            break;
        case 11:
            if (a0 == 0) {
                out[1] = 0xa920;
                out[0] = 0xa940;
            } else if (a0 == 1) {
                out[1] = 0x10800;
                out[0] = 0x10820;
            } else if (a0 == 2) {
                out[1] = 0x10c20;
                out[0] = 0x10c40;
            } else if (a0 == 10) {
                out[1] = 0xa920;
                out[0] = 0xa940;
            } else if (a0 == 11) {
                out[1] = 0x10800;
                out[0] = 0x10820;
            } else if (a0 == 12) {
                out[1] = 0x10c20;
                out[0] = 0x10c40;
            }
            break;
        case 12:
            if (a0 == 0) {
                out[1] = 0xffc0;
                out[0] = 0xffe0;
            } else if (a0 == 1) {
                out[1] = 0x1b540;
                out[0] = 0x1b560;
            } else if (a0 == 2) {
                out[1] = 0x1b960;
                out[0] = 0x1b980;
            } else if (a0 == 10) {
                out[1] = 0xffc0;
                out[0] = 0xffe0;
            } else if (a0 == 11) {
                out[1] = 0x1b540;
                out[0] = 0x1b560;
            } else if (a0 == 12) {
                out[1] = 0x1b960;
                out[0] = 0x1b980;
            }
            break;
        case 13:
            if (a0 == 0) {
                out[1] = 0x11880;
                out[0] = 0x118a0;
            } else if (a0 == 1) {
                out[1] = 0x1e6c0;
                out[0] = 0x1e6e0;
            } else if (a0 == 2) {
                out[1] = 0x1eae0;
                out[0] = 0x1eb00;
            } else if (a0 == 10) {
                out[1] = 0x11880;
                out[0] = 0x118a0;
            } else if (a0 == 11) {
                out[1] = 0x1e6c0;
                out[0] = 0x1e6e0;
            } else if (a0 == 12) {
                out[1] = 0x1eae0;
                out[0] = 0x1eb00;
            }
            break;
        case 14:
            if (a0 == 0) {
                out[1] = 0x7bc0;
                out[0] = 0x7be0;
            } else if (a0 == 1) {
                out[1] = 0xad40;
                out[0] = 0xad60;
            } else if (a0 == 2) {
                out[1] = 0xb160;
                out[0] = 0xb180;
            } else if (a0 == 10) {
                out[1] = 0x7bc0;
                out[0] = 0x7be0;
            } else if (a0 == 11) {
                out[1] = 0xad40;
                out[0] = 0xad60;
            } else if (a0 == 12) {
                out[1] = 0xb160;
                out[0] = 0xb180;
            }
            break;
        case 15:
            if (a0 == 0) {
                out[1] = 0xce40;
                out[0] = 0xce60;
            } else if (a0 == 1) {
                out[1] = 0x15240;
                out[0] = 0x15260;
            } else if (a0 == 2) {
                out[1] = 0x15660;
                out[0] = 0x15680;
            } else if (a0 == 10) {
                out[1] = 0xce40;
                out[0] = 0xce60;
            } else if (a0 == 11) {
                out[1] = 0x15240;
                out[0] = 0x15260;
            } else if (a0 == 12) {
                out[1] = 0x15660;
                out[0] = 0x15680;
            }
            break;
        case 16:
            if (a0 == 0) {
                out[1] = 0xd260;
                out[0] = 0xd280;
            } else if (a0 == 1) {
                out[1] = 0x15a80;
                out[0] = 0x15aa0;
            } else if (a0 == 2) {
                out[1] = 0x15ea0;
                out[0] = 0x15ec0;
            } else if (a0 == 10) {
                out[1] = 0xd260;
                out[0] = 0xd280;
            } else if (a0 == 11) {
                out[1] = 0x15a80;
                out[0] = 0x15aa0;
            } else if (a0 == 12) {
                out[1] = 0x15ea0;
                out[0] = 0x15ec0;
            }
            break;
        case 17:
            if (a0 == 0) {
                out[1] = 0x3de0;
                out[0] = 0x3e00;
            } else if (a0 == 1) {
                out[1] = 0x6300;
                out[0] = 0x6320;
            } else if (a0 == 2) {
                out[1] = 0x6720;
                out[0] = 0x6740;
            } else if (a0 == 10) {
                out[1] = 0x3de0;
                out[0] = 0x3e00;
            } else if (a0 == 11) {
                out[1] = 0x6300;
                out[0] = 0x6320;
            } else if (a0 == 12) {
                out[1] = 0x6720;
                out[0] = 0x6740;
            }
            break;
        case 18:
            if (a0 == 0) {
                out[1] = 0x4620;
                out[0] = 0x4640;
            } else if (a0 == 1) {
                out[1] = 0x7380;
                out[0] = 0x73a0;
            } else if (a0 == 2) {
                out[1] = 0x77a0;
                out[0] = 0x77c0;
            } else if (a0 == 10) {
                out[1] = 0x4620;
                out[0] = 0x4640;
            } else if (a0 == 11) {
                out[1] = 0x7380;
                out[0] = 0x73a0;
            } else if (a0 == 12) {
                out[1] = 0x77a0;
                out[0] = 0x77c0;
            }
            break;
        case 19:
            if (a0 == 0) {
                out[1] = 0xdec0;
                out[0] = 0xdee0;
            } else if (a0 == 1) {
                out[1] = 0x17340;
                out[0] = 0x17360;
            } else if (a0 == 2) {
                out[1] = 0x17760;
                out[0] = 0x17780;
            } else if (a0 == 10) {
                out[1] = 0xdec0;
                out[0] = 0xdee0;
            } else if (a0 == 11) {
                out[1] = 0x17340;
                out[0] = 0x17360;
            } else if (a0 == 12) {
                out[1] = 0x17760;
                out[0] = 0x17780;
            }
            break;
        case 20:
            if (a0 == 0) {
                out[1] = 0xc1e0;
                out[0] = 0xc200;
            } else if (a0 == 1) {
                out[1] = 0x13980;
                out[0] = 0x139a0;
            } else if (a0 == 2) {
                out[1] = 0x13da0;
                out[0] = 0x13dc0;
            } else if (a0 == 10) {
                out[1] = 0xc1e0;
                out[0] = 0xc200;
            } else if (a0 == 11) {
                out[1] = 0x13980;
                out[0] = 0x139a0;
            } else if (a0 == 12) {
                out[1] = 0x13da0;
                out[0] = 0x13dc0;
            }
            break;
        case 21:
            if (a0 == 0) {
                out[1] = 0x10800;
                out[0] = 0x10820;
            } else if (a0 == 1) {
                out[1] = 0x1c5c0;
                out[0] = 0x1c5e0;
            } else if (a0 == 2) {
                out[1] = 0x1c9e0;
                out[0] = 0x1ca00;
            } else if (a0 == 10) {
                out[1] = 0x10800;
                out[0] = 0x10820;
            } else if (a0 == 11) {
                out[1] = 0x1c5c0;
                out[0] = 0x1c5e0;
            } else if (a0 == 12) {
                out[1] = 0x1c9e0;
                out[0] = 0x1ca00;
            }
            break;
        case 22:
            if (a0 == 0) {
                out[1] = 0x12d20;
                out[0] = 0x12d40;
            } else if (a0 == 1) {
                out[1] = 0x21000;
                out[0] = 0x21020;
            } else if (a0 == 2) {
                out[1] = 0x21420;
                out[0] = 0x21440;
            } else if (a0 == 10) {
                out[1] = 0x12d20;
                out[0] = 0x12d40;
            } else if (a0 == 11) {
                out[1] = 0x21000;
                out[0] = 0x21020;
            } else if (a0 == 12) {
                out[1] = 0x21420;
                out[0] = 0x21440;
            }
            break;
        case 23:
            if (a0 == 0) {
                out[1] = 0x9060;
                out[0] = 0x9080;
            } else if (a0 == 1) {
                out[1] = 0xd680;
                out[0] = 0xd6a0;
            } else if (a0 == 2) {
                out[1] = 0xdaa0;
                out[0] = 0xdac0;
            } else if (a0 == 10) {
                out[1] = 0x9060;
                out[0] = 0x9080;
            } else if (a0 == 11) {
                out[1] = 0xd680;
                out[0] = 0xd6a0;
            } else if (a0 == 12) {
                out[1] = 0xdaa0;
                out[0] = 0xdac0;
            }
            break;
        case 24:
            if (a0 == 0) {
                out[1] = 0xdaa0;
                out[0] = 0xdac0;
            } else if (a0 == 1) {
                out[1] = 0x16b00;
                out[0] = 0x16b20;
            } else if (a0 == 2) {
                out[1] = 0x16f20;
                out[0] = 0x16f40;
            } else if (a0 == 10) {
                out[1] = 0xdaa0;
                out[0] = 0xdac0;
            } else if (a0 == 11) {
                out[1] = 0x16b00;
                out[0] = 0x16b20;
            } else if (a0 == 12) {
                out[1] = 0x16f20;
                out[0] = 0x16f40;
            }
            break;
        case 25:
            if (a0 == 0) {
                out[1] = 0x9cc0;
                out[0] = 0x9ce0;
            } else if (a0 == 1) {
                out[1] = 0xef40;
                out[0] = 0xef60;
            } else if (a0 == 2) {
                out[1] = 0xf360;
                out[0] = 0xf380;
            } else if (a0 == 10) {
                out[1] = 0x9cc0;
                out[0] = 0x9ce0;
            } else if (a0 == 11) {
                out[1] = 0xef40;
                out[0] = 0xef60;
            } else if (a0 == 12) {
                out[1] = 0xf360;
                out[0] = 0xf380;
            }
            break;
        case 26:
            if (a0 == 0) {
                out[1] = 0xe700;
                out[0] = 0xe720;
            } else if (a0 == 1) {
                out[1] = 0x183c0;
                out[0] = 0x183e0;
            } else if (a0 == 2) {
                out[1] = 0x187e0;
                out[0] = 0x18800;
            } else if (a0 == 10) {
                out[1] = 0xe700;
                out[0] = 0xe720;
            } else if (a0 == 11) {
                out[1] = 0x183c0;
                out[0] = 0x183e0;
            } else if (a0 == 12) {
                out[1] = 0x187e0;
                out[0] = 0x18800;
            }
            break;
        case 27:
            if (a0 == 0) {
                out[1] = 0x8820;
                out[0] = 0x8840;
            } else if (a0 == 1) {
                out[1] = 0xc600;
                out[0] = 0xc620;
            } else if (a0 == 2) {
                out[1] = 0xca20;
                out[0] = 0xca40;
            } else if (a0 == 10) {
                out[1] = 0x8820;
                out[0] = 0x8840;
            } else if (a0 == 11) {
                out[1] = 0xc600;
                out[0] = 0xc620;
            } else if (a0 == 12) {
                out[1] = 0xca20;
                out[0] = 0xca40;
            }
            break;
        case 28:
            if (a0 == 0) {
                out[1] = 0xb9a0;
                out[0] = 0xb9c0;
            } else if (a0 == 1) {
                out[1] = 0x12900;
                out[0] = 0x12920;
            } else if (a0 == 2) {
                out[1] = 0x12d20;
                out[0] = 0x12d40;
            } else if (a0 == 10) {
                out[1] = 0xb9a0;
                out[0] = 0xb9c0;
            } else if (a0 == 11) {
                out[1] = 0x12900;
                out[0] = 0x12920;
            } else if (a0 == 12) {
                out[1] = 0x12d20;
                out[0] = 0x12d40;
            }
            break;
        case 29:
            if (a0 == 0) {
                out[1] = 0xe2e0;
                out[0] = 0xe300;
            } else if (a0 == 1) {
                out[1] = 0x17b80;
                out[0] = 0x17ba0;
            } else if (a0 == 2) {
                out[1] = 0x17fa0;
                out[0] = 0x17fc0;
            } else if (a0 == 10) {
                out[1] = 0xe2e0;
                out[0] = 0xe300;
            } else if (a0 == 11) {
                out[1] = 0x17b80;
                out[0] = 0x17ba0;
            } else if (a0 == 12) {
                out[1] = 0x17fa0;
                out[0] = 0x17fc0;
            }
            break;
        case 30:
            if (a0 == 0) {
                out[1] = 0x3180;
                out[0] = 0x31a0;
            } else if (a0 == 1) {
                out[1] = 0x4a40;
                out[0] = 0x4a60;
            } else if (a0 == 2) {
                out[1] = 0x4e60;
                out[0] = 0x4e80;
            } else if (a0 == 10) {
                out[1] = 0x3180;
                out[0] = 0x31a0;
            } else if (a0 == 11) {
                out[1] = 0x4a40;
                out[0] = 0x4a60;
            } else if (a0 == 12) {
                out[1] = 0x4e60;
                out[0] = 0x4e80;
            }
            break;
        case 31:
            if (a0 == 0) {
                out[1] = 0x10c20;
                out[0] = 0x10c40;
            } else if (a0 == 1) {
                out[1] = 0x1ce00;
                out[0] = 0x1ce20;
            } else if (a0 == 2) {
                out[1] = 0x1d220;
                out[0] = 0x1d240;
            } else if (a0 == 10) {
                out[1] = 0x10c20;
                out[0] = 0x10c40;
            } else if (a0 == 11) {
                out[1] = 0x1ce00;
                out[0] = 0x1ce20;
            } else if (a0 == 12) {
                out[1] = 0x1d220;
                out[0] = 0x1d240;
            }
            break;
        case 32:
            if (a0 == 0) {
                out[1] = 0x11040;
                out[0] = 0x11060;
            } else if (a0 == 1) {
                out[1] = 0x1d640;
                out[0] = 0x1d660;
            } else if (a0 == 2) {
                out[1] = 0x1da60;
                out[0] = 0x1da80;
            } else if (a0 == 10) {
                out[1] = 0x11040;
                out[0] = 0x11060;
            } else if (a0 == 11) {
                out[1] = 0x1d640;
                out[0] = 0x1d660;
            } else if (a0 == 12) {
                out[1] = 0x1da60;
                out[0] = 0x1da80;
            }
            break;
        case 33:
            if (a0 == 0) {
                out[1] = 0x35a0;
                out[0] = 0x35c0;
            } else if (a0 == 1) {
                out[1] = 0x5280;
                out[0] = 0x52a0;
            } else if (a0 == 2) {
                out[1] = 0x56a0;
                out[0] = 0x56c0;
            } else if (a0 == 10) {
                out[1] = 0x35a0;
                out[0] = 0x35c0;
            } else if (a0 == 11) {
                out[1] = 0x5280;
                out[0] = 0x52a0;
            } else if (a0 == 12) {
                out[1] = 0x56a0;
                out[0] = 0x56c0;
            }
            break;
        case 34:
            if (a0 == 0) {
                out[1] = 0xb580;
                out[0] = 0xb5a0;
            } else if (a0 == 1) {
                out[1] = 0x120c0;
                out[0] = 0x120e0;
            } else if (a0 == 2) {
                out[1] = 0x124e0;
                out[0] = 0x12500;
            } else if (a0 == 10) {
                out[1] = 0xb580;
                out[0] = 0xb5a0;
            } else if (a0 == 11) {
                out[1] = 0x120c0;
                out[0] = 0x120e0;
            } else if (a0 == 12) {
                out[1] = 0x124e0;
                out[0] = 0x12500;
            }
            break;
        case 35:
            if (a0 == 0) {
                out[1] = 0xa0e0;
                out[0] = 0xa100;
            } else if (a0 == 1) {
                out[1] = 0xf780;
                out[0] = 0xf7a0;
            } else if (a0 == 2) {
                out[1] = 0xfba0;
                out[0] = 0xfbc0;
            } else if (a0 == 10) {
                out[1] = 0xa0e0;
                out[0] = 0xa100;
            } else if (a0 == 11) {
                out[1] = 0xf780;
                out[0] = 0xf7a0;
            } else if (a0 == 12) {
                out[1] = 0xfba0;
                out[0] = 0xfbc0;
            }
            break;
        case 36:
            if (a0 == 0) {
                out[1] = 0x11ca0;
                out[0] = 0x11cc0;
            } else if (a0 == 1) {
                out[1] = 0x1ef00;
                out[0] = 0x1ef20;
            } else if (a0 == 2) {
                out[1] = 0x1f320;
                out[0] = 0x1f340;
            } else if (a0 == 10) {
                out[1] = 0x11ca0;
                out[0] = 0x11cc0;
            } else if (a0 == 11) {
                out[1] = 0x1ef00;
                out[0] = 0x1ef20;
            } else if (a0 == 12) {
                out[1] = 0x1f320;
                out[0] = 0x1f340;
            }
            break;
        case 37:
            if (a0 == 0) {
                out[1] = 0x1ce0;
                out[0] = 0x1d00;
            } else if (a0 == 1) {
                out[1] = 0x2100;
                out[0] = 0x2120;
            } else if (a0 == 2) {
                out[1] = 0x2520;
                out[0] = 0x2540;
            } else if (a0 == 10) {
                out[1] = 0x1ce0;
                out[0] = 0x1d00;
            } else if (a0 == 11) {
                out[1] = 0x2100;
                out[0] = 0x2120;
            } else if (a0 == 12) {
                out[1] = 0x2520;
                out[0] = 0x2540;
            }
            break;
        case 38:
            if (a0 == 0) {
                out[1] = 0x8c40;
                out[0] = 0x8c60;
            } else if (a0 == 1) {
                out[1] = 0xce40;
                out[0] = 0xce60;
            } else if (a0 == 2) {
                out[1] = 0xd260;
                out[0] = 0xd280;
            } else if (a0 == 10) {
                out[1] = 0x8c40;
                out[0] = 0x8c60;
            } else if (a0 == 11) {
                out[1] = 0xce40;
                out[0] = 0xce60;
            } else if (a0 == 12) {
                out[1] = 0xd260;
                out[0] = 0xd280;
            }
            break;
        case 39:
            if (a0 == 0) {
                out[1] = 0x8400;
                out[0] = 0x8420;
            } else if (a0 == 1) {
                out[1] = 0xbdc0;
                out[0] = 0xbde0;
            } else if (a0 == 2) {
                out[1] = 0xc1e0;
                out[0] = 0xc200;
            } else if (a0 == 10) {
                out[1] = 0x8400;
                out[0] = 0x8420;
            } else if (a0 == 11) {
                out[1] = 0xbdc0;
                out[0] = 0xbde0;
            } else if (a0 == 12) {
                out[1] = 0xc1e0;
                out[0] = 0xc200;
            }
            break;
        case 40:
            if (a0 == 0) {
                out[1] = 0x39c0;
                out[0] = 0x39e0;
            } else if (a0 == 1) {
                out[1] = 0x5ac0;
                out[0] = 0x5ae0;
            } else if (a0 == 2) {
                out[1] = 0x5ee0;
                out[0] = 0x5f00;
            } else if (a0 == 10) {
                out[1] = 0x39c0;
                out[0] = 0x39e0;
            } else if (a0 == 11) {
                out[1] = 0x5ac0;
                out[0] = 0x5ae0;
            } else if (a0 == 12) {
                out[1] = 0x5ee0;
                out[0] = 0x5f00;
            }
            break;
        case 41:
            if (a0 == 0) {
                out[1] = 0xad40;
                out[0] = 0xad60;
            } else if (a0 == 1) {
                out[1] = 0x11040;
                out[0] = 0x11060;
            } else if (a0 == 2) {
                out[1] = 0x11460;
                out[0] = 0x11480;
            } else if (a0 == 10) {
                out[1] = 0xad40;
                out[0] = 0xad60;
            } else if (a0 == 11) {
                out[1] = 0x11040;
                out[0] = 0x11060;
            } else if (a0 == 12) {
                out[1] = 0x11460;
                out[0] = 0x11480;
            }
            break;
        case 42:
            if (a0 == 0) {
                out[1] = 0xd680;
                out[0] = 0xd6a0;
            } else if (a0 == 1) {
                out[1] = 0x162c0;
                out[0] = 0x162e0;
            } else if (a0 == 2) {
                out[1] = 0x166e0;
                out[0] = 0x16700;
            } else if (a0 == 10) {
                out[1] = 0xd680;
                out[0] = 0xd6a0;
            } else if (a0 == 11) {
                out[1] = 0x162c0;
                out[0] = 0x162e0;
            } else if (a0 == 12) {
                out[1] = 0x166e0;
                out[0] = 0x16700;
            }
            break;
        case 43:
            if (a0 == 0) {
                out[1] = 0x18c0;
                out[0] = 0x18e0;
            } else if (a0 == 1) {
                out[1] = 0x18c0;
                out[0] = 0x18e0;
            } else if (a0 == 2) {
                out[1] = 0x1ce0;
                out[0] = 0x1d00;
            } else if (a0 == 10) {
                out[1] = 0x18c0;
                out[0] = 0x18e0;
            } else if (a0 == 11) {
                out[1] = 0x18c0;
                out[0] = 0x18e0;
            } else if (a0 == 12) {
                out[1] = 0x1ce0;
                out[0] = 0x1d00;
            }
            break;
        case 44:
            if (a0 == 0) {
                out[1] = 0x103e0;
                out[0] = 0x10400;
            } else if (a0 == 1) {
                out[1] = 0x1bd80;
                out[0] = 0x1bda0;
            } else if (a0 == 2) {
                out[1] = 0x1c1a0;
                out[0] = 0x1c1c0;
            } else if (a0 == 10) {
                out[1] = 0x103e0;
                out[0] = 0x10400;
            } else if (a0 == 11) {
                out[1] = 0x1bd80;
                out[0] = 0x1bda0;
            } else if (a0 == 12) {
                out[1] = 0x1c1a0;
                out[0] = 0x1c1c0;
            }
            break;
        case 45:
            if (a0 == 0) {
                out[1] = 0x4200;
                out[0] = 0x4220;
            } else if (a0 == 1) {
                out[1] = 0x6b40;
                out[0] = 0x6b60;
            } else if (a0 == 2) {
                out[1] = 0x6f60;
                out[0] = 0x6f80;
            } else if (a0 == 10) {
                out[1] = 0x4200;
                out[0] = 0x4220;
            } else if (a0 == 11) {
                out[1] = 0x6b40;
                out[0] = 0x6b60;
            } else if (a0 == 12) {
                out[1] = 0x6f60;
                out[0] = 0x6f80;
            }
            break;
        case 46:
        case 49:
            if (a0 == 0) {
                out[1] = 0x12900;
                out[0] = 0x12920;
            } else if (a0 == 1) {
                out[1] = 0x207c0;
                out[0] = 0x207e0;
            } else if (a0 == 2) {
                out[1] = 0x20be0;
                out[0] = 0x20c00;
            } else if (a0 == 10) {
                out[1] = 0x12900;
                out[0] = 0x12920;
            } else if (a0 == 11) {
                out[1] = 0x207c0;
                out[0] = 0x207e0;
            } else if (a0 == 12) {
                out[1] = 0x20be0;
                out[0] = 0x20c00;
            }
            break;
        case 47:
        case 48:
            if (a0 == 0) {
                out[1] = 0xeb20;
                out[0] = 0xeb40;
            } else if (a0 == 1) {
                out[1] = 0x18c00;
                out[0] = 0x18c20;
            } else if (a0 == 2) {
                out[1] = 0x19020;
                out[0] = 0x19040;
            } else if (a0 == 10) {
                out[1] = 0xeb20;
                out[0] = 0xeb40;
            } else if (a0 == 11) {
                out[1] = 0x18c00;
                out[0] = 0x18c20;
            } else if (a0 == 12) {
                out[1] = 0x19020;
                out[0] = 0x19040;
            }
            break;
        case 50:
            if (a0 == 0) {
                out[1] = 0xb160;
                out[0] = 0xb180;
            } else if (a0 == 1) {
                out[1] = 0x11880;
                out[0] = 0x118a0;
            } else if (a0 == 2) {
                out[1] = 0x11ca0;
                out[0] = 0x11cc0;
            } else if (a0 == 10) {
                out[1] = 0xb160;
                out[0] = 0xb180;
            } else if (a0 == 11) {
                out[1] = 0x11880;
                out[0] = 0x118a0;
            } else if (a0 == 12) {
                out[1] = 0x11ca0;
                out[0] = 0x11cc0;
            }
            break;
        case 51:
            if (a0 == 0) {
                out[1] = 0x13140;
                out[0] = 0x13160;
            } else if (a0 == 1) {
                out[1] = 0x21840;
                out[0] = 0x21860;
            } else if (a0 == 2) {
                out[1] = 0x21c60;
                out[0] = 0x21c80;
            } else if (a0 == 10) {
                out[1] = 0x13140;
                out[0] = 0x13160;
            } else if (a0 == 11) {
                out[1] = 0x21840;
                out[0] = 0x21860;
            } else if (a0 == 12) {
                out[1] = 0x21c60;
                out[0] = 0x21c80;
            }
            break;
        case 52:
            if (a0 == 0) {
                out[1] = 0x98a0;
                out[0] = 0x98c0;
            } else if (a0 == 1) {
                out[1] = 0xe700;
                out[0] = 0xe720;
            } else if (a0 == 2) {
                out[1] = 0xeb20;
                out[0] = 0xeb40;
            } else if (a0 == 10) {
                out[1] = 0x98a0;
                out[0] = 0x98c0;
            } else if (a0 == 11) {
                out[1] = 0xe700;
                out[0] = 0xe720;
            } else if (a0 == 12) {
                out[1] = 0xeb20;
                out[0] = 0xeb40;
            }
            break;
        case 53:
            if (a0 == 0) {
                out[1] = 0xca20;
                out[0] = 0xca40;
            } else if (a0 == 1) {
                out[1] = 0x14a00;
                out[0] = 0x14a20;
            } else if (a0 == 2) {
                out[1] = 0x14e20;
                out[0] = 0x14e40;
            } else if (a0 == 10) {
                out[1] = 0xca20;
                out[0] = 0xca40;
            } else if (a0 == 11) {
                out[1] = 0x14a00;
                out[0] = 0x14a20;
            } else if (a0 == 12) {
                out[1] = 0x14e20;
                out[0] = 0x14e40;
            }
            break;
        case 54:
            if (a0 == 0) {
                out[1] = 0x7fe0;
                out[0] = 0x8000;
            } else if (a0 == 1) {
                out[1] = 0xb580;
                out[0] = 0xb5a0;
            } else if (a0 == 2) {
                out[1] = 0xb9a0;
                out[0] = 0xb9c0;
            } else if (a0 == 10) {
                out[1] = 0x7fe0;
                out[0] = 0x8000;
            } else if (a0 == 11) {
                out[1] = 0xb580;
                out[0] = 0xb5a0;
            } else if (a0 == 12) {
                out[1] = 0xb9a0;
                out[0] = 0xb9c0;
            }
            break;
        case 55:
            if (a0 == 0) {
                out[1] = 0xfba0;
                out[0] = 0xfbc0;
            } else if (a0 == 1) {
                out[1] = 0x1ad00;
                out[0] = 0x1ad20;
            } else if (a0 == 2) {
                out[1] = 0x1b120;
                out[0] = 0x1b140;
            } else if (a0 == 10) {
                out[1] = 0xfba0;
                out[0] = 0xfbc0;
            } else if (a0 == 11) {
                out[1] = 0x1ad00;
                out[0] = 0x1ad20;
            } else if (a0 == 12) {
                out[1] = 0x1b120;
                out[0] = 0x1b140;
            }
            break;
        case 56:
            if (a0 == 0) {
                out[1] = 0x13560;
                out[0] = 0x13580;
            } else if (a0 == 1) {
                out[1] = 0x22080;
                out[0] = 0x220a0;
            } else if (a0 == 2) {
                out[1] = 0x224a0;
                out[0] = 0x224c0;
            } else if (a0 == 10) {
                out[1] = 0x13560;
                out[0] = 0x13580;
            } else if (a0 == 11) {
                out[1] = 0x22080;
                out[0] = 0x220a0;
            } else if (a0 == 12) {
                out[1] = 0x224a0;
                out[0] = 0x224c0;
            }
            break;
        case 57:
            if (a0 == 0) {
                out[1] = 0x124e0;
                out[0] = 0x12500;
            } else if (a0 == 1) {
                out[1] = 0x1ff80;
                out[0] = 0x1ffa0;
            } else if (a0 == 2) {
                out[1] = 0x203a0;
                out[0] = 0x203c0;
            } else if (a0 == 10) {
                out[1] = 0x124e0;
                out[0] = 0x12500;
            } else if (a0 == 11) {
                out[1] = 0x1ff80;
                out[0] = 0x1ffa0;
            } else if (a0 == 12) {
                out[1] = 0x203a0;
                out[0] = 0x203c0;
            }
            break;
        case 58:
            if (a0 == 0) {
                out[1] = 0x11460;
                out[0] = 0x11480;
            } else if (a0 == 1) {
                out[1] = 0x1de80;
                out[0] = 0x1dea0;
            } else if (a0 == 2) {
                out[1] = 0x1e2a0;
                out[0] = 0x1e2c0;
            } else if (a0 == 10) {
                out[1] = 0x11460;
                out[0] = 0x11480;
            } else if (a0 == 11) {
                out[1] = 0x1de80;
                out[0] = 0x1dea0;
            } else if (a0 == 12) {
                out[1] = 0x1e2a0;
                out[0] = 0x1e2c0;
            }
            break;
        case 59:
            if (a0 == 0) {
                out[1] = 0xf360;
                out[0] = 0xf380;
            } else if (a0 == 1) {
                out[1] = 0x19c80;
                out[0] = 0x19ca0;
            } else if (a0 == 2) {
                out[1] = 0x1a0a0;
                out[0] = 0x1a0c0;
            } else if (a0 == 10) {
                out[1] = 0xf360;
                out[0] = 0xf380;
            } else if (a0 == 11) {
                out[1] = 0x19c80;
                out[0] = 0x19ca0;
            } else if (a0 == 12) {
                out[1] = 0x1a0a0;
                out[0] = 0x1a0c0;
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
        switch (a2) {
        case 0:
            if (a0 == 0) {
                out[1] = 0x6300;
                out[0] = 0x6320;
            } else if (a0 == 1) {
                out[1] = 0x9480;
                out[0] = 0x94a0;
            } else if (a0 == 10) {
                out[1] = 0x6300;
                out[0] = 0x6320;
            }
            break;
        case 1:
            if (a0 == 0) {
                out[1] = 0x6f60;
                out[0] = 0x6f80;
            } else if (a0 == 1) {
                out[1] = 0xa0e0;
                out[0] = 0xa100;
            } else if (a0 == 10) {
                out[1] = 0x6f60;
                out[0] = 0x6f80;
            }
            break;
        case 2:
            if (a0 == 0) {
                out[1] = 0x5ac0;
                out[0] = 0x5ae0;
            } else if (a0 == 1) {
                out[1] = 0x8c40;
                out[0] = 0x8c60;
            } else if (a0 == 10) {
                out[1] = 0x5ac0;
                out[0] = 0x5ae0;
            }
            break;
        case 3:
            if (a0 == 0) {
                out[1] = 0x6b40;
                out[0] = 0x6b60;
            } else if (a0 == 1) {
                out[1] = 0x9cc0;
                out[0] = 0x9ce0;
            } else if (a0 == 10) {
                out[1] = 0x6b40;
                out[0] = 0x6b60;
            }
            break;
        case 4:
        case 5:
            if (a0 == 0) {
                out[1] = 0x420;
                out[0] = 0x440;
            } else if (a0 == 1) {
                out[1] = 0x420;
                out[0] = 0x440;
            } else if (a0 == 10) {
                out[1] = 0x420;
                out[0] = 0x440;
            }
            break;
        case 6:
            if (a0 == 0) {
                out[1] = 0x56a0;
                out[0] = 0x56c0;
            } else if (a0 == 1) {
                out[1] = 0x8820;
                out[0] = 0x8840;
            } else if (a0 == 0) {
                out[1] = 0x56a0;
                out[0] = 0x56c0;
            }
            break;
        case 7:
        case 8:
            if (a0 == 0) {
                out[1] = 0x4a40;
                out[0] = 0x4a60;
            } else if (a0 == 1) {
                out[1] = 0x7bc0;
                out[0] = 0x7be0;
            } else if (a0 == 10) {
                out[1] = 0x4a40;
                out[0] = 0x4a60;
            }
            break;
        case 9:
            if (a0 == 0) {
                out[1] = 0x5280;
                out[0] = 0x52a0;
            } else if (a0 == 1) {
                out[1] = 0x8400;
                out[0] = 0x8420;
            } else if (a0 == 10) {
                out[1] = 0x5280;
                out[0] = 0x52a0;
            }
            break;
        case 10:
        case 11:
            if (a0 == 0) {
                out[1] = 0x1080;
                out[0] = 0x10a0;
            } else if (a0 == 1) {
                out[1] = 0x1080;
                out[0] = 0x10a0;
            } else if (a0 == 10) {
                out[1] = 0x1080;
                out[0] = 0x10a0;
            }
            break;
        case 12:
        case 13:
            if (a0 == 0) {
                out[1] = 0x4e60;
                out[0] = 0x4e80;
            } else if (a0 == 1) {
                out[1] = 0x7fe0;
                out[0] = 0x8000;
            } else if (a0 == 10) {
                out[1] = 0x4e60;
                out[0] = 0x4e80;
            }
            break;
        case 14:
            if (a0 == 0) {
                out[1] = 0xc60;
                out[0] = 0xc80;
            } else if (a0 == 1) {
                out[1] = 0xc60;
                out[0] = 0xc80;
            } else if (a0 == 10) {
                out[1] = 0xc60;
                out[0] = 0xc80;
            }
            break;
        case 15:
        case 16:
            if (a0 == 0) {
                out[1] = 0x5ee0;
                out[0] = 0x5f00;
            } else if (a0 == 1) {
                out[1] = 0x9060;
                out[0] = 0x9080;
            } else if (a0 == 10) {
                out[1] = 0x5ee0;
                out[0] = 0x5f00;
            }
            break;
        case 17:
            if (a0 == 0) {
                out[1] = 0x6720;
                out[0] = 0x6740;
            } else if (a0 == 1) {
                out[1] = 0x98a0;
                out[0] = 0x98c0;
            } else if (a0 == 10) {
                out[1] = 0x6720;
                out[0] = 0x6740;
            }
            break;
        case 18:
            if (a0 == 0) {
                out[1] = 0x14a0;
                out[0] = 0x14c0;
            } else if (a0 == 1) {
                out[1] = 0x14a0;
                out[0] = 0x14c0;
            } else if (a0 == 10) {
                out[1] = 0x14a0;
                out[0] = 0x14c0;
            }
            break;
        case 19:
            if (a0 == 0) {
                out[1] = 0x7380;
                out[0] = 0x73a0;
            } else if (a0 == 1) {
                out[1] = 0xa500;
                out[0] = 0xa520;
            } else if (a0 == 10) {
                out[1] = 0x7380;
                out[0] = 0x73a0;
            }
            break;
        case 20:
            if (a0 == 0) {
                out[1] = 0x0;
                out[0] = 0x20;
            } else if (a0 == 1) {
                out[1] = 0x0;
                out[0] = 0x20;
            } else if (a0 == 10) {
                out[1] = 0x0;
                out[0] = 0x20;
            }
            break;
        case 21:
            if (a0 == 0) {
                out[1] = 0x840;
                out[0] = 0x860;
            } else if (a0 == 1) {
                out[1] = 0x840;
                out[0] = 0x860;
            } else if (a0 == 10) {
                out[1] = 0x840;
                out[0] = 0x860;
            }
            break;
        case 22:
            if (a0 == 0) {
                out[1] = 0x77a0;
                out[0] = 0x77c0;
            } else if (a0 == 1) {
                out[1] = 0xa920;
                out[0] = 0xa940;
            } else if (a0 == 10) {
                out[1] = 0x77a0;
                out[0] = 0x77c0;
            }
            break;
        }
    }
    return 0;
}