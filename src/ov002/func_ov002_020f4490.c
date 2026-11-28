#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d22c(s32 a0, s32 a1, s32 a2);
extern void func_ov002_020788a8(u8 *a0);

asm void func_ov002_020f4490(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    mov r1, #0x158
    mul r2, r0, r1
    ldr r0, =data_ov002_02102070
    mov r4, #0
    ldr r1, [r0, #0]
    add r0, r1, #0x2e4
    add r5, r0, r2
    ldr r0, [r5, #0xd8]
    add r1, r1, r2
    ands r0, r0, #0x10
    ldrb r0, [r1, #0x2e6]
    beq Lf44fc
    strh r4, [r5, #0x66]
    mov r1, #0x20
    strh r1, [r5, #0x8e]
    ldrb r1, [r5, #0x80]
    mov r2, #0x37
    strh r1, [r5, #0x8c]
    ldrb r1, [r5, #1]
    bl func_ov002_0204d22c
    mov r1, #5
    mov r0, r5
    strb r1, [r5, #0xd1]
    mov r4, #1
    bl func_ov002_020788a8
Lf44fc:
    mov r0, r4
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}