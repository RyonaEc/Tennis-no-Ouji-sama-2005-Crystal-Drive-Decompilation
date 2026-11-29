#include "types.h"

extern u32 func_ov004_0204d9dc();
asm void func_ov004_0204db88(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r1, [r0, #0x10]
    ldr r11, [r0, #0x28]
    cmp r1, #0
    addeq sp, sp, #4
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrsh r1, [r0, #0x1a]
    ldr sb, [r0, #0x24]
    mov r8, #0
    cmp r1, #0
    ble L4dc90
    mov r6, r8
    mov lr, #0xf
L4dbc8:
    ldrsh r1, [r0, #0x18]
    mov r7, r6
    cmp r1, #0
    ble L4dc80
L4dbd8:
    ldrsh r1, [r0, #0x16]
    ldr r3, [r0, #0x2c]
    ldrsh r4, [r0, #0x14]
    add r12, r1, r8
    mov r1, r12, asr #2
    mov r2, r3, asr #2
    add r5, r4, r7
    add r1, r12, r1, lsr #29
    add r2, r3, r2, lsr #29
    mov r4, r5, lsr #0x1f
    mov r10, r12, lsr #0x1f
    rsb r3, r4, r5, lsl #29
    add r3, r4, r3, ror #29
    rsb r4, r10, r12, lsl #29
    add r4, r10, r4, ror #29
    add r4, r3, r4, lsl #3
    mov r10, r5, asr #2
    mov r12, r4, lsr #0x1f
    rsb r3, r12, r4, lsl #30
    add r5, r5, r10, lsr #29
    mov r10, r4, asr #1
    add r4, r4, r10, lsr #30
    add r3, r12, r3, ror #30
    mov r3, r3, lsl #2
    mov r3, lr, lsl r3
    mov r3, r3, lsl #0x10
    mvn r3, r3, lsr #16
    mov r10, r1, asr #3
    mov r1, r2, asr #3
    mul r1, r10, r1
    add r1, r1, r5, asr #3
    mov r1, r1, lsl #4
    add r1, r1, r4, asr #2
    mov r4, r1, lsl #1
    ldrh r2, [sb, r4]
    mov r1, r3, lsl #0x10
    add r7, r7, #1
    and r1, r2, r1, lsr #16
    strh r1, [sb, r4]
    ldrsh r1, [r0, #0x18]
    cmp r7, r1
    blt L4dbd8
L4dc80:
    ldrsh r1, [r0, #0x1a]
    add r8, r8, #1
    cmp r8, r1
    blt L4dbc8
L4dc90:
    add r2, r11, #0x30
    ldr r1, [r2]
    orr r1, r1, #1
    str r1, [r2]
    bl func_ov004_0204d9dc
    mov r0, #1
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}