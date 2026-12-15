#include "types.h"

typedef struct {
    u32 a;
    u32 b;
    u32 c;
    u32 d;
} Info;

s32 func_ov003_020564b4(s32 a0, s32 a1, s32 a2, u32 *out)
{
    out[2] = 0x400;
    out[3] = 0x20;
    out[0] = 0x2c340;
    out[1] = 0;
    ((Info *)out)->b = 0;
    if (a1 == 0) {
        out[0] = 0x353c0;
        out[1] = 0;
    } else if (a1 == 1) {
        out[0] = 0x81460;
        out[1] = 0;
    } else if (a1 == 2) {
        out[0] = 0x6c5a0;
        out[1] = 0;
    } else if (a1 == 3) {
        out[0] = 0x59b80;
        out[1] = 0;
    }
    switch (a2) {
    case 0:
        if (a1 == 0) {
            out[0] = 0x2c340;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x783e0;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x63520;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x50b00;
            out[1] = 0x0;
        }
        break;
    case 1:
        if (a1 == 0) {
            out[0] = 0x2c740;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x787e0;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x63920;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x50f00;
            out[1] = 0x0;
        }
        break;
    case 2:
        if (a1 == 0) {
            out[0] = 0x2cb40;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x78be0;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x63d20;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x51300;
            out[1] = 0x0;
        }
        break;
    case 3:
        if (a1 == 0) {
            out[0] = 0x2cf40;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x78fe0;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x64120;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x51700;
            out[1] = 0x0;
        }
        break;
    case 4:
        if (a1 == 0) {
            out[0] = 0x2d340;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x793e0;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x64520;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x51b00;
            out[1] = 0x0;
        }
        break;
    case 5:
        if (a1 == 0) {
            out[0] = 0x2d740;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x797e0;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x64920;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x51f00;
            out[1] = 0x0;
        }
        break;
    case 6:
        if (a1 == 0) {
            out[0] = 0x2db40;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x79be0;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x64d20;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x52300;
            out[1] = 0x0;
        }
        break;
    case 7:
        if (a1 == 0) {
            out[0] = 0x2df40;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x79fe0;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x65120;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x52700;
            out[1] = 0x0;
        }
        break;
    case 8:
        if (a1 == 0) {
            out[0] = 0x2e340;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x7a3e0;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x65520;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x52b00;
            out[1] = 0x0;
        }
        break;
    case 9:
        if (a1 == 0) {
            out[0] = 0x2e740;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x7a7e0;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x65920;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x52f00;
            out[1] = 0x0;
        }
        break;
    case 10:
        if (a1 == 0) {
            out[0] = 0x2eb40;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x7abe0;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x65d20;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x53300;
            out[1] = 0x0;
        }
        break;
    case 11:
        if (a1 == 0) {
            out[0] = 0x2ef40;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x7afe0;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x66120;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x53700;
            out[1] = 0x0;
        }
        break;
    case 12:
        if (a1 == 0) {
            out[0] = 0x2f340;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x7b3e0;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x66520;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x53b00;
            out[1] = 0x0;
        }
        break;
    case 13:
        if (a0 == 0)
            break;
        if (a1 == 0) {
            out[0] = 0x35bc0;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x81c60;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x6cda0;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x5a380;
            out[1] = 0x0;
        }
        break;
    case 14:
        if (a0 == 0)
            break;
        if (a1 == 0) {
            out[0] = 0x35fc0;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x82060;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x6d1a0;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x5a780;
            out[1] = 0x0;
        }
        break;
    case 15:
        if (a0 == 0)
            break;
        if (a1 == 0) {
            out[0] = 0x363c0;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x82460;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x6d5a0;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x5ab80;
            out[1] = 0x0;
        }
        break;
    case 16:
        if (a0 == 0)
            break;
        if (a1 == 0) {
            out[0] = 0x367c0;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x82860;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x6d9a0;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x5af80;
            out[1] = 0x0;
        }
        break;
    case 17:
        if (a0 == 0)
            break;
        if (a1 == 0) {
            out[0] = 0x36bc0;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x82c60;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x6dda0;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x5b380;
            out[1] = 0x0;
        }
        break;
    case 18:
        if (a0 == 0)
            break;
        if (a1 == 0) {
            out[0] = 0x36fc0;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x83060;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x6e1a0;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x5b780;
            out[1] = 0x0;
        }
        break;
    case 19:
        if (a0 == 0)
            break;
        if (a1 == 0) {
            out[0] = 0x373c0;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x83460;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x6e5a0;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x5bb80;
            out[1] = 0x0;
        }
        break;
    case 20:
        if (a0 == 0)
            break;
        if (a1 == 0) {
            out[0] = 0x377c0;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x83860;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x6e9a0;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x5bf80;
            out[1] = 0x0;
        }
        break;
    case 21:
        if (a0 == 0)
            break;
        if (a1 == 0) {
            out[0] = 0x37bc0;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x83c60;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x6eda0;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x5c380;
            out[1] = 0x0;
        }
        break;
    case 22:
        if (a0 == 0)
            break;
        if (a1 == 0) {
            out[0] = 0x37fc0;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x84060;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x6f1a0;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x5c780;
            out[1] = 0x0;
        }
        break;
    case 23:
        if (a1 == 0) {
            out[0] = 0x357c0;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x81860;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x6c9a0;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x59f80;
            out[1] = 0x0;
        }
        break;
    case 24:
        if (a1 == 0) {
            out[0] = 0x2f760;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x7b800;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x66940;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x53f20;
            out[1] = 0x0;
        }
        break;
    case 25:
        if (a1 == 0) {
            out[0] = 0x2fb60;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x7bc00;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x66d40;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x54320;
            out[1] = 0x0;
        }
        break;
    case 26:
        if (a1 == 0) {
            out[0] = 0x2ff60;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x7c000;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x67140;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x54720;
            out[1] = 0x0;
        }
        break;
    case 27:
        if (a1 == 0) {
            out[0] = 0x30360;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x7c400;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x67540;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x54b20;
            out[1] = 0x0;
        }
        break;
    case 28:
        if (a1 == 0) {
            out[0] = 0x30760;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x7c800;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x67940;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x54f20;
            out[1] = 0x0;
        }
        break;
    case 29:
        if (a1 == 0) {
            out[0] = 0x30b60;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x7cc00;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x67d40;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x55320;
            out[1] = 0x0;
        }
        break;
    case 30:
        if (a1 == 0) {
            out[0] = 0x30f60;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x7d000;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x68140;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x55720;
            out[1] = 0x0;
        }
        break;
    case 31:
        if (a1 == 0) {
            out[0] = 0x31360;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x7d400;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x68540;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x55b20;
            out[1] = 0x0;
        }
        break;
    case 32:
        if (a1 == 0) {
            out[0] = 0x31780;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x7d820;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x68960;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x55f40;
            out[1] = 0x0;
        }
        break;
    case 33:
        if (a1 == 0) {
            out[0] = 0x31b80;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x7dc20;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x68d60;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x56340;
            out[1] = 0x0;
        }
        break;
    case 34:
        if (a1 == 0) {
            out[0] = 0x31f80;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x7e020;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x69160;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x56740;
            out[1] = 0x0;
        }
        break;
    case 35:
        if (a1 == 0) {
            out[0] = 0x32380;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x7e420;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x69560;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x56b40;
            out[1] = 0x0;
        }
        break;
    case 36:
        if (a1 == 0) {
            out[0] = 0x32780;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x7e820;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x69960;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x56f40;
            out[1] = 0x0;
        }
        break;
    case 37:
        if (a1 == 0) {
            out[0] = 0x32b80;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x7ec20;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x69d60;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x57340;
            out[1] = 0x0;
        }
        break;
    case 38:
        if (a1 == 0) {
            out[0] = 0x32f80;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x7f020;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x6a160;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x57740;
            out[1] = 0x0;
        }
        break;
    case 39:
        if (a1 == 0) {
            out[0] = 0x33380;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x7f420;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x6a560;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x57b40;
            out[1] = 0x0;
        }
        break;
    case 40:
        if (a1 == 0) {
            out[0] = 0x337a0;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x7f840;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x6a980;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x57f60;
            out[1] = 0x0;
        }
        break;
    case 41:
        if (a1 == 0) {
            out[0] = 0x33ba0;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x7fc40;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x6ad80;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x58360;
            out[1] = 0x0;
        }
        break;
    case 42:
        if (a1 == 0) {
            out[0] = 0x33fa0;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x80040;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x6b180;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x58760;
            out[1] = 0x0;
        }
        break;
    case 43:
        if (a1 == 0) {
            out[0] = 0x343a0;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x80440;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x6b580;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x58b60;
            out[1] = 0x0;
        }
        break;
    case 44:
        if (a1 == 0) {
            out[0] = 0x347a0;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x80840;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x6b980;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x58f60;
            out[1] = 0x0;
        }
        break;
    case 45:
        if (a1 == 0) {
            out[0] = 0x34ba0;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x80c40;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x6bd80;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x59360;
            out[1] = 0x0;
        }
        break;
    case 46:
        if (a1 == 0) {
            out[0] = 0x34fa0;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x81040;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x6c180;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x59760;
            out[1] = 0x0;
        }
        break;
    case 47:
        if (a1 == 0) {
            out[0] = 0x353c0;
            out[1] = 0x0;
        } else if (a1 == 1) {
            out[0] = 0x81460;
            out[1] = 0x0;
        } else if (a1 == 2) {
            out[0] = 0x6c5a0;
            out[1] = 0x0;
        } else if (a1 == 3) {
            out[0] = 0x59b80;
            out[1] = 0x0;
        }
        break;
    }
    return 0;
}