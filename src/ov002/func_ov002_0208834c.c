#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02015668();
extern u32 func_ov002_02084888();
asm void func_ov002_0208834c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    bl func_02015668
    cmp r0, #0
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r1, =data_ov002_02102070
    sub r0, r0, #1
    ldr r2, [r1]
    mov r1, r0, lsl #2
    add r0, r2, #0x5000
    ldr r2, [r0, #0x2c]
    ldr r3, [r0, #0x28]
    add r2, r2, #0xc
    ldrh r1, [r2, -r1]
    ldr r4, [r0, #0x24]
    ldr r2, [r0, #0x20]
    mov r0, r1, lsl #2
    ldrh r3, [r3, r0]
    mov r0, #0x14
    mov r1, r3, lsl #2
    ldrh r1, [r4, r1]
    add r5, r4, r3, lsl #2
    mla r4, r1, r0, r2
    bl func_ov002_02084888
    ldrh r1, [r5, #2]
    add lr, r0, #0x3e8
    mov r12, #0
    cmp r1, #0
    addle sp, sp, #4
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
    mov r1, #0x400
    ldr r6, =0xfe00ffff
    ldr r7, =0x000001ff
    ldr sb, =0x0000c880
    ldr r0, =0x000003ff
    mov r3, r12
    rsb r8, r1, #0
L883ec:
    strb r3, [lr]
    strb r3, [lr, #1]
    strb r3, [lr, #2]
    strb r3, [lr, #3]
    strb r3, [lr, #4]
    strb r3, [lr, #5]
    ldr r1, [r4, #0x10]
    add r2, lr, #4
    str r1, [lr]
    ldr r1, [lr]
    add r12, r12, #1
    mov r10, r1, lsl #7
    and r1, r1, r6
    mov r10, r10, lsr #0x17
    add r10, r10, #1
    and r10, r10, r7
    orr r1, r1, r10, lsl #16
    str r1, [lr]
    ldrb r1, [lr]
    add r1, r1, #9
    strb r1, [lr]
    ldr r10, [r4]
    ldrh r1, [r2]
    add r10, r10, sb
    mov r10, r10, lsl #9
    and r11, r1, r8
    and r1, r0, r10, lsr #16
    orr r1, r11, r1
    strh r1, [r2]
    ldrh r1, [r2]
    add r4, r4, #0x14
    add lr, lr, #8
    bic r1, r1, #0xf000
    orr r1, r1, #0xf000
    strh r1, [r2]
    ldrh r1, [r2]
    bic r1, r1, #0xc00
    orr r1, r1, #0x400
    strh r1, [r2]
    ldrh r1, [r5, #2]
    cmp r12, r1
    blt L883ec
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}