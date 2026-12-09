#include "types.h"

extern u8 data_02042a68[];
extern u8 data_0203c0f8[];
extern u8 data_0203c0fa[];

extern u32 func_02004e08(void);
extern u32 func_02015574(void);

typedef struct {
    u32 flag : 1;
    u32 : 31;
} Hdr;

u32 func_02007e7c(void)
{
    u8 *p = *(u8 **)(data_02042a68 + 0x10);
    u32 r;
    u32 c;
    s32 v;

    if (((Hdr *)p)->flag) {
        c = *(u8 *)(p + 0xb);
        if (c == 0x25) {
            r = 0x31a;
        } else if (c == 0xb) {
            v = func_02004e08() & 0x7f;
            if (v == 0x40) {
                r = 0x30e;
            } else {
                switch ((s32)func_02004e08() % 6) {
                case 0: r = 0x312; break;
                case 1: r = 0x313; break;
                case 2: r = 0x314; break;
                case 3: r = 0x315; break;
                case 4: r = 0x316; break;
                case 5: r = 0x317; break;
                }
            }
        } else {
            r = *(u16 *)(data_0203c0f8 + c * 12);
            if (*(u16 *)(p + 0xc) == 3)
                r = *(u16 *)(data_0203c0fa + c * 12);
            if (r == 0x312) {
                if (func_02015574() != 0)
                    r = 0x314;
            }
            if (r == 0x315) {
                if (func_02015574() != 0)
                    r = 0x317;
            }
        }
    } else {
        switch (*(u8 *)(p + 0xa)) {
        case 0:
        case 2:
        case 3:
            r = 0x318;
            break;
        case 1:
            r = 0x319;
            break;
        case 4:
            r = (*(u16 *)(p + 0xe) != 0) ? 0x318 : 0x319;
            break;
        }
    }
    return r;
}