#include "types.h"

extern u8 data_02042a68[];
extern u8 data_0203d080[];
extern u8 data_0203d081[];
extern u8 data_0203d082[];
extern u8 data_0203d083[];

extern s32 func_0200ffa8(u32 a0);
extern void func_0200ff70(u32 a0, u32 a1);
extern u32 func_020101b4(u32 a0);
extern u32 func_02010198(u32 a0, u32 a1);
extern void func_02005958(u32 a0, u32 a1);

s32 func_0200f818(u32 a0, u32 a1)
{
    s32 i;
    s32 j;
    s32 c;
    s32 n;
    s32 rv;
    u32 off;

    for (i = 1; i < 5; i++) {
        u8 *base = *(u8 **)(*(u32 *)(data_02042a68 + 0x10) + 0x154);

        *(u8 *)(base + (i - 1) + 0x48c) = *(u8 *)(base + i + 0x48c);
    }
    *(u8 *)(*(u32 *)(*(u32 *)(data_02042a68 + 0x10) + 0x154) + 0x490) = (u8)a0;
    n = func_0200ffa8(a1);
    off = a1 * 0x18;
    if (a0 == *(u8 *)(data_0203d080 + off) - 1 || a0 == *(u8 *)(data_0203d081 + off) - 1) {
        if (n < 2) {
            func_0200ff70(a1, n + 1);
            if (func_020101b4(0x12) == 0) {
                c = 0;
                for (j = 0; j < 0x3c; j++) {
                    if (func_0200ffa8(j) > 1)
                        c++;
                }
                if (c >= 0x14) {
                    func_02010198(0x12, 1);
                    func_02005958(0, 0);
                }
            }
            return 4;
        }
        return 3;
    }
    if (a0 == *(u8 *)(data_0203d082 + off) - 1 || a0 == *(u8 *)(data_0203d083 + off) - 1) {
        if (n <= 0)
            return 1;
        func_0200ff70(a1, n - 1);
        return 0;
    }
    return 2;
}