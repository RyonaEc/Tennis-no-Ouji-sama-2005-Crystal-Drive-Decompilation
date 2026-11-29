#include "types.h"

extern u8 data_ov002_02102074[];
extern void func_ov002_0204f3cc(u32, u32, u32);
extern u32 func_ov002_0204f808();
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_02071b08();
extern u8 *func_ov002_02077974(void *a0, u32 a1, u32 a2, u32 a3, u32 a4);
asm void func_ov002_02071dc8(void)
{
    stmdb sp!, {r0, r1, r2, r3}
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    ldr r3, =data_ov002_02102074
    mov sb, r0
    add r4, r3, sb, lsl #5
    ldr r3, [r4, #0x1c]
    mov r8, r1
    ldrh r0, [r4, #0x18]
    ldrb r1, [r3, r8]
    ldr r3, [r4, #0x14]
    cmp r8, r0
    mov r7, r2
    add r6, r3, r1, lsl #5
    mov r4, #0x160
    addge sp, sp, #0xc
    movge r0, #0
    ldmgeia sp!, {r4, r5, r6, r7, r8, sb, lr}
    addge sp, sp, #0x10
    bxge lr
    mov r2, #1
    ldr r0, =func_ov002_02071b08
    mov r3, r2
    mov r1, #0x18
    str r6, [sp]
    bl func_ov002_02077974
    movs r5, r0
    beq L71f00
    ldrb r1, [r5, #4]
    ldrh r0, [r5]
    add r1, r4, r1, lsl #5
    ands r0, r0, #4
    beq L71e58
    mov r0, r6
    mov r2, #0x20
    bl func_ov002_0204f3cc
L71e58:
    ldrh r2, [r5]
    add r0, sp, #0x34
    add r1, sp, #4
    orr r2, r2, #2
    strh r2, [r5]
    strb sb, [r5, #6]
    strb r8, [r5, #7]
    ldr r2, [sp, #0x3c]
    add r4, r5, #0x10
    add r2, r2, #0xf0000
    str r2, [sp, #0x3c]
    bl func_ov002_0204f808
    ldrsh r2, [sp, #4]
    add r0, sp, #0x40
    add r1, sp, #4
    strh r2, [r4]
    ldrsh r3, [sp, #6]
    ldrsh r2, [sp, #8]
    sub r2, r3, r2
    strh r2, [r4, #2]
    ldr r2, [sp, #0x48]
    add r2, r2, #0xf0000
    str r2, [sp, #0x48]
    bl func_ov002_0204f808
    ldrsh r1, [sp, #4]
    mov r0, #0x100
    strh r1, [r4, #4]
    ldrsh r2, [sp, #6]
    ldrsh r1, [sp, #8]
    sub r1, r2, r1
    strh r1, [r4, #6]
    bl func_ov002_02062dbc
    mov r1, r0, lsl #0x10
    mov r0, r1, asr #7
    add r0, r1, r0, lsr #24
    mov r0, r0, asr #8
    strh r0, [r4, #8]
    mov r1, #0
    ldr r0, [sp, #0x4c]
    str r1, [r4, #0xc]
    str r0, [r4, #0x10]
    str r7, [r4, #0x14]
L71f00:
    mov r0, r5
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    add sp, sp, #0x10
    bx lr
}