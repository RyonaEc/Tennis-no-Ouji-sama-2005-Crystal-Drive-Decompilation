#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_0200551c();
extern u32 func_02034494();
extern u32 func_ov002_02085fd4();
asm void func_ov002_02087d64(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    ldr r0, =data_ov002_02102070
    ldr r1, =0x000047d0
    ldr r4, [r0]
    mov r0, #2
    add r6, r4, r1
    add r5, r6, #0x18
    bl func_ov002_02085fd4
    cmp r0, #0
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r0, r6, #0x1ec
    bl func_0200551c
    mov r0, r5
    add r1, r6, #0x1ec
    mov r2, #0x1d4
    bl func_02034494
    ldrb r0, [r5]
    add r8, r5, #3
    add r2, r4, #0x90
    strb r0, [r4, #0x8c]
    ldrb r0, [r5, #1]
    add r12, r5, #7
    add lr, r4, #0x94
    strb r0, [r4, #0x8e]
    ldrb r0, [r5, #2]
    add r3, r5, #0xb
    add r1, r4, #0x98
    strb r0, [r4, #0x8f]
    ldrb r7, [r8]
    ldrb r6, [r8, #1]
    add r0, r5, #0xf
    add sb, r4, #0xa0
    strb r7, [r2]
    strb r6, [r2, #1]
    ldrb r7, [r8, #2]
    ldrb r6, [r8, #3]
    add r11, r5, #0x13
    add r8, r4, #0xa4
    strb r7, [r2, #2]
    strb r6, [r2, #3]
    add r2, r5, #0x17
    ldrb r10, [r12]
    ldrb r6, [r12, #1]
    str r2, [sp, #0x20]
    add r7, r4, #0xa8
    strb r10, [lr]
    strb r6, [lr, #1]
    add r10, r4, #0xc5
    str r10, [sp, #0x18]
    add r10, r5, #0x23
    ldrb r6, [r12, #2]
    ldrb r2, [r12, #3]
    str r10, [sp, #0x1c]
    add r12, r4, #0xcd
    strb r6, [lr, #2]
    strb r2, [lr, #3]
    ldrb r10, [r3]
    ldrb r2, [r3, #1]
    add lr, r5, #0x25
    add r6, r4, #0xc7
    strb r10, [r1]
    strb r2, [r1, #1]
    ldrb r2, [r3, #2]
    ldrb r3, [r3, #3]
    str r3, [sp]
    strb r2, [r1, #2]
    ldr r2, [sp]
    add r3, r5, #0x2b
    strb r2, [r1, #3]
    ldrb r1, [r0]
    add r2, r4, #0xf8
    str r1, [sp, #4]
    ldrb r1, [r0, #1]
    ldr r10, [sp, #4]
    str r1, [sp, #8]
    strb r10, [sb]
    ldr r10, [sp, #8]
    add r1, r5, #0x34
    strb r10, [sb, #1]
    ldrb r10, [r0, #2]
    ldrb r0, [r0, #3]
    str r10, [sp, #0xc]
    str r0, [sp, #0x10]
    strb r10, [sb, #2]
    ldr r10, [sp, #0x10]
    mov r0, #4
    strb r10, [sb, #3]
    ldrb sb, [r11, #1]
    ldrb r10, [r11]
    str sb, [sp, #0x14]
    strb r10, [r8]
    strb sb, [r8, #1]
    ldrb sb, [r11, #2]
    ldrb r10, [r11, #3]
    strb sb, [r8, #2]
    strb r10, [r8, #3]
    ldr r8, [sp, #0x20]
    ldrb sb, [r8]
    ldrb r8, [r8, #1]
    strb sb, [r7]
    strb r8, [r7, #1]
    ldr r8, [sp, #0x20]
    ldrb sb, [r8, #2]
    ldrb r8, [r8, #3]
    strb sb, [r7, #2]
    strb r8, [r7, #3]
    ldrb r7, [r5, #0x1b]
    strb r7, [r4, #0xac]
    ldrb r7, [r5, #0x1c]
    strb r7, [r4, #0xae]
    ldrb r7, [r5, #0x20]
    strb r7, [r4, #0xb9]
    ldrb r7, [r5, #0x21]
    strb r7, [r4, #0xbb]
    ldrb r7, [r5, #0x22]
    strb r7, [r4, #0xbc]
    ldr r7, [sp, #0x1c]
    ldrb sb, [r7]
    ldrb r8, [r7, #1]
    ldr r7, [sp, #0x18]
    strb sb, [r7]
    strb r8, [r7, #1]
    ldrb r8, [lr]
    ldrb r7, [lr, #1]
    strb r8, [r6]
    strb r7, [r6, #1]
    ldrb r8, [lr, #2]
    ldrb r7, [lr, #3]
    strb r8, [r6, #2]
    strb r7, [r6, #3]
    ldrb r8, [lr, #4]
    ldrb r7, [lr, #5]
    strb r8, [r6, #4]
    strb r7, [r6, #5]
    ldrb r7, [r3]
    ldrb r6, [r3, #1]
    strb r7, [r12]
    strb r6, [r12, #1]
    ldrb r7, [r3, #2]
    ldrb r6, [r3, #3]
    strb r7, [r12, #2]
    strb r6, [r12, #3]
    ldrb r6, [r3, #4]
    ldrb r3, [r3, #5]
    strb r6, [r12, #4]
    strb r3, [r12, #5]
    ldrb r3, [r5, #0x31]
    strb r3, [r4, #0xf4]
L87fc0:
    ldrb r5, [r1], #1
    ldrb r3, [r1], #1
    subs r0, r0, #1
    strb r5, [r2], #1
    strb r3, [r2], #1
    bne L87fc0
    mov r1, #0
    strb r1, [r4, #0xba]
    mov r0, #1
    strb r0, [r4, #0xc1]
    strb r1, [r4, #0xc2]
    strb r1, [r4, #0xc3]
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}