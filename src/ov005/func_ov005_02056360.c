#include "types.h"

extern u8 data_ov005_020c9674[];
extern u8 data_ov005_020c9740[];
extern u32 func_ov005_02051aac();
extern u32 func_ov005_02051ad4();
extern u32 func_ov005_02051c1c();
extern u32 func_ov005_02051c64();
extern u32 func_ov005_020569a4();
asm void func_ov005_02056360(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x14
    ldr r0, =data_ov005_020c9740
    movs r5, r2
    ldr r4, [r0]
    addeq sp, sp, #0x14
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, lr}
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
    orr r3, r0, #0x20000000
    ldr r2, =0x040004a8
    mov r1, r4, lsr #4
    str r3, [r2]
    ldr r0, =0x040004ac
    mov r2, #1
    str r1, [r0]
    ldr r1, =0x001f00c0
    ldr r0, =0x040004a4
    add r5, sp, #0
    str r1, [r0]
    ldr r1, =0x04000500
    ldr r0, =data_ov005_020c9674
    str r2, [r1]
    ldmia r0, {r0, r1, r2, r3}
    stmia r5, {r0, r1, r2, r3}
    ldr r4, =0x04000488
    ldr r1, [sp, #4]
    mov r0, #0
    str r1, [r4]
    bl func_ov005_020569a4
    ldr r2, =0xfd580400
    ldr r1, =0x0400048c
    mov r0, #0
    str r2, [r1]
    str r0, [r1]
    ldr r2, [sp]
    mov r1, r4
    str r2, [r1]
    bl func_ov005_020569a4
    ldr r2, =0x02a80400
    ldr r1, =0x0400048c
    mov r0, #0
    str r2, [r1]
    str r0, [r1]
    ldr r2, [sp, #8]
    mov r1, r4
    str r2, [r1]
    bl func_ov005_020569a4
    ldr r2, =0x02a8fc00
    ldr r1, =0x0400048c
    mov r0, #0
    str r2, [r1]
    str r0, [r1]
    ldr r2, [sp, #0xc]
    mov r1, r4
    str r2, [r1]
    bl func_ov005_020569a4
    ldr r1, =0xfd58fc00
    ldr r0, =0x0400048c
    mov r2, #0
    str r1, [r0]
    str r2, [r0]
    ldr r1, =0x04000504
    mov r0, #1
    str r2, [r1]
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}