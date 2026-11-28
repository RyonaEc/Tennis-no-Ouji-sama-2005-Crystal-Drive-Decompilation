#include "types.h"

extern u8 data_ov002_02102070[];
asm void func_ov002_0208a468(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r4, =data_ov002_02102070
    mov r11, #0
    ldr r1, [r4]
    ldr r0, =0x00004bc4
    ldr lr, =0x84210843
    add r0, r1, r0
    mov r2, r11
    str r0, [sp]
    str r11, [sp, #4]
L8a494:
    ldr r0, [sp]
    ldr r3, [sp, #4]
    add r6, r0, r11, lsl #7
L8a4a0:
    ldr r0, [r4]
    add r5, r6, r3, lsl #2
    add r0, r0, #0x4000
    ldr r0, [r0, #0xfd0]
    add r0, r0, r2
    ldrh r8, [r0, #0x1e]
    ldrh r7, [r0, #0x1c]
    mov r0, r8, asr #5
    and r10, r8, #0x1f
    and r1, r0, #0x1f
    mov r0, r8, asr #0xa
    and r0, r0, #0x1f
    rsb sb, r10, #0x1f
    mul r8, sb, r3
    smull r12, sb, lr, r8
    add sb, r8, sb
    mov r8, r8, lsr #0x1f
    mov sb, sb, asr #4
    add sb, r8, sb
    add r10, r10, sb
    rsb sb, r1, #0x1f
    mul r8, sb, r3
    smull r12, sb, lr, r8
    add sb, r8, sb
    mov r8, r8, lsr #0x1f
    mov sb, sb, asr #4
    add sb, r8, sb
    add r1, r1, sb
    orr r1, r10, r1, lsl #5
    rsb sb, r0, #0x1f
    mul r8, sb, r3
    smull r10, sb, lr, r8
    add sb, r8, sb
    mov r8, r8, lsr #0x1f
    mov sb, sb, asr #4
    add sb, r8, sb
    add r0, r0, sb
    orr r0, r1, r0, lsl #10
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    orr r0, r7, r0, lsl #16
    str r0, [r5, #0x138]
    add r3, r3, #1
    cmp r3, #0x20
    blt L8a4a0
    add r11, r11, #1
    cmp r11, #4
    add r2, r2, #0x20
    blt L8a494
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}