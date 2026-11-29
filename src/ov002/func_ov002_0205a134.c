#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
asm void func_ov002_0205a134(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    mov r3, #0x158
    mul r4, r0, r3
    ldr r0, =data_ov002_02102070
    ldr r12, =data_ov002_020fb544
    ldr r3, [r0]
    mov r0, #0x34
    add r5, r3, #0x2e4
    ldrb lr, [r5, r4]
    ldr r3, [r2, #0x10]
    add r4, r5, r4
    ands r3, r3, #4
    mla r0, lr, r0, r12
    addeq sp, sp, #4
    moveq r0, #0
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    ldrsb r3, [r2, #1]
    ldrsb r2, [r4, #0xea]
    cmp r3, r2
    addne sp, sp, #4
    movne r0, #0
    ldmneia sp!, {r4, r5, lr}
    bxne lr
    cmp lr, #0x33
    bne L5a1f0
    ldr r3, [r1, #0x10]
    ldr r2, [r0, #0xc]
    cmp r3, r2
    bgt L5a1d0
    ldr r3, [r1, #0x14]
    ldr r2, [r0, #0x10]
    cmp r3, r2
    bgt L5a1d0
    ldr r1, [r1, #0x18]
    ldr r0, [r0, #0x14]
    cmp r1, r0
    ble L5a1e0
L5a1d0:
    add sp, sp, #4
    mov r0, #0
    ldmia sp!, {r4, r5, lr}
    bx lr
L5a1e0:
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {r4, r5, lr}
    bx lr
L5a1f0:
    ldr r3, [r1, #0x10]
    ldr r2, [r0, #0x18]
    cmp r3, r2
    bgt L5a238
    ldr r3, [r1, #0x18]
    ldr r2, [r0, #0x20]
    cmp r3, r2
    bgt L5a238
    ldr r2, [r0, #8]
    ldr r3, [r1, #0x1c]
    rsb r2, r2, #0
    add r2, r2, r2, lsr #31
    cmp r3, r2, asr #1
    bgt L5a238
    ldr r1, [r1, #0x14]
    ldr r0, [r0, #0x1c]
    cmp r1, r0
    ble L5a248
L5a238:
    add sp, sp, #4
    mov r0, #0
    ldmia sp!, {r4, r5, lr}
    bx lr
L5a248:
    mov r0, #1
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}