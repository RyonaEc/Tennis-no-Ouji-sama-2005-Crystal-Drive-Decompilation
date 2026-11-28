#include "types.h"

asm void func_ov009_0204db84(void)
{
    stmdb sp!, {r0, r1, r2, r3}
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldrsh r4, [sp, #0x1e]
    cmp r0, #0
    addeq sp, sp, #4
    add r3, r0, #2
    ldmeqia sp!, {r4, r5, lr}
    addeq sp, sp, #0x10
    bxeq lr
    mov ip, r4, lsl #0x10
    ldrh r5, [sp, #0x1c]
    ldrh r4, [r0, #0]
    sub r2, r2, ip, lsr #16
    ldrh ip, [r3, #0]
    mov r2, r2, lsl #0x10
    sub r1, r1, r5
    mov r5, r2, lsr #0x10
    and r2, r4, #0xff00
    and lr, ip, #0xfe00
    ldr ip, =0x000001ff
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    and r4, r5, #0xff
    add r4, r4, r2, lsr #16
    mov r2, lr, lsl #0x10
    and r1, ip, r1, lsr #16
    strh r4, [r0, #0]
    add r0, r1, r2, lsr #16
    strh r0, [r3, #0]
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    add sp, sp, #0x10
    bx lr
}