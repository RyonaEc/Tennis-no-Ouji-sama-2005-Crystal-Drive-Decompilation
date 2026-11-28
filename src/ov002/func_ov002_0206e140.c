#include "types.h"

extern u8 data_ov002_02100a80[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c918();
extern u32 func_ov002_0204cb44();
asm void func_ov002_0206e140(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0x1c
    ldr r1, =data_ov002_02102070
    mov r2, r0, lsl #5
    ldr r4, [r1]
    mov r1, #0x158
    add r3, r4, #0x2e4
    mla sb, r0, r1, r3
    ldrb r5, [sb, #2]
    mov r0, #0x1c
    mov r1, #0x30
    mla r0, r5, r0, r4
    ldrb r0, [r0, #0x274]
    cmp r5, #1
    ldr r3, =data_ov002_02100a80
    mul r1, r0, r1
    add r4, r3, r1
    ldr r3, [r3, r1]
    add r6, r2, #0xf00
    ldrh r3, [r3, #0x7c]
    ldr r0, [r4, #4]
    ldr r8, [r4, #8]
    mov r3, r3, lsl #2
    ldrh r0, [r0, r3]
    ldr r7, [r4, #0xc]
    ldr r2, [r4, #0x10]
    mov r0, r0, lsl #2
    ldrh r0, [r8, r0]!
    mov r4, #8
    mvnhi r1, #0
    mulhi r1, r4, r1
    movhi r4, r1
    ldrb r1, [sb, #0x12e]
    mov r5, r5, lsl #5
    add r7, r7, r0, lsl #4
    cmp r1, #0x7f
    bne L6e1e4
    mov r0, r8
    mov r1, r7
    mov r3, r6
    bl func_ov002_0204cb44
L6e1e4:
    str r6, [sp]
    str r5, [sp, #4]
    str r5, [sp, #8]
    ldrsh r0, [sb, #0x40]
    mov r2, #0
    mov r1, #0x1f
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    str r0, [sp, #0xc]
    str r2, [sp, #0x10]
    str r1, [sp, #0x14]
    ldrsh r2, [sb, #0x46]
    ldrsh r1, [sb, #0x48]
    mov r0, r8
    add r2, r2, r4
    sub r1, r1, #0x18
    mov r2, r2, lsl #0x10
    mov r3, r1, lsl #0x10
    mov r1, r7
    mov r2, r2, lsr #0x10
    mov r3, r3, lsr #0x10
    bl func_ov002_0204c918
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}