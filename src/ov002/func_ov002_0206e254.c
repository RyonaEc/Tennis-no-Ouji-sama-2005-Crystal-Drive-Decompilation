#include "types.h"

extern u8 data_ov002_02100a80[];
extern u8 data_ov002_02100a84[];
extern u8 data_ov002_02100a88[];
extern u8 data_ov002_02100a8c[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c918();
asm void func_ov002_0206e254(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x18
    ldr r1, =data_ov002_02102070
    mov r3, #0x30
    ldr r6, [r1]
    ldr r2, =0x00001e6c
    add r4, r6, #0x2e4
    mov r1, #0x158
    mla r4, r0, r1, r4
    ldrb r5, [r4, #2]
    mul r1, r0, r3
    add lr, r6, r2
    add r3, lr, r1
    add r6, r6, #0x274
    mov r2, #0x1c
    mla r2, r5, r2, r6
    add r6, r3, #0x24
    mov r7, #6
L6e29c:
    ldrh r5, [r6, #0x98]
    ldrh r3, [r6, #0x9a]
    subs r7, r7, #1
    strh r5, [r6, #0x9e]
    strh r3, [r6, #0xa0]
    ldrh r3, [r6, #0x9c]
    strh r3, [r6, #0xa2]
    sub r6, r6, #6
    bpl L6e29c
    ldrh r5, [r4, #0x46]
    ldrh r3, [r4, #0x48]
    add r6, lr, #0x98
    add r12, r6, r1
    strh r5, [r6, r1]
    strh r3, [r12, #2]
    ldrh r3, [r4, #0x4a]
    add r1, lr, #0x90
    add r7, r1, r0
    strh r3, [r12, #4]
    ldrb r1, [r1, r0]
    add r3, lr, #0x94
    add r5, r3, r0
    cmp r1, #8
    addlo r1, r1, #1
    strlob r1, [r7]
    ldrb r1, [r3, r0]
    add r1, r1, #1
    strb r1, [r3, r0]
    ldrb r1, [r3, r0]
    cmp r1, #3
    movhs r0, #0
    addhs sp, sp, #0x18
    strhsb r0, [r5]
    ldmhsia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxhs lr
    ldrb r2, [r2]
    mov r6, #0x30
    ldrb r1, [r4, #0x43]
    mul r3, r2, r6
    ldr r2, =data_ov002_02100a80
    mov r1, r1, lsl #2
    ldr r2, [r2, r3]
    ldr r10, =data_ov002_02100a84
    ldrh r2, [r2, r1]
    ldrh r1, [r4, #0x44]
    ldrb r8, [r4, #2]
    mov r5, #0x3c0
    add r2, r2, r1
    ldr r10, [r10, r3]
    mov r2, r2, lsl #2
    ldr r1, =data_ov002_02100a8c
    ldr sb, =data_ov002_02100a88
    ldrh r10, [r10, r2]
    ldr r2, [sb, r3]
    mul r6, r0, r6
    mov sb, r10, lsl #2
    mul r5, r8, r5
    ldrb r7, [r7]
    ldrh sb, [r2, sb]
    ldr r1, [r1, r3]
    add r0, r2, r10, lsl #2
    str r5, [sp]
    mov r2, r8, lsl #5
    str r2, [sp, #4]
    str r2, [sp, #8]
    ldrsh r3, [r4, #0x40]
    sub r5, r7, #1
    mov r2, #6
    sub r3, r3, #1
    mov r3, r3, lsl #0x10
    mov r4, r3, asr #0x10
    str r4, [sp, #0xc]
    mov r4, #0
    str r4, [sp, #0x10]
    mov r4, #0x1f
    mul r2, r5, r2
    add r3, lr, r6
    str r4, [sp, #0x14]
    add r3, r3, r2
    ldrsh r4, [r3, #0x9a]
    ldrsh r3, [r3, #0x9c]
    ldrh r2, [r12, r2]
    add r1, r1, sb, lsl #4
    sub r3, r4, r3
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov002_0204c918
    add sp, sp, #0x18
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}