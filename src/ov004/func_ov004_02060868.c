#include "types.h"

extern u8 data_ov004_02064868[];
extern u8 data_ov004_0206486c[];
extern u8 data_ov004_02064860[];
extern u8 data_ov004_02064864[];
extern void func_ov004_0204da0c(u32 a0, u32 a1, u32 a2, u32 a3);

asm void func_ov004_02060868(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x14
    ldr r1, =data_ov004_02064868
    ldr r0, =data_ov004_0206486c
    ldrh lr, [r1, #0]
    ldrh ip, [r1, #2]
    ldrh r5, [r0, #0]
    ldrh r4, [r0, #2]
    add r3, sp, #4
    add r2, sp, #0
    mov r0, #0
    mov r1, #3
    strh lr, [sp, #4]
    strh ip, [sp, #6]
    strh r5, [sp, #0]
    strh r4, [sp, #2]
    bl func_ov004_0204da0c
    ldr r1, =data_ov004_02064860
    ldr r0, =data_ov004_02064864
    ldrh r5, [r1, #0]
    ldrh r4, [r1, #2]
    ldrh lr, [r0, #0]
    ldrh ip, [r0, #2]
    add r3, sp, #0xc
    add r2, sp, #8
    mov r0, #0
    mov r1, #3
    strh r5, [sp, #0xc]
    strh r4, [sp, #0xe]
    strh lr, [sp, #8]
    strh ip, [sp, #0xa]
    bl func_ov004_0204da0c
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, lr}
    bx lr
}