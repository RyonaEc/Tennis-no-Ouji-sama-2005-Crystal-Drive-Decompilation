#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_020848a0();
asm void func_ov002_02086fac(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r5, =data_ov002_02102070
    ldr r4, =0x000047d0
    ldr r5, [r5]
    mov r8, r0
    add sb, r5, r4
    mov r7, r1
    mov r6, r2
    mov r5, r3
    ldr r4, [sp, #0x2c]
    bl func_ov002_020848a0
    ldrb r2, [sp, #0x30]
    ldrb r3, [sb]
    ldrh r1, [r8, #2]
    add r0, r0, r2, lsl #3
    add r2, r0, r3, lsl #3
    add r0, r3, r1
    strb r0, [sb]
    ldrh r0, [r8, #2]
    mov r1, #0
    cmp r0, #0
    addls sp, sp, #4
    ldmlsia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxls lr
    ldrb r0, [sp, #0x28]
    sub r12, r4, #0x6400000
    and r3, r0, #0xf
    mov r0, r1
    mov r4, r3, lsl #0xc
L87024:
    add sb, r2, r1, lsl #3
    strb r0, [r2, r1, lsl #3]
    strb r0, [sb, #1]
    strb r0, [sb, #2]
    strb r0, [sb, #3]
    strb r0, [sb, #4]
    strb r0, [sb, #5]
    ldr r3, [r7, #0x10]
    add lr, sb, #4
    str r3, [r2, r1, lsl #3]
    ldr sb, [r2, r1, lsl #3]
    ldr r10, =0xfe00ffff
    mov r3, #0x400
    and r10, sb, r10
    mov sb, sb, lsl #7
    add r11, r6, sb, lsr #23
    ldr sb, =0x000001ff
    rsb r3, r3, #0
    and sb, r11, sb
    orr sb, r10, sb, lsl #16
    str sb, [r2, r1, lsl #3]
    ldrb r10, [r2, r1, lsl #3]
    add sb, r1, #1
    mov sb, sb, lsl #0x10
    add r10, r10, r5
    strb r10, [r2, r1, lsl #3]
    mov r1, sb, lsr #0x10
    ldrh r10, [lr]
    ldr sb, [r7], #0x14
    add sb, r12, sb
    and r3, r10, r3
    mov r10, sb, lsl #0xa
    ldr sb, =0x000003ff
    and sb, sb, r10, lsr #16
    orr r3, r3, sb
    strh r3, [lr]
    ldrh r3, [lr]
    bic r3, r3, #0xf000
    orr r3, r3, r4
    strh r3, [lr]
    ldrh r3, [lr]
    bic r3, r3, #0xc00
    strh r3, [lr]
    ldrh r3, [r8, #2]
    cmp r1, r3
    blo L87024
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}