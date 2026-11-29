#include "types.h"

extern u8 data_ov002_02102074[];
extern void func_ov002_0204f3cc(u32, u32, u32);
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f808();
extern u32 func_ov002_020715d4();
extern u8 *func_ov002_02077974(void *a0, u32 a1, u32 a2, u32 a3, u32 a4);
asm void func_ov002_020719bc(void)
{
    stmdb sp!, {r0, r1, r2, r3}
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x10
    ldr r2, =data_ov002_02102074
    mov r7, r0
    add r3, r2, r7, lsl #5
    ldr r2, [r3, #0x1c]
    mov r6, r1
    ldrh r0, [r3, #0x18]
    ldrb r1, [r2, r6]
    ldr r2, [r3, #0x14]
    cmp r6, r0
    add r4, r2, r1, lsl #5
    mov r8, #0x160
    addge sp, sp, #0x10
    movge r0, #0
    ldmgeia sp!, {r4, r5, r6, r7, r8, lr}
    addge sp, sp, #0x10
    bxge lr
    mov r2, #1
    ldr r0, =func_ov002_020715d4
    mov r3, r2
    mov r1, #0x24
    str r4, [sp]
    bl func_ov002_02077974
    movs r5, r0
    beq L71aec
    ldrb r1, [r5, #4]
    ldrh r0, [r5]
    add r1, r8, r1, lsl #5
    ands r0, r0, #4
    beq L71a48
    mov r0, r4
    mov r2, #0x20
    bl func_ov002_0204f3cc
L71a48:
    ldrh r0, [r5]
    add r4, r5, #0x10
    add r12, sp, #0x30
    orr r0, r0, #2
    strh r0, [r5]
    strb r7, [r5, #6]
    strb r6, [r5, #7]
    ldmia r12, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    add r0, sp, #0x48
    add r3, r4, #0xc
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, sp, #4
    mov r0, r12
    bl func_ov002_0204f808
    add r0, sp, #0x3c
    add r1, sp, #0xa
    bl func_ov002_0204f808
    ldrsh r3, [sp, #0xc]
    ldrsh r2, [sp, #0xe]
    ldrsh r1, [sp, #6]
    ldrsh r0, [sp, #8]
    sub r3, r3, r2
    ldrsh r2, [sp, #4]
    sub r0, r1, r0
    ldrsh r1, [sp, #0xa]
    sub r0, r3, r0
    mov r0, r0, lsl #0x10
    sub r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r0, r0, asr #0x10
    mov r1, r1, asr #0x10
    bl func_ov002_0204f70c
    strh r0, [r4, #0x18]
    ldr r1, [sp, #0x54]
    ldr r0, [sp, #0x58]
    strb r1, [r4, #0x1a]
    mov r1, #0
    str r1, [r4, #0x1c]
    str r0, [r4, #0x20]
L71aec:
    mov r0, r5
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    add sp, sp, #0x10
    bx lr
}