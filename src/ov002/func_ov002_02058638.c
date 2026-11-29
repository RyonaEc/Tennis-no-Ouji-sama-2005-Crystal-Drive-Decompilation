#include "types.h"

extern u8 data_ov002_020fc208[];
extern u8 data_ov002_020fc288[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d350();
extern u32 func_ov002_020766c4();
asm void func_ov002_02058638(void)
{
    stmdb sp!, {r4, lr}
    ldr r2, =data_ov002_02102070
    mov r1, #0x158
    ldr r3, [r2]
    ldr r2, =data_ov002_020fc208
    add r3, r3, #0x2e4
    mla r4, r0, r1, r3
    add r0, r4, #0x100
    ldrsb r0, [r0, #0x3b]
    add r3, r4, #4
    ldr lr, [r4, #0x13c]
    mov r0, r0, lsl #5
    and r0, r0, #0xff
    mov r12, r0, lsl #1
    ldrsh r0, [r2, r12]
    ldr r2, =data_ov002_020fc288
    ldr r1, [r3]
    mul r0, lr, r0
    ldrsh r2, [r2, r12]
    add r0, r1, r0, asr #8
    mul r1, lr, r2
    str r0, [r3]
    ldrb r0, [r4, #2]
    mov r2, r1, asr #8
    cmp r0, #2
    addlo r1, r4, #8
    ldrlo r0, [r1]
    sublo r0, r0, r2
    strlo r0, [r1]
    addhs r1, r4, #8
    ldrhs r0, [r1]
    addhs r0, r0, r2
    strhs r0, [r1]
    add r2, r4, #0xc
    ldr r1, [r2]
    ldr r0, [r4, #0x140]
    add r0, r1, r0
    str r0, [r2]
    ldr r0, [r4, #0xc]
    add r1, r4, #0x13c
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r4, #0xc]
    ldr r0, [r1]
    add r2, r4, #0x140
    sub r0, r0, #0x8000
    str r0, [r1]
    ldr r1, [r2]
    ldr r0, =0x00006666
    sub r0, r1, r0
    str r0, [r2]
    ldr r0, [r4, #0x13c]
    cmp r0, #0
    ldmgeia sp!, {r4, lr}
    bxge lr
    mov r0, #0
    str r0, [r4, #0xc]
    ldr r1, [r4, #4]
    ldr r2, [r4, #8]
    ldr r3, [r4, #0xc]
    mov r0, #4
    bl func_ov002_020766c4
    ldr r1, [r4, #4]
    ldr r2, [r4, #8]
    ldr r3, [r4, #0xc]
    mov r0, #3
    bl func_ov002_020766c4
    ldrb r0, [r4, #2]
    ldrb r1, [r4, #1]
    mov r2, #0
    bl func_ov002_0204d350
    ldmia sp!, {r4, lr}
    bx lr
}