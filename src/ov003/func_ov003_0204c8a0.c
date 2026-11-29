#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov003_020eb720[];
asm void func_ov003_0204c8a0(void)
{
    ldr r1, =data_02042a68
    ldr r2, =data_ov003_020eb720
    cmp r0, #0
    ldr r1, [r1, #0xc]
    ldr r2, [r2]
    bne L4c8dc
    ldrh r1, [r1, #0xc]
    ands r0, r1, #1
    beq L4cb44
    ands r0, r1, #4
    bne L4cb44
    ands r0, r1, #2
    beq L4cb44
    mov r0, #1
    bx lr
L4c8dc:
    cmp r0, #1
    bne L4c91c
    ldrh r2, [r1, #0xc]
    ands r0, r2, #1
    beq L4cb44
    ands r0, r2, #4
    bne L4cb44
    ands r0, r2, #2
    beq L4cb44
    ldr r0, [r1, #0x14]
    cmp r0, #0
    blt L4cb44
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bx lr
L4c91c:
    cmp r0, #2
    bne L4c980
    ldrh r2, [r1, #0xc]
    ands r3, r2, #1
    beq L4c95c
    ands r0, r2, #4
    bne L4c95c
    ands r0, r2, #2
    beq L4c95c
    ldr r0, [r1, #0x14]
    cmp r0, #0
    blt L4cb44
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bx lr
L4c95c:
    cmp r3, #0
    beq L4cb44
    ldr r0, [r1, #0x14]
    cmp r0, #0
    blt L4cb44
    add r0, r0, #0xb
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bx lr
L4c980:
    cmp r0, #3
    bne L4ca00
    ldrh r0, [r1, #0xc]
    ands r0, r0, #1
    beq L4c9f0
    add r0, r2, #0x200
    ldrh r2, [r0, #0x68]
    cmp r2, #0
    bne L4c9cc
    ldr r2, [r1, #0x14]
    cmp r2, #0
    blt L4cb44
    mov r2, #1
    strh r2, [r0, #0x68]
    ldr r0, [r1, #0x14]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bx lr
L4c9cc:
    ldr r1, [r1, #0x14]
    cmp r1, #0
    addge r0, r1, #0xb
    movge r0, r0, lsl #0x10
    movge r0, r0, lsr #0x10
    bxge lr
    mov r1, #0
    strh r1, [r0, #0x68]
    b L4cb44
L4c9f0:
    add r0, r2, #0x200
    mov r1, #0
    strh r1, [r0, #0x68]
    b L4cb44
L4ca00:
    cmp r0, #4
    bne L4ca80
    ldrh r0, [r1, #0xc]
    ands r0, r0, #1
    beq L4ca70
    add r0, r2, #0x200
    ldrh r2, [r0, #0x68]
    cmp r2, #0
    bne L4ca4c
    ldr r2, [r1, #0x14]
    cmp r2, #0
    blt L4cb44
    mov r2, #1
    strh r2, [r0, #0x68]
    ldr r0, [r1, #0x14]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bx lr
L4ca4c:
    ldr r1, [r1, #0x14]
    cmp r1, #0
    addge r0, r1, #0xb
    movge r0, r0, lsl #0x10
    movge r0, r0, lsr #0x10
    bxge lr
    mov r1, #0
    strh r1, [r0, #0x68]
    b L4cb44
L4ca70:
    add r0, r2, #0x200
    mov r1, #0
    strh r1, [r0, #0x68]
    b L4cb44
L4ca80:
    cmp r0, #5
    bne L4cae4
    ldrh r2, [r1, #0xc]
    ands r3, r2, #1
    beq L4cac0
    ands r0, r2, #4
    bne L4cac0
    ands r0, r2, #2
    beq L4cac0
    ldr r0, [r1, #0x14]
    cmp r0, #0
    blt L4cb44
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bx lr
L4cac0:
    cmp r3, #0
    beq L4cb44
    ldr r0, [r1, #0x14]
    cmp r0, #0
    blt L4cb44
    add r0, r0, #0xb
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bx lr
L4cae4:
    cmp r0, #6
    bne L4cb44
    ldrh r2, [r1, #0xc]
    ands r3, r2, #1
    beq L4cb24
    ands r0, r2, #4
    bne L4cb24
    ands r0, r2, #2
    beq L4cb24
    ldr r0, [r1, #0x14]
    cmp r0, #0
    blt L4cb44
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bx lr
L4cb24:
    cmp r3, #0
    beq L4cb44
    ldr r0, [r1, #0x14]
    cmp r0, #0
    addge r0, r0, #0xb
    movge r0, r0, lsl #0x10
    movge r0, r0, lsr #0x10
    bxge lr
L4cb44:
    mov r0, #0
    bx lr
}