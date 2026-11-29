#include "types.h"

extern u8 data_ov004_020690a4[];
asm void func_ov004_0204da0c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r4, =data_ov004_020690a4
    mov r12, #0
    ldr r4, [r4]
    mov r10, r12
    ldr r6, [r4, #4]
    cmp r6, #0
    ble L4da6c
    ldr r7, [r4, #0x9c]
    mov r8, r12
    mov sb, r7
L4da3c:
    ldr r4, [sb, #8]
    cmp r0, r4
    bne L4da58
    add r5, r7, r8
    ldr r4, [r5, #4]
    cmp r1, r4
    moveq r12, r5
L4da58:
    add r10, r10, #1
    cmp r10, r6
    add sb, sb, #0x1c0
    add r8, r8, #0x1c0
    blt L4da3c
L4da6c:
    cmp r12, #0
    addeq sp, sp, #4
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrsh r0, [r3, #2]
    ldr r11, [r12, #0x24]
    mov sb, #0
    cmp r0, #0
    ble L4db64
    mov r8, sb
    mov lr, #0xf
L4da9c:
    ldrsh r0, [r3]
    mov r10, r8
    cmp r0, #0
    ble L4db54
L4daac:
    ldrsh r0, [r2, #2]
    ldrsh r5, [r12, #0x2c]
    ldrsh r4, [r2]
    add r6, r0, sb
    mov r0, r6, asr #2
    mov r1, r5, asr #2
    add r7, r4, r10
    add r4, r6, r0, lsr #29
    add r5, r5, r1, lsr #29
    mov r0, r7, lsr #0x1f
    mov r1, r6, lsr #0x1f
    mov r4, r4, asr #3
    mov r5, r5, asr #3
    mul r5, r4, r5
    rsb r4, r0, r7, lsl #29
    add r0, r0, r4, ror #29
    rsb r4, r1, r6, lsl #29
    add r1, r1, r4, ror #29
    add r4, r0, r1, lsl #3
    mov r0, r7, asr #2
    mov r1, r4, lsr #0x1f
    add r6, r7, r0, lsr #29
    rsb r0, r1, r4, lsl #30
    add r5, r5, r6, asr #3
    mov r6, r4, asr #1
    add r0, r1, r0, ror #30
    mov r0, r0, lsl #2
    mov r0, lr, lsl r0
    mov r0, r0, lsl #0x10
    mvn r0, r0, lsr #16
    mov r5, r5, lsl #4
    add r1, r4, r6, lsr #30
    add r1, r5, r1, asr #2
    mov r4, r1, lsl #1
    ldrh r1, [r11, r4]
    mov r0, r0, lsl #0x10
    add r10, r10, #1
    and r0, r1, r0, lsr #16
    strh r0, [r11, r4]
    ldrsh r0, [r3]
    cmp r10, r0
    blt L4daac
L4db54:
    ldrsh r0, [r3, #2]
    add sb, sb, #1
    cmp sb, r0
    blt L4da9c
L4db64:
    add r2, r12, #0x30
    ldr r1, [r2]
    mov r0, #1
    orr r1, r1, #1
    str r1, [r2]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}