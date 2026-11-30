#include "types.h"

extern u32 func_02034148();
asm void func_ov002_02052af8(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    mov r5, r0
    ldr r0, [r5, #4]
    mov r4, #0
    bl func_02034148
    cmp r0, #0xcb0000
    ble L52bd8
    ldr r0, [r5, #0xcc]
    cmp r0, #0xc
    beq L52b30
    cmp r0, #0xa4
    beq L52b48
    b L52b60
L52b30:
    mov r0, r4
    str r0, [r5, #0x5c]
    str r0, [r5, #0x60]
    mov r0, #0x60000
    str r0, [r5, #0x64]
    b L52bb8
L52b48:
    mov r0, r4
    str r0, [r5, #0x5c]
    str r0, [r5, #0x60]
    mov r0, #0x60000
    str r0, [r5, #0x64]
    b L52bb8
L52b60:
    add r4, r5, #0x5c
    ldr r1, [r4]
    ldr r2, =0x66666667
    mov r0, r1, lsr #0x1f
    smull r1, r3, r2, r1
    mov r3, r3, asr #1
    add r3, r0, r3
    str r3, [r4]
    ldr r0, [r5, #0x60]
    add r4, r5, #0x64
    rsb r1, r0, #0
    smull r0, r3, r2, r1
    mov r3, r3, asr #1
    mov r0, r1, lsr #0x1f
    add r3, r0, r3
    str r3, [r5, #0x60]
    ldr r1, [r4]
    smull r0, r3, r2, r1
    mov r3, r3, asr #1
    mov r0, r1, lsr #0x1f
    add r3, r0, r3
    str r3, [r4]
L52bb8:
    mov r0, #0xcb0000
    ldr r2, [r5, #4]
    rsb r1, r0, #0
    cmp r2, r1
    strlt r1, [r5, #4]
    strge r0, [r5, #4]
    mov r4, #0x10
    b L52c44
L52bd8:
    ldr r0, [r5]
    bl func_02034148
    cmp r0, #0x12c0000
    ble L52c44
    ldr r0, [r5, #0x5c]
    ldr r1, =0x66666667
    rsb r2, r0, #0
    smull r0, r3, r1, r2
    mov r3, r3, asr #1
    mov r0, r2, lsr #0x1f
    add r3, r0, r3
    str r3, [r5, #0x5c]
    add r4, r5, #0x60
    ldr r2, [r4]
    add r12, r5, #0x64
    smull r0, r3, r1, r2
    mov r3, r3, asr #1
    mov r0, r2, lsr #0x1f
    add r3, r0, r3
    str r3, [r4]
    ldr r2, [r12]
    mov r4, #0x10
    smull r0, r3, r1, r2
    mov r3, r3, asr #1
    mov r0, r2, lsr #0x1f
    add r3, r0, r3
    str r3, [r12]
L52c44:
    cmp r4, #0
    beq L52cac
    add r12, r5, #0xb8
    ldr r1, [r12]
    ldr r0, =0x800fffff
    orr r1, r1, #0x400
    str r1, [r12]
    ldr r1, [r12]
    mov r2, #0
    bic r1, r1, #8
    str r1, [r12]
    ldr r3, [r12]
    add r1, r5, #0xc8
    and r0, r3, r0
    str r0, [r12]
    str r2, [r5, #0xcc]
    ldr r0, [r12]
    bic r0, r0, #0xfe000
    str r0, [r12]
    ldr r0, [r1]
    bic r0, r0, #0x1e0
    str r0, [r1]
    strh r2, [r5, #0xa4]
    str r2, [r5, #0x68]
    str r2, [r5, #0x6c]
    str r2, [r5, #0x70]
L52cac:
    mov r0, r4
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}