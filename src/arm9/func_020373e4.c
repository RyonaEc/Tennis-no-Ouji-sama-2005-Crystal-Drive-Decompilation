#include "types.h"

extern u32 func_020376c4();
asm void func_020373e4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    ldrb r5, [r1, #4]
    ldrb r4, [r2, #4]
    mov r10, #0
    add r3, sp, #0
    add r4, r5, r4
    sub sb, r4, #1
    add r3, r3, sb
    add r8, r3, #1
    mov r7, r8
    strb r10, [r0]
    cmp sb, #0
    ble L374b8
    ldr r11, =0xcccccccd
    mov lr, r10
L37424:
    ldrb r3, [r2, #4]
    ldrb r4, [r1, #4]
    add r5, r1, #5
    sub r6, r3, #1
    sub r3, sb, r6
    subs r3, r3, #1
    movmi r3, lr
    add r5, r5, r3
    sub r3, r4, r3
    submi r6, sb, #1
    add r4, r2, #5
    add r4, r4, r6
    add r6, r6, #1
    cmp r6, r3
    movgt r6, r3
    cmp r6, #0
    ble L37488
L37468:
    ldrb r12, [r5]
    ldrb r3, [r4]
    sub r6, r6, #1
    cmp r6, #0
    mla r10, r12, r3, r10
    add r5, r5, #1
    sub r4, r4, #1
    bgt L37468
L37488:
    umull r3, r5, r10, r11
    ldr r3, =0x0000000a
    mov r5, r5, lsr #3
    umull r4, r5, r3, r5
    sub r5, r10, r4
    mov r4, r10
    umull r3, r10, r4, r11
    sub sb, sb, #1
    strb r5, [r8, #-1]!
    cmp sb, #0
    mov r10, r10, lsr #3
    bgt L37424
L374b8:
    ldrsh r3, [r1, #2]
    ldrsh r1, [r2, #2]
    cmp r10, #0
    addne r2, r0, #2
    add r1, r3, r1
    strh r1, [r0, #2]
    strneb r10, [r8, #-1]!
    ldrnesh r1, [r2]
    mov r3, #0
    addne r1, r1, #1
    strneh r1, [r2]
    b L374fc
L374e8:
    ldrb r2, [r8]
    add r1, r0, r3
    add r3, r3, #1
    strb r2, [r1, #5]
    add r8, r8, #1
L374fc:
    cmp r3, #0x20
    bge L3750c
    cmp r8, r7
    blo L374e8
L3750c:
    cmp r8, r7
    strb r3, [r0, #4]
    addhs sp, sp, #0x44
    ldmhsia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxhs lr
    ldrb r1, [r8]
    cmp r1, #5
    addlo sp, sp, #0x44
    ldmloia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlo lr
    cmp r1, #5
    bne L37574
    add r2, r8, #1
    cmp r2, r7
    bhs L37560
L37548:
    ldrb r1, [r2]
    cmp r1, #0
    bne L37574
    add r2, r2, #1
    cmp r2, r7
    blo L37548
L37560:
    ldrb r1, [r8, #-1]
    ands r1, r1, #1
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
L37574:
    ldrb r1, [r0, #4]
    bl func_020376c4
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}