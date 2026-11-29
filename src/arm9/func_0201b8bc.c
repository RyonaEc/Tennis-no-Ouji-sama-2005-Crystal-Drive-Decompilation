#include "types.h"

extern u8 data_020475c4[];
asm void func_0201b8bc(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x14
    ldr r5, [r1]
    ldr r4, =0x01ff0000
    add r12, sp, #0
    and r4, r5, r4
    mov r4, r4, lsr #0x10
    mov r4, r4, lsl #0x10
    mov r4, r4, asr #0x10
    cmp r4, #0x7f
    orrgt r4, r4, #0xff00
    movgt r4, r4, lsl #0x10
    movgt r4, r4, asr #0x10
    mov r4, r4, lsl #0xc
    str r4, [sp]
    ldr r4, [r1]
    and r4, r4, #0xff
    mov r4, r4, lsl #0x10
    mov r4, r4, asr #0x10
    cmp r4, #0x7f
    orrgt r4, r4, #0xff00
    movgt r4, r4, lsl #0x10
    movgt r4, r4, asr #0x10
    mov r4, r4, lsl #0xc
    str r4, [sp, #4]
    ldr r5, [r0, #8]
    ldr r4, [sp, #4]
    cmp r12, r12
    smull lr, r7, r5, r4
    ldr r6, [r0]
    mov r4, #0x1000
    addeq r12, sp, #8
    adds lr, lr, r4
    ldr r5, [sp]
    adc r7, r7, #0
    smlal lr, r7, r6, r5
    mov r5, lr, lsr #0xc
    orr r5, r5, r7, lsl #20
    str r5, [r12]
    ldr lr, [r0, #0xc]
    ldr r6, [sp, #4]
    ldr r5, [r0, #4]
    smull r7, r6, lr, r6
    adds r7, r7, r4
    ldr r4, [sp]
    adc r6, r6, #0
    smlal r7, r6, r5, r4
    mov r5, r7, lsr #0xc
    orr r5, r5, r6, lsl #20
    add r4, sp, #8
    str r5, [r12, #4]
    cmp r12, r4
    ldreq r4, [sp, #0xc]
    ldreq r5, [sp, #8]
    streq r4, [sp, #4]
    ldr r4, =data_020475c4
    streq r5, [sp]
    ldr r4, [r4]
    ldr r4, [r4, #4]
    cmp r4, #0
    beq L1b9ec
    cmp r3, #0
    movne r5, #0x300
    moveq r5, #0x100
    cmp r5, #0x100
    ldreq r4, [r1]
    ldreq r3, =0xc1fffcff
    andeq r3, r4, r3
    orreq r3, r3, r5
    streq r3, [r1]
    beq L1b9ec
    ldr r4, [r1]
    ldr r3, =0xc1fffcff
    and r3, r4, r3
    orr r3, r3, r5
    str r3, [r1]
L1b9ec:
    ldr r3, [r1]
    ldr r5, [r1]
    mov r3, r3, lsl #0x16
    mov r3, r3, lsr #0x1e
    cmp r3, #3
    ldr r3, =0xc000c000
    moveq r4, #1
    ldr r12, =0xc0008000
    and r3, r5, r3
    movne r4, #0
    cmp r3, r12
    bgt L1ba80
    cmp r3, r12
    bge L1baec
    ldr r12, =0x80008000
    cmp r3, r12
    bgt L1ba5c
    cmp r3, r12
    bge L1bae4
    cmp r3, #0x80000000
    bgt L1ba4c
    cmp r3, #0x80000000
    beq L1baec
    b L1bafc
L1ba4c:
    ldr r12, =0x80004000
    cmp r3, r12
    beq L1baec
    b L1bafc
L1ba5c:
    cmp r3, #0xc0000000
    bgt L1ba70
    cmp r3, #0xc0000000
    beq L1baf4
    b L1bafc
L1ba70:
    ldr r12, =0xc0004000
    cmp r3, r12
    beq L1baf4
    b L1bafc
L1ba80:
    cmp r3, #0x8000
    bgt L1bab0
    cmp r3, #0x8000
    bge L1badc
    cmp r3, #0
    bgt L1baa4
    cmp r3, #0
    beq L1badc
    b L1bafc
L1baa4:
    cmp r3, #0x4000
    beq L1bae4
    b L1bafc
L1bab0:
    ldr r12, =0x40004000
    cmp r3, r12
    bgt L1bad0
    cmp r3, r12
    bge L1baec
    cmp r3, #0x40000000
    beq L1bae4
    b L1bafc
L1bad0:
    ldr r12, =0x40008000
    cmp r3, r12
    bne L1bafc
L1badc:
    mov r5, #8
    b L1bb00
L1bae4:
    mov r5, #0x10
    b L1bb00
L1baec:
    mov r5, #0x20
    b L1bb00
L1baf4:
    mov r5, #0x40
    b L1bb00
L1bafc:
    mov r5, #0
L1bb00:
    ldr r12, =0xc0008000
    mov lr, r5, asr #1
    cmp r3, r12
    bgt L1bb74
    cmp r3, r12
    bge L1bbec
    ldr r12, =0x80008000
    cmp r3, r12
    bgt L1bb50
    cmp r3, r12
    bge L1bbe4
    cmp r3, #0x80000000
    bgt L1bb40
    cmp r3, #0x80000000
    beq L1bbe4
    b L1bbf4
L1bb40:
    ldr r12, =0x80004000
    cmp r3, r12
    beq L1bbdc
    b L1bbf4
L1bb50:
    cmp r3, #0xc0000000
    bgt L1bb64
    cmp r3, #0xc0000000
    beq L1bbec
    b L1bbf4
L1bb64:
    ldr r12, =0xc0004000
    cmp r3, r12
    beq L1bbe4
    b L1bbf4
L1bb74:
    cmp r3, #0x8000
    bgt L1bba4
    cmp r3, #0x8000
    bge L1bbdc
    cmp r3, #0
    bgt L1bb98
    cmp r3, #0
    beq L1bbd4
    b L1bbf4
L1bb98:
    cmp r3, #0x4000
    beq L1bbd4
    b L1bbf4
L1bba4:
    ldr r12, =0x40004000
    cmp r3, r12
    bgt L1bbc4
    cmp r3, r12
    bge L1bbd4
    cmp r3, #0x40000000
    beq L1bbdc
    b L1bbf4
L1bbc4:
    ldr r12, =0x40008000
    cmp r3, r12
    beq L1bbe4
    b L1bbf4
L1bbd4:
    mov r5, #8
    b L1bbf8
L1bbdc:
    mov r5, #0x10
    b L1bbf8
L1bbe4:
    mov r5, #0x20
    b L1bbf8
L1bbec:
    mov r5, #0x40
    b L1bbf8
L1bbf4:
    mov r5, #0
L1bbf8:
    ldr r3, [r0, #8]
    mov r12, r5, asr #1
    mul r5, r3, r12
    ldr r3, [r0]
    ldr r6, [sp]
    sub r3, r3, #0x1000
    mla r3, lr, r3, r5
    add r3, r6, r3
    str r3, [sp]
    ldr r5, [r0, #4]
    ldr r6, [r0, #0xc]
    mul r0, r5, lr
    sub r5, r6, #0x1000
    mla r0, r12, r5, r0
    ldr r5, [sp, #4]
    cmp r4, #0
    add r0, r5, r0
    subne r3, r3, lr, lsl #12
    str r0, [sp, #4]
    subne r0, r0, r12, lsl #12
    strne r3, [sp]
    strne r0, [sp, #4]
    ldr r4, [sp]
    ldr r0, [r2]
    ldr r3, [sp, #4]
    add r12, r4, r0
    str r12, [sp]
    ldr r2, [r2, #4]
    ldr r0, =0x000001ff
    add r2, r3, r2
    str r2, [sp, #4]
    mov r3, r2, asr #0xc
    ldr r4, [r1]
    ldr r2, =0xfe00ff00
    and r3, r3, #0xff
    and r2, r4, r2
    and r4, r0, r12, asr #12
    orr r0, r2, r3
    orr r0, r0, r4, lsl #16
    str r0, [r1]
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}