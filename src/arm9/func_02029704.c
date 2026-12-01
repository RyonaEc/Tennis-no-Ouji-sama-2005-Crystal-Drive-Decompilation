#include "types.h"

u32 func_02029704(const u8 *p, s32 n)
{
    u32 v = 0;

    if (n <= 3) {
        s32 i = 0;

        if (n > 0) {
            s32 sh = 0;

            do {
                u32 c = p[i];
                u32 e;
                u32 x;

                if (c == 0)
                    break;
                e = c - 0x41;
                if (e <= 0x19)
                    x = e + 0x61;
                else
                    x = e + 0x41;
                c = x;
                i = i + 1;
                v = v | (c << sh);
                sh = sh + 8;
            } while (i < n);
        }
    }
    return v;
}
