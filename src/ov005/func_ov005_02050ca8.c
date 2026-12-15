#include "types.h"

typedef struct {
    u16 f0;
    u16 state;
    s16 x;
    s16 y;
    s16 z;
    s16 w;
    u8 pad0c[8];
    s16 f14;
    u8 pad16[0xa];
} Part;

extern u8 data_ov005_020c9740[];
extern s32 func_ov005_0204f3cc(void);

void func_ov005_02050ca8(s32 a0, Part *arr)
{
    u8 *g;
    u16 i;

    g = *(u8 **)data_ov005_020c9740;
    switch (a0) {
    case 1:
        for (i = 1; i < 0x38; i++) {
            if (arr[i].state == 0) {
                arr[i].x = func_ov005_0204f3cc() % 128 - 0x40;
                arr[i].y = func_ov005_0204f3cc() % 128 - 0x40;
                arr[i].z = 0;
                arr[i].w = (func_ov005_0204f3cc() % 300) << 8;
                arr[i].state = 1;
                i = 0x38;
            }
        }
        break;
    case 8:
        for (i = 0; i < 0x38; i++) {
            if (arr[i].state == 0) {
                arr[i].x = 0x100;
                arr[i].y = 0;
                arr[i].z = 0;
                arr[i].w = 0;
                arr[i].state = 8;
                i = 0x38;
            }
        }
        break;
    case 9:
        for (i = 0; i < 0x38; i++) {
            if (arr[i].state == 0) {
                arr[i].x = *(s16 *)(g + 0x4650);
                arr[i].y = *(s16 *)(g + 0x4652);
                arr[i].z = *(s16 *)(g + 0x4654);
                arr[i].w = 0;
                arr[i].state = 9;
                i = 0x38;
            }
        }
        break;
    case 10:
        for (i = 0; i < 0x38; i++) {
            if (arr[i].state == 0) {
                arr[i].x = *(s16 *)(g + 0x4650);
                arr[i].y = *(s16 *)(g + 0x4652);
                arr[i].z = *(s16 *)(g + 0x4654);
                arr[i].w = 0;
                arr[i].state = 0xa;
                i = 0x38;
            }
        }
        break;
    case 2:
        for (i = 0; i < 0x38; i++) {
            if (arr[i].state == 0) {
                arr[i].x = *(s16 *)(g + 0x4650);
                arr[i].y = *(s16 *)(g + 0x4652);
                arr[i].z = *(s16 *)(g + 0x4654);
                arr[i].w = 0;
                arr[i].state = 2;
                i = 0x38;
            }
        }
        break;
    case 3:
        for (i = 0; i < 0x38; i++) {
            if (arr[i].state == 0) {
                arr[i].x = *(s16 *)(g + 0x4650);
                arr[i].y = *(s16 *)(g + 0x4652);
                arr[i].z = *(s16 *)(g + 0x4654);
                arr[i].w = 0;
                arr[i].state = 3;
                i = 0x38;
            }
        }
        break;
    case 4:
        for (i = 0; i < 0x38; i++) {
            if (arr[i].state == 0) {
                arr[i].x = *(s16 *)(g + 0x4650);
                arr[i].y = *(s16 *)(g + 0x4652);
                arr[i].z = *(s16 *)(g + 0x4654);
                arr[i].w = 0;
                arr[i].state = 4;
                i = 0x38;
            }
        }
        break;
    case 6:
        for (i = 0; i < 0x38; i++) {
            if (arr[i].state == 0) {
                arr[i].x = *(s16 *)(g + 0x4650);
                arr[i].y = *(s16 *)(g + 0x4652);
                arr[i].z = *(s16 *)(g + 0x4654);
                arr[i].w = 0;
                arr[i].state = 6;
                i = 0x38;
            }
        }
        break;
    case 5:
        for (i = 0; i < 0x38; i++) {
            if (arr[i].state == 0) {
                arr[i].x = *(s16 *)(g + 0x4650);
                arr[i].y = *(s16 *)(g + 0x4652);
                arr[i].z = *(s16 *)(g + 0x4654);
                arr[i].w = 0;
                arr[i].state = 5;
                i = 0x38;
            }
        }
        break;
    case 11:
        for (i = 0; i < 0x38; i++) {
            if (arr[i].state == 0) {
                arr[i].x = 0x100;
                arr[i].y = 0;
                arr[i].z = 0;
                arr[i].w = 0;
                arr[i].state = 0xb;
                i = 0x38;
            }
        }
        break;
    case 7:
        for (i = 0; i < 0x38; i++) {
            if (arr[i].state == 0) {
                arr[i].x = 0;
                arr[i].y = 0;
                arr[i].z = 0;
                arr[i].w = 0x4000;
                arr[i].f14 = 0x1F;
                arr[i].state = 7;
                i = 0x38;
            }
        }
        break;
    case 12:
        for (i = 0; i < 0x38; i++) {
            if (arr[i].state == 0) {
                arr[i].x = *(s16 *)(g + 0x4650);
                arr[i].y = *(s16 *)(g + 0x4652);
                arr[i].z = *(s16 *)(g + 0x4654);
                arr[i].w = 0x4000;
                arr[i].f14 = 0x1F;
                arr[i].state = 0xc;
                i = 0x38;
            }
        }
        break;
    case 15:
        for (i = 0; i < 0x38; i++) {
            if (arr[i].state == 0) {
                arr[i].x = *(s16 *)(g + 0x4650);
                arr[i].y = *(s16 *)(g + 0x4652);
                arr[i].z = *(s16 *)(g + 0x4654);
                arr[i].w = 0x4000;
                arr[i].f14 = 0x1F;
                arr[i].state = 0xf;
                i = 0x38;
            }
        }
        break;
    case 13:
        for (i = 0; i < 0x38; i++) {
            if (arr[i].state == 0) {
                arr[i].x = *(s16 *)(g + 0x4650);
                arr[i].y = *(s16 *)(g + 0x4652);
                arr[i].z = *(s16 *)(g + 0x4654);
                arr[i].w = 0;
                arr[i].f14 = 0;
                arr[i].state = 0xd;
                i = 0x38;
            }
        }
        break;
    case 14:
        for (i = 0; i < 0x38; i++) {
            if (arr[i].state == 0) {
                arr[i].x = *(s16 *)(g + 0x4650);
                arr[i].y = *(s16 *)(g + 0x4652);
                arr[i].z = *(s16 *)(g + 0x4654);
                arr[i].w = 0;
                arr[i].f14 = 0;
                arr[i].state = 0xe;
                i = 0x38;
            }
        }
        break;
    case 16:
        for (i = 0; i < 0x38; i++) {
            if (arr[i].state == 0) {
                arr[i].x = *(s16 *)(g + 0x4650);
                arr[i].y = *(s16 *)(g + 0x4652);
                arr[i].z = *(s16 *)(g + 0x4654);
                arr[i].w = 0;
                arr[i].f14 = 0;
                arr[i].state = 0x10;
                i = 0x38;
            }
        }
        break;
    case 17:
        for (i = 0; i < 0x38; i++) {
            if (arr[i].state == 0) {
                arr[i].x = *(s16 *)(g + 0x4650);
                arr[i].y = *(s16 *)(g + 0x4652);
                arr[i].z = *(s16 *)(g + 0x4654);
                arr[i].w = 0;
                arr[i].f14 = 0;
                arr[i].state = 0x11;
                i = 0x38;
            }
        }
        break;
    case 18:
        for (i = 0; i < 0x38; i++) {
            if (arr[i].state == 0) {
                arr[i].x = *(s16 *)(g + 0x4650);
                arr[i].y = *(s16 *)(g + 0x4652);
                arr[i].z = *(s16 *)(g + 0x4654);
                arr[i].w = 0;
                arr[i].f14 = 0;
                arr[i].state = 0x12;
                i = 0x38;
            }
        }
        break;
    case 20:
        for (i = 0; i < 0x38; i++) {
            if (arr[i].state == 0) {
                arr[i].x = *(s16 *)(g + 0x4650);
                arr[i].y = *(s16 *)(g + 0x4652);
                arr[i].z = *(s16 *)(g + 0x4654);
                arr[i].w = 0;
                arr[i].f14 = 0;
                arr[i].state = 0x14;
                i = 0x38;
            }
        }
        break;
    case 21:
        for (i = 0; i < 0x38; i++) {
            if (arr[i].state == 0) {
                arr[i].x = *(s16 *)(g + 0x4650);
                arr[i].y = *(s16 *)(g + 0x4652);
                arr[i].z = *(s16 *)(g + 0x4654);
                arr[i].w = 0;
                arr[i].f14 = 0;
                arr[i].state = 0x15;
                i = 0x38;
            }
        }
        break;
    case 23:
        for (i = 0; i < 0x38; i++) {
            if (arr[i].state == 0) {
                arr[i].x = *(s16 *)(g + 0x4650);
                arr[i].y = *(s16 *)(g + 0x4652);
                arr[i].z = *(s16 *)(g + 0x4654);
                arr[i].w = 0;
                arr[i].f14 = 0;
                arr[i].state = 0x17;
                i = 0x38;
            }
        }
        break;
    case 24:
        for (i = 0; i < 0x38; i++) {
            if (arr[i].state == 0) {
                arr[i].x = *(s16 *)(g + 0x4650);
                arr[i].y = *(s16 *)(g + 0x4652);
                arr[i].z = *(s16 *)(g + 0x4654);
                arr[i].w = 0;
                arr[i].f14 = 0;
                arr[i].state = 0x18;
                i = 0x38;
            }
        }
        break;
    case 22:
        for (i = 0; i < 0x38; i++) {
            if (arr[i].state == 0) {
                arr[i].x = *(s16 *)(g + 0x4650);
                arr[i].y = *(s16 *)(g + 0x4652);
                arr[i].z = *(s16 *)(g + 0x4654);
                arr[i].w = 0;
                arr[i].f14 = 0;
                arr[i].state = 0x16;
                i = 0x38;
            }
        }
        break;
    case 0:
    case 19:
        break;
    }
}