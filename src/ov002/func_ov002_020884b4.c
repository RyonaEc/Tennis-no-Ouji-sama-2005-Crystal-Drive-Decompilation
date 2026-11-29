#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02084888();
asm void func_ov002_020884b4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    ldr r3, =data_ov002_02102070
    str r0, [sp]
    ldr r0, [r3]
    str r1, [sp, #4]
    str r0, [sp, #8]
    str r2, [sp, #0x14]
    bl func_ov002_02084888
    ldr r1, [sp, #8]
    add r8, r0, #0x310
    ldr r1, [r1, #0x10]
    mov r7, #0
    ldr r0, [sp, #8]
    str r1, [sp, #0x18]
    ldr r1, [r0, #0x14]
    ldr r0, [sp]
    ldr r11, =0xcccccccd
    add r6, r0, #7
    ldr r0, [sp, #4]
    str r1, [sp, #0x1c]
    add r5, r0, #4
    add lr, sp, #0x18
    add r12, sp, #0x20
    mov r3, r7
    str r7, [sp, #0x10]
    str r7, [sp, #0xc]
L88520:
    ldr sb, [sp, #0xc]
L88524:
    ldr r4, [lr, r7, lsl #2]
    rsb r2, sb, #1
    umull r0, r1, r4, r11
    ldr r0, =0x0000000a
    mov r1, r1, lsr #3
    umull r1, r10, r0, r1
    sub r1, r4, r1
    str r1, [r12, r2, lsl #2]
    ldr r1, [lr, r7, lsl #2]
    add sb, sb, #1
    umull r0, r2, r1, r11
    mov r2, r2, lsr #3
    cmp sb, #2
    str r2, [lr, r7, lsl #2]
    blt L88524
    ldr r4, [sp, #0x10]
L88564:
    strb r3, [r8]
    strb r3, [r8, #1]
    strb r3, [r8, #2]
    strb r3, [r8, #3]
    strb r3, [r8, #4]
    strb r3, [r8, #5]
    ldr r0, =0x000001ff
    str r3, [r8]
    and r1, r6, r0
    ldr r2, [r8]
    ldr r0, =0xfe00ffff
    ldr sb, =0x0000c280
    and r0, r2, r0
    orr r0, r0, r1, lsl #16
    str r0, [r8]
    strb r5, [r8]
    ldr r10, [r12, r4, lsl #2]
    add r2, r8, #4
    add sb, sb, r10, lsl #7
    mov r0, #0x400
    mov r10, sb, lsl #9
    ldr sb, =0x000003ff
    ldrh r1, [r2]
    rsb r0, r0, #0
    and sb, sb, r10, lsr #16
    and r1, r1, r0
    ldr r0, [sp, #0x14]
    orr r1, r1, sb
    strh r1, [r2]
    ldrh r1, [r2]
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    add r4, r4, #1
    and r0, r0, #0xf
    bic r1, r1, #0xf000
    orr r0, r1, r0, lsl #12
    strh r0, [r2]
    ldrh r0, [r2]
    add r6, r6, #4
    add r8, r8, #8
    bic r0, r0, #0xc00
    orr r0, r0, #0x800
    cmp r4, #2
    strh r0, [r2]
    blt L88564
    add r6, r6, #2
    add r7, r7, #1
    cmp r7, #2
    blt L88520
    ldr r0, [sp, #8]
    mov r1, #0
    ldr r0, [r0, #0x18]
    ldr r2, =0x000001ff
    strb r1, [r8]
    strb r1, [r8, #1]
    strb r1, [r8, #2]
    ands r0, r0, #1
    strb r1, [r8, #3]
    strb r1, [r8, #4]
    strb r1, [r8, #5]
    ldr r0, =0x80004000
    ldr r1, =0xfe00ffff
    str r0, [r8]
    ldr r3, [r8]
    ldr r0, [sp]
    and r1, r3, r1
    and r0, r0, r2
    orr r0, r1, r0, lsl #16
    ldreq r4, =0x0660c780
    str r0, [r8]
    ldr r0, [sp, #4]
    mov r1, #0x400
    ldrne r4, =0x0660c180
    strb r0, [r8]
    add r0, r8, #4
    rsb r2, r1, #0
    ldr r1, [sp, #0x14]
    ldrh r6, [r0]
    sub r5, r4, #0x6600000
    mov r1, r1, lsl #0x10
    mov r4, r1, lsr #0x10
    ldr r3, =0x000003ff
    mov r1, r5, lsl #9
    and r2, r6, r2
    and r1, r3, r1, lsr #16
    orr r1, r2, r1
    strh r1, [r0]
    ldrh r2, [r0]
    and r1, r4, #0xf
    bic r2, r2, #0xf000
    orr r1, r2, r1, lsl #12
    strh r1, [r0]
    ldrh r1, [r0]
    bic r1, r1, #0xc00
    orr r1, r1, #0x800
    strh r1, [r0]
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}