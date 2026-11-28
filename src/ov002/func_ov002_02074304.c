#include "types.h"

extern u8 data_ov002_02102074[];
extern void func_ov002_0204f3cc(u32, u32, u32);
extern u32 func_ov002_0204f7c4();
extern u32 func_ov002_0204f808();
extern u8 func_ov002_02073ed8[];
extern u8 *func_ov002_02077974(void *a0, u32 a1, u32 a2, u32 a3, u32 a4);
asm void func_ov002_02074304(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x10
    ldr r4, =data_ov002_02102074
    mov r7, r0
    add r5, r4, r7, lsl #5
    ldr r4, [r5, #0x1c]
    mov r6, r1
    ldrh r0, [r5, #0x18]
    ldrb r1, [r4, r6]
    ldr r8, [r5, #0x14]
    cmp r6, r0
    add r10, r8, r1, lsl #5
    mov r5, r2
    mov r4, r3
    mov r8, #0x160
    addge sp, sp, #0x10
    movge r0, #0
    ldmgeia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxge lr
    mov r2, #1
    ldr r0, =func_ov002_02073ed8
    mov r3, r2
    mov r1, #0x1c
    str r10, [sp]
    bl func_ov002_02077974
    movs sb, r0
    beq L74400
    ldrb r1, [sb, #4]
    ldrh r0, [sb]
    add r1, r8, r1, lsl #5
    ands r0, r0, #4
    beq L74390
    mov r0, r10
    mov r2, #0x20
    bl func_ov002_0204f3cc
L74390:
    ldrh r0, [sb]
    add r8, sb, #0x10
    ldr r2, [sp, #0x30]
    orr r0, r0, #2
    strh r0, [sb]
    strb r7, [sb, #6]
    strb r6, [sb, #7]
    str r5, [r8]
    str r4, [r8, #4]
    add r1, sp, #4
    mov r0, r8
    str r2, [r8, #8]
    bl func_ov002_0204f808
    mov r0, r8
    add r1, r8, #0x10
    add r2, r8, #0x12
    bl func_ov002_0204f7c4
    ldrsh r1, [sp, #4]
    ldr r0, [sp, #0x34]
    strh r1, [r8, #0xc]
    ldrsh r2, [sp, #6]
    ldrsh r1, [sp, #8]
    sub r1, r2, r1
    strh r1, [r8, #0xe]
    strb r6, [r8, #0x13]
    str r0, [r8, #0x14]
    ldr r0, [r0]
    str r0, [r8, #0x18]
L74400:
    mov r0, sb
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}