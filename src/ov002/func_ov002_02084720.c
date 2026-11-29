#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02026a50();
extern u32 func_02034494();
asm void func_ov002_02084720(void)
{
    stmdb sp!, {r4, lr}
    ldr r1, =data_ov002_02102070
    ldr r0, =0x000036d8
    ldr r1, [r1]
    add r4, r1, r0
    mov r1, #0
    mov r2, #1
L8473c:
    ldrb r0, [r4]
    cmp r0, #0
    moveq r0, r2
    movne r0, r1
    add r0, r4, r0
    ldrb r0, [r0, #1]
    cmp r0, #0
    beq L8473c
    ldrb r0, [r4]
    ldr r1, =0x000008d4
    mov r3, #0
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    strb r0, [r4]
    ldrb r0, [r4]
    add r12, r4, #8
    add lr, r4, #0x6c
    add r0, r4, r0
    strb r3, [r0, #1]
    ldrb r2, [r4]
    mov r0, #0x30
    add r1, r4, r1
    mla r12, r2, r0, r12
    str r12, [r4, #4]
    ldrb r12, [r4]
    add r2, r4, #0xd0
    mla r0, r12, r0, lr
    str r0, [r4, #0x68]
    ldrb r0, [r4]
    add r12, r4, #8
    add r0, r2, r0, lsl #10
    str r0, [r4, #0xcc]
    ldrb r0, [r4]
    mov r2, #0x30
    add r0, r1, r0, lsl #10
    str r0, [r4, #0x8d0]
    ldrb r0, [r4]
    ldrb r1, [r4]
    cmp r0, #0
    moveq r3, #1
    mla r0, r1, r2, r12
    mla r1, r3, r2, r12
    bl func_02034494
    ldrb r0, [r4]
    ldrb r1, [r4]
    add r3, r4, #0x6c
    cmp r0, #0
    moveq r12, #1
    mov r2, #0x30
    movne r12, #0
    mla r0, r1, r2, r3
    mla r1, r12, r2, r3
    bl func_02034494
    ldrb r1, [r4]
    ldrb r0, [r4]
    add r2, r4, #0xd0
    add r1, r2, r1, lsl #10
    cmp r0, #0
    moveq r2, #1
    movne r2, #0
    add r0, r4, #0xd0
    add r0, r0, r2, lsl #10
    mov r2, #0x400
    bl func_02026a50
    ldrb r2, [r4]
    ldrb r1, [r4]
    ldr r0, =0x000008d4
    cmp r1, #0
    add r0, r4, r0
    add r1, r0, r2, lsl #10
    ldr r0, =0x000008d4
    moveq r3, #1
    movne r3, #0
    add r0, r4, r0
    mov r2, #0x400
    add r0, r0, r3, lsl #10
    bl func_02026a50
    ldmia sp!, {r4, lr}
    bx lr
}