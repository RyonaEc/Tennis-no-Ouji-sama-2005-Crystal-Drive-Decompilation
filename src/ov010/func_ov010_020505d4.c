#include "types.h"

extern u8 data_ov010_0205e2a0[];
extern u8 data_ov010_0205e2d0[];
extern u8 data_ov010_0205e500[];
asm void func_ov010_020505d4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x4c
    ldr r4, =data_ov010_0205e2a0
    add r3, sp, #4
    mov r2, #7
L505e8:
    ldrb r1, [r4], #1
    ldrb r0, [r4], #1
    subs r2, r2, #1
    strb r1, [r3], #1
    strb r0, [r3], #1
    bne L505e8
    ldr r5, =data_ov010_0205e2d0
    add r4, sp, #0x14
    ldmia r5!, {r0, r1, r2, r3}
    str r4, [sp]
    stmia r4!, {r0, r1, r2, r3}
    ldmia r5!, {r0, r1, r2, r3}
    stmia r4!, {r0, r1, r2, r3}
    ldmia r5!, {r0, r1, r2, r3}
    stmia r4!, {r0, r1, r2, r3}
    ldmia r5, {r0, r1}
    mov r7, #0
    ldr r8, =data_ov010_0205e500
    stmia r4, {r0, r1}
    ldr r0, [r8]
    add r6, sp, #4
    add r0, r0, #0x1000
    ldr r5, [r0, #0xfb8]
    mov r11, r7
    mov r4, r5, lsl #0xa
    mov r12, #0x62
    mov lr, #0x4f
L50654:
    ldr r0, [r8]
    ldr r1, =0x000003e7
    add r0, r0, r7, lsl #2
    add r2, r0, #0x300
    ldrh r3, [r2, #0xb4]
    cmp r3, r1
    addeq sp, sp, #0x4c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    cmp r3, #0
    addne r1, r0, #0x3b4
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    bne L507bc
    ldrh r1, [r2, #0xb6]
    cmp r1, #0
    ldrne r1, =0x000003b6
    addne r1, r0, r1
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r0, [r8]
    ldrb r1, [r6]
    add r0, r0, #0x2000
    ldr r2, [r0, #0xff8]
    ldr r0, [sp]
    add r1, r2, r1, lsl #8
    ldr r0, [r0, r7, lsl #2]
    cmp r7, #3
    sub r3, r0, #0x10
    ldr r0, =0x000001ff
    movlt r2, lr
    and r0, r3, r0
    mov r1, r1, asr #5
    movge r2, r12
    sub r2, r2, #8
    ldr r3, [r8]
    orr sb, r1, #0x2400
    add r1, r3, r7, lsl #2
    add r1, r1, #0x300
    and r10, r2, #0xff
    ldrh r2, [r1, #0xb6]
    ldr r1, =0x00001fdc
    add r1, r3, r1
    add r3, r3, r5, lsl #2
    mov r2, r2, lsl #8
    add r3, r3, #0x1000
    rsb r2, r2, #0x1000
    mov r2, r2, lsl #0xc
    ldr r3, [r3, #0xfd4]
    add r1, r1, r4
    add r1, r1, r3, lsl #5
    mov r2, r2, asr #0x10
    strh r2, [r1, #6]
    strh r11, [r1, #0xe]
    strh r11, [r1, #0x16]
    strh r2, [r1, #0x1e]
    ldr r3, [r8]
    add r1, r3, r5, lsl #2
    add r1, r1, #0x1000
    ldr r1, [r1, #0xfd4]
    add r2, r3, #0x1000
    orr r1, r10, r1, lsl #25
    ldr r10, =0x00001fbc
    ldr r2, [r2, #0xfbc]
    add r10, r3, r10
    ldr r3, =0x80004000
    orr r1, r1, r3
    orr r0, r1, r0, lsl #16
    orr r1, r0, #0x300
    ldr r0, [r10]
    sub r0, r0, #1
    str r0, [r10]
    ldr r3, [r8]
    ldr r0, =0x00001fdc
    add r0, r3, r0
    add r0, r0, r4
    str r1, [r0, r2, lsl #3]
    add r0, r0, r2, lsl #3
    strh sb, [r0, #4]
    ldr r0, [r8]
    add r1, r0, r5, lsl #2
    add r0, r1, #0x1000
    ldr r0, [r0, #0xfd4]
    cmp r0, #5
    ldrgt r0, =0x00001fd4
    ldrgt r0, [r1, r0]!
    subgt r0, r0, #1
    strgt r0, [r1]
L507bc:
    add r6, r6, #1
    add r7, r7, #1
    cmp r7, #0xe
    blt L50654
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}