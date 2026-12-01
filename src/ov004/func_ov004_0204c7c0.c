#include "types.h"

extern u8 data_ov004_020690a0[];
extern void func_ov004_0204e8e4(void);
extern void func_02018724(void);
extern void func_ov004_020568b8(void);
extern void func_ov004_02058eac(void);
extern void func_ov004_0205a238(s32, s32);
extern void func_ov004_02057f40(void);
extern void func_ov004_02057b34(void);
extern void func_ov004_0205b864(void);
extern void func_ov004_0205cfb8(void);
extern void func_ov004_02060904(void);
extern void func_02005958(s32, s32);
extern void func_020052ec(s32, s32);
extern void func_ov004_0204e9e0(void);
extern void func_ov004_0205a9bc(void);
extern void func_ov004_0204de60(void);

void func_ov004_0204c7c0(void)
{
    s32 *s = *(s32 **)data_ov004_020690a0;

    func_ov004_0204e8e4();
    func_02018724();
    switch (s[1]) {
    case 0:
        func_ov004_020568b8();
        break;
    case 1:
        func_ov004_02058eac();
        break;
    case 2:
        if (s[2] == 0)
            func_ov004_0205a238(1, 0);
        func_ov004_02058eac();
        break;
    case 3:
        if (s[2] == 0)
            func_ov004_0205a238(2, 0);
        func_ov004_02058eac();
        break;
    case 4:
        func_ov004_02058eac();
        break;
    case 5:
        if (s[2] == 0)
            func_ov004_0205a238(4, 0);
        func_ov004_02058eac();
        break;
    case 6:
        func_ov004_02057f40();
        break;
    case 7:
        func_ov004_02057b34();
        break;
    case 8:
        if (s[2] == 0)
            func_ov004_0205a238(5, 0);
        func_ov004_02058eac();
        break;
    case 9:
        func_ov004_0205b864();
        break;
    case 10:
        func_ov004_0205cfb8();
        break;
    case 11:
        func_ov004_02060904();
        break;
    case 12:
        func_02005958(0, 0);
    case 13:
        switch (s[1]) {
        case 12:
            func_020052ec(0, 0);
            break;
        case 13:
            func_020052ec(1, 0);
            break;
        }
        break;
    }
    func_ov004_0204e9e0();
    func_ov004_0205a9bc();
    func_ov004_0204de60();
}