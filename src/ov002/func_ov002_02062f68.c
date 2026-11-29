#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_0202ca78();
extern u32 func_ov002_0204cbb0();
extern u32 func_ov002_0204d8f4();
extern u32 func_ov002_0204db54();
extern u32 func_ov002_0204dbd0();
extern u32 func_ov002_0204dc18();
extern u32 func_ov002_0204dce8();
extern u32 func_ov002_0204ddc0();
extern u32 func_ov002_0204e17c();
extern u32 func_ov002_02055110();
extern u32 func_ov002_0205f22c();
extern u32 func_ov002_0205f5a4();
extern u32 func_ov002_0205ffe8();
extern u32 func_ov002_020600e0();
extern u32 func_ov002_02062e38();
extern u32 func_ov002_02062e80();
extern u32 func_ov002_020630c4();
extern u32 func_ov002_02067eac();
extern u32 func_ov002_02068940();
extern u32 func_ov002_0206949c();
extern u32 func_ov002_0206b8f8();
extern u32 func_ov002_0206d31c();
extern u32 func_ov002_0206d64c();
extern u32 func_ov002_020778b4();
extern u32 func_ov002_02077e48();
extern u32 func_ov002_02078284();
extern u32 func_ov002_02081cfc();
extern u32 func_ov002_02083548();
extern u32 func_ov002_02084720();
extern u32 func_ov002_020848a0();
extern u32 func_ov002_02086f7c();
extern u32 func_ov002_020871c0();
extern u32 func_ov002_020882d4();
extern u32 func_ov002_0208cd28();
asm void func_ov002_02062f68(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r0, =data_ov002_02102070
    ldr r5, [r0]
    bl func_ov002_020848a0
    mov r4, r0
    bl func_ov002_020630c4
    bl func_ov002_020600e0
    bl func_ov002_0204dce8
    add r0, r5, #0x10
    bl func_0202ca78
    bl func_ov002_02062e38
    bl func_ov002_02086f7c
    ldr r0, [r5, #0x28]
    ands r0, r0, #1
    beq L62fbc
    bl func_ov002_020871c0
    bl func_ov002_02083548
    bl func_ov002_0208cd28
    bl func_ov002_02062e80
    b L63060
L62fbc:
    mov r0, #2
    bl func_ov002_0204dc18
    ldr r0, [r5, #0x28]
    ands r0, r0, #8
    bne L63040
    mov r0, #1
    bl func_ov002_0204dc18
    ldr r0, [r5, #0x28]
    ands r0, r0, #0x12
    bne L6301c
    mov r0, #0
    bl func_ov002_0204dc18
    bl func_ov002_0205f5a4
    bl func_ov002_02077e48
    bl func_ov002_0204cbb0
    bl func_ov002_02055110
    bl func_ov002_02078284
    mov r0, r4
    bl func_ov002_0204ddc0
    bl func_ov002_0205f22c
    bl func_ov002_0204d8f4
    mov r0, #0
    bl func_ov002_0204dbd0
    b L63020
L6301c:
    bl func_ov002_020778b4
L63020:
    bl func_ov002_0204e17c
    bl func_ov002_0206d64c
    bl func_ov002_02068940
    bl func_ov002_0206949c
    bl func_ov002_0206d31c
    bl func_ov002_0206b8f8
    mov r0, #1
    bl func_ov002_0204dbd0
L63040:
    bl func_ov002_02067eac
    bl func_ov002_02081cfc
    bl func_ov002_02083548
    bl func_ov002_0208cd28
    bl func_ov002_02062e80
    bl func_ov002_0205ffe8
    mov r0, #2
    bl func_ov002_0204dbd0
L63060:
    bl func_ov002_0204db54
    bl func_ov002_02084720
    bl func_ov002_020882d4
    ldr r0, =0x04000540
    mov r1, #1
    str r1, [r0]
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}