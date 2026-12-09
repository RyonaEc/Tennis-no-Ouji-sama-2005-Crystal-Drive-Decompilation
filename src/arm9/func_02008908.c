#include "types.h"

extern u8 data_02042a68[];
extern u8 data_0203c0f0[];

extern u32 func_0200fe54(u32 a0);
extern u32 func_0200fe38(u32 a0);
extern void func_0200fdf4(u32 a0, void *dst);

typedef struct {
    u32 flag : 1;
    u32 : 31;
} Hdr;

void func_02008908(u16 *dst, u16 *cnt)
{
    u8 v[0x14];
    u16 i;
    u16 n;

    *cnt = 0;
    *dst = *cnt;
    if (!((Hdr *)(*(u8 **)(data_02042a68 + 0x10)))->flag)
        return;
    for (i = 0; i < 0x24; i++) {
        if (i == 0x14)
            continue;
        if (!func_0200fe54(i))
            continue;
        if (*(u8 *)(data_0203c0f0 + i * 12 + 1) != *(u8 *)(*(u8 **)(data_02042a68 + 0x10) + 0xa))
            continue;
        n = dst[0];
        dst[0] = n + 1;
        *(u16 *)((u8 *)dst + n * 2 + 2) = i;
        if (func_0200fe38(i) == 4) {
            n = cnt[0];
            cnt[0] = n + 1;
            *(u16 *)((u8 *)cnt + n * 2 + 2) = 1;
            continue;
        }
        if (i == 0xb) {
            n = cnt[0];
            cnt[0] = n + 1;
            *(u16 *)((u8 *)cnt + n * 2 + 2) = 0;
            continue;
        }
        func_0200fdf4(i, v);
        if (*(u16 *)(v + 4) + *(u16 *)(v + 6) + *(u16 *)(v + 8) != 0) {
            n = cnt[0];
            cnt[0] = n + 1;
            *(u16 *)((u8 *)cnt + n * 2 + 2) = 2;
            continue;
        }
        n = cnt[0];
        cnt[0] = n + 1;
        *(u16 *)((u8 *)cnt + n * 2 + 2) = 0;
    }
}