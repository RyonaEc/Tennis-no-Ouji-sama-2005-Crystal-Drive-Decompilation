#include "types.h"

extern u8 data_0203d78c[];
extern u8 data_0203d7ac[];
extern u8 data_0203d7cc[];
extern u8 data_0203d7fc[];
extern u8 data_020475b8[];
asm void func_0201a57c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    mov r5, r3
    ldr r3, [r5, #4]
    mov r6, r0
    mov r0, r3, lsl #0x16
    mov r0, r0, lsr #0x16
    ldr r3, [r6, #8]
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r3, #4
    moveq r4, r4, lsl #0xf
    mov r11, r1
    str r2, [sp, #8]
    ldr r7, [r6, #0x14]
    ldr r8, =0x00100010
    moveq r4, r4, lsr #0x10
    ldr r0, [sp, #0x3c]
    ldr r2, [sp, #0x40]
    ldr r1, [sp, #0x44]
    ldr r3, [sp, #0x48]
    cmp r7, r8
    bgt L1a5f8
    cmp r7, r8
    bge L1a620
    cmp r7, #0
    bgt L1a5f0
    cmp r7, #0
    b L1a638
L1a5f0:
    cmp r7, #0x10
    b L1a638
L1a5f8:
    ldr r8, =0x00200010
    cmp r7, r8
    bgt L1a610
    cmp r7, r8
    beq L1a628
    b L1a638
L1a610:
    ldr r8, =0x00300010
    cmp r7, r8
    beq L1a630
    b L1a638
L1a620:
    mov r8, #1
    b L1a63c
L1a628:
    mov r8, #2
    b L1a63c
L1a630:
    mov r8, #3
    b L1a63c
L1a638:
    mov r8, #0
L1a63c:
    ldr r7, [r5]
    mov r4, r4, lsl r8
    mov r4, r4, lsl #0x10
    and r8, r7, #0x20000000
    mov r4, r4, lsr #0x10
    mov r8, r8, lsr #0x1d
    and r7, r7, #0x10000000
    mov r7, r7, lsr #0x1c
    ldr lr, [r6, #0x14]
    ldr r12, =0x00100010
    cmp lr, r12
    bgt L1a694
    cmp lr, r12
    bge L1a6e0
    cmp lr, #0
    bgt L1a688
    cmp lr, #0
    beq L1a6bc
    b L1a6e8
L1a688:
    cmp lr, #0x10
    beq L1a6e0
    b L1a6e8
L1a694:
    ldr r12, =0x00200010
    cmp lr, r12
    bgt L1a6ac
    cmp lr, r12
    beq L1a6e0
    b L1a6e8
L1a6ac:
    ldr r12, =0x00300010
    cmp lr, r12
    beq L1a6e0
    b L1a6e8
L1a6bc:
    ldr r12, [r6]
    ldr r10, =data_0203d78c
    mov sb, r4, asr ip
    ldr r10, [r10, r12, lsl #2]
    mov sb, sb, lsl #3
    sub r10, r10, #1
    and r10, r4, r10
    mov r10, r10, lsl #3
    b L1a6e8
L1a6e0:
    mov r10, #0
    mov sb, r10
L1a6e8:
    ldr r12, [sp, #0x34]
    cmp r7, #0
    add r12, r10, r12
    movne r12, r12, lsl #0xc
    strne r12, [r0]
    movne r10, r10, lsl #0xc
    strne r10, [r2]
    moveq r10, r10, lsl #0xc
    streq r10, [r0]
    moveq r10, r12, lsl #0xc
    streq r10, [r2]
    ldr r10, [sp, #0x38]
    cmp r8, #0
    add r10, sb, r10
    movne r10, r10, lsl #0xc
    strne r10, [r1]
    movne sb, sb, lsl #0xc
    strne sb, [r3]
    moveq sb, sb, lsl #0xc
    streq sb, [r1]
    moveq sb, r10, lsl #0xc
    streq sb, [r3]
    ldr sb, =data_020475b8
    ldr sb, [sb]
    cmp sb, #0
    beq L1a75c
    str r7, [sp]
    str r8, [sp, #4]
    blx sb
L1a75c:
    ldr r0, [r6, #0x14]
    cmp r0, #0
    beq L1a7d8
    ldr r3, [r6, #8]
    ldr r0, =data_0203d7ac
    ldr r1, [sp, #0x30]
    ldr r0, [r0, r3, lsl #2]
    and r7, r1, #0xc0000000
    mla r2, r4, r0, r11
    and r0, r1, #0xc000
    mov r4, r7, lsr #0x1e
    mov r1, r0, lsl #2
    mov r0, r4, lsl #0x10
    mov r2, r2, lsr #3
    orr r2, r2, r3, lsl #26
    ldr r3, =data_0203d7cc
    mov r4, r1, lsr #0x10
    ldr r1, =data_0203d7fc
    mov r7, r0, lsr #0x10
    add r0, r3, r4, lsl #4
    add r3, r1, r4, lsl #4
    ldr r1, [r0, r7, lsl #2]
    orr r0, r2, #0x40000000
    ldr r2, [r3, r7, lsl #2]
    orr r0, r0, r1, lsl #20
    ldr r3, [r6, #0x10]
    orr r1, r0, r2, lsl #23
    ldr r0, =0x040004a8
    orr r1, r1, r3, lsl #29
    str r1, [r0]
    b L1a808
L1a7d8:
    ldr r1, [r6, #8]
    mov r0, r11, lsr #3
    orr r0, r0, r1, lsl #26
    ldr r1, [r6]
    orr r0, r0, #0x40000000
    ldr r2, [r6, #4]
    orr r0, r0, r1, lsl #20
    ldr r3, [r6, #0x10]
    orr r1, r0, r2, lsl #23
    ldr r0, =0x040004a8
    orr r1, r1, r3, lsl #29
    str r1, [r0]
L1a808:
    ldr r0, [r5]
    ldr r1, [r6, #0xc]
    mov r0, r0, lsl #0x12
    movs r0, r0, lsr #0x1f
    ldr r0, [r5, #4]
    movne r2, #4
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x1c
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    moveq r2, #3
    cmp r1, #0
    movne r1, r0, lsl #9
    bne L1a84c
    cmp r2, #4
    moveq r1, #0
    movne r1, r0, lsl #5
L1a84c:
    cmp r2, #2
    moveq r2, #1
    ldr r0, [sp, #8]
    movne r2, #0
    add r1, r0, r1
    rsb r0, r2, #4
    mov r1, r1, lsr r0
    ldr r0, =0x040004ac
    str r1, [r0]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}