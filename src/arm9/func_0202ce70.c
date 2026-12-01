#include "types.h"

extern s32 data_0204aec0[];
extern s32 func_02026350(void);
extern void func_020263cc(void);
extern void func_020251c0(void *);
extern void func_02026364(s32);

#define F(o) (*(volatile s32 *)(p + (o)))

void func_0202ce70(s32 a0, s32 a1)
{
    u32 p = (u32)data_0204aec0;
    s32 s;
    volatile s32 *cnt;

    s = func_02026350();
    if (F(8) == a0) {
        if (F(0x14) != a1)
            func_020263cc();
    } else {
        if (F(8) != -3) {
            do {
                func_020251c0((void *)(p + 0x10));
            } while (F(8) != -3);
        }
        F(8) = a0;
        F(0x14) = a1;
    }
    cnt = (volatile s32 *)(p + 0xc);
    *cnt = *cnt + 1;
    *(volatile s32 *)*(volatile u32 *)p = 0;
    func_02026364(s);
}