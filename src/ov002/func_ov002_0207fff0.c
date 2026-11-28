#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_020882b8();
extern u32 func_ov002_02089a6c();
asm void func_ov002_0207fff0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr r3, =data_ov002_02102070
    ldr r2, =0x00003654
    ldr r3, [r3]
    mov r8, r0
    add r6, r3, r2
    add r0, r6, r8, lsl #2
    ldr r4, [r0, #0x28]
    ldr r0, [r0, #0x40]
    mov r7, r1
    mov r5, r4
    cmp r0, #0
    ldmgtia sp!, {r4, r5, r6, r7, r8, lr}
    bxgt lr
    cmp r7, #0
    ble L800b8
    cmp r8, #0
    moveq r0, #1
    movne r0, #0
    bl func_ov002_02089a6c
    cmp r0, #0xc
    mov r0, r8
    moveq r7, #0
    bl func_ov002_02089a6c
    cmp r0, #0xa
    bgt L80084
    cmp r0, #0xa
    bge L80090
    cmp r0, #3
    bgt L800b8
    cmp r0, #2
    blt L800b8
    cmp r0, #2
    beq L80090
    cmp r0, #3
    beq L800a8
    b L800b8
L80084:
    cmp r0, #0xb
    beq L800a8
    b L800b8
L80090:
    mov r0, #5
    mul r1, r7, r0
    mov r0, r1, asr #1
    add r0, r1, r0, lsr #30
    mov r7, r0, asr #2
    b L800b8
L800a8:
    mov r0, #3
    mul r0, r7, r0
    add r0, r0, r0, lsr #31
    mov r7, r0, asr #1
L800b8:
    add r5, r5, r7
    cmp r5, #0x640000
    movgt r5, #0x640000
    cmp r5, #0
    movlt r5, #0
    add r0, r6, r8, lsl #2
    str r5, [r0, #0x28]
    cmp r5, #0x640000
    ldmneia sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    cmp r4, #0x640000
    ldmgeia sp!, {r4, r5, r6, r7, r8, lr}
    bxge lr
    mov r0, #6
    mov r1, #0
    bl func_ov002_020882b8
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}