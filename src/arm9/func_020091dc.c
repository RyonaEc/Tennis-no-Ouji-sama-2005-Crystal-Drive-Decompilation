#include "types.h"

extern u8 data_0204228c[];
extern u8 data_02042a68[];
extern u32 func_02009e34();
extern u32 func_0200f0a4();
asm void func_020091dc(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x1c
    ldr r6, =data_0204228c
    add r3, sp, #0x10
    mov r5, r0
    mov r4, r1
    mov r2, #4
L091f8:
    ldrb r1, [r6], #1
    ldrb r0, [r6], #1
    subs r2, r2, #1
    strb r1, [r3], #1
    strb r0, [r3], #1
    bne L091f8
    mov r0, #0
    strh r0, [r5]
    mov r1, #0x45
    strh r1, [r5, #6]
    ldrh r3, [r5, #6]
    ldr r2, =data_02042a68
    strh r3, [r5, #4]
    ldrh r3, [r5, #4]
    strh r3, [r5, #2]
    strh r0, [r4]
    strh r1, [r4, #6]
    ldrh r3, [r4, #6]
    strh r3, [r4, #4]
    ldrh r3, [r4, #4]
    strh r3, [r4, #2]
    ldr r12, [r2, #0x10]
    ldr r3, [r12]
    mov r3, r3, lsl #0x1f
    movs r3, r3, lsr #0x1f
    beq L097d8
    ldrb r3, [r12, #0xa]
    cmp r3, #4
    addls pc, pc, r3, lsl #2
    b L09e20
    b L09284
    b L09320
    b L093a0
    b L09454
    b L09564
L09284:
    ldrb r0, [r12, #0xb]
    cmp r0, #0xb
    moveq r0, #0x17
    streqb r1, [sp]
    streqb r0, [sp, #4]
    beq L092d4
    cmp r0, #0x25
    ldreqb r0, [r12, #0xd8]
    streqb r0, [sp]
    ldreqb r0, [r12, #0xdc]
    streqb r0, [sp, #4]
    beq L092d4
    ldrh r0, [r12, #0xc]
    add r0, r12, r0, lsl #3
    ldrb r0, [r0, #0xf0]
    strb r0, [sp]
    ldrh r0, [r12, #0xc]
    add r0, r12, r0, lsl #3
    ldrb r0, [r0, #0xf4]
    strb r0, [sp, #4]
L092d4:
    mov r0, #0
    add r2, sp, #0
    mov r1, r0
    mov r3, r5
    bl func_02009e34
    ldr r0, =data_02042a68
    mov r3, r4
    ldr r5, [r0, #0x10]
    add r2, sp, #0
    ldrb r4, [r5, #0xd0]
    mov r0, #1
    mov r1, #0
    strb r4, [sp]
    ldrb r4, [r5, #0xd4]
    strb r4, [sp, #4]
    bl func_02009e34
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L09320:
    ldrh r1, [r12, #0xc]
    mov r3, r5
    add r2, sp, #0
    add r1, r12, r1, lsl #3
    ldrb r5, [r1, #0xf0]
    mov r1, #1
    strb r5, [sp]
    ldrh r5, [r12, #0xc]
    add r5, r12, r5, lsl #3
    ldrb r5, [r5, #0xf1]
    strb r5, [sp, #1]
    ldrh r5, [r12, #0xc]
    add r5, r12, r5, lsl #3
    ldrb r5, [r5, #0xf4]
    strb r5, [sp, #4]
    bl func_02009e34
    ldr r1, =data_02042a68
    mov r3, r4
    ldr r6, [r1, #0x10]
    mov r0, #1
    ldrb r5, [r6, #0xd0]
    add r2, sp, #0
    mov r1, r0
    strb r5, [sp]
    ldrb r4, [r6, #0xd8]
    strb r4, [sp, #1]
    ldrb r4, [r6, #0xd4]
    strb r4, [sp, #4]
    bl func_02009e34
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L093a0:
    ldrh r3, [r5]
    add sp, sp, #0x1c
    add r0, r3, #1
    strh r0, [r5]
    ldr r6, [r2, #0x10]
    add r0, r5, r3, lsl #1
    ldrh r3, [r6, #0xc]
    add r3, r6, r3, lsl #3
    ldrb r3, [r3, #0xf1]
    strh r3, [r0, #2]
    ldrh r3, [r5]
    add r0, r3, #1
    strh r0, [r5]
    ldr r6, [r2, #0x10]
    add r0, r5, r3, lsl #1
    ldrh r3, [r6, #0xc]
    add r3, r6, r3, lsl #3
    ldrb r3, [r3, #0xf2]
    strh r3, [r0, #2]
    ldrh r3, [r5]
    add r0, r3, #1
    strh r0, [r5]
    add r0, r5, r3, lsl #1
    strh r1, [r0, #2]
    ldrh r5, [r4]
    add r0, r5, #1
    strh r0, [r4]
    ldr r3, [r2, #0x10]
    add r0, r4, r5, lsl #1
    ldrb r3, [r3, #0xd1]
    strh r3, [r0, #2]
    ldrh r3, [r4]
    add r0, r3, #1
    strh r0, [r4]
    ldr r2, [r2, #0x10]
    add r0, r4, r3, lsl #1
    ldrb r2, [r2, #0xd2]
    strh r2, [r0, #2]
    ldrh r2, [r4]
    add r0, r2, #1
    strh r0, [r4]
    add r0, r4, r2, lsl #1
    strh r1, [r0, #2]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L09454:
    ldrh r0, [r12, #0xe]
    add r1, sp, #0xc
    add r2, sp, #8
    bl func_0200f0a4
    ldrh r3, [r5]
    ldr r2, =data_02042a68
    add r1, sp, #0x10
    add r0, r3, #1
    strh r0, [r5]
    ldr r12, [r2, #0x10]
    ldr r0, [sp, #0xc]
    ldrh r7, [r12, #0xc]
    ldrb r6, [r1, r0, lsl #1]
    add r3, r5, r3, lsl #1
    add r0, r12, r7, lsl #3
    add r0, r6, r0
    ldrb r6, [r0, #0xf0]
    mov r0, #0x45
    strh r6, [r3, #2]
    ldrh lr, [r5]
    add r3, lr, #1
    strh r3, [r5]
    ldr r3, [sp, #0xc]
    ldr r12, [r2, #0x10]
    mov r3, r3, lsl #1
    add r3, r3, #1
    ldrh r6, [r12, #0xc]
    ldrb r7, [r1, r3]
    add r3, r5, lr, lsl #1
    add r6, r12, r6, lsl #3
    add r6, r7, r6
    ldrb r6, [r6, #0xf0]
    strh r6, [r3, #2]
    ldrh r6, [r5]
    add r3, r6, #1
    strh r3, [r5]
    add r3, r5, r6, lsl #1
    strh r0, [r3, #2]
    ldrh r7, [r4]
    add r3, r7, #1
    strh r3, [r4]
    ldr r3, [sp, #8]
    ldr r6, [r2, #0x10]
    ldrb r5, [r1, r3, lsl #1]
    add r3, r4, r7, lsl #1
    add r5, r6, r5
    ldrb r5, [r5, #0xd0]
    strh r5, [r3, #2]
    ldrh r6, [r4]
    add r3, r6, #1
    strh r3, [r4]
    ldr r3, [sp, #8]
    ldr r5, [r2, #0x10]
    mov r2, r3, lsl #1
    add r2, r2, #1
    ldrb r2, [r1, r2]
    add r1, r4, r6, lsl #1
    add sp, sp, #0x1c
    add r2, r5, r2
    ldrb r2, [r2, #0xd0]
    strh r2, [r1, #2]
    ldrh r2, [r4]
    add r1, r2, #1
    strh r1, [r4]
    add r1, r4, r2, lsl #1
    strh r0, [r1, #2]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L09564:
    ldrh r0, [r12, #0xe]
    cmp r0, #0
    beq L0958c
    cmp r0, #1
    beq L09640
    cmp r0, #2
    beq L0970c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L0958c:
    ldrh r3, [r5]
    add sp, sp, #0x1c
    add r0, r3, #1
    strh r0, [r5]
    ldr r6, [r2, #0x10]
    add r0, r5, r3, lsl #1
    ldrh r3, [r6, #0xc]
    add r3, r6, r3, lsl #3
    ldrb r3, [r3, #0xf0]
    strh r3, [r0, #2]
    ldrh r3, [r5]
    add r0, r3, #1
    strh r0, [r5]
    ldr r6, [r2, #0x10]
    add r0, r5, r3, lsl #1
    ldrh r3, [r6, #0xc]
    add r3, r6, r3, lsl #3
    ldrb r3, [r3, #0xf1]
    strh r3, [r0, #2]
    ldrh r3, [r5]
    add r0, r3, #1
    strh r0, [r5]
    add r0, r5, r3, lsl #1
    strh r1, [r0, #2]
    ldrh r5, [r4]
    add r0, r5, #1
    strh r0, [r4]
    ldr r3, [r2, #0x10]
    add r0, r4, r5, lsl #1
    ldrb r3, [r3, #0xd0]
    strh r3, [r0, #2]
    ldrh r3, [r4]
    add r0, r3, #1
    strh r0, [r4]
    ldr r2, [r2, #0x10]
    add r0, r4, r3, lsl #1
    ldrb r2, [r2, #0xd1]
    strh r2, [r0, #2]
    ldrh r2, [r4]
    add r0, r2, #1
    strh r0, [r4]
    add r0, r4, r2, lsl #1
    strh r1, [r0, #2]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L09640:
    ldrh r1, [r5]
    add sp, sp, #0x1c
    add r0, r1, #1
    strh r0, [r5]
    ldr r3, [r2, #0x10]
    add r0, r5, r1, lsl #1
    ldrh r1, [r3, #0xc]
    add r1, r3, r1, lsl #3
    ldrb r1, [r1, #0xf0]
    strh r1, [r0, #2]
    ldrh r1, [r5]
    add r0, r1, #1
    strh r0, [r5]
    ldr r3, [r2, #0x10]
    add r0, r5, r1, lsl #1
    ldrh r1, [r3, #0xc]
    add r1, r3, r1, lsl #3
    ldrb r1, [r1, #0xf2]
    strh r1, [r0, #2]
    ldrh r1, [r5]
    add r0, r1, #1
    strh r0, [r5]
    ldr r3, [r2, #0x10]
    add r0, r5, r1, lsl #1
    ldrh r1, [r3, #0xc]
    add r1, r3, r1, lsl #3
    ldrb r1, [r1, #0xf3]
    strh r1, [r0, #2]
    ldrh r3, [r4]
    add r0, r3, #1
    strh r0, [r4]
    ldr r1, [r2, #0x10]
    add r0, r4, r3, lsl #1
    ldrb r1, [r1, #0xd0]
    strh r1, [r0, #2]
    ldrh r3, [r4]
    add r0, r3, #1
    strh r0, [r4]
    ldr r1, [r2, #0x10]
    add r0, r4, r3, lsl #1
    ldrb r1, [r1, #0xd2]
    strh r1, [r0, #2]
    ldrh r3, [r4]
    add r0, r3, #1
    strh r0, [r4]
    ldr r1, [r2, #0x10]
    add r0, r4, r3, lsl #1
    ldrb r1, [r1, #0xd3]
    strh r1, [r0, #2]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L0970c:
    ldrh r1, [r5]
    add sp, sp, #0x1c
    add r0, r1, #1
    strh r0, [r5]
    ldr r3, [r2, #0x10]
    add r0, r5, r1, lsl #1
    ldrh r1, [r3, #0xc]
    add r1, r3, r1, lsl #3
    ldrb r1, [r1, #0xf1]
    strh r1, [r0, #2]
    ldrh r1, [r5]
    add r0, r1, #1
    strh r0, [r5]
    ldr r3, [r2, #0x10]
    add r0, r5, r1, lsl #1
    ldrh r1, [r3, #0xc]
    add r1, r3, r1, lsl #3
    ldrb r1, [r1, #0xf2]
    strh r1, [r0, #2]
    ldrh r1, [r5]
    add r0, r1, #1
    strh r0, [r5]
    ldr r3, [r2, #0x10]
    add r0, r5, r1, lsl #1
    ldrh r1, [r3, #0xc]
    add r1, r3, r1, lsl #3
    ldrb r1, [r1, #0xf3]
    strh r1, [r0, #2]
    ldrh r3, [r4]
    add r0, r3, #1
    strh r0, [r4]
    ldr r1, [r2, #0x10]
    add r0, r4, r3, lsl #1
    ldrb r1, [r1, #0xd1]
    strh r1, [r0, #2]
    ldrh r3, [r4]
    add r0, r3, #1
    strh r0, [r4]
    ldr r1, [r2, #0x10]
    add r0, r4, r3, lsl #1
    ldrb r1, [r1, #0xd2]
    strh r1, [r0, #2]
    ldrh r3, [r4]
    add r0, r3, #1
    strh r0, [r4]
    ldr r1, [r2, #0x10]
    add r0, r4, r3, lsl #1
    ldrb r1, [r1, #0xd3]
    strh r1, [r0, #2]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L097d8:
    ldrb r3, [r12, #0xa]
    cmp r3, #4
    addls pc, pc, r3, lsl #2
    b L09e20
    b L097fc
    b L09884
    b L09934
    b L09a08
    b L09b38
L097fc:
    ldrb r3, [r12, #0x128]
    add r2, sp, #0
    mov r1, r0
    sub r3, r3, #1
    add r3, r12, r3, lsl #3
    ldrb r6, [r3, #0xd0]
    mov r3, r5
    strb r6, [sp]
    ldrb r5, [r12, #0x128]
    sub r5, r5, #1
    add r5, r12, r5, lsl #3
    ldrb r5, [r5, #0xd4]
    strb r5, [sp, #4]
    bl func_02009e34
    ldr r0, =data_02042a68
    mov r3, r4
    ldr r5, [r0, #0x10]
    add r2, sp, #0
    ldrb r4, [r5, #0x12b]
    mov r0, #1
    mov r1, #0
    sub r4, r4, #1
    add r4, r5, r4, lsl #3
    ldrb r4, [r4, #0xd0]
    strb r4, [sp]
    ldrb r4, [r5, #0x12b]
    sub r4, r4, #1
    add r4, r5, r4, lsl #3
    ldrb r4, [r4, #0xd4]
    strb r4, [sp, #4]
    bl func_02009e34
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L09884:
    ldrb r1, [r12, #0x128]
    mov r3, r5
    add r2, sp, #0
    sub r1, r1, #1
    add r1, r12, r1, lsl #3
    ldrb r5, [r1, #0xd0]
    mov r1, #1
    strb r5, [sp]
    ldrb r5, [r12, #0x129]
    sub r5, r5, #1
    add r5, r12, r5, lsl #3
    ldrb r5, [r5, #0xd0]
    strb r5, [sp, #1]
    ldrb r5, [r12, #0x128]
    sub r5, r5, #1
    add r5, r12, r5, lsl #3
    ldrb r5, [r5, #0xd4]
    strb r5, [sp, #4]
    bl func_02009e34
    ldr r1, =data_02042a68
    mov r3, r4
    ldr r5, [r1, #0x10]
    mov r0, #1
    ldrb r6, [r5, #0x12b]
    add r2, sp, #0
    mov r1, r0
    sub r4, r6, #1
    add r4, r5, r4, lsl #3
    ldrb r4, [r4, #0xd0]
    strb r4, [sp]
    ldrb r4, [r5, #0x12a]
    sub r4, r4, #1
    add r4, r5, r4, lsl #3
    ldrb r4, [r4, #0xd0]
    strb r4, [sp, #1]
    ldrb r4, [r5, #0x12b]
    sub r4, r4, #1
    add r4, r5, r4, lsl #3
    ldrb r4, [r4, #0xd4]
    strb r4, [sp, #4]
    bl func_02009e34
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L09934:
    ldrh r3, [r5]
    add sp, sp, #0x1c
    add r0, r3, #1
    strh r0, [r5]
    ldr r6, [r2, #0x10]
    add r0, r5, r3, lsl #1
    ldrb r3, [r6, #0x128]
    sub r3, r3, #1
    add r3, r6, r3, lsl #3
    ldrb r3, [r3, #0xd1]
    strh r3, [r0, #2]
    ldrh r3, [r5]
    add r0, r3, #1
    strh r0, [r5]
    ldr r6, [r2, #0x10]
    add r0, r5, r3, lsl #1
    ldrb r3, [r6, #0x128]
    sub r3, r3, #1
    add r3, r6, r3, lsl #3
    ldrb r3, [r3, #0xd2]
    strh r3, [r0, #2]
    ldrh r3, [r5]
    add r0, r3, #1
    strh r0, [r5]
    add r0, r5, r3, lsl #1
    strh r1, [r0, #2]
    ldrh r3, [r4]
    add r0, r3, #1
    strh r0, [r4]
    ldr r5, [r2, #0x10]
    add r0, r4, r3, lsl #1
    ldrb r3, [r5, #0x12b]
    sub r3, r3, #1
    add r3, r5, r3, lsl #3
    ldrb r3, [r3, #0xd1]
    strh r3, [r0, #2]
    ldrh r5, [r4]
    add r0, r5, #1
    strh r0, [r4]
    ldr r3, [r2, #0x10]
    add r0, r4, r5, lsl #1
    ldrb r2, [r3, #0x12b]
    sub r2, r2, #1
    add r2, r3, r2, lsl #3
    ldrb r2, [r2, #0xd2]
    strh r2, [r0, #2]
    ldrh r2, [r4]
    add r0, r2, #1
    strh r0, [r4]
    add r0, r4, r2, lsl #1
    strh r1, [r0, #2]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L09a08:
    ldrh r0, [r12, #0xe]
    add r1, sp, #0xc
    add r2, sp, #8
    bl func_0200f0a4
    ldrh r12, [r5]
    ldr r3, =data_02042a68
    add r2, sp, #0x10
    add r0, r12, #1
    strh r0, [r5]
    ldr r7, [r3, #0x10]
    ldr r0, [sp, #0xc]
    ldrb r1, [r7, #0x128]
    ldrb r6, [r2, r0, lsl #1]
    add r0, r5, r12, lsl #1
    sub r1, r1, #1
    add r1, r7, r1, lsl #3
    add r1, r6, r1
    ldrb r6, [r1, #0xd0]
    mov r1, #0x45
    strh r6, [r0, #2]
    ldrh r0, [r5]
    add r6, r0, #1
    strh r6, [r5]
    ldr r7, [r3, #0x10]
    ldr r6, [sp, #0xc]
    ldrb r12, [r7, #0x128]
    mov r6, r6, lsl #1
    add r6, r6, #1
    sub lr, r12, #1
    ldrb r12, [r2, r6]
    add r6, r7, lr, lsl #3
    add r0, r5, r0, lsl #1
    add r6, r12, r6
    ldrb r6, [r6, #0xd0]
    strh r6, [r0, #2]
    ldrh r6, [r5]
    add r0, r6, #1
    strh r0, [r5]
    add r0, r5, r6, lsl #1
    strh r1, [r0, #2]
    ldrh r6, [r4]
    add r0, r6, #1
    strh r0, [r4]
    ldr lr, [r3, #0x10]
    ldr r0, [sp, #8]
    ldrb r5, [lr, #0x12b]
    ldrb r12, [r2, r0, lsl #1]
    add r0, r4, r6, lsl #1
    sub r5, r5, #1
    add r5, lr, r5, lsl #3
    add r5, r12, r5
    ldrb r5, [r5, #0xd0]
    strh r5, [r0, #2]
    ldrh r0, [r4]
    add r5, r0, #1
    strh r5, [r4]
    ldr r12, [r3, #0x10]
    ldr r3, [sp, #8]
    ldrb r5, [r12, #0x12b]
    mov r3, r3, lsl #1
    add r3, r3, #1
    ldrb r3, [r2, r3]
    sub r5, r5, #1
    add r2, r12, r5, lsl #3
    add r2, r3, r2
    ldrb r2, [r2, #0xd0]
    add r0, r4, r0, lsl #1
    add sp, sp, #0x1c
    strh r2, [r0, #2]
    ldrh r2, [r4]
    add r0, r2, #1
    strh r0, [r4]
    add r0, r4, r2, lsl #1
    strh r1, [r0, #2]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L09b38:
    ldrh r0, [r12, #0xe]
    cmp r0, #0
    beq L09b60
    cmp r0, #1
    beq L09c34
    cmp r0, #2
    beq L09d30
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L09b60:
    ldrh r3, [r5]
    add sp, sp, #0x1c
    add r0, r3, #1
    strh r0, [r5]
    ldr r12, [r2, #0x10]
    add r0, r5, r3, lsl #1
    ldrb r3, [r12, #0x128]
    sub r3, r3, #1
    add r3, r12, r3, lsl #3
    ldrb r3, [r3, #0xd0]
    strh r3, [r0, #2]
    ldrh r3, [r5]
    add r0, r3, #1
    strh r0, [r5]
    ldr r12, [r2, #0x10]
    add r0, r5, r3, lsl #1
    ldrb r3, [r12, #0x128]
    sub r3, r3, #1
    add r3, r12, r3, lsl #3
    ldrb r3, [r3, #0xd1]
    strh r3, [r0, #2]
    ldrh r3, [r5]
    add r0, r3, #1
    strh r0, [r5]
    add r0, r5, r3, lsl #1
    strh r1, [r0, #2]
    ldrh r3, [r4]
    add r0, r3, #1
    strh r0, [r4]
    ldr r5, [r2, #0x10]
    add r0, r4, r3, lsl #1
    ldrb r3, [r5, #0x12b]
    sub r3, r3, #1
    add r3, r5, r3, lsl #3
    ldrb r3, [r3, #0xd0]
    strh r3, [r0, #2]
    ldrh r5, [r4]
    add r0, r5, #1
    strh r0, [r4]
    ldr r3, [r2, #0x10]
    add r0, r4, r5, lsl #1
    ldrb r2, [r3, #0x12b]
    sub r2, r2, #1
    add r2, r3, r2, lsl #3
    ldrb r2, [r2, #0xd1]
    strh r2, [r0, #2]
    ldrh r2, [r4]
    add r0, r2, #1
    strh r0, [r4]
    add r0, r4, r2, lsl #1
    strh r1, [r0, #2]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L09c34:
    ldrh r1, [r5]
    add sp, sp, #0x1c
    add r0, r1, #1
    strh r0, [r5]
    ldr r3, [r2, #0x10]
    add r0, r5, r1, lsl #1
    ldrb r1, [r3, #0x128]
    sub r1, r1, #1
    add r1, r3, r1, lsl #3
    ldrb r1, [r1, #0xd0]
    strh r1, [r0, #2]
    ldrh r1, [r5]
    add r0, r1, #1
    strh r0, [r5]
    ldr r3, [r2, #0x10]
    add r0, r5, r1, lsl #1
    ldrb r1, [r3, #0x128]
    sub r1, r1, #1
    add r1, r3, r1, lsl #3
    ldrb r1, [r1, #0xd2]
    strh r1, [r0, #2]
    ldrh r1, [r5]
    add r0, r1, #1
    strh r0, [r5]
    ldr r3, [r2, #0x10]
    add r0, r5, r1, lsl #1
    ldrb r1, [r3, #0x128]
    sub r1, r1, #1
    add r1, r3, r1, lsl #3
    ldrb r1, [r1, #0xd3]
    strh r1, [r0, #2]
    ldrh r1, [r4]
    add r0, r1, #1
    strh r0, [r4]
    ldr r3, [r2, #0x10]
    add r0, r4, r1, lsl #1
    ldrb r1, [r3, #0x12b]
    sub r1, r1, #1
    add r1, r3, r1, lsl #3
    ldrb r1, [r1, #0xd0]
    strh r1, [r0, #2]
    ldrh r1, [r4]
    add r0, r1, #1
    strh r0, [r4]
    ldr r3, [r2, #0x10]
    add r0, r4, r1, lsl #1
    ldrb r1, [r3, #0x12b]
    sub r1, r1, #1
    add r1, r3, r1, lsl #3
    ldrb r1, [r1, #0xd2]
    strh r1, [r0, #2]
    ldrh r1, [r4]
    add r0, r1, #1
    strh r0, [r4]
    ldr r2, [r2, #0x10]
    add r0, r4, r1, lsl #1
    ldrb r1, [r2, #0x12b]
    sub r1, r1, #1
    add r1, r2, r1, lsl #3
    ldrb r1, [r1, #0xd3]
    strh r1, [r0, #2]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L09d30:
    ldrh r1, [r5]
    add r0, r1, #1
    strh r0, [r5]
    ldr r3, [r2, #0x10]
    add r0, r5, r1, lsl #1
    ldrb r1, [r3, #0x128]
    sub r1, r1, #1
    add r1, r3, r1, lsl #3
    ldrb r1, [r1, #0xd1]
    strh r1, [r0, #2]
    ldrh r1, [r5]
    add r0, r1, #1
    strh r0, [r5]
    ldr r3, [r2, #0x10]
    add r0, r5, r1, lsl #1
    ldrb r1, [r3, #0x128]
    sub r1, r1, #1
    add r1, r3, r1, lsl #3
    ldrb r1, [r1, #0xd2]
    strh r1, [r0, #2]
    ldrh r1, [r5]
    add r0, r1, #1
    strh r0, [r5]
    ldr r3, [r2, #0x10]
    add r0, r5, r1, lsl #1
    ldrb r1, [r3, #0x128]
    sub r1, r1, #1
    add r1, r3, r1, lsl #3
    ldrb r1, [r1, #0xd3]
    strh r1, [r0, #2]
    ldrh r1, [r4]
    add r0, r1, #1
    strh r0, [r4]
    ldr r3, [r2, #0x10]
    add r0, r4, r1, lsl #1
    ldrb r1, [r3, #0x12b]
    sub r1, r1, #1
    add r1, r3, r1, lsl #3
    ldrb r1, [r1, #0xd1]
    strh r1, [r0, #2]
    ldrh r1, [r4]
    add r0, r1, #1
    strh r0, [r4]
    ldr r3, [r2, #0x10]
    add r0, r4, r1, lsl #1
    ldrb r1, [r3, #0x12b]
    sub r1, r1, #1
    add r1, r3, r1, lsl #3
    ldrb r1, [r1, #0xd2]
    strh r1, [r0, #2]
    ldrh r1, [r4]
    add r0, r1, #1
    strh r0, [r4]
    ldr r2, [r2, #0x10]
    add r0, r4, r1, lsl #1
    ldrb r1, [r2, #0x12b]
    sub r1, r1, #1
    add r1, r2, r1, lsl #3
    ldrb r1, [r1, #0xd3]
    strh r1, [r0, #2]
L09e20:
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}