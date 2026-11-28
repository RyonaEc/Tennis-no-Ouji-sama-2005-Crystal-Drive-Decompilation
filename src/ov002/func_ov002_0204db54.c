#include "types.h"

extern u8 data_ov002_020fdba0[];
extern u8 data_ov002_02102070[];
extern void func_01ff854c(u32 a0, u32 a1);

asm void func_ov002_0204db54(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x10
    ldr r0, =data_ov002_020fdba0
    ldr r3, =data_ov002_02102070
    add r4, sp, #0
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    ldr r1, [r3, #0]
    ldr r0, =0x001a89a4
    ldr r6, =0x00010018
    mov r5, #0
    add r8, r1, r0
    mov r7, #2
Ldb88:
    ldr r0, [r4, r5, lsl #2]
    mla r1, r0, r6, r8
    ldr r2, [r1, #0x14]
    cmp r2, #0
    beq Ldba8
    mov r0, r7
    add r1, r1, #0x18
    bl func_01ff854c
Ldba8:
    add r5, r5, #1
    cmp r5, #3
    blt Ldb88
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}