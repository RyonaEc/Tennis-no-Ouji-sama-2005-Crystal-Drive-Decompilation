#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02026a50();
extern u32 func_0203447c();
extern u32 func_02034494();
asm void func_ov002_020848e8(void)
{
    stmdb sp!, {r4, lr}
    sub sp, sp, #8
    ldr r1, =data_ov002_02102070
    ldr r0, =0x000036d8
    ldr r1, [r1]
    ldr r2, =0x000010d4
    add r4, r1, r0
    mov r0, r4
    mov r1, #0
    bl func_0203447c
    mov r3, #0
    strb r3, [r4]
    strb r3, [r4, #1]
    strb r3, [r4, #2]
    ldrb r1, [r4]
    add r2, r4, #8
    mov r0, #0x30
    mla r2, r1, r0, r2
    str r2, [r4, #4]
    ldrb r2, [r4]
    add r12, r4, #0x6c
    ldr r1, =0x000008d4
    mla r0, r2, r0, r12
    str r0, [r4, #0x68]
    ldrb r0, [r4]
    add r2, r4, #0xd0
    add r1, r4, r1
    add r0, r2, r0, lsl #10
    str r0, [r4, #0xcc]
    ldrb r0, [r4]
    ldr r12, =0x48111118
    mov r2, #0x10
    add r0, r1, r0, lsl #10
    str r0, [r4, #0x8d0]
    ldr r1, [r4, #4]
    mov r0, #8
    str r12, [r1]
    strh r3, [r1, #6]
    strh r2, [r1, #8]
    strh r0, [r1, #0xa]
    mov r0, #0x3f
    strb r0, [r1, #0x24]
    strb r0, [r1, #0x25]
    strb r0, [r1, #0x26]
    mov r0, #0x1f
    strb r0, [r1, #0x27]
    mov r0, #2
    strh r0, [r1, #0xc]
    strh r3, [r1, #0x14]
    strh r3, [r1, #0x16]
    ldrb r0, [r4]
    mov r2, #0x30
    cmp r0, #0
    moveq r3, #1
    add r0, r4, #8
    mla r0, r3, r2, r0
    bl func_02034494
    ldr r1, [r4, #0x68]
    ldr r0, =0xc0211010
    mov r3, #0
    str r0, [r1]
    strh r3, [r1, #6]
    mov r0, #0x10
    strh r0, [r1, #8]
    mov r0, #8
    strh r0, [r1, #0xa]
    mov r0, #0x3d
    strb r0, [r1, #0x24]
    mov r0, #0x3f
    strb r0, [r1, #0x25]
    strb r0, [r1, #0x26]
    strb r0, [r1, #0x27]
    mov r0, #0xff
    strh r0, [r1, #0x28]
    mov r0, #0x58
    strh r0, [r1, #0x2a]
    ldrb r0, [r4]
    mov r2, #0x30
    cmp r0, #0
    moveq r3, #1
    add r0, r4, #0x6c
    mla r0, r3, r2, r0
    bl func_02034494
    mov r12, #0
    ldr r0, [r4, #0xcc]
    mov lr, r12
    mov r3, #0x200
L84a44:
    add r1, r12, #1
    mov r1, r1, lsl #0x10
    str r3, [r0, r12, lsl #3]
    add r2, r0, r12, lsl #3
    mov r12, r1, lsr #0x10
    strh lr, [r2, #6]
    cmp r12, #0x80
    blo L84a44
    ldrb r1, [r4]
    mov r2, #0x400
    cmp r1, #0
    moveq lr, #1
    add r1, r4, #0xd0
    add r1, r1, lr, lsl #10
    bl func_02026a50
    mov r12, #0
    ldr r0, [r4, #0x8d0]
    mov lr, r12
    mov r3, #0x200
L84a90:
    add r1, r12, #1
    mov r1, r1, lsl #0x10
    str r3, [r0, r12, lsl #3]
    add r2, r0, r12, lsl #3
    mov r12, r1, lsr #0x10
    strh lr, [r2, #6]
    cmp r12, #0x80
    blo L84a90
    ldrb r1, [r4]
    mov r2, #0x400
    cmp r1, #0
    ldr r1, =0x000008d4
    moveq lr, #1
    add r1, r4, r1
    add r1, r1, lr, lsl #10
    bl func_02026a50
    ldr r3, =0x04000004
    ldr r0, =0x04000005
    ldrh r2, [r3]
    mov r1, #0x58
    strh r2, [sp]
    ldrh r2, [sp]
    and r2, r2, #0x3f
    strh r2, [sp]
    ldrh r2, [sp]
    strh r2, [r3]
    strb r1, [r0]
    add sp, sp, #8
    ldmia sp!, {r4, lr}
    bx lr
}