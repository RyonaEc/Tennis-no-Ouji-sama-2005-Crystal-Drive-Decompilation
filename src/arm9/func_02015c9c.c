#include "types.h"

extern u8 data_02042af0[];
extern u8 data_020422f4[];
extern u8 data_02042ae4[];
extern u8 data_02042b60[];
extern u8 data_02042b20[];
extern u8 data_02042fa4[];
extern u8 data_02042fa5[];
extern u8 data_02042fa6[];
extern u8 data_02042fa7[];
extern u8 data_02042fa8[];
extern u8 data_02042fa9[];
extern u8 data_02042fd6[];

extern s32 func_0202ec1c(s32 a0, u8 *p);
extern u32 func_020176f0(u32 a0);
extern void func_02015894(s32 a0, s32 a1, s32 a2);

s32 func_02015c9c(void)
{
    u16 mode = *(u16 *)data_02042af0;
    u16 f;
    u16 i;
    u32 bit;
    u32 off;
    s32 r;

    switch (mode) {
    case 1:
        f = *(u16 *)data_020422f4;
        i = *(u16 *)data_02042ae4;
        bit = (u16)(1 << (f - 1));
        while (!(i & bit)) {
            f++;
            if (f > 0xe)
                f = 1;
            bit = (u16)(1 << (f - 1));
        }
        *(u16 *)data_020422f4 = f;
        *(u16 *)(data_02042b60 + 4) = f;
        data_02042b60[8] = 0xff;
        data_02042b60[9] = 0xff;
        data_02042b60[0xa] = 0xff;
        data_02042b60[0xb] = 0xff;
        data_02042b60[0xc] = 0xff;
        data_02042b60[0xd] = 0xff;
        break;
    case 2:
    case 3:
        off = *(u32 *)data_02042b20 * 0xc0;
        *(u16 *)(data_02042b60 + 4) = *(u16 *)(data_02042fd6 + off);
        data_02042b60[8] = data_02042fa4[off];
        data_02042b60[9] = data_02042fa5[off];
        data_02042b60[0xa] = data_02042fa6[off];
        data_02042b60[0xb] = data_02042fa7[off];
        data_02042b60[0xc] = data_02042fa8[off];
        data_02042b60[0xd] = data_02042fa9[off];
        break;
    }
    r = func_0202ec1c((s32)func_02015894, data_02042b60);
    if (r == 2)
        return 1;
    func_020176f0(r);
    return 0;
}