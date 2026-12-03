#include "types.h"

extern u8 data_020475fc[];

extern s32 func_02017784(u8 *a, u8 *b);
extern void func_0201780c(u8 *l, u8 *anchor, u8 *node);

void func_0201c17c(u8 *node)
{
    u8 *p = (u8 *)func_02017784(data_020475fc, 0);

    if (p != 0) {
        do {
            if (node[0x3d] < p[0x3d])
                break;
            p = (u8 *)func_02017784(data_020475fc, p);
        } while (p != 0);
    }
    func_0201780c(data_020475fc, p, node);
}