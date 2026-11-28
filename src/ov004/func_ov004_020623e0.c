#include "types.h"

extern u8 data_ov004_020690a0[];
extern u32 func_02004e08(void);
extern u32 func_ov004_0206256c(s32 a0);
extern void func_ov004_020624e0(s32 a0, s32 a1);
extern u32 func_ov004_020624bc(u32 a0);

asm void func_ov004_020623e0(void)
{
    stmdb sp!, {r4, lr}
    ldr r0, =data_ov004_020690a0
    ldr r0, [r0, #0]
    add r0, r0, #0x1000
    ldr r0, [r0, #0x430]
    cmp r0, #0
    movne r0, #0
    ldmneia sp!, {r4, lr}
    bxne lr
    bl func_02004e08
    mov r4, r0
    mov r0, #0
    bl func_ov004_0206256c
    cmp r0, #0
    beq L2464
    mov r0, #2
    bl func_ov004_0206256c
    cmp r0, #0
    beq L2448
    mov r1, r4, lsr #0x1f
    rsb r0, r1, r4, lsl #31
    adds r0, r1, r0, ror #31
    movne r0, #0
    moveq r0, #1
    ldmia sp!, {r4, lr}
    bx lr
L2448:
    mov r1, r4, lsr #0x1f
    rsb r0, r1, r4, lsl #24
    adds r0, r1, r0, ror #24
    movne r0, #0
    moveq r0, #1
    ldmia sp!, {r4, lr}
    bx lr
L2464:
    mov r0, #0
    mov r1, #1
    bl func_ov004_020624e0
    ldr r0, =0x0000030e
    bl func_ov004_020624bc
    mov r0, #0
    ldmia sp!, {r4, lr}
    bx lr
}