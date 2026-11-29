#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d488();
extern u32 func_ov002_0204da1c();
extern u32 func_ov002_0204db34();
asm void func_ov002_02068488(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x64
    ldr r3, =data_ov002_02102070
    mov r6, r0
    ldr r4, [r3]
    mov r5, r1
    ldr r1, [r4, #0x10]
    add r0, sp, #0x2c
    str r1, [sp, #0x1c]
    ldr r3, [r4, #0x14]
    mov r1, #0
    mov r8, r2
    str r3, [sp, #0x20]
    bl func_ov002_0204da1c
    add r0, sp, #0x14
    mov r1, #1
    bl func_ov002_0204da1c
    add r0, sp, #0x4c
    mov r1, #2
    bl func_ov002_0204da1c
    bl func_ov002_0204d488
    mov r2, #0
    mov r1, #0x1000
    strh r0, [sp, #0x2e]
    ldr r0, =0x00007fff
    strh r6, [sp, #0x54]
    strh r0, [sp, #0x3c]
    mov r0, #0x1f
    strb r0, [sp, #0x3e]
    strh r5, [sp, #0x56]
    strb r2, [sp, #0x3f]
    strh r2, [sp, #0x58]
    str r1, [sp, #0x5c]
    str r1, [sp, #0x60]
    add r0, sp, #0x14
    mov r1, r8
    bl func_ov002_0204db34
    ldr r0, [r4, #0x18]
    mov sb, #0
    ands r0, r0, #1
    ldreq r10, =0x00014280
    mov r7, #0x20
    ldrne r10, =0x00014040
    mov r6, #0x10
    mov r5, #3
    mov r4, #2
    mov r3, #1
    mov r2, #0x920
    add r0, sp, #0x2c
    mov r1, r8
    strh sb, [sp, #0x34]
    strh sb, [sp, #0x36]
    strh r7, [sp, #0x38]
    strh r6, [sp, #0x3a]
    strb sb, [sp, #0x40]
    strb r5, [sp, #0x41]
    strb r4, [sp, #0x42]
    strb r3, [sp, #0x43]
    str r10, [sp, #0x44]
    str r2, [sp, #0x48]
    bl func_ov002_0204db34
    mov r0, sb
    str r0, [sp]
    mov r4, r0
    str r0, [sp, #8]
    str r0, [sp, #4]
    mov r0, #0x920
    mov r7, #7
    mov r6, #4
    mov r5, #8
    mov r11, #3
    str r0, [sp, #0x10]
L685a8:
    ldr r0, [sp]
    add r1, sp, #0x1c
    ldr r10, [sp, #4]
    mov sb, r0, lsl #2
    add r3, r1, r0, lsl #2
L685bc:
    add r0, sp, #0x1c
    ldr lr, [r0, sb]
    ldr r0, =0xcccccccd
    rsb r12, r10, #1
    umull r1, r0, lr, r0
    ldr r1, =0x0000000a
    mov r0, r0, lsr #3
    umull r2, r0, r1, r0
    str r0, [sp, #0xc]
    sub r0, lr, r2
    add r1, sp, #0x24
    str r0, [r1, r12, lsl #2]
    ldr r1, [r3]
    ldr r0, =0xcccccccd
    add r10, r10, #1
    umull r0, r2, r1, r0
    mov r2, r2, lsr #3
    cmp r10, #2
    str r2, [r3]
    blt L685bc
    ldr sb, [sp, #8]
L68610:
    strh r7, [sp, #0x34]
    strh r6, [sp, #0x36]
    strh r5, [sp, #0x38]
    strh r5, [sp, #0x3a]
    strb r4, [sp, #0x40]
    strb r11, [sp, #0x41]
    strb r4, [sp, #0x42]
    strb r4, [sp, #0x43]
    add r0, sp, #0x24
    ldr r2, [r0, sb, lsl #2]
    ldr r1, =0x00014140
    add r0, sp, #0x2c
    add r1, r1, r2, lsl #5
    str r1, [sp, #0x44]
    ldr r1, [sp, #0x10]
    str r1, [sp, #0x48]
    mov r1, r8
    bl func_ov002_0204db34
    add sb, sb, #1
    add r7, r7, #4
    cmp sb, #2
    blt L68610
    ldr r0, [sp]
    add r7, r7, #2
    add r0, r0, #1
    str r0, [sp]
    cmp r0, #2
    blt L685a8
    add r0, sp, #0x4c
    mov r1, r8
    bl func_ov002_0204db34
    add sp, sp, #0x64
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}