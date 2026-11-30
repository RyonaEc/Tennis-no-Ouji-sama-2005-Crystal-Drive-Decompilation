#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_0203447c();
asm void func_ov002_0204ddc0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r2, =data_ov002_02102070
    ldr r1, =0x001a7ed0
    ldr r6, [r2]
    ldr r3, =0x001a89a0
    ldr r2, =0x001a8188
    ldr r5, =0x00001e34
    add r1, r6, r1
    str r1, [sp]
    add r1, r6, r3
    add sb, r6, r5
    add r4, r6, r2
    str r1, [sp, #4]
    mov r5, #0
    mov r3, #0x200
L4de00:
    add r1, r5, #1
    mov r1, r1, lsl #0x10
    add r2, r5, #0x46
    mov r5, r1, asr #0x10
    str r3, [r0, r2, lsl #3]
    cmp r5, #0x3a
    blt L4de00
    ldr r5, =0x00000102
    mov r7, #0
    str r7, [sp, #8]
    ldr r11, =0xfe00ffff
    ldr r10, =0x000001ff
L4de30:
    ldrb r1, [r4, r5, lsl #3]
    add r2, r4, r5, lsl #3
    ldr r8, [sp, #8]
    cmp r1, #0
    ldr r6, [r2, #4]
    ble L4dee8
L4de48:
    cmp r7, #0x3a
    bge L4ded0
    add r3, r6, #4
    ldrb r2, [r3]
    add lr, r7, #0x46
    add r12, r0, lr, lsl #3
    ldrb r1, [r3, #1]
    add r7, r7, #1
    mov r7, r7, lsl #0x10
    strb r2, [r0, lr, lsl #3]
    strb r1, [r12, #1]
    mov r7, r7, asr #0x10
    ldrb r2, [r3, #2]
    ldrb r1, [r3, #3]
    strb r2, [r12, #2]
    strb r1, [r12, #3]
    ldrb r1, [r3, #4]
    ldrb r2, [r3, #5]
    strb r1, [r12, #4]
    strb r2, [r12, #5]
    ldr r3, [r0, lr, lsl #3]
    ldrh r2, [sb, #2]
    and r1, r3, r11
    mov r3, r3, lsl #7
    mov r3, r3, lsr #0x17
    sub r2, r3, r2
    and r2, r2, r10
    orr r1, r1, r2, lsl #16
    str r1, [r0, lr, lsl #3]
    ldrb r2, [r0, lr, lsl #3]
    ldrh r1, [sb, #4]
    sub r1, r2, r1
    strb r1, [r0, lr, lsl #3]
    ldr r6, [r6]
L4ded0:
    add r1, r8, #1
    mov r1, r1, lsl #0x10
    ldrb r2, [r4, r5, lsl #3]
    mov r8, r1, asr #0x10
    cmp r8, r2
    blt L4de48
L4dee8:
    sub r1, r5, #1
    mov r1, r1, lsl #0x10
    movs r5, r1, asr #0x10
    bpl L4de30
    ldr r0, [sp]
    mov r1, #0
    mov r2, #0x2b8
    bl func_0203447c
    ldr r2, =0x00000818
    mov r0, r4
    mov r1, #0
    bl func_0203447c
    ldr r0, [sp, #4]
    mov r1, #0
    strb r1, [r0]
    strb r1, [r0, #1]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}