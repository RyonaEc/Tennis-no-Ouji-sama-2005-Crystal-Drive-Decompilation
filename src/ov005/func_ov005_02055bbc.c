#include "types.h"

extern u8 data_ov005_020c9740[];
extern u32 func_ov005_02051aac();
extern u32 func_ov005_02051ad4();
extern u32 func_ov005_02051c1c();
extern u32 func_ov005_02051c64();
extern u32 func_ov005_020569a4();
asm void func_ov005_02055bbc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    ldr r0, =data_ov005_020c9740
    movs r5, r2
    ldr r4, [r0]
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    bl func_ov005_02051aac
    ldr r1, =0x0000734c
    ldrh r0, [r5, #4]
    add r1, r4, r1
    bl func_ov005_02051c64
    mov r7, r0
    ldr r1, =0x0000754c
    ldrh r0, [r5, #4]
    add r1, r4, r1
    bl func_ov005_02051c1c
    mov r4, r0
    ldrh r0, [r5, #0xe]
    bl func_ov005_02051ad4
    mov r6, r0
    ldrh r0, [r5, #0xc]
    bl func_ov005_02051ad4
    mov r1, r7, lsr #3
    orr r1, r1, #0x4c000000
    orr r0, r1, r0, lsl #20
    orr r0, r0, r6, lsl #23
    orr r2, r0, #0x20000000
    ldr r1, =0x040004a8
    ldr r0, =0x040004ac
    str r2, [r1]
    mov r3, r4, lsr #4
    str r3, [r0]
    ldr r2, =0x001f00c0
    ldr r1, =0x040004a4
    ldr r0, =0x04000500
    str r2, [r1]
    mov r1, #1
    str r1, [r0]
    ldrh sb, [r5, #0x16]
    ldrh r4, [r5, #0x12]
    ldrh r6, [r5, #0x10]
    ldrh r3, [r5, #0x14]
    mov r1, r4, lsr #0x1f
    rsb r0, r1, r4, lsl #28
    add r8, r1, r0, ror #28
    ldrh r0, [r5, #0x1a]
    ldrh r1, [r5, #0x18]
    mov r2, sb, lsl #0x14
    mov r3, r3, lsl #0x14
    mov r4, r4, lsl #0x14
    mov r2, r2, asr #0x10
    mov r3, r3, asr #0x10
    mov r4, r4, asr #0x10
    mov r5, #0x2a
    mov r7, r6, lsl #0x14
    mul r6, r8, r5
    mov r5, r7, asr #0x10
    mov r2, r2, lsl #0x10
    cmp sb, #0
    mov r3, r3, lsl #0x10
    mov r7, r1, lsl #0xc
    mov r4, r4, lsl #0x10
    mov r1, r3, lsr #0x10
    mov r8, r2, lsr #0x10
    mov r5, r5, lsl #0x10
    mov r2, r5, lsr #0x10
    mov r3, r4, lsr #0x10
    mov r0, r0, lsl #0xd
    orr r10, r1, r8, lsl #16
    orr sb, r2, r8, lsl #16
    orr r8, r2, r3, lsl #16
    mov r4, r0, lsr #0x10
    ldr r2, =0x04000488
    orr r1, r1, r3, lsl #16
    movne r6, #0
    mov r0, #0
    mov r5, r7, lsr #0x10
    str r1, [r2]
    bl func_ov005_020569a4
    rsb r0, r6, #0
    mov r0, r0, lsl #0x10
    mov r1, r5, lsl #0x18
    mov r0, r0, asr #0x10
    mov r1, r1, asr #0x10
    mov r0, r0, lsl #0x10
    mov r1, r1, lsl #0x10
    mov r7, r1, lsr #0x10
    mov r6, r0, lsr #0x10
    ldr r2, =0x0400048c
    orr r0, r7, r6, lsl #16
    str r0, [r2]
    mov r0, #0
    ldr r1, =0x04000488
    str r0, [r2]
    str r10, [r1]
    bl func_ov005_020569a4
    ldr r0, =0x00000155
    ldr r2, =0x0400048c
    mul r0, r4, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    orr r0, r7, r4, lsl #16
    str r0, [r2]
    mov r0, #0
    ldr r1, =0x04000488
    str r0, [r2]
    str sb, [r1]
    bl func_ov005_020569a4
    mov r0, r5, lsl #8
    rsb r0, r0, #0
    add r0, r0, #0x20
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    ldr r2, =0x0400048c
    orr r0, r5, r4, lsl #16
    str r0, [r2]
    mov r0, #0
    ldr r1, =0x04000488
    str r0, [r2]
    str r8, [r1]
    bl func_ov005_020569a4
    ldr r2, =0x0400048c
    orr r0, r5, r6, lsl #16
    str r0, [r2]
    mov r1, #0
    ldr r0, =0x04000504
    str r1, [r2]
    str r1, [r0]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}