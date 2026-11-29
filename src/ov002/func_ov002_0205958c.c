#include "types.h"

extern u8 data_ov002_02102070[];
asm void func_ov002_0205958c(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldrb r2, [r0, #2]
    ldr r1, =data_ov002_02102070
    ldr r3, [r0, #0x4c]
    mov r12, r2, lsr #1
    ldr lr, [r1]
    ldr r1, =0x000019d4
    ldr r2, =0x00001824
    add r1, lr, r1
    add lr, lr, r2
    ands r2, r3, #4
    addne sp, sp, #4
    and r12, r12, #0xff
    ldmneia sp!, {lr}
    bxne lr
    ldr r3, [lr, #0xb8]
    ands r2, r3, #2
    movne r2, #1
    moveq r2, #0
    and r2, r2, #0xff
    cmp r2, r12
    addeq sp, sp, #4
    ldmeqia sp!, {lr}
    bxeq lr
    ands r2, r3, #1
    addeq sp, sp, #4
    ldmeqia sp!, {lr}
    bxeq lr
    ands r2, r3, #4
    addeq sp, sp, #4
    ldmeqia sp!, {lr}
    bxeq lr
    ldrsh lr, [r1, #0xa]
    ldrsh r2, [r0, #0xa]
    ldrsh r12, [r1, #6]
    ldrsh r3, [r0, #6]
    sub lr, lr, r2
    mul r2, lr, lr
    sub r3, r12, r3
    mla r2, r3, r3, r2
    cmp r2, #0x900
    ble L59690
    ldr r2, [r0, #0xf8]
    mov r3, #3
    mul r12, r2, r3
    add r2, r12, r12, lsr #31
    mov r2, r2, asr #1
    str r2, [r0, #0x74]
    ldr r2, [r0, #0xf8]
    add sp, sp, #4
    mul r3, r2, r3
    add r2, r3, r3, lsr #31
    mov r2, r2, asr #1
    str r2, [r0, #0x70]
    ldrsh r3, [r1, #6]
    ldrsh r2, [r0, #6]
    sub r2, r3, r2
    strh r2, [r0, #0x78]
    ldrsh r2, [r1, #0xa]
    ldrsh r1, [r0, #0xa]
    sub r1, r2, r1
    strh r1, [r0, #0x7a]
    ldmia sp!, {lr}
    bx lr
L59690:
    cmp r2, #0x240
    addle sp, sp, #4
    ldmleia sp!, {lr}
    bxle lr
    ldr r2, [r0, #0xf8]
    str r2, [r0, #0x74]
    ldr r2, [r0, #0xf8]
    str r2, [r0, #0x70]
    ldrsh r3, [r1, #6]
    ldrsh r2, [r0, #6]
    sub r2, r3, r2
    strh r2, [r0, #0x78]
    ldrsh r2, [r1, #0xa]
    ldrsh r1, [r0, #0xa]
    sub r1, r2, r1
    strh r1, [r0, #0x7a]
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}