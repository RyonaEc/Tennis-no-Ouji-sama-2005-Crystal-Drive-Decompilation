#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270(s32 a0, s32 a1, s32 a2);
extern void func_ov002_02074cf0(void);
extern void func_ov002_020788a8(u8 *a0);

asm void func_ov002_020e3f14(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    mov r1, #0x158
    mul r2, r0, r1
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001824
    ldr r3, [r1, #0]
    mov r4, #0
    add r1, r3, #0x2e4
    add r6, r1, r2
    ldr r1, [r6, #0xd8]
    add r2, r3, r2
    add r5, r3, r0
    ands r0, r1, #0x20
    ldrb r0, [r2, #0x2e6]
    beq L3fa8
    strh r4, [r6, #0x66]
    ldrb r1, [r6, #0x80]
    strh r1, [r6, #0x8e]
    ldrb r1, [r6, #0x7c]
    cmp r1, #0
    bne L3f78
    ldrb r1, [r6, #1]
    mov r2, #5
    bl func_ov002_0204d270
    b L3f84
L3f78:
    ldrb r1, [r6, #1]
    mov r2, #8
    bl func_ov002_0204d270
L3f84:
    mov r0, #6
    strb r0, [r6, #0xd1]
    ldrb r2, [r5, #0x8f]
    mov r0, #0x2d
    mov r1, #3
    mov r4, #1
    bl func_ov002_02074cf0
    mov r0, r6
    bl func_ov002_020788a8
L3fa8:
    mov r0, r4
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}