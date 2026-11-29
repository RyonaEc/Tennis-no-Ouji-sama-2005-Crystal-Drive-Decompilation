#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02084888();
asm void func_ov002_0208cb24(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r4, =data_ov002_02102070
    mov r6, r0
    ldr r4, [r4]
    ldr r0, =0x00004bc4
    mov r5, r1
    add r8, r4, r0
    ldr r0, [sp, #0x38]
    str r2, [sp]
    str r0, [sp, #0x38]
    ldr r0, [sp, #0x3c]
    str r3, [sp, #4]
    ldr r4, [sp, #0x30]
    ldr r11, [sp, #0x34]
    str r0, [sp, #0x3c]
    ldrh r7, [r6, #2]
    bl func_ov002_02084888
    add r2, r8, #0x34
    ldr r1, [r2]
    ldr r3, [r8, #0x34]
    add r1, r1, r7
    str r1, [r2]
    ldrh r1, [r6, #2]
    add r2, r0, r3, lsl #3
    sub r0, r7, #1
    cmp r1, #0
    add r8, r2, r0, lsl #3
    mov r7, #0
    addle sp, sp, #0xc
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
    mov lr, r7
L8cba8:
    strb lr, [r8]
    strb lr, [r8, #1]
    strb lr, [r8, #2]
    strb lr, [r8, #3]
    strb lr, [r8, #4]
    strb lr, [r8, #5]
    ldr r1, [r5, #0x10]
    ldr r0, [sp, #0x3c]
    ldr sb, [sp, #0x38]
    orr r0, r1, r0
    str r0, [r8]
    mov r0, #0x400
    ldr r1, [r8]
    rsb r10, r0, #0
    ldr r0, =0xfe00ffff
    mov r2, r1, lsl #7
    and r0, r1, r0
    ldr r1, [sp]
    add r12, r8, #4
    add r2, r1, r2, lsr #23
    ldr r1, =0x000001ff
    mov sb, sb, lsl #0x10
    and r1, r2, r1
    orr r0, r0, r1, lsl #16
    str r0, [r8]
    ldrb r3, [r8]
    ldr r0, [sp, #4]
    mov r1, r4, lsl #0x10
    add r0, r3, r0
    strb r0, [r8]
    mov r0, r1, lsr #0x10
    ldr r1, [r5, #0xc]
    sub r2, r11, #0x6600000
    ldrh r3, [r12]
    add r1, r2, r1
    mov r2, r1, lsl #9
    ldr r1, =0x000003ff
    and r3, r3, r10
    and r1, r1, r2, lsr #16
    orr r1, r3, r1
    strh r1, [r12]
    ldrh r2, [r12]
    mov r1, sb, lsr #0x10
    and r0, r0, #0xf
    bic r2, r2, #0xf000
    orr r0, r2, r0, lsl #12
    strh r0, [r12]
    ldrh r0, [r12]
    and r1, r1, #3
    add r7, r7, #1
    bic r0, r0, #0xc00
    orr r0, r0, r1, lsl #10
    strh r0, [r12]
    ldrh r0, [r6, #2]
    add r5, r5, #0x14
    sub r8, r8, #8
    cmp r7, r0
    blt L8cba8
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}