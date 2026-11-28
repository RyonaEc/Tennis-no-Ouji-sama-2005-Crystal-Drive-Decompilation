#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d22c(s32 a0, s32 a1, s32 a2);
extern void func_ov002_020b4aac(void);

asm void func_ov002_020b5d28(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    mov r5, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r3, r5, r0
    ldr r2, [r1, #0]
    ldr r0, =0x00001824
    add r1, r2, #0x2e4
    add r4, r1, r3
    ldr r1, [r4, #0xd8]
    add r3, r2, r3
    add r2, r2, r0
    ands r0, r1, #4
    ldrb r0, [r3, #0x2e6]
    mov r6, #0
    beq Lb5da4
    strh r6, [r4, #0x66]
    add r3, r2, #0x108
    mov r1, #1
    ldrb r2, [r3, #0]
    mvn r1, r1, lsl r5
    and r1, r2, r1
    strb r1, [r3, #0]
    ldrb r1, [r4, #1]
    mov r2, #0x2f
    bl func_ov002_0204d22c
    mov r1, #3
    mov r0, r5
    strb r1, [r4, #0xd1]
    mov r6, #1
    bl func_ov002_020b4aac
Lb5da4:
    mov r0, r6
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}