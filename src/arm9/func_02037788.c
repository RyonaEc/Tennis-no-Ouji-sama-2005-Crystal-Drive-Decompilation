#include "types.h"

typedef struct { u32 w[4]; } Blk;

u32 func_02037788(Blk s)
{
    u32 n;
    u8 c;
    u8 *p;

    if (s.w[0] != 0) {
        n = 0;
        p = (u8 *)&s;
        c = *p;
        if (c == 0) {
            do {
                c = *++p;
                n += 8;
            } while (c == 0);
        }
        *p = ~c;
        while (*p & 1) {
            n++;
            *p >>= 1;
        }
        return n;
    }
    return 0x20;
}