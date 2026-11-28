#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270(s32 a0, s32 a1, s32 a2);

asm void func_ov002_020c0c70(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    mov r1, #0x158
    mul r3, r0, r1
    ldr r0, =data_ov002_02102070
    mov r1, #0
    ldr r2, [r0, #0]
    add r0, r2, #0x2e4
    add r4, r0, r3
    ldr r0, [r4, #0xd8]
    add r2, r2, r3
    add r5, r4, #0xa8
    add lr, r4, #0xac
    ands r0, r0, #1
    ldrb r0, [r2, #0x2e6]
    beq Lc0cdc
    strh r1, [r4, #0x66]
    ldrb ip, [r4, #0x80]
    mvn r3, #0
    mov r2, #8
    strh ip, [r4, #0x8e]
    str r1, [r5, #0]
    str r3, [lr, #0]
    ldrb r1, [r4, #1]
    bl func_ov002_0204d270
    mov r1, #1
    strb r1, [r4, #0xd1]
Lc0cdc:
    mov r0, r1
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}