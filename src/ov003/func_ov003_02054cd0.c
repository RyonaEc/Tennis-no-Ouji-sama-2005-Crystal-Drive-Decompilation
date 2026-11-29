#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_02024498();
extern u32 func_020245f4();
extern u32 func_02025c94();
extern u32 func_ov003_02055744();
asm void func_ov003_02054cd0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr r1, =data_ov003_020eb724
    ldr r2, =data_ov003_020eb720
    ldr r3, [r1]
    ldr r1, =0x000f0200
    ldr r7, [r2]
    cmp r0, #9
    add r5, r3, r1
    add r4, r3, #0xf0000
    addls pc, pc, r0, lsl #2
    b L54df0
    b L54df0
    b L54d60
    b L54d60
    b L54d24
    b L54df0
    b L54df0
    b L54df0
    b L54df0
    b L54df0
    b L54df0
L54d24:
    bl func_020243e0
    mov r0, r4
    mov r1, #0x200
    bl func_02025c94
    ldr r1, =0x0000b7dc
    mov r0, #5
    add r1, r7, r1
    bl func_ov003_02055744
    mov r1, r0
    mov r0, r4
    mov r2, #0x200
    bl func_0202436c
    bl func_02024314
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L54d60:
    bl func_020245f4
    mov r6, #0
    mov r4, #0x80
    add r8, r7, #0xb600
L54d70:
    ldrh r0, [r8, #0x3a]
    mov r1, r4
    mov r0, r0, lsl #6
    add r0, r0, r6, lsl #9
    add r0, r5, r0, lsl #1
    bl func_02025c94
    ldrh r0, [r8, #0x3a]
    mov r2, r4
    mov r1, r0, lsl #6
    mov r0, r0, lsl #7
    add r3, r1, r6, lsl #9
    add r1, r0, r6, lsl #10
    add r0, r5, r3, lsl #1
    add r1, r1, #0x5400
    bl func_02024498
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x17
    blo L54d70
    ldr r0, =0x0000b63a
    add r1, r7, #0xb600
    add r2, r7, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0x3a]
    cmp r0, #8
    movhs r0, #0
    strhsh r0, [r1, #0x38]
    strhsh r0, [r1, #0x3a]
    bl func_02024428
L54df0:
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}