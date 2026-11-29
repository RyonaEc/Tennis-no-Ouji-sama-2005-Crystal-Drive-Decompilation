#include "types.h"

extern u8 data_ov003_020e9330[];
extern u8 data_ov003_020eb720[];
extern u32 func_02008c60();
extern u32 func_ov003_02052100();
asm void func_ov003_020ce080(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r0, =data_ov003_020eb720
    add r1, sp, #0
    ldr r10, [r0]
    mov r8, #0
    strh r8, [r1]
    strh r8, [r1, #2]
    strh r8, [r1, #4]
    strh r8, [r1, #6]
    add r0, r10, #0x100
    ldrh r0, [r0, #0x42]
    cmp r0, #1
    moveq r0, #1
    streqh r0, [sp]
    beq Lce1cc
    cmp r0, #2
    bne Lce150
    bl func_02008c60
    cmp r0, #1
    bne Lce128
    add r0, r10, #0x100
    ldrh r0, [r0, #0x42]
    cmp r0, #1
    moveq r0, #1
    streqh r0, [sp]
    beq Lce148
    cmp r0, #2
    moveq r0, #1
    streqh r0, [sp, #2]
    ldreqh r0, [sp, #2]
    streqh r0, [sp]
    beq Lce148
    cmp r0, #3
    bne Lce148
    mov r0, #3
    strh r0, [sp, #4]
    ldrh r0, [sp, #4]
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    strh r0, [sp]
    b Lce148
Lce128:
    bl func_02008c60
    cmp r0, #2
    moveq r0, #1
    streqh r0, [sp]
    movne r0, #1
    strneh r0, [sp, #2]
    ldrneh r0, [sp, #2]
    strneh r0, [sp]
Lce148:
    mov r8, #0
    b Lce1cc
Lce150:
    cmp r0, #4
    bne Lce180
    mov r0, #1
    strh r0, [sp, #6]
    ldrh r0, [sp, #6]
    mov r8, #8
    strh r0, [sp, #4]
    ldrh r0, [sp, #4]
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    strh r0, [sp]
    b Lce1cc
Lce180:
    cmp r0, #3
    bne Lce1a8
    mov r0, #1
    strh r0, [sp, #4]
    ldrh r0, [sp, #4]
    mov r8, #0x10
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    strh r0, [sp]
    b Lce1cc
Lce1a8:
    mov r0, #1
    strh r0, [sp, #6]
    ldrh r0, [sp, #6]
    mov r8, #8
    strh r0, [sp, #4]
    ldrh r0, [sp, #4]
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    strh r0, [sp]
Lce1cc:
    add r0, r10, #0x100
    ldrh r0, [r0, #0x3c]
    mov r1, #1
    ldr r7, =data_ov003_020e9330
    cmp r0, #0
    add r0, r10, #0x200
    strh r1, [r0, #0xcc]
    strh r1, [r0, #0xce]
    strh r1, [r0, #0xd0]
    movne r8, #0x18
    strh r1, [r0, #0xd2]
    mov sb, #0x74
    add r11, sp, #0
    mov r6, #0
    mov r5, #0xc0
    add r4, r10, #0x100
Lce20c:
    sub r0, sb, #0x74
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    add r0, r10, r1, lsl #1
    add r0, r0, #0x200
    ldrh r3, [r0, #0xcc]
    ldr r0, =0x00009fe8
    add r2, r10, r0
    mov r0, #0x1c
    mla r2, sb, r0, r2
    cmp r3, #0
    mov r0, r1, lsl #1
    beq Lce2c8
    ldrh r3, [r11, r0]
    cmp r3, #0
    beq Lce2c8
    add r3, r10, #0x100
    ldrh r3, [r3, #0x3c]
    cmp r3, #0
    beq Lce29c
    ldrh r3, [r4, #0x40]
    cmp r3, r1
    strne r6, [r2]
    strne r5, [r2, #4]
    bne Lce2d0
    add r1, r8, r0
    ldr r0, [r7, r1, lsl #2]
    add r1, r1, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [r2]
    ldr r0, [r7, r1, lsl #2]
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [r2, #4]
    b Lce2d0
Lce29c:
    add r1, r8, r0
    ldr r0, [r7, r1, lsl #2]
    add r1, r1, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [r2]
    ldr r0, [r7, r1, lsl #2]
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [r2, #4]
    b Lce2d0
Lce2c8:
    str r6, [r2]
    str r5, [r2, #4]
Lce2d0:
    ldr r1, [r2]
    ldr r0, [r2, #4]
    mov r1, r1, lsl #0x10
    mov r3, r0, lsl #0x10
    ldr r0, [r2, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x78
    blo Lce20c
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}