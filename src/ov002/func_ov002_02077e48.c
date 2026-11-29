#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02100a80[];
extern u8 data_ov002_02100a84[];
extern u8 data_ov002_02100a88[];
extern u8 data_ov002_02100a8c[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c918();
asm void func_ov002_02077e48(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001e6c
    ldr r3, [r1]
    mov r7, #0
    add r10, r3, r0
    ldr r0, [r10]
    add r5, r3, #0x2e4
    ands r0, r0, #1
    addeq sp, sp, #0x1c
    add r2, r3, #0x274
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r1, [r10, #5]
    mov r0, #0x158
    mul r4, r1, r0
    ldrb r0, [r5, r4]
    add sb, r5, r4
    cmp r0, #0
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sb, #0x4c]
    ands r0, r0, #1
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [r10, #4]
    cmp r0, #0
    bne L77f28
    add r4, r10, #0x24
    mov r5, #6
L77ecc:
    ldrh r1, [r4, #8]
    ldrh r0, [r4, #0xa]
    subs r5, r5, #1
    strh r1, [r4, #0xe]
    strh r0, [r4, #0x10]
    ldrh r0, [r4, #0xc]
    strh r0, [r4, #0x12]
    sub r4, r4, #6
    bpl L77ecc
    ldrh r4, [sb, #0x46]
    ldrh r0, [sb, #0x48]
    add r1, r10, #6
    strh r4, [r10, #8]
    strh r0, [r10, #0xa]
    ldrh r0, [sb, #0x4a]
    strh r0, [r10, #0xc]
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    ldrb r0, [r10, #6]
    cmp r0, #8
    movhi r0, #8
    strhib r0, [r10, #6]
L77f28:
    add r1, r10, #4
    ldrb r0, [r1]
    ldr r5, =data_ov002_02100a80
    add r0, r0, #1
    strb r0, [r1]
    ldrb r0, [r10, #4]
    cmp r0, #4
    movhi r0, #0
    strhib r0, [r10, #4]
    ldrb r1, [sb, #2]
    mov r0, #0x1c
    ldrb r4, [sb, #0x43]
    mul r0, r1, r0
    ldrb r6, [r2, r0]!
    mov r0, #0x30
    ldrb r3, [r3, #0x3c]
    mul r1, r6, r0
    ldr r5, [r5, r1]
    mov r0, r4, lsl #2
    ldrh r4, [r5, r0]
    ldrh r0, [sb, #0x44]
    ldr r5, =data_ov002_02100a84
    ldr r6, =data_ov002_02100a88
    add r0, r4, r0
    ldr r4, [r5, r1]
    mov r0, r0, lsl #2
    ldrh r5, [r4, r0]
    ldr r0, [r6, r1]
    ldr r6, =data_ov002_02100a8c
    mov r4, r5, lsl #2
    ldr r6, [r6, r1]
    ldrh r4, [r0, r4]
    ldrb r1, [r10, #5]
    add r8, r0, r5, lsl #2
    ldr r0, [r2, #0x18]
    cmp r3, r1
    moveq r7, #1
    ands r0, r0, #0x80
    add r11, r6, r4, lsl #4
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r0, [r10, #6]
    subs r5, r0, #1
    addmi sp, sp, #0x1c
    ldmmiia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxmi lr
    mov r0, #6
    mla r6, r5, r0, r10
    mov r4, #0xe0
L77ff0:
    ldrb r1, [r10, #6]
    mov r0, #0x1e
    sub r2, r1, r5
    mul r0, r2, r0
    bl _s32_div_f
    ldrb r3, [sb, #2]
    mov r2, #0x3c0
    mov r1, r11
    mul r2, r3, r2
    str r2, [sp]
    str r4, [sp, #4]
    str r4, [sp, #8]
    ldrsh r2, [sb, #0x40]
    sub r2, r2, #1
    mov r2, r2, lsl #0x10
    mov r2, r2, asr #0x10
    str r2, [sp, #0xc]
    str r7, [sp, #0x10]
    str r0, [sp, #0x14]
    ldrsh r12, [r6, #0xa]
    mov r0, r8
    ldrh r2, [r6, #8]
    ldrsh r3, [r6, #0xc]
    sub r3, r12, r3
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov002_0204c918
    sub r6, r6, #6
    subs r5, r5, #1
    bpl L77ff0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}