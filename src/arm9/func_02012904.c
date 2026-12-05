#include "types.h"

u32 func_02008164(void);

void func_02012904(u32 a0, u8 *a1, u8 *a2)
{
    s32 i;
    u32 cnt;
    u8 e;

    a1[3] = 0x45;
    a1[2] = a1[3];
    a1[1] = a1[2];
    a1[0] = a1[1];
    a1[4] = 0x17;
    a1[6] = 1;
    a1[5] = 0x2f;

    a2[3] = 0x45;
    a2[2] = a2[3];
    a2[1] = a2[2];
    a2[0] = a2[1];
    a2[4] = 0x17;
    a2[6] = 1;
    a2[5] = 0x2f;

    if (func_02008164() != 1)
        return;

    cnt = 0;

    for (i = 0; i < *(s32 *)a0; i++) {
        e = *(u8 *)(a0 + i + 4);
        switch (e) {
        case 1:
            *(u8 *)a1 = *(u8 *)(a0 + i + 0x1c);
            break;

        case 2:
            if (cnt != 0)
                a2[5] = *(u8 *)(a0 + i + 0x24);
            else
                a2[6] = *(u8 *)(a0 + i + 0x24);
            cnt++;
            a2[*(u8 *)(a0 + i + 0xc)] = *(u8 *)(a0 + i + 0x1c);
            break;

        case 3:
            if (*(u8 *)(a0 + i + 0xc) == 0)
                a1[4] = *(u8 *)(a0 + i + 0x1c);
            else
                a2[4] = *(u8 *)(a0 + i + 0x1c);
            break;
        }
    }
}