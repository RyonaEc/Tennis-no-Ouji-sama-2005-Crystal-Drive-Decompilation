#include "types.h"

extern u8 data_ov002_020fc6a4[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_020848a0();
asm void func_ov002_0208381c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r5, =data_ov002_02102070
    mov r6, r0
    ldr r4, =0x000036ac
    ldr r5, [r5]
    ldr r0, [sp, #0x34]
    add r7, r5, r4
    mov r5, r1
    mov r4, r2
    mov r11, r3
    str r0, [sp, #0x34]
    bl func_ov002_020848a0
    add r3, r7, #0x15
    add sb, r0, #0x20
    ldrb r8, [sp, #0x38]
    ldrsb r1, [sp, #0x3c]
    ldrb r2, [r3]
    ldrh r0, [r6, #2]
    ldrb r7, [r7, #0x15]
    add r8, sb, r8, lsl #3
    add r0, r2, r0
    strb r0, [r3]
    cmp r1, #1
    add r10, r8, r7, lsl #3
    bne L839d4
    ldrh r0, [r6, #2]
    mov sb, #0
    cmp r0, #0
    addls sp, sp, #0xc
    ldmlsia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxls lr
    ldrb r0, [sp, #0x30]
    str sb, [sp, #4]
    str r0, [sp]
L838a8:
    ldr r0, [sp, #4]
    add r1, r10, sb, lsl #3
    strb r0, [r10, sb, lsl #3]
    strb r0, [r1, #1]
    strb r0, [r1, #2]
    strb r0, [r1, #3]
    strb r0, [r1, #4]
    strb r0, [r1, #5]
    ldr r2, [r5, #0x10]
    ldr r0, =0x3c001300
    add r12, r1, #4
    orr r0, r2, r0
    str r0, [r10, sb, lsl #3]
    mov r1, #0x400
    rsb r0, r1, #0
    str r0, [sp, #8]
    ldr r0, [sp, #0x34]
    ldr r2, [r10, sb, lsl #3]
    sub r3, r0, #0x6400000
    ldr r0, =0xfe00ffff
    mov r7, r2, lsl #0x10
    and r1, r2, r0
    mov r0, r2, lsl #7
    mov r2, r2, lsr #0x1e
    ldr r8, =data_ov002_020fc6a4
    mov r7, r7, lsr #0x1e
    mov r2, r2, lsl #2
    add r7, r8, r7, lsl #4
    ldrh r8, [r2, r7]
    add r7, sb, #1
    ldr r2, [sp]
    sub r8, r4, r8
    add r8, r8, r0, lsr #23
    ldr r0, =0x000001ff
    and r2, r2, #0xf
    and r0, r8, r0
    orr r0, r1, r0, lsl #16
    str r0, [r10, sb, lsl #3]
    ldr r0, [r10, sb, lsl #3]
    mov r1, r7, lsl #0x10
    mov r7, r0, lsl #0x10
    mov lr, r0, lsr #0x1e
    ldr r0, =data_ov002_020fc6a4
    mov r7, r7, lsr #0x1e
    add r0, r0, r7, lsl #4
    add r0, r0, lr, lsl #2
    ldrh r0, [r0, #2]
    ldrb r8, [r10, sb, lsl #3]
    sub r0, r11, r0
    add r0, r8, r0
    strb r0, [r10, sb, lsl #3]
    mov sb, r1, lsr #0x10
    ldr r1, [r5], #0x14
    ldrh r7, [r12]
    add r1, r3, r1
    ldr r0, [sp, #8]
    mov r3, r1, lsl #0xa
    ldr r1, =0x000003ff
    and r0, r7, r0
    and r1, r1, r3, lsr #16
    orr r0, r0, r1
    strh r0, [r12]
    ldrh r0, [r12]
    bic r0, r0, #0xf000
    orr r0, r0, r2, lsl #12
    strh r0, [r12]
    ldrh r0, [r12]
    bic r0, r0, #0xc00
    strh r0, [r12]
    ldrh r0, [r6, #2]
    cmp sb, r0
    blo L838a8
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L839d4:
    ldrh r0, [r6, #2]
    mov r1, #0
    cmp r0, #0
    addls sp, sp, #0xc
    ldmlsia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxls lr
    ldrb r0, [sp, #0x30]
    ldr r2, [sp, #0x34]
    and r3, r0, #0xf
    mov r0, r1
    sub r7, r2, #0x6400000
    mov r3, r3, lsl #0xc
L83a04:
    add r8, r10, r1, lsl #3
    strb r0, [r10, r1, lsl #3]
    strb r0, [r8, #1]
    strb r0, [r8, #2]
    strb r0, [r8, #3]
    strb r0, [r8, #4]
    strb r0, [r8, #5]
    ldr r2, [r5, #0x10]
    ldr r12, =0xfe00ffff
    str r2, [r10, r1, lsl #3]
    ldr sb, [r10, r1, lsl #3]
    mov r2, #0x400
    and r12, sb, r12
    mov sb, sb, lsl #7
    add lr, r4, sb, lsr #23
    ldr sb, =0x000001ff
    rsb r2, r2, #0
    and sb, lr, sb
    orr sb, r12, sb, lsl #16
    str sb, [r10, r1, lsl #3]
    ldrb r12, [r10, r1, lsl #3]
    add sb, r1, #1
    mov sb, sb, lsl #0x10
    add r12, r12, r11
    strb r12, [r10, r1, lsl #3]
    mov r1, sb, lsr #0x10
    ldrh r12, [r8, #4]!
    ldr sb, [r5], #0x14
    add sb, r7, sb
    and r2, r12, r2
    mov r12, sb, lsl #0xa
    ldr sb, =0x000003ff
    and sb, sb, r12, lsr #16
    orr r2, r2, sb
    strh r2, [r8]
    ldrh r2, [r8]
    bic r2, r2, #0xf000
    orr r2, r2, r3
    strh r2, [r8]
    ldrh r2, [r8]
    bic r2, r2, #0xc00
    strh r2, [r8]
    ldrh r2, [r6, #2]
    cmp r1, r2
    blo L83a04
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}