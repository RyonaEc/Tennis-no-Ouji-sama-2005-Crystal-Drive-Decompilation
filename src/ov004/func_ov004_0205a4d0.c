#include "types.h"

extern u8 data_ov004_02063b0c[];
extern u8 data_ov004_02063b20[];
extern u8 data_ov004_02063b18[];
extern u8 data_ov004_02063b04[];
extern void func_ov004_0204da0c(u32 a0, u32 a1, u32 a2, u32 a3);
extern u32 func_0200fd40(void);
extern void func_ov004_0204d1d8(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);

asm void func_ov004_0205a4d0(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x1c
    ldr r1, =data_ov004_02063b0c
    ldr r0, =data_ov004_02063b20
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
    ldr r1, =data_ov004_02063b18
    ldr r0, =data_ov004_02063b04
    ldrh r3, [r1, #0]
    ldrh r2, [r1, #2]
    ldrh r1, [r0, #0]
    ldrh r0, [r0, #2]
    strh r3, [sp, #0x14]
    strh r2, [sp, #0x16]
    strh r1, [sp, #0x10]
    strh r0, [sp, #0x12]
    bl func_0200fd40
    str r0, [sp, #0]
    mov ip, #1
    add r2, sp, #0x10
    add r3, sp, #0x14
    mov r0, #0
    mov r1, #3
    str ip, [sp, #4]
    bl func_ov004_0204d1d8
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, lr}
    bx lr
}