#include "types.h"

extern u8 data_02042b00[];
extern u8 data_02042fa0[];

extern void func_02026a50(u32 srcp, u32 destp, u32 size);
extern void func_02025c94(u32 a0, u32 a1);

typedef struct
{
    u8 b[0xc0];
} Rec;

void func_0201617c(s32 a0)
{
    s32 n;
    s32 i;

    n = *(s32 *)data_02042b00;
    if (a0 >= n)
        return;
    i = a0 + 1;
    if (i < n) {
        do {
            func_02026a50((u32)&((Rec *)data_02042fa0)[i], (u32)&((Rec *)data_02042fa0)[i - 1], 0xc0);
            i++;
        } while (i < *(s32 *)data_02042b00);
    }
    func_02025c94((u32)data_02042fa0, 0x600);
    *(volatile s32 *)data_02042b00 = *(volatile s32 *)data_02042b00 - 1;
}