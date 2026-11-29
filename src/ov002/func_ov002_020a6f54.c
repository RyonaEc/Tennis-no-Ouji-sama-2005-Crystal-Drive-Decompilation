#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f6ac();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
asm void func_ov002_020a6f54(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r2, =data_ov002_02102070
    ldr r1, =0x00001824
    ldr r12, [r2]
    ldr r2, =0x00001e34
    add r6, r12, r1
    ldr r1, [r6, #0x78]
    ldr r4, [r6, #0x74]
    mov r1, r1, asr #8
    mul r3, r1, r1
    add r5, r12, #0x2e4
    mov r1, #0x158
    mla r5, r0, r1, r5
    mov r1, r4, asr #8
    mla r0, r1, r1, r3
    add r4, r12, r2
    add r7, r5, #0xa8
    bl func_ov002_0204f6ac
    mov r0, r0, lsl #8
    cmp r0, #0x48000
    addge sp, sp, #4
    ldmgeia sp!, {r4, r5, r6, r7, lr}
    bxge lr
    ldrh r0, [r6, #0xa4]
    cmp r0, #0x12c
    addhs sp, sp, #4
    ldmhsia sp!, {r4, r5, r6, r7, lr}
    bxhs lr
    mov r0, #1
    str r0, [r7]
    mov r0, #0
    str r0, [r6, #0x5c]
    ldrb r0, [r5, #2]
    mov r3, #0
    add r1, r6, #0xb8
    cmp r0, #2
    movlo r0, #0x30000
    strlo r0, [r6, #0x60]
    movhs r0, #0x30000
    rsbhs r0, r0, #0
    strhs r0, [r6, #0x60]
    str r3, [r6, #0x64]
    str r3, [r6, #0x68]
    str r3, [r6, #0x6c]
    str r3, [r6, #0x70]
    ldr r0, [r1]
    add r2, r4, #0x34
    bic r0, r0, #0x3f0
    str r0, [r1]
    ldr r1, [r2]
    mov r0, #0x30000
    orr r1, r1, #4
    str r1, [r2]
    strh r3, [r4, #0xa]
    str r0, [r4, #0xc]
    ldrsh r2, [r4, #0x12]
    mov r0, #0xd
    mov r1, #7
    strh r2, [r4, #0x10]
    str r3, [r4, #0x14]
    str r3, [r4, #0x18]
    ldr r2, [r6, #8]
    str r2, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    bl func_ov002_02076258
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}