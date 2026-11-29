#include "types.h"

extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102074[];
extern void func_ov002_0204f3cc(u32, u32, u32);
extern u32 func_ov002_0204f7c4();
extern u32 func_ov002_0204f808();
extern u32 func_ov002_02070d7c();
extern u8 *func_ov002_02077974(void *a0, u32 a1, u32 a2, u32 a3, u32 a4);
asm void func_ov002_02070f6c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r4, =data_ov002_02102074
    mov r10, r0
    add r5, r4, r10, lsl #5
    ldr r4, [r5, #0x1c]
    mov sb, r1
    ldrh r1, [r5, #0x18]
    ldr r0, =data_ov002_02102070
    ldrb r4, [r4, sb]
    ldr r6, [r0]
    ldr r0, =0x00001824
    cmp sb, r1
    add r7, r6, r0
    ldr r5, [r5, #0x14]
    mov r8, r2
    add r6, r5, r4, lsl #5
    mov r11, r3
    mov r4, #0x160
    addge sp, sp, #0xc
    movge r0, #0
    ldmgeia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxge lr
    mov r2, #1
    ldr r0, =func_ov002_02070d7c
    mov r3, r2
    mov r1, #0x18
    str r6, [sp]
    bl func_ov002_02077974
    movs r5, r0
    beq L71070
    ldrb r1, [r5, #4]
    ldrh r0, [r5]
    add r1, r4, r1, lsl #5
    ands r0, r0, #4
    beq L71008
    mov r0, r6
    mov r2, #0x20
    bl func_ov002_0204f3cc
L71008:
    ldrh r0, [r5]
    add r4, r5, #0x10
    ldr r2, [sp, #0x30]
    orr r0, r0, #2
    strh r0, [r5]
    strb r10, [r5, #6]
    strb sb, [r5, #7]
    str r8, [r4]
    str r11, [r4, #4]
    add r1, sp, #4
    mov r0, r4
    str r2, [r4, #8]
    bl func_ov002_0204f808
    mov r0, r4
    add r1, r4, #0x10
    add r2, r4, #0x12
    bl func_ov002_0204f7c4
    ldrsh r0, [sp, #4]
    strh r0, [r4, #0xc]
    ldrsh r1, [sp, #6]
    ldrsh r0, [sp, #8]
    sub r0, r1, r0
    strh r0, [r4, #0xe]
    ldr r0, [r7, #0xb8]
    and r0, r0, #2
    str r0, [r4, #0x14]
L71070:
    mov r0, r5
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}