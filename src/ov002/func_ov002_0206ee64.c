#include "types.h"

extern u8 data_ov002_02102070[];

asm void func_ov002_0206ee64(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldr r1, =data_ov002_02102070
    mov r2, #0x158
    ldr lr, [r1, #0]
    ldr r1, =0x00003654
    add r0, lr, r0
    add r0, r0, #0x4000
    ldrb ip, [r0, #0xbc0]
    add r0, lr, #0x2e4
    ldrb r3, [lr, #0x8c]
    mla r2, ip, r2, r0
    cmp r3, #0
    ldr r0, =0x00001e6c
    add r3, lr, r1
    addeq sp, sp, #4
    add r1, lr, r0
    ldmeqia sp!, {lr}
    bxeq lr
    ldr r0, [r1, #0]
    orr r0, r0, #0x200
    str r0, [r1, #0]
    ldrb r0, [r2, #0]
    strb r0, [r1, #0x5f2]
    ldrb r0, [r1, #0x5f2]
    cmp r0, #0x29
    addne sp, sp, #4
    ldmneia sp!, {lr}
    bxne lr
    add r0, r3, ip
    ldrb r0, [r0, #0x54]
    cmp r0, #1
    ldreq r0, [r1, #0]
    orreq r0, r0, #0x100
    streq r0, [r1, #0]
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}