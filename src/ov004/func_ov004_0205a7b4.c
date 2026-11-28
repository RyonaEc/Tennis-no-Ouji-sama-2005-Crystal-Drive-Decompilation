#include "types.h"

extern u8 data_ov004_020690a0[];
extern u32 func_0200647c(u32 a0);
extern void func_ov004_0204db88(void);

asm void func_ov004_0205a7b4(void)
{
    stmdb sp!, {r4, lr}
    ldr r1, =data_ov004_020690a0
    ldr r0, =0x000013a8
    ldr r1, [r1, #0]
    add r4, r1, r0
    ldr r0, [r4, #0x18]
    cmp r0, #0
    beq La7dc
    mov r0, #0
    bl func_0200647c
La7dc:
    mov r0, #0
    str r0, [r4, #0x18]
    ldr r1, [r4, #4]
    ldr r1, [r1, #0x10]
    cmp r1, #0
    ldmeqia sp!, {r4, lr}
    bxeq lr
    ldr r1, [r4, #0x14]
    cmp r1, #0
    strne r0, [r4, #0x14]
    ldr r0, [r4, #4]
    bl func_ov004_0204db88
    ldmia sp!, {r4, lr}
    bx lr
}