#include "types.h"

extern u8 *data_ov001_02051cc0;
extern u8 data_02042a68[];

void func_ov001_0204fc1c(void)
{
    u8 *q;
    u16 f;

    data_ov001_02051cc0[0xb] = 0;
    data_ov001_02051cc0[0xc] = 0;
    if ((data_ov001_02051cc0[0xa] & 2) == 0)
        return;
    if (data_ov001_02051cc0[0xd] != 0)
        data_ov001_02051cc0[0xd]--;

    q = *(u8 **)(data_02042a68 + 0xc);
    f = *(u16 *)(q + 0xc);

    if ((f & 4) != 0 && *(s32 *)(q + 0x14) == 2) {
        data_ov001_02051cc0[0xb] = 1;
        data_ov001_02051cc0[0xc] = 1;
        data_ov001_02051cc0[0xd] = 0xb4;
        return;
    }
    if ((*(u16 *)(data_02042a68 + 0x32) & 1) != 0) {
        data_ov001_02051cc0[0xb] = 1;
        data_ov001_02051cc0[0xc] = 2;
        data_ov001_02051cc0[0xd] = 0xb4;
        return;
    }
    if ((f & 1) != 0 && *(s32 *)(q + 0x14) == 0) {
        data_ov001_02051cc0[0xb] = 2;
        data_ov001_02051cc0[0xc] = 1;
        data_ov001_02051cc0[0xd] = 0xb4;
        return;
    }
    if ((f & 1) != 0 && *(s32 *)(q + 0x14) == 1) {
        data_ov001_02051cc0[0xb] = 3;
        data_ov001_02051cc0[0xc] = 1;
        data_ov001_02051cc0[0xd] = 0xb4;
        return;
    }
    if ((*(u16 *)(data_02042a68 + 0x30) & 0x40) != 0) {
        data_ov001_02051cc0[0xb] = 2;
        data_ov001_02051cc0[0xc] = 2;
        data_ov001_02051cc0[0xd] = 0xb4;
        return;
    }
    if ((*(u16 *)(data_02042a68 + 0x30) & 0x80) != 0) {
        data_ov001_02051cc0[0xb] = 3;
        data_ov001_02051cc0[0xc] = 2;
        data_ov001_02051cc0[0xd] = 0xb4;
        return;
    }
    if ((f & 1) != 0 && *(s32 *)(q + 0x14) == 2) {
        data_ov001_02051cc0[0xb] = 4;
        data_ov001_02051cc0[0xc] = 1;
        data_ov001_02051cc0[0xd] = 0xb4;
        return;
    }
}