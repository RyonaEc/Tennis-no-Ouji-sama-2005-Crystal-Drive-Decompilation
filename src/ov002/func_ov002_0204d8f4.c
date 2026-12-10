#include "types.h"

typedef struct Node {
    u16 type;
    u8 pad[2];
    struct Node *next;
} Node;

extern u8 data_ov002_02102070[];
extern s32 func_ov002_0204d4d8(s32 a0, s32 a1);
extern void func_ov002_0204d6f4(void *a0, s32 a1);
extern void func_ov002_0204d6cc(s32 a0);
extern void func_ov002_0204d60c(void *a0, s32 a1);
extern void func_ov002_0204d53c(void *a0, s32 a1);
extern void func_020048e8(u32 data, u32 destp, u32 size);

void func_ov002_0204d8f4(void)
{
    Node *n;
    u8 *sl;
    s32 i;
    u32 j;
    s32 c;
    u8 *e;
    s32 v;
    volatile u32 z1;
    volatile u32 z2;

    sl = *(u8 **)data_ov002_02102070 + 0x1a89a4;
    e = sl + 0x34050;
    for (i = 0; i < 0x103; i++, e += 8) {
        n = *(Node **)(e + 4);
        c = 0;
        for (j = 0; j < *(u32 *)e; j++) {
            v = func_ov002_0204d4d8(i, c);
            switch (n->type) {
            case 0:
                func_ov002_0204d6f4(n, v);
                c++;
                break;
            case 1:
                func_ov002_0204d6cc(v);
                break;
            case 2:
                func_ov002_0204d60c(n, v);
                break;
            case 3:
                func_ov002_0204d53c(n, v);
                break;
            }
            n = n->next;
        }
    }
    *(u32 *)(sl + 0x3004c) = 0;
    z1 = 0;
    func_020048e8(z1, (u32)(sl + 0x30050), 0x4000);
    z2 = 0;
    func_020048e8(z2, (u32)(sl + 0x34050), 0x818);
}