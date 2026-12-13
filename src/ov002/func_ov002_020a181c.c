#include "types.h"

extern u8 *data_ov002_02102070;
extern u32 func_ov002_0205bf64(void);
extern s32 func_02034148(s32 a0);
extern u32 func_ov002_02079790(u32 a0);
extern s32 func_ov002_0207976c(s32 a0);

s32 func_ov002_020a181c(s32 a0)
{
    s32 off;
    u8 *base;
    u8 b;
    u8 *rec;
    u8 *t5;
    u8 *t8;
    u8 *t7;
    u8 half;
    u8 code;
    u8 flag;
    s32 r;
    s32 v;

    off = a0 * 0x158;
    base = data_ov002_02102070;
    b = *(u8 *)(base + off + 0x2e6);
    rec = base + 0x2e4 + off;
    t5 = (u8 *)((u32)base + 0x274 + b * 0x1c);
    t8 = base + 0x1824;
    t7 = base + 0x1934;
    func_ov002_0205bf64();
    half = b / 2;
    flag = (*(s32 *)(t8 + 0xb8) & 2) != 0;
    code = *(u8 *)(t5 + 2);
    if (code == 0xb || (u8)(code + 0xf0) <= 1) {
        *(s32 *)(rec + 0xd4) = *(s32 *)(rec + 0xd4) | 1;
        return 1;
    }
    if (code == 0 || code == 0x20 || (u8)(code + 0xff) <= 3) {
        if (func_02034148(*(s32 *)(rec + 8)) < 0x800000) {
            r = 0;
            if (half != flag && (*(s32 *)(rec + 0x4c) & 8)) {
                *(s32 *)(rec + 0xd4) = *(s32 *)(rec + 0xd4) | 2;
                if ((*(s32 *)(t8 + 0xbc) & 0x60000000) == 0 && func_ov002_02079790((u32)a0) == 1 && func_ov002_0207976c(*(s32 *)((u8 *)t7 + *(u8 *)(rec + 0x80) * 0x14 + 8)) == 1)
                    *(s32 *)(rec + 0xd4) = *(s32 *)(rec + 0xd4) | 0x10;
                r = 1;
            }
            v = *(s32 *)(t8 + 0xb8);
            if ((v & 1) == 0)
                return r;
            if ((v & 0x10000000) == 0) {
                *(s32 *)(rec + 0xd4) = *(s32 *)(rec + 0xd4) | 4;
                r = 1;
            }
            return r;
        }
        if (half != flag && (*(s32 *)(rec + 0x4c) & 8) && (*(s32 *)(t8 + 0xc8) & 4)) {
            *(s32 *)(rec + 0xd4) = *(s32 *)(rec + 0xd4) | 8;
            return 1;
        }
    }
    return 0;
}