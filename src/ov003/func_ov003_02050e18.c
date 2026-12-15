#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 _s32_div_f(u32 a0, u32 a1);

s32 func_ov003_02050e18(s32 a0, s32 a1)
{
    u8 *b = *(u8 **)data_ov003_020eb720;
    u16 v = *(u16 *)(b + 0x352);
    s32 x;
    s32 y;

    if (v == 2 || ((v == 3) | (v == 4))) {
        if (a0 == 0) {
            x = 0x1e; y = 0x14;
        } 
        else if (a0 == 1) {
            x = 0x1e; y = 0x14;
        } 
        else if (a0 == 2) {
            x = 0x1e; y = 0x14;
        } 
        else if (a0 == 3) {
            x = 0x1e; y = 0x14;
        } 
        else if (a0 == 4) {
            x = 0x1e; y = 0x14;
        } 
        else if (a0 == 5) {
            x = 0x1e; y = 0x14;
        } 
        else if (a0 == 6) {
            x = 0x1e; y = 0x14;
        } 
        else if (a0 == 7) {
            x = 0x1e; y = 0x14;
        } 
    } else {
        if (a0 == 0) {
            x = 0x64; y = 0x1f4;
        } else if (a0 == 1) {
            x = 0x64; y = 0x1f4;
        } else {
            y = (x = 0x64) + 0x190;
        }
    }

    if (x == 0) {
        return 0;
    }
    return (y * a1) / x;
}