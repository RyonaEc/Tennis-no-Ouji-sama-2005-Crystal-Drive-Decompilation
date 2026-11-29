#include "types.h"

extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102074[];
extern void func_ov002_0204f3cc(u32, u32, u32);
extern u32 func_ov002_0204f6ac();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f808();
extern u32 func_ov002_02071f1c();
extern u32 func_ov002_02072324();
extern u8 *func_ov002_02077974(void *a0, u32 a1, u32 a2, u32 a3, u32 a4);
asm void func_ov002_02072338(void)
{
    stmdb sp!, {r0, r1, r2, r3}
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x10
    ldr r2, =data_ov002_02102074
    mov r4, r0
    add r3, r2, r4, lsl #5
    ldr r2, [r3, #0x1c]
    mov r10, r1
    ldrh r1, [r3, #0x18]
    ldr r0, =data_ov002_02102070
    ldrb r2, [r2, r10]
    ldr r3, [r3, #0x14]
    ldr r5, [r0]
    ldr r0, =0x00001e6c
    cmp r10, r1
    add sb, r5, r0
    add r8, r3, r2, lsl #5
    mov r5, #0x160
    addge sp, sp, #0x10
    movge r0, #0
    ldmgeia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    addge sp, sp, #0x10
    bxge lr
    mov r2, #1
    ldr r0, =func_ov002_02071f1c
    mov r3, r2
    mov r1, #0x18
    str r8, [sp]
    bl func_ov002_02077974
    movs r7, r0
    addeq sp, sp, #0x10
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    addeq sp, sp, #0x10
    bxeq lr
    mov r1, #0
    ldr r0, =func_ov002_02072324
    mov r3, r1
    mov r2, #1
    str r1, [sp]
    bl func_ov002_02077974
    movs r6, r0
    bne L72428
    ldrb r2, [r7, #3]
    ldr r1, =0x0000058c
    mov r5, #0
    add r2, sb, r2
    strb r5, [r2, #0x584]
    ldrb r3, [r7, #4]
    ldrb r2, [r7, #2]
    add r4, sb, r1
    mov r1, #1
    mvn r1, r1, lsl r2
    ldr r2, [r4, r3, lsl #3]
    add sp, sp, #0x10
    and r1, r2, r1
    str r1, [r4, r3, lsl #3]
    strh r5, [r7]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    add sp, sp, #0x10
    bx lr
L72428:
    ldrb r1, [r7, #4]
    ldrh r0, [r7]
    add r1, r5, r1, lsl #5
    ands r0, r0, #4
    beq L72448
    mov r0, r8
    mov r2, #0x20
    bl func_ov002_0204f3cc
L72448:
    ldrh r2, [r7]
    add r0, sp, #0x38
    add r1, sp, #4
    orr r2, r2, #2
    strh r2, [r7]
    strb r4, [r7, #6]
    strb r10, [r7, #7]
    ldrh r3, [r6]
    add r2, r10, #1
    add r5, r7, #0x10
    orr r3, r3, #2
    strh r3, [r6]
    strb r4, [r6, #6]
    strb r2, [r6, #7]
    bl func_ov002_0204f808
    add r0, sp, #0x44
    add r1, sp, #0xa
    bl func_ov002_0204f808
    ldrsh r3, [sp, #0xc]
    ldrsh r2, [sp, #0xe]
    ldrsh r1, [sp, #6]
    ldrsh r0, [sp, #8]
    sub r2, r3, r2
    ldrsh r3, [sp, #4]
    sub r0, r1, r0
    sub r4, r2, r0
    ldrsh r1, [sp, #0xa]
    mul r0, r4, r4
    sub r8, r3, r1
    mla r0, r8, r8, r0
    bl func_ov002_0204f6ac
    ldrsh r3, [sp, #0xa]
    mov r1, r4, lsl #0x10
    mov r4, r0
    strh r3, [r5]
    mov r2, r8, lsl #0x10
    mov r0, r1, asr #0x10
    ldrsh r8, [sp, #0xc]
    ldrsh r3, [sp, #0xe]
    mov r1, r2, asr #0x10
    sub r2, r8, r3
    strh r2, [r5, #2]
    bl func_ov002_0204f70c
    mov r2, r4, lsl #0xc
    mov r1, r2, asr #5
    add r1, r2, r1, lsr #26
    strh r0, [r5, #4]
    mov r0, r1, asr #6
    str r0, [r5, #0x10]
    str r6, [r5, #0x14]
    mov r0, #0
    str r0, [r5, #8]
    ldr r1, [sp, #0x50]
    mov r0, r7
    str r1, [r5, #0xc]
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    add sp, sp, #0x10
    bx lr
}