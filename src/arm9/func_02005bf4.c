#include "types.h"

extern u8 data_02042a68[];
asm void func_02005bf4(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r2, =data_02042a68
    cmp r0, #1
    ldr r4, [r2, #0x10]
    ldr r1, [r4, #0x15c]
    bne L05d24
    ldrb r3, [r1, #1]
    mov r0, #0
    strb r3, [r4, #0xa]
    ldrb r4, [r1, #2]
    ldr r3, [r2, #0x10]
    strb r4, [r3, #0xb]
    ldrh r4, [r1, #4]
    ldr r3, [r2, #0x10]
    strh r4, [r3, #0xc]
    ldrh r4, [r1, #6]
    ldr r3, [r2, #0x10]
    strh r4, [r3, #0xe]
L05c40:
    ldr r4, [r2, #0x10]
    add r3, r1, r0, lsl #3
    add r4, r4, r0, lsl #3
    add lr, r3, #0x10
    add r12, r4, #0xd0
    mov r5, #4
L05c58:
    ldrb r4, [lr], #1
    ldrb r3, [lr], #1
    subs r5, r5, #1
    strb r4, [r12], #1
    strb r3, [r12], #1
    bne L05c58
    ldr r4, [r2, #0x10]
    add r3, r1, r0, lsl #3
    add r4, r4, r0, lsl #3
    add lr, r3, #0x30
    add r12, r4, #0xf0
    mov r5, #4
L05c88:
    ldrb r4, [lr], #1
    ldrb r3, [lr], #1
    subs r5, r5, #1
    strb r4, [r12], #1
    strb r3, [r12], #1
    bne L05c88
    add r4, r1, r0
    ldr r3, [r2, #0x10]
    ldrb r4, [r4, #0x50]
    add r3, r3, r0
    add r0, r0, #1
    strb r4, [r3, #0x128]
    cmp r0, #4
    blt L05c40
    ldr r0, [r2, #0x10]
    add r5, r1, #0x54
    add r4, r0, #0x12c
    mov r3, #8
L05cd0:
    ldrb r2, [r5], #1
    ldrb r0, [r5], #1
    subs r3, r3, #1
    strb r2, [r4], #1
    strb r0, [r4], #1
    bne L05cd0
    ldr r2, =data_02042a68
    ldr r3, [r1, #0x64]
    ldr r0, [r2, #0x10]
    add sp, sp, #4
    str r3, [r0, #0x13c]
    ldr r0, [r2, #0x10]
    ldrh r3, [r1, #0x68]
    add r0, r0, #0x100
    strh r3, [r0, #0x40]
    ldr r0, [r2, #0x10]
    ldrh r1, [r1, #0x6a]
    add r0, r0, #0x100
    strh r1, [r0, #0x42]
    ldmia sp!, {r4, r5, lr}
    bx lr
L05d24:
    ldrb r3, [r4, #0xa]
    mov r0, #0
    strb r3, [r1, #1]
    ldr r3, [r2, #0x10]
    ldrb r3, [r3, #0xb]
    strb r3, [r1, #2]
    ldr r3, [r2, #0x10]
    ldrh r3, [r3, #0xc]
    strh r3, [r1, #4]
    ldr r3, [r2, #0x10]
    ldrh r3, [r3, #0xe]
    strh r3, [r1, #6]
L05d54:
    ldr r3, [r2, #0x10]
    add r4, r1, r0, lsl #3
    add r3, r3, r0, lsl #3
    add lr, r3, #0xd0
    add r12, r4, #0x10
    mov r5, #4
L05d6c:
    ldrb r4, [lr], #1
    ldrb r3, [lr], #1
    subs r5, r5, #1
    strb r4, [r12], #1
    strb r3, [r12], #1
    bne L05d6c
    ldr r3, [r2, #0x10]
    add r4, r1, r0, lsl #3
    add r3, r3, r0, lsl #3
    add r5, r3, #0xf0
    add r4, r4, #0x30
    mov lr, #4
L05d9c:
    ldrb r12, [r5], #1
    ldrb r3, [r5], #1
    subs lr, lr, #1
    strb r12, [r4], #1
    strb r3, [r4], #1
    bne L05d9c
    ldr r12, [r2, #0x10]
    add r3, r1, r0
    add r12, r12, r0
    ldrb r12, [r12, #0x128]
    add r0, r0, #1
    cmp r0, #4
    strb r12, [r3, #0x50]
    blt L05d54
    ldr r0, [r2, #0x10]
    add r12, r1, #0x54
    add lr, r0, #0x12c
    mov r3, #8
L05de4:
    ldrb r2, [lr], #1
    ldrb r0, [lr], #1
    subs r3, r3, #1
    strb r2, [r12], #1
    strb r0, [r12], #1
    bne L05de4
    ldr r2, =data_02042a68
    ldr r0, [r2, #0x10]
    ldr r0, [r0, #0x13c]
    str r0, [r1, #0x64]
    ldr r0, [r2, #0x10]
    add r0, r0, #0x100
    ldrh r0, [r0, #0x40]
    strh r0, [r1, #0x68]
    ldr r0, [r2, #0x10]
    add r0, r0, #0x100
    ldrh r0, [r0, #0x42]
    strh r0, [r1, #0x6a]
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}