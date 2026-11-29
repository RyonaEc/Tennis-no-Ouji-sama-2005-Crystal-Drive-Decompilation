#include "types.h"

extern u8 data_ov002_02102070[];
asm void func_ov002_02086afc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    ldr r1, =data_ov002_02102070
    ldr r0, =0x000047e8
    ldr sb, [r1]
    ldrb r1, [sb, #0xc1]
    add r8, sb, r0
    cmp r1, #0
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [sb, #0x8c]
    add r11, sb, #0x90
    add r4, r8, #3
    strb r0, [r8]
    ldrb r0, [sb, #0x8e]
    add r3, sb, #0x94
    add r10, r8, #7
    strb r0, [r8, #1]
    ldrb r0, [sb, #0x8f]
    add r2, sb, #0x98
    add r1, r8, #0xb
    strb r0, [r8, #2]
    ldrb r6, [r11]
    ldrb r5, [r11, #1]
    add r0, sb, #0xa0
    add r7, r8, #0xf
    strb r6, [r4]
    strb r5, [r4, #1]
    ldrb r12, [r11, #2]
    ldrb r11, [r11, #3]
    add r5, sb, #0xa4
    add r6, r8, #0x13
    strb r12, [r4, #2]
    strb r11, [r4, #3]
    ldrb r12, [r3]
    ldrb r11, [r3, #1]
    add r4, sb, #0xa8
    str r4, [sp, #0x20]
    strb r12, [r10]
    strb r11, [r10, #1]
    ldrb r11, [r3, #2]
    ldrb r3, [r3, #3]
    add r12, sb, #0xc5
    str r12, [sp, #0x1c]
    strb r11, [r10, #2]
    strb r3, [r10, #3]
    ldrb r10, [r2]
    ldrb r3, [r2, #1]
    add r12, r8, #0x23
    str r12, [sp, #0x18]
    strb r10, [r1]
    strb r3, [r1, #1]
    ldrb r10, [r2, #2]
    ldrb r2, [r2, #3]
    add r4, r8, #0x17
    add r12, sb, #0xc7
    str r2, [sp]
    strb r10, [r1, #2]
    ldr r10, [sp]
    add lr, r8, #0x25
    strb r10, [r1, #3]
    ldrb r1, [r0]
    add r2, sb, #0xcd
    add r3, r8, #0x2b
    str r1, [sp, #4]
    ldrb r1, [r0, #1]
    ldr r10, [sp, #4]
    add r11, sb, #0xf8
    str r1, [sp, #8]
    strb r10, [r7]
    ldr r10, [sp, #8]
    add r1, r8, #0x34
    strb r10, [r7, #1]
    ldrb r10, [r0, #2]
    ldrb r0, [r0, #3]
    str r10, [sp, #0xc]
    str r0, [sp, #0x10]
    strb r10, [r7, #2]
    ldr r10, [sp, #0x10]
    mov r0, #4
    strb r10, [r7, #3]
    ldrb r7, [r5, #1]
    ldrb r10, [r5]
    str r7, [sp, #0x14]
    strb r10, [r6]
    strb r7, [r6, #1]
    ldrb r7, [r5, #2]
    ldrb r5, [r5, #3]
    strb r7, [r6, #2]
    strb r5, [r6, #3]
    ldr r5, [sp, #0x20]
    ldrb r6, [r5]
    ldrb r5, [r5, #1]
    strb r6, [r4]
    strb r5, [r4, #1]
    ldr r5, [sp, #0x20]
    ldrb r6, [r5, #2]
    ldrb r5, [r5, #3]
    strb r6, [r4, #2]
    strb r5, [r4, #3]
    ldrb r4, [sb, #0xac]
    strb r4, [r8, #0x1b]
    ldrb r4, [sb, #0xae]
    strb r4, [r8, #0x1c]
    ldrh r4, [sb, #0xb0]
    strh r4, [r8, #0x1e]
    ldrb r4, [sb, #0xb9]
    strb r4, [r8, #0x20]
    ldrb r4, [sb, #0xbb]
    strb r4, [r8, #0x21]
    ldrb r4, [sb, #0xbc]
    strb r4, [r8, #0x22]
    ldr r4, [sp, #0x1c]
    ldrb r6, [r4]
    ldrb r5, [r4, #1]
    ldr r4, [sp, #0x18]
    strb r6, [r4]
    strb r5, [r4, #1]
    ldrb r5, [r12]
    ldrb r4, [r12, #1]
    strb r5, [lr]
    strb r4, [lr, #1]
    ldrb r5, [r12, #2]
    ldrb r4, [r12, #3]
    strb r5, [lr, #2]
    strb r4, [lr, #3]
    ldrb r5, [r12, #4]
    ldrb r4, [r12, #5]
    strb r5, [lr, #4]
    strb r4, [lr, #5]
    ldrb r5, [r2]
    ldrb r4, [r2, #1]
    strb r5, [r3]
    strb r4, [r3, #1]
    ldrb r5, [r2, #2]
    ldrb r4, [r2, #3]
    strb r5, [r3, #2]
    strb r4, [r3, #3]
    ldrb r4, [r2, #4]
    ldrb r2, [r2, #5]
    strb r4, [r3, #4]
    strb r2, [r3, #5]
    ldrb r2, [sb, #0xf4]
    strb r2, [r8, #0x31]
L86d40:
    ldrb r3, [r11], #1
    ldrb r2, [r11], #1
    subs r0, r0, #1
    strb r3, [r1], #1
    strb r2, [r1], #1
    bne L86d40
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}