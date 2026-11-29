#include "types.h"

extern u8 data_0203d908[];
extern u8 data_ov008_0204f440[];
asm void func_ov008_0204d210(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldr r1, =data_ov008_0204f440
    cmp r0, #0
    ldr r1, [r1]
    bne L4d310
    ldrb r0, [r1, #0x24]
    ldr r3, =data_0203d908
    cmp r0, #0x18
    addlo r2, r1, #0x24
    ldrlob r0, [r2]
    addlo r0, r0, #1
    strlob r0, [r2]
    ldrb r0, [r1, #0x24]
    ldr r2, =0x2aaaaaab
    mov r12, r0, lsl #0xe
    smull r0, lr, r2, r12
    mov lr, lr, asr #2
    mov r0, r12, lsr #0x1f
    add lr, r0, lr
    mov r0, lr, asr #4
    mov r0, r0, lsl #2
    ldrsh r12, [r3, r0]
    mov r2, #0x800
    mov r0, #0
    mov r3, r12, asr #0x1f
    mov r3, r3, lsl #0xc
    mov lr, r12, lsl #0xc
    adds lr, lr, r2
    orr r3, r3, r12, lsr #20
    adc r2, r3, r0
    mov r3, lr, lsr #0xc
    orr r3, r3, r2, lsl #20
    rsb r2, r3, #0x1000
    str r2, [r1, #0x28]
    ldrb r2, [r1, #0x24]
    cmp r2, #0x18
    bne L4d3fc
    str r0, [r1, #0x28]
    ldrb r2, [r1, #0x25]
    cmp r2, #0x10
    addlo r2, r1, #0x25
    ldrlob r1, [r2]
    addlo sp, sp, #4
    addlo r1, r1, #1
    strlob r1, [r2]
    ldmloia sp!, {lr}
    bxlo lr
    add lr, r1, #0x2c
    ldr r12, [lr]
    ldr r2, =0x0000028f
    mov r3, #0x8000
    sub r2, r12, r2
    str r2, [lr]
    ldr r12, [r1, #0x2c]
    rsb r2, r3, #0
    cmp r12, r2
    bge L4d3fc
    str r2, [r1, #0x2c]
    strb r0, [r1, #0x25]
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
L4d310:
    add r3, r1, #0x2c
    ldr r2, [r3]
    ldr r0, =0x0000028f
    add r0, r2, r0
    str r0, [r3]
    ldr r0, [r1, #0x2c]
    cmp r0, #0
    movgt r0, #0
    strgt r0, [r1, #0x2c]
    ldr r0, [r1, #0x2c]
    cmp r0, #0
    bne L4d3fc
    ldrb r0, [r1, #0x25]
    cmp r0, #0x10
    bhs L4d36c
    add r2, r1, #0x25
    ldrb r1, [r2]
    add sp, sp, #4
    mov r0, #0
    add r1, r1, #1
    strb r1, [r2]
    ldmia sp!, {lr}
    bx lr
L4d36c:
    ldrb r0, [r1, #0x24]
    ldr r3, =data_0203d908
    cmp r0, #0
    addne r2, r1, #0x24
    ldrneb r0, [r2]
    subne r0, r0, #1
    strneb r0, [r2]
    ldrb r0, [r1, #0x24]
    ldr r2, =0x2aaaaaab
    mov r12, r0, lsl #0xe
    smull r0, lr, r2, r12
    mov lr, lr, asr #2
    mov r0, r12, lsr #0x1f
    add lr, r0, lr
    mov r0, lr, asr #4
    mov r0, r0, lsl #2
    ldrsh r3, [r3, r0]
    mov r0, #0x800
    mov r2, r3, asr #0x1f
    mov r2, r2, lsl #0xc
    mov r12, r3, lsl #0xc
    adds r12, r12, r0
    orr r2, r2, r3, lsr #20
    adc r0, r2, #0
    mov r2, r12, lsr #0xc
    orr r2, r2, r0, lsl #20
    rsb r0, r2, #0x1000
    str r0, [r1, #0x28]
    ldrb r0, [r1, #0x24]
    cmp r0, #0
    moveq r0, #0x1000
    streq r0, [r1, #0x28]
    addeq sp, sp, #4
    moveq r0, #1
    ldmeqia sp!, {lr}
    bxeq lr
L4d3fc:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}