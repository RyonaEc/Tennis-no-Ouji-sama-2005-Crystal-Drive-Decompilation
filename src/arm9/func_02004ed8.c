#include "types.h"

extern u8 data_02042a68[];

extern s32 func_02034148(s32 a0);
extern u32 func_02005070(u16 a0, u16 a1);

typedef struct {
    u8 pad[8];
    u16 f08;
    u16 f0a;
    u16 f0c;
    u16 f0e;
    u32 f10;
    u32 f14;
    u16 f18;
    u16 f1a;
    volatile u16 f1c;
    volatile u16 f1e;
    u16 f20;
    u16 f22;
} S;

void func_02004ed8(void)
{
    S *p = *(S **)(data_02042a68 + 0xc);

    if (*(u16 *)(data_02042a68 + 0x48) != 0) {
        if (p->f0c & 1) {
            if (p->f0e < p->f0a)
                p->f0e++;
            if (func_02034148(p->f18 - *(u16 *)(data_02042a68 + 0x44)) > 1 ||
                func_02034148(p->f1a - *(u16 *)(data_02042a68 + 0x46)) > 1) {
                p->f18 = *(u16 *)(data_02042a68 + 0x44);
                p->f1a = *(u16 *)(data_02042a68 + 0x46);
            }
            p->f0c &= ~2;
        } else {
            p->f0c |= 2;
            p->f1c = *(u16 *)(data_02042a68 + 0x44);
            p->f18 = p->f1c;
            p->f1e = *(u16 *)(data_02042a68 + 0x46);
            p->f1a = p->f1e;
        }
        p->f14 = func_02005070(p->f18, p->f1a);
        p->f0c |= 1;
        return;
    }
    if (p->f0c & 1) {
        p->f20 = p->f18;
        p->f22 = p->f1a;
        if (p->f0e >= p->f08 && p->f0e < p->f0a) {
            p->f10 = func_02005070(p->f18, p->f1a);
            p->f0c |= 8;
        }
        p->f0c |= 4;
    } else {
        p->f0c &= ~0xc;
    }
    p->f0c &= ~3;
    p->f0e = 0;
}