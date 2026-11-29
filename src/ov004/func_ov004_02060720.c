#include "types.h"

extern u8 data_ov004_02064848[];
extern u8 data_ov004_0206484c[];
extern u8 data_ov004_02064850[];
extern u8 data_ov004_02064854[];
extern u8 data_ov004_02064858[];
extern u8 data_ov004_0206485c[];
extern u8 data_ov004_020686c4[];
extern u8 data_ov004_020690a0[];
extern u32 func_0200fd40();
extern void func_ov004_0204d1d8(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
asm void func_ov004_02060720(void)
{
    stmdb sp!, {r4, lr}
    sub sp, sp, #0x20
    ldr r1, =data_ov004_02064858
    ldr r0, =data_ov004_0206485c
    ldrh r12, [r1]
    ldrh r4, [r1, #2]
    ldrh r3, [r0]
    ldrh r2, [r0, #2]
    ldr r1, =data_ov004_020690a0
    ldr r0, =0x000011f0
    ldr r1, [r1]
    strh r4, [sp, #0xe]
    strh r12, [sp, #0xc]
    strh r3, [sp, #8]
    strh r2, [sp, #0xa]
    add r4, r1, r0
    bl func_0200fd40
    str r0, [sp]
    mov r0, #1
    str r0, [sp, #4]
    add r2, sp, #8
    add r3, sp, #0xc
    mov r0, #0
    mov r1, #3
    bl func_ov004_0204d1d8
    ldr r0, [r4, #8]
    cmp r0, #0
    bge L607e4
    ldr r1, =data_ov004_02064850
    ldr r0, =data_ov004_02064854
    ldrh r3, [r1]
    ldrh r2, [r1, #2]
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    strh r3, [sp, #0x14]
    strh r2, [sp, #0x16]
    strh r1, [sp, #0x10]
    strh r0, [sp, #0x12]
    mov r0, #0
    add r3, sp, #0x14
    add r2, sp, #0x10
    str r0, [sp]
    mov r4, #1
    mov r1, #3
    str r4, [sp, #4]
    bl func_ov004_0204d1d8
    add sp, sp, #0x20
    ldmia sp!, {r4, lr}
    bx lr
L607e4:
    ldr r1, =data_ov004_02064848
    ldr r0, =data_ov004_0206484c
    ldrh r3, [r1]
    ldrh r2, [r1, #2]
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    strh r3, [sp, #0x1c]
    strh r2, [sp, #0x1e]
    strh r0, [sp, #0x1a]
    strh r1, [sp, #0x18]
    ldr r1, [r4, #8]
    ldr r0, =data_ov004_020686c4
    add r3, sp, #0x1c
    ldr r0, [r0, r1, lsl #2]
    add r2, sp, #0x18
    str r0, [sp]
    mov r4, #1
    mov r0, #0
    mov r1, #3
    str r4, [sp, #4]
    bl func_ov004_0204d1d8
    add sp, sp, #0x20
    ldmia sp!, {r4, lr}
    bx lr
}