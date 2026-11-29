#include "types.h"

extern u8 data_0203bbe8[];
extern u8 data_0203d06c[];
extern u32 func_0200ec4c();
extern u32 func_0200ec5c();
extern u32 func_0200ef58();
extern u32 func_0200ff30();
extern u32 func_02010150();
asm void func_020085ec(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x18
    mov r5, r3
    mov r4, #0
    strh r4, [r5]
    mov r8, r0
    cmp r8, #0xb
    ldrh r3, [r5]
    mov r6, r2
    mov r7, r1
    addge sp, sp, #0x18
    strh r3, [r6]
    ldmgeia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxge lr
    cmp r8, #8
    blt L08704
    ldr sb, =data_0203bbe8
L08630:
    add r0, sb, r4, lsl #3
    ldrb r0, [r0, #1]
    cmp r8, r0
    bne L08660
    mov r0, r4
    bl func_0200ff30
    cmp r0, #0
    ldrneh r1, [r6]
    addne r0, r1, #1
    strneh r0, [r6]
    addne r0, r6, r1, lsl #1
    strneh r4, [r0, #2]
L08660:
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #0x17
    blo L08630
    mov r8, #0
    add r4, sp, #0
L0867c:
    ldrb r0, [r7, r8]
    bl func_0200ec5c
    str r0, [r4, r8, lsl #2]
    add r8, r8, #1
    cmp r8, #4
    blt L0867c
    ldrb r0, [r7, #4]
    mov r10, #0
    str r0, [sp, #0x10]
    ldrh r2, [r6]
    cmp r2, #0
    bls L087f4
    add r4, sp, #0
    mov r8, r10
    mov r1, #1
L086b8:
    add r7, r5, r10, lsl #1
    mov sb, r8
    strh r8, [r7, #2]
    mov r0, r10, lsl #1
    add r2, r6, r0
L086cc:
    ldrh r0, [r2, #2]
    ldr r3, [r4, sb, lsl #2]
    add sb, sb, #1
    cmp r3, r0
    streqh r1, [r7, #2]
    cmp sb, #5
    blt L086cc
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    ldrh r2, [r6]
    mov r10, r0, lsr #0x10
    cmp r10, r2
    blo L086b8
    b L087f4
L08704:
    ldr r10, =data_0203d06c
    mov sb, #0x18
L0870c:
    mla r0, r4, sb, r10
    ldrb r0, [r0, #1]
    cmp r8, r0
    bne L0873c
    mov r0, r4
    bl func_02010150
    cmp r0, #0
    ldrneh r1, [r6]
    addne r0, r1, #1
    strneh r0, [r6]
    addne r0, r6, r1, lsl #1
    strneh r4, [r0, #2]
L0873c:
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #0x3c
    blo L0870c
    mov r4, #0
    add r8, sp, #0
L08758:
    ldrb r0, [r7, r4]
    str r0, [r8, r4, lsl #2]
    ldr r0, [r8, r4, lsl #2]
    bl func_0200ef58
    cmp r0, #0
    ldrne r0, [r8, r4, lsl #2]
    subne r0, r0, #1
    strne r0, [r8, r4, lsl #2]
    add r4, r4, #1
    cmp r4, #4
    blt L08758
    ldrb r0, [r7, #4]
    bl func_0200ec4c
    str r0, [sp, #0x10]
    ldrh r2, [r6]
    mov r10, #0
    cmp r2, #0
    bls L087f4
    add r4, sp, #0
    mov r8, r10
    mov r1, #1
L087ac:
    add r7, r5, r10, lsl #1
    mov sb, r8
    strh r8, [r7, #2]
    mov r0, r10, lsl #1
    add r2, r6, r0
L087c0:
    ldrh r0, [r2, #2]
    ldr r3, [r4, sb, lsl #2]
    add sb, sb, #1
    cmp r3, r0
    streqh r1, [r7, #2]
    cmp sb, #5
    blt L087c0
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    ldrh r2, [r6]
    mov r10, r0, lsr #0x10
    cmp r10, r2
    blo L087ac
L087f4:
    strh r2, [r5]
    add sp, sp, #0x18
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}