#include "types.h"

extern u8 data_ov002_02102070[];

u32 func_ov002_020848a0(void);
u32 func_ov002_020630c4(void);
void func_ov002_020600e0(void);
void func_ov002_0204dce8(void);
u32 func_0202ca78(u32 a0);
void func_ov002_02062e38(void);
void func_ov002_02086f7c(void);
void func_ov002_020871c0(void);
void func_ov002_02083548(void);
void func_ov002_0208cd28(void);
void func_ov002_02062e80(void);
void func_ov002_0204dc18(u32 a0);
void func_ov002_020778b4(void);
void func_ov002_0205f5a4(void);
void func_ov002_02077e48(void);
void func_ov002_0204cbb0(void);
void func_ov002_02055110(void);
void func_ov002_02078284(void);
void func_ov002_0204ddc0(u32 a0);
void func_ov002_0205f22c(void);
void func_ov002_0204d8f4(void);
void func_ov002_0204dbd0(u32 a0);
void func_ov002_0204e17c(void);
void func_ov002_0206d64c(void);
void func_ov002_02068940(void);
void func_ov002_0206949c(void);
void func_ov002_0206d31c(void);
void func_ov002_0206b8f8(void);
void func_ov002_02067eac(void);
void func_ov002_02081cfc(void);
void func_ov002_0205ffe8(void);
void func_ov002_0204db54(void);
void func_ov002_02084720(void);
void func_ov002_020882d4(void);

void func_ov002_02062f68(void)
{
    u8 *g = *(u8 **)data_ov002_02102070;
    u32 a;

    a = func_ov002_020848a0();
    func_ov002_020630c4();
    func_ov002_020600e0();
    func_ov002_0204dce8();
    func_0202ca78((u32)(g + 0x10));
    func_ov002_02062e38();
    func_ov002_02086f7c();

    if (*(u32 *)(g + 0x28) & 1) {
        func_ov002_020871c0();
        func_ov002_02083548();
        func_ov002_0208cd28();
        func_ov002_02062e80();
    } else {
        func_ov002_0204dc18(2);
        if (!(*(u32 *)(g + 0x28) & 8)) {
            func_ov002_0204dc18(1);
            if (!(*(u32 *)(g + 0x28) & 0x12)) {
                func_ov002_0204dc18(0);
                func_ov002_0205f5a4();
                func_ov002_02077e48();
                func_ov002_0204cbb0();
                func_ov002_02055110();
                func_ov002_02078284();
                func_ov002_0204ddc0(a);
                func_ov002_0205f22c();
                func_ov002_0204d8f4();
                func_ov002_0204dbd0(0);
            } else {
                func_ov002_020778b4();
            }
            func_ov002_0204e17c();
            func_ov002_0206d64c();
            func_ov002_02068940();
            func_ov002_0206949c();
            func_ov002_0206d31c();
            func_ov002_0206b8f8();
            func_ov002_0204dbd0(1);
        }
        func_ov002_02067eac();
        func_ov002_02081cfc();
        func_ov002_02083548();
        func_ov002_0208cd28();
        func_ov002_02062e80();
        func_ov002_0205ffe8();
        func_ov002_0204dbd0(2);
    }

    func_ov002_0204db54();
    func_ov002_02084720();
    func_ov002_020882d4();
    *(volatile u32 *)0x04000540 = 1;
}