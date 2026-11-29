#include "types.h"

extern u32 func_ov002_020848a0();
asm void func_ov002_02081b10(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    mov r11, r0
    ldr r0, [sp, #0x34]
    mov r4, r1
    str r2, [sp]
    str r3, [sp, #4]
    str r0, [sp, #0x34]
    bl func_ov002_020848a0
    ldrb r1, [sp, #0x3c]
    ldrb r2, [sp, #0x38]
    add r0, r0, #0x100
    mov r8, #0
    add r10, r0, r2, lsl #3
    cmp r1, #1
    ldrh r0, [r11, #2]
    ldreq r8, =0x3e000300
    mov sb, #0
    cmp r0, #0
    addls sp, sp, #0xc
    ldmlsia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxls lr
    ldrb r7, [sp, #0x30]
    mov r6, sb
L81b70:
    add r0, r10, sb, lsl #3
    strb r6, [r10, sb, lsl #3]
    strb r6, [r0, #1]
    strb r6, [r0, #2]
    strb r6, [r0, #3]
    strb r6, [r0, #4]
    strb r6, [r0, #5]
    ldr r1, [r4, #0x10]
    ldr r2, [sp, #0x34]
    orr r1, r1, r8
    add lr, r0, #4
    sub r12, r2, #0x6400000
    mov r0, #0x400
    str r1, [r10, sb, lsl #3]
    rsb r1, r0, #0
    ldr r0, [r10, sb, lsl #3]
    ldr r2, =0xfe00ffff
    mov r3, r0, lsl #7
    and r2, r0, r2
    ldr r0, [sp]
    add r3, r0, r3, lsr #23
    ldr r0, =0x000001ff
    and r0, r3, r0
    orr r0, r2, r0, lsl #16
    str r0, [r10, sb, lsl #3]
    ldrb r5, [r10, sb, lsl #3]
    ldr r0, [sp, #4]
    add r2, sb, #1
    add r0, r5, r0
    strb r0, [r10, sb, lsl #3]
    mov r0, r2, lsl #0x10
    mov sb, r0, lsr #0x10
    ldrh r0, [lr]
    ldr r2, [r4], #0x14
    and r3, r7, #0xf
    and r0, r0, r1
    add r1, r12, r2
    mov r2, r1, lsl #0xa
    ldr r1, =0x000003ff
    and r1, r1, r2, lsr #16
    orr r0, r0, r1
    strh r0, [lr]
    ldrh r0, [lr]
    bic r0, r0, #0xf000
    orr r0, r0, r3, lsl #12
    strh r0, [lr]
    ldrh r0, [lr]
    bic r0, r0, #0xc00
    orr r0, r0, #0x400
    strh r0, [lr]
    ldrh r0, [r11, #2]
    cmp sb, r0
    blo L81b70
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}