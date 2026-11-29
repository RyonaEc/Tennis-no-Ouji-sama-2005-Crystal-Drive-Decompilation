#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov005_020c9740[];
asm void func_ov005_0204c9e8(void)
{
    ldr r1, =data_02042a68
    ldr r2, =data_ov005_020c9740
    cmp r0, #0
    ldr r1, [r1, #0xc]
    ldr r2, [r2]
    bne L4ca24
    ldrh r1, [r1, #0xc]
    ands r0, r1, #1
    beq L4ccf0
    ands r0, r1, #4
    bne L4ccf0
    ands r0, r1, #2
    beq L4ccf0
    mov r0, #1
    bx lr
L4ca24:
    cmp r0, #1
    bne L4ca64
    ldrh r2, [r1, #0xc]
    ands r0, r2, #1
    beq L4ccf0
    ands r0, r2, #4
    bne L4ccf0
    ands r0, r2, #2
    beq L4ccf0
    ldr r0, [r1, #0x14]
    cmp r0, #0
    blt L4ccf0
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bx lr
L4ca64:
    cmp r0, #2
    bne L4cac8
    ldrh r2, [r1, #0xc]
    ands r3, r2, #1
    beq L4caa4
    ands r0, r2, #4
    bne L4caa4
    ands r0, r2, #2
    beq L4caa4
    ldr r0, [r1, #0x14]
    cmp r0, #0
    blt L4ccf0
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bx lr
L4caa4:
    cmp r3, #0
    beq L4ccf0
    ldr r0, [r1, #0x14]
    cmp r0, #0
    blt L4ccf0
    add r0, r0, #0xb
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bx lr
L4cac8:
    cmp r0, #3
    bne L4cb48
    ldrh r0, [r1, #0xc]
    ands r0, r0, #1
    beq L4cb38
    add r0, r2, #0x100
    ldrh r2, [r0, #0x28]
    cmp r2, #0
    bne L4cb14
    ldr r2, [r1, #0x14]
    cmp r2, #0
    blt L4ccf0
    mov r2, #1
    strh r2, [r0, #0x28]
    ldr r0, [r1, #0x14]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bx lr
L4cb14:
    ldr r1, [r1, #0x14]
    cmp r1, #0
    addge r0, r1, #0xb
    movge r0, r0, lsl #0x10
    movge r0, r0, lsr #0x10
    bxge lr
    mov r1, #0
    strh r1, [r0, #0x28]
    b L4ccf0
L4cb38:
    add r0, r2, #0x100
    mov r1, #0
    strh r1, [r0, #0x28]
    b L4ccf0
L4cb48:
    cmp r0, #4
    bne L4cbc8
    ldrh r0, [r1, #0xc]
    ands r0, r0, #1
    beq L4cbb8
    add r0, r2, #0x100
    ldrh r2, [r0, #0x28]
    cmp r2, #0
    bne L4cb94
    ldr r2, [r1, #0x14]
    cmp r2, #0
    blt L4ccf0
    mov r2, #1
    strh r2, [r0, #0x28]
    ldr r0, [r1, #0x14]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bx lr
L4cb94:
    ldr r1, [r1, #0x14]
    cmp r1, #0
    addge r0, r1, #0xb
    movge r0, r0, lsl #0x10
    movge r0, r0, lsr #0x10
    bxge lr
    mov r1, #0
    strh r1, [r0, #0x28]
    b L4ccf0
L4cbb8:
    add r0, r2, #0x100
    mov r1, #0
    strh r1, [r0, #0x28]
    b L4ccf0
L4cbc8:
    cmp r0, #5
    bne L4cc2c
    ldrh r2, [r1, #0xc]
    ands r3, r2, #1
    beq L4cc08
    ands r0, r2, #4
    bne L4cc08
    ands r0, r2, #2
    beq L4cc08
    ldr r0, [r1, #0x14]
    cmp r0, #0
    blt L4ccf0
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bx lr
L4cc08:
    cmp r3, #0
    beq L4ccf0
    ldr r0, [r1, #0x14]
    cmp r0, #0
    blt L4ccf0
    add r0, r0, #0xb
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bx lr
L4cc2c:
    cmp r0, #6
    bne L4cc90
    ldrh r2, [r1, #0xc]
    ands r3, r2, #1
    beq L4cc6c
    ands r0, r2, #4
    bne L4cc6c
    ands r0, r2, #2
    beq L4cc6c
    ldr r0, [r1, #0x14]
    cmp r0, #0
    blt L4ccf0
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bx lr
L4cc6c:
    cmp r3, #0
    beq L4ccf0
    ldr r0, [r1, #0x14]
    cmp r0, #0
    blt L4ccf0
    add r0, r0, #0xb
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bx lr
L4cc90:
    cmp r0, #7
    bne L4ccf0
    ldrh r2, [r1, #0xc]
    ands r3, r2, #1
    beq L4ccd0
    ands r0, r2, #4
    bne L4ccd0
    ands r0, r2, #2
    beq L4ccd0
    ldr r0, [r1, #0x14]
    cmp r0, #0
    blt L4ccf0
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bx lr
L4ccd0:
    cmp r3, #0
    beq L4ccf0
    ldr r0, [r1, #0x14]
    cmp r0, #0
    addge r0, r0, #0xb
    movge r0, r0, lsl #0x10
    movge r0, r0, lsr #0x10
    bxge lr
L4ccf0:
    mov r0, #0
    bx lr
}