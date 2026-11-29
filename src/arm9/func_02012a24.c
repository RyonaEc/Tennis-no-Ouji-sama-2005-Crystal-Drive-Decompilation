#include "types.h"

extern u8 data_0203babc[];
extern u8 data_02042a68[];
extern u32 func_02006c40();
asm void func_02012a24(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0xc
    mov r5, r0
    bl func_02006c40
    ldr r1, =data_02042a68
    ldr r1, [r1, #0x14]
    ldrh r2, [r1, #0x22]
    cmp r2, #2
    beq L12a5c
    cmp r2, #3
    beq L12b64
    cmp r2, #4
    beq L12c08
    b L12c38
L12a5c:
    mov r12, #0
    mov lr, r12
    mov r4, r1
    add r2, sp, #0
L12a6c:
    ldrb r3, [r4, #0xf8]
    add r4, r4, #1
    cmp r3, #1
    streqb lr, [r2, r12]
    add lr, lr, #1
    addeq r12, r12, #1
    cmp lr, #4
    blt L12a6c
    ldrb r2, [sp]
    add r2, r1, r2
    ldrb r2, [r2, #0xf4]
    cmp r2, #0
    bne L12ab4
    ldrb r3, [sp, #1]
    add r3, r1, r3
    ldrb r3, [r3, #0xf4]
    cmp r3, #1
    beq L12b08
L12ab4:
    cmp r2, #1
    bne L12ad0
    ldrb r3, [sp, #1]
    add r3, r1, r3
    ldrb r3, [r3, #0xf4]
    cmp r3, #0
    beq L12b08
L12ad0:
    cmp r2, #3
    bne L12aec
    ldrb r3, [sp, #1]
    add r3, r1, r3
    ldrb r3, [r3, #0xf4]
    cmp r3, #2
    beq L12b08
L12aec:
    cmp r2, #2
    bne L12b5c
    ldrb r2, [sp, #1]
    add r2, r1, r2
    ldrb r2, [r2, #0xf4]
    cmp r2, #3
    bne L12b5c
L12b08:
    cmp r0, #0
    bne L12b34
    ldrb r1, [r1, #0xf4]
    cmp r1, #0
    beq L12b24
    cmp r1, #3
    bne L12b2c
L12b24:
    mov r4, #0
    b L12c38
L12b2c:
    mov r4, #1
    b L12c38
L12b34:
    add r1, r1, r0
    ldrb r1, [r1, #0xf4]
    cmp r1, #0
    beq L12b4c
    cmp r1, #3
    bne L12b54
L12b4c:
    mov r4, #2
    b L12c38
L12b54:
    mov r4, #3
    b L12c38
L12b5c:
    mov r4, #4
    b L12c38
L12b64:
    add r2, r1, r0
    ldrb r2, [r2, #0xf4]
    cmp r2, #3
    addls pc, pc, r2, lsl #2
    b L12c38
    b L12b88
    b L12ba8
    b L12bc8
    b L12be8
L12b88:
    ldrb r2, [r1, #0xf1]
    sub r2, r2, #1
    add r1, r1, r2
    ldrb r1, [r1, #0xf8]
    cmp r1, #1
    moveq r4, #5
    movne r4, #7
    b L12c38
L12ba8:
    ldrb r2, [r1, #0xf0]
    sub r2, r2, #1
    add r1, r1, r2
    ldrb r1, [r1, #0xf8]
    cmp r1, #1
    moveq r4, #6
    movne r4, #7
    b L12c38
L12bc8:
    ldrb r2, [r1, #0xf3]
    sub r2, r2, #1
    add r1, r1, r2
    ldrb r1, [r1, #0xf8]
    cmp r1, #1
    moveq r4, #6
    movne r4, #7
    b L12c38
L12be8:
    ldrb r2, [r1, #0xf2]
    sub r2, r2, #1
    add r1, r1, r2
    ldrb r1, [r1, #0xf8]
    cmp r1, #1
    moveq r4, #5
    movne r4, #7
    b L12c38
L12c08:
    add r1, r1, r0
    ldrb r1, [r1, #0xf4]
    cmp r1, #3
    addls pc, pc, r1, lsl #2
    b L12c38
    b L12c2c
    b L12c34
    b L12c34
    b L12c2c
L12c2c:
    mov r4, #8
    b L12c38
L12c34:
    mov r4, #9
L12c38:
    mov r1, #0xc
    mul r2, r4, r1
    ldr r3, =data_0203babc
    mov r12, #0
    ldr r1, [r3, r2]
    add r3, r3, r2
    str r1, [r5]
    ldr r1, [r5]
    cmp r1, #0
    ble L12c80
L12c60:
    add r1, r3, r12
    ldrb r2, [r1, #4]
    add r1, r5, r12
    add r12, r12, #1
    strb r2, [r1, #4]
    ldr r1, [r5]
    cmp r12, r1
    blt L12c60
L12c80:
    ldr r1, =data_02042a68
    strb r0, [r5, #0xc]
    ldr r2, [r1, #0x14]
    cmp r4, #9
    add r2, r2, r0
    ldrb r2, [r2, #0xf4]
    strb r2, [r5, #0x14]
    addls pc, pc, r4, lsl #2
    b L12e94
    b L12ccc
    b L12d60
    b L12dec
    b L12e94
    b L12e04
    b L12dec
    b L12e94
    b L12e04
    b L12dec
    b L12e94
L12ccc:
    ldr r2, [r1, #0x14]
    add r0, r2, r0
    ldrb r0, [r0, #0xf4]
    cmp r0, #1
    bhi L12d10
    ldrb r3, [r2, #0xf2]
    mov r2, #2
    mov r0, #3
    sub r3, r3, #1
    strb r3, [r5, #0xd]
    strb r2, [r5, #0x15]
    ldr r1, [r1, #0x14]
    ldrb r1, [r1, #0xf3]
    sub r1, r1, #1
    strb r1, [r5, #0xe]
    strb r0, [r5, #0x16]
    b L12d3c
L12d10:
    ldrb r3, [r2, #0xf0]
    mov r2, #0
    mov r0, #1
    sub r3, r3, #1
    strb r3, [r5, #0xd]
    strb r2, [r5, #0x15]
    ldr r1, [r1, #0x14]
    ldrb r1, [r1, #0xf1]
    sub r1, r1, #1
    strb r1, [r5, #0xe]
    strb r0, [r5, #0x16]
L12d3c:
    mov r1, #0
    strb r1, [r5, #0xf]
    strb r1, [r5, #0x17]
    mov r0, #1
    strb r0, [r5, #0x10]
    add sp, sp, #0xc
    strb r1, [r5, #0x18]
    ldmia sp!, {r4, r5, lr}
    bx lr
L12d60:
    ldr r2, [r1, #0x14]
    add r0, r2, r0
    ldrb r0, [r0, #0xf4]
    cmp r0, #1
    bhi L12da4
    ldrb r3, [r2, #0xf2]
    mov r2, #2
    mov r0, #3
    sub r3, r3, #1
    strb r3, [r5, #0xd]
    strb r2, [r5, #0x15]
    ldr r1, [r1, #0x14]
    ldrb r1, [r1, #0xf3]
    sub r1, r1, #1
    strb r1, [r5, #0xe]
    strb r0, [r5, #0x16]
    b L12dd0
L12da4:
    ldrb r3, [r2, #0xf0]
    mov r2, #0
    mov r0, #1
    sub r3, r3, #1
    strb r3, [r5, #0xd]
    strb r2, [r5, #0x15]
    ldr r1, [r1, #0x14]
    ldrb r1, [r1, #0xf1]
    sub r1, r1, #1
    strb r1, [r5, #0xe]
    strb r0, [r5, #0x16]
L12dd0:
    mov r0, #1
    strb r0, [r5, #0xf]
    mov r0, #0
    add sp, sp, #0xc
    strb r0, [r5, #0x17]
    ldmia sp!, {r4, r5, lr}
    bx lr
L12dec:
    mov r0, #0
    strb r0, [r5, #0xd]
    add sp, sp, #0xc
    strb r0, [r5, #0x15]
    ldmia sp!, {r4, r5, lr}
    bx lr
L12e04:
    ldr r1, [r1, #0x14]
    add r0, r1, r0
    ldrb r0, [r0, #0xf4]
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b L12e88
    b L12e2c
    b L12e44
    b L12e5c
    b L12e74
L12e2c:
    ldrb r1, [r1, #0xf1]
    mov r0, #1
    sub r1, r1, #1
    strb r1, [r5, #0xd]
    strb r0, [r5, #0x15]
    b L12e88
L12e44:
    ldrb r1, [r1, #0xf0]
    mov r0, #0
    sub r1, r1, #1
    strb r1, [r5, #0xd]
    strb r0, [r5, #0x15]
    b L12e88
L12e5c:
    ldrb r1, [r1, #0xf3]
    mov r0, #3
    sub r1, r1, #1
    strb r1, [r5, #0xd]
    strb r0, [r5, #0x15]
    b L12e88
L12e74:
    ldrb r1, [r1, #0xf2]
    mov r0, #2
    sub r1, r1, #1
    strb r1, [r5, #0xd]
    strb r0, [r5, #0x15]
L12e88:
    mov r0, #0
    strb r0, [r5, #0xe]
    strb r0, [r5, #0x16]
L12e94:
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, lr}
    bx lr
}