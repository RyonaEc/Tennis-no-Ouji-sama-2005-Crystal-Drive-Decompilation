#include "types.h"

typedef volatile u8 vu8;

typedef struct {
    u16 lcdc;
    u16 pad0[9];
    u16 sub_bg;
} GXVRamCnt;

typedef struct {
    GXVRamCnt vramCnt;
} GXState;

extern GXState data_02048c74;

extern void func_02021538(u32 a0);

void func_020209c8(s32 bg)
{
    u16 lc = data_02048c74.vramCnt.lcdc;
    u16 sb = data_02048c74.vramCnt.sub_bg;

    data_02048c74.vramCnt.lcdc = (u16)((lc | sb) & ~bg);

    data_02048c74.vramCnt.sub_bg = (u16)bg;

    switch (bg) {
    case 0:
        break;
    case 8:
        *(vu8 *)0x04000243 = 0x84;
        break;
    case 0x100:
        *(vu8 *)0x04000249 = 0x82;
        break;
    }

    func_02021538(data_02048c74.vramCnt.lcdc);

}