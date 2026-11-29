#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
asm void func_ov002_02080778(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00003654
    ldr r1, [r1]
    mov r2, #0
    add r12, r1, r0
    strb r2, [r12, #0x1c]
    strb r2, [r12, #0x1d]
    strb r2, [r12, #0x1e]
    strb r2, [r12, #0x1f]
    strb r2, [r12, #0x20]
    strb r2, [r12, #0x21]
    strb r2, [r12, #0x22]
    strb r2, [r12, #0x23]
    strb r2, [r12, #0x24]
    strb r2, [r12, #0x25]
    strb r2, [r12, #0x26]
    strb r2, [r12, #0x27]
    add r3, r1, #0x2e4
    ldr r1, =data_ov002_020fb544
    mov r0, #1
    mov lr, #0x34
L807d4:
    ldrb r4, [r3]
    cmp r4, #0
    beq L80b48
    mla r5, r4, lr, r1
    cmp r4, #0x22
    bgt L8088c
    cmp r4, #0x22
    bge L808f0
    cmp r4, #0x15
    bgt L80854
    cmp r4, #0x15
    bge L808f0
    cmp r4, #0x10
    addls pc, pc, r4, lsl #2
    b L80900
    b L80900
    b L808f0
    b L80900
    b L808f0
    b L80900
    b L808f0
    b L80900
    b L80900
    b L80900
    b L808f0
    b L80900
    b L80900
    b L808f0
    b L80900
    b L80900
    b L808f0
    b L808f0
L80854:
    cmp r4, #0x1a
    bgt L80868
    cmp r4, #0x1a
    beq L808f0
    b L80900
L80868:
    cmp r4, #0x1c
    bgt L80900
    cmp r4, #0x1b
    blt L80900
    cmp r4, #0x1b
    beq L808f0
    cmp r4, #0x1c
    beq L808f0
    b L80900
L8088c:
    cmp r4, #0x29
    bgt L808bc
    cmp r4, #0x29
    bge L808f0
    cmp r4, #0x23
    bgt L808b0
    cmp r4, #0x23
    beq L808f0
    b L80900
L808b0:
    cmp r4, #0x28
    beq L808f0
    b L80900
L808bc:
    cmp r4, #0x30
    bgt L808e8
    cmp r4, #0x2b
    blt L80900
    cmp r4, #0x2b
    beq L808f0
    cmp r4, #0x2f
    beq L808f0
    cmp r4, #0x30
    beq L808f0
    b L80900
L808e8:
    cmp r4, #0x39
    bne L80900
L808f0:
    ldrb r4, [r3, #2]
    cmp r4, #2
    strlob r0, [r12, #0x1d]
    strhsb r0, [r12, #0x1c]
L80900:
    ldrb r4, [r3]
    cmp r4, #9
    addls pc, pc, r4, lsl #2
    b L8094c
    b L8094c
    b L8095c
    b L8095c
    b L8095c
    b L8095c
    b L80938
    b L8095c
    b L8095c
    b L8095c
    b L8095c
L80938:
    ldrb r4, [r3, #2]
    cmp r4, #2
    strlob r0, [r12, #0x26]
    strhsb r0, [r12, #0x27]
    b L8095c
L8094c:
    ldrb r4, [r3, #2]
    cmp r4, #2
    strlob r0, [r12, #0x1e]
    strhsb r0, [r12, #0x1f]
L8095c:
    ldrb r4, [r5]
    cmp r4, #1
    ldreqb r4, [r3, #2]
    addeq r4, r12, r4, lsr #1
    streqb r0, [r4, #0x20]
    ldrb r4, [r3]
    cmp r4, #0x2a
    bgt L80a18
    cmp r4, #0x2a
    bge L80a3c
    cmp r4, #0x25
    bgt L80a0c
    cmp r4, #0x25
    bge L80a3c
    cmp r4, #0x1a
    addls pc, pc, r4, lsl #2
    b L80a4c
    b L80a4c
    b L80a4c
    b L80a4c
    b L80a4c
    b L80a4c
    b L80a4c
    b L80a3c
    b L80a4c
    b L80a3c
    b L80a4c
    b L80a3c
    b L80a4c
    b L80a4c
    b L80a3c
    b L80a4c
    b L80a3c
    b L80a4c
    b L80a4c
    b L80a4c
    b L80a3c
    b L80a4c
    b L80a3c
    b L80a4c
    b L80a3c
    b L80a4c
    b L80a4c
    b L80a3c
L80a0c:
    cmp r4, #0x26
    beq L80a3c
    b L80a4c
L80a18:
    cmp r4, #0x31
    bgt L80a34
    cmp r4, #0x31
    bge L80a3c
    cmp r4, #0x30
    beq L80a3c
    b L80a4c
L80a34:
    cmp r4, #0x36
    bne L80a4c
L80a3c:
    ldrb r4, [r3, #2]
    cmp r4, #2
    strlob r0, [r12, #0x22]
    strhsb r0, [r12, #0x23]
L80a4c:
    ldrb r4, [r3]
    cmp r4, #0x36
    addls pc, pc, r4, lsl #2
    b L80b48
    b L80b48
    b L80b48
    b L80b48
    b L80b38
    b L80b48
    b L80b48
    b L80b38
    b L80b48
    b L80b48
    b L80b48
    b L80b48
    b L80b48
    b L80b38
    b L80b48
    b L80b38
    b L80b48
    b L80b48
    b L80b38
    b L80b38
    b L80b48
    b L80b38
    b L80b48
    b L80b48
    b L80b48
    b L80b48
    b L80b48
    b L80b48
    b L80b38
    b L80b38
    b L80b48
    b L80b48
    b L80b38
    b L80b48
    b L80b38
    b L80b48
    b L80b48
    b L80b38
    b L80b38
    b L80b38
    b L80b38
    b L80b48
    b L80b48
    b L80b48
    b L80b48
    b L80b48
    b L80b48
    b L80b48
    b L80b48
    b L80b38
    b L80b38
    b L80b38
    b L80b38
    b L80b38
    b L80b38
    b L80b38
L80b38:
    ldrb r4, [r3, #2]
    cmp r4, #2
    strlob r0, [r12, #0x24]
    strhsb r0, [r12, #0x25]
L80b48:
    add r2, r2, #1
    cmp r2, #4
    add r3, r3, #0x158
    blt L807d4
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}