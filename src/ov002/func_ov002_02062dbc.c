#include "types.h"

extern u8 data_ov002_02102070[];
extern u64 func_0203b2cc(u32 a0, u32 a1);

asm void func_ov002_02062dbc(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldr r2, =data_ov002_02102070
    ldr r1, =0x41c64e6d
    ldr r2, [r2, #0]
    ldr r3, =0x00003039
    ldr lr, [r2, #8]
    add ip, r2, #0xc
    mla r1, lr, r1, r3
    str r1, [r2, #8]
    ldrb r3, [ip, #0]
    mov r1, r0
    ldr lr, [r2, #8]
    add r0, r3, #1
    strb r0, [ip, #0]
    ldrb r0, [r2, #0xc]
    mov r3, lr, lsr #16
    cmp r0, #4
    movhi r0, #0
    strhib r0, [r2, #0xc]
    ldrb r0, [r2, #0xc]
    add r0, r0, #3
    mov r0, r3, lsr r0
    bl func_0203b2cc
    and r0, r1, #0xff
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}