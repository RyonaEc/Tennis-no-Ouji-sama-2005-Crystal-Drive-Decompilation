#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270(s32 a0, s32 a1, s32 a2);
extern u32 func_ov002_020b69bc(u32 a0, u32 a1);

asm void func_ov002_020b8144(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    mov r5, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r3, r5, r0
    ldr r2, [r1, #0]
    mov r1, #0
    add r0, r2, #0x2e4
    add r4, r0, r3
    ldr r0, [r4, #0xd8]
    add r2, r2, r3
    add lr, r4, #0x90
    add ip, r4, #0x94
    add r3, r4, #0x98
    ands r0, r0, #1
    ldrb r0, [r2, #0x2e6]
    beq L8224
    strh r1, [r4, #0x66]
    ldrb r2, [r4, #0x80]
    strh r2, [r4, #0x8e]
    str r1, [lr, #0]
    str r1, [ip, #0]
    str r1, [r3, #0]
    ldrb r1, [r4, #0x7c]
    cmp r1, #0
    bne L81dc
    ldrh r1, [r4, #0xdc]
    ands r1, r1, #1
    beq L81cc
    ldrb r1, [r4, #1]
    mov r2, #0x31
    bl func_ov002_0204d270
    b L8204
L81cc:
    ldrb r1, [r4, #1]
    mov r2, #0x32
    bl func_ov002_0204d270
    b L8204
L81dc:
    ldrh r1, [r4, #0xdc]
    ands r1, r1, #1
    beq L81f8
    ldrb r1, [r4, #1]
    mov r2, #0x33
    bl func_ov002_0204d270
    b L8204
L81f8:
    ldrb r1, [r4, #1]
    mov r2, #0x34
    bl func_ov002_0204d270
L8204:
    ldr r0, [r4, #0x4c]
    ands r0, r0, #4
    beq L821c
    mov r0, r5
    mov r1, #0
    bl func_ov002_020b69bc
L821c:
    mov r1, #1
    strb r1, [r4, #0xd1]
L8224:
    mov r0, r1
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}