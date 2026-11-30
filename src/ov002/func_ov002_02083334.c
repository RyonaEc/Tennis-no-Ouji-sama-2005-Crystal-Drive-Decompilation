#include "types.h"

extern u8 data_ov002_020fdcd4[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0208381c();
asm void func_ov002_02083334(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    ldr r0, =data_ov002_02102070
    ldr r4, =data_ov002_020fdcd4
    ldr r10, [r0]
    add r3, sp, #0x20
    add r0, r10, #0x4000
    ldr sb, [r0, #0xf7c]
    ldr r8, [r0, #0xf78]
    ldr r7, [r0, #0xf74]
    ldr r11, [r0, #0xf70]
    mov r2, #4
L83364:
    ldrb r1, [r4], #1
    ldrb r0, [r4], #1
    subs r2, r2, #1
    strb r1, [r3], #1
    strb r0, [r3], #1
    bne L83364
    mov r5, #0
    add r3, sp, #0x28
    str r5, [r3]
    str r5, [r3, #4]
    mov r2, r5
L83390:
    mov r4, r2
    add r0, r3, r5, lsl #2
    add r1, r10, r5, lsl #1
L8339c:
    add r6, r4, r1
    ldrb r6, [r6, #0x129]
    add r4, r4, #1
    mov r4, r4, lsl #0x10
    cmp r6, #0
    ldrne r6, [r0]
    mov r4, r4, lsr #0x10
    addne r6, r6, #1
    strne r6, [r0]
    cmp r4, #2
    blo L8339c
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #2
    blo L83390
    mov r0, #1
    mov r6, #0
    str r0, [sp, #0x14]
    mov r0, #0x3a
    str r6, [sp, #0x18]
    str r6, [sp, #0x10]
    str r0, [sp, #0x1c]
L833f8:
    ldr r4, [sp, #0x10]
    mov r5, r6, lsl #1
L83400:
    add r0, r10, r6, lsl #1
    add r0, r4, r0
    ldrb r0, [r0, #0x129]
    cmp r0, #0
    beq L83488
    sub r0, r0, #1
    mov r0, r0, lsl #2
    ldrh r0, [sb, r0]
    ldr r12, [sp, #0x14]
    mov r1, #0x14
    mov r0, r0, lsl #2
    ldrh r0, [r8, r0]
    add r3, r4, r5
    ldr r2, [sp, #0x1c]
    str r12, [sp]
    ldr r12, =0x06401340
    str r12, [sp, #4]
    ldr r12, [sp, #0x18]
    str r12, [sp, #8]
    str r12, [sp, #0xc]
    mov r12, r0, lsl #2
    ldrh lr, [r7, r12]
    add r12, sp, #0x28
    ldr r12, [r12, r6, lsl #2]
    mla r1, lr, r1, r11
    add lr, sp, #0x20
    add r12, lr, r12, lsl #2
    add r3, r3, r12
    ldrb r3, [r3, #-4]
    add r0, r7, r0, lsl #2
    add r3, r3, #0x30
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov002_0208381c
L83488:
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #2
    blo L83400
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #2
    blo L833f8
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}