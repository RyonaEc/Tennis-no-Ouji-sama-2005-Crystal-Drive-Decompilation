#include "types.h"

extern u8 data_ov002_020fc208[];
extern u8 data_ov002_02102074[];
extern void func_ov002_0204f3cc(u32, u32, u32);
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f808();
extern u32 func_ov002_0207254c();
extern u8 *func_ov002_02077974(void *a0, u32 a1, u32 a2, u32 a3, u32 a4);
asm void func_ov002_020728c8(void)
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
    ldr r0, =func_ov002_0207254c
    mov r3, r2
    mov r1, #0x10
    str r4, [sp]
    bl func_ov002_02077974
    movs r5, r0
    beq L72a4c
    ldrb r1, [r5, #4]
    ldrh r0, [r5]
    add r1, r8, r1, lsl #5
    ands r0, r0, #4
    beq L72954
    mov r0, r4
    mov r2, #0x20
    bl func_ov002_0204f3cc
L72954:
    ldrh r2, [r5]
    add r0, sp, #0x30
    add r1, sp, #4
    orr r2, r2, #2
    strh r2, [r5]
    strb r7, [r5, #6]
    strb r6, [r5, #7]
    add r4, r5, #0x10
    bl func_ov002_0204f808
    ldrsh r2, [sp, #4]
    add r0, sp, #0x3c
    add r1, sp, #0xa
    strh r2, [r4]
    ldrsh r3, [sp, #6]
    ldrsh r2, [sp, #8]
    sub r2, r3, r2
    strh r2, [r4, #2]
    bl func_ov002_0204f808
    ldrsh r7, [sp, #0xc]
    ldrsh r6, [sp, #0xe]
    ldrsh r3, [sp, #6]
    ldrsh r2, [sp, #8]
    ldrsh r1, [sp, #4]
    ldrsh r0, [sp, #0xa]
    sub r6, r7, r6
    sub r2, r3, r2
    sub r1, r1, r0
    sub r2, r6, r2
    mov r0, r2, lsl #0x10
    mov r1, r1, lsl #0x10
    mov r0, r0, asr #0x10
    mov r1, r1, asr #0x10
    bl func_ov002_0204f70c
    strh r0, [r4, #4]
    ldrh r0, [r4, #4]
    ldr r3, =data_ov002_020fc208
    ldrh r6, [r4]
    mov r1, r0, lsl #8
    mov r0, r1, asr #0xf
    add r0, r1, r0, lsr #16
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    and r1, r0, #0xff
    mov r0, r1, lsl #1
    ldrsh r2, [r3, r0]
    mov r0, #0x18
    add r1, r1, #0x40
    smulbb r2, r2, r0
    sub r2, r6, r2, asr #8
    mov r1, r1, lsl #1
    strh r2, [r4]
    ldrsh r1, [r3, r1]
    add r3, r4, #2
    ldrh r2, [r3]
    smulbb r0, r1, r0
    add r0, r2, r0, asr #8
    strh r0, [r3]
    mov r1, #0
    ldr r0, [sp, #0x48]
    str r1, [r4, #8]
    str r0, [r4, #0xc]
L72a4c:
    mov r0, r5
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    add sp, sp, #0x10
    bx lr
}