#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d2b4();
extern u32 func_ov002_0205accc();
extern u32 func_ov002_0205b21c();
extern u32 func_ov002_02075d18();
extern u32 func_ov002_020882b8();
asm void func_ov002_02058b2c(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x14
    ldr r2, =data_ov002_02102070
    mov r7, r0
    ldr r5, [r2]
    ldr r2, =0x00001824
    add r4, r5, #0x2e4
    mov r3, #0x158
    add r5, r5, r2
    mla r6, r7, r3, r4
    add r2, r1, #0x42
    ldrb r12, [r5, #0x8f]
    ldrb r0, [r6, #2]
    ldrb r1, [r6, #1]
    mla r4, r12, r3, r4
    and r2, r2, #0xff
    bl func_ov002_0204d2b4
    add r0, r6, #0x100
    mov r1, #0
    strh r1, [r0, #0x30]
    mov r0, #0xa0000
    str r0, [r6, #0x134]
    ldr r0, [r4, #8]
    bl func_02034148
    cmp r0, #0x400000
    bge L58ba0
    mov r0, r7
    bl func_ov002_0205b21c
    b L58ba8
L58ba0:
    mov r0, r7
    bl func_ov002_0205accc
L58ba8:
    mov r0, #8
    mov r1, #0
    bl func_ov002_020882b8
    ldrb r0, [r4]
    cmp r0, #4
    beq L58bd4
    cmp r0, #0x1b
    beq L58c14
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L58bd4:
    ldr r1, [r5, #8]
    mov r0, #4
    str r1, [sp]
    str r0, [sp, #4]
    mov r0, #0x15
    str r0, [sp, #8]
    mov r0, #0x20
    str r0, [sp, #0xc]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r0, #5
    mov r1, #1
    bl func_ov002_02075d18
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L58c14:
    ldr r1, [r5, #8]
    mov r0, #4
    str r1, [sp]
    str r0, [sp, #4]
    mov r0, #0x15
    str r0, [sp, #8]
    mov r0, #0x20
    str r0, [sp, #0xc]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r0, #0x1c
    mov r1, #3
    bl func_ov002_02075d18
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}