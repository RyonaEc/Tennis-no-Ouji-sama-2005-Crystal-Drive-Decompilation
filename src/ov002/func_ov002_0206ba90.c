#include "types.h"

extern u8 data_0203d908[];
extern u8 data_ov002_02102070[];
extern u32 func_0201fd00();
extern u32 func_02021dc4();
extern u32 func_02021de8();
extern u32 func_02021e88();
extern u32 func_02021ec4();
extern u32 func_02021f1c();
extern u32 func_02021f60();
extern u32 func_02021f98();
extern u32 func_02021fd8();
extern u32 func_02022020();
extern u32 func_02022048();
extern u32 func_02022084();
extern u32 func_020220c0();
extern u32 func_02022144();
extern u32 func_0202216c();
extern u32 func_ov002_0204d488();
extern u32 func_ov002_0204d4d8();
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_0206d5e0();
asm void func_ov002_0206ba90(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x5c
    ldr r1, =data_ov002_02102070
    ldr r0, =0x001dd20c
    ldr r6, [r1]
    ldr r1, =0x001a89a4
    add r4, r6, r0
    ldr r0, =0x00001e34
    ldr r3, [r4, #4]
    add r0, r6, r0
    str r0, [sp, #0x14]
    add r0, r6, #0x2e4
    str r0, [sp, #0x18]
    add r0, r4, #8
    ldr r2, =0x00010018
    add r1, r6, r1
    cmp r3, #0
    add r5, r1, r2
    str r0, [sp, #0x1c]
    bne L6bc4c
    mov r0, #1
    str r0, [r4, #4]
    ldrb r1, [r6, #0x3c]
    ldr r0, [sp, #0x1c]
    mov r2, #0
    str r1, [r0]
    mov r3, #0x1f
    str r2, [r0, #4]
    ldr r1, =0x000002aa
    strh r3, [r0, #0x10]
    mov r11, r2
    str r4, [sp, #0x20]
    str r1, [r0, #0x14]
L6bb14:
    mov r0, r11, asr #2
    add r1, r11, r0, lsr #29
    ldr r0, =0x0000ffff
    mov r3, #0x50
    and r0, r0, r1, asr #3
    mov r0, r0, asr #4
    mov r7, r0, lsl #1
    add r0, r7, #1
    mov r1, r0, lsl #1
    ldr r0, =data_0203d908
    mov r6, #0
    ldrsh r10, [r0, r1]
    ldr r0, [sp, #0x20]
    mov r8, r7, lsl #1
    add r7, r0, #0x800
    add r0, r0, #0x36
    str r0, [sp, #0x20]
    umull r0, r1, r10, r3
    mov lr, #0x800
    adds r0, r0, lr
    mla r1, r10, r6, r1
    mov sb, r10, asr #0x1f
    mla r1, sb, r3, r1
    mov r0, r0, lsr #0xc
    adc r1, r1, #0
    orr r0, r0, r1, lsl #20
    mov r0, r0, lsl #5
    strh r0, [r7, #8]
    ldr r0, =data_0203d908
    mov r12, #3
    ldrsh r1, [r0, r8]
    umull r0, r8, r10, r12
    mla r8, r10, r6, r8
    mla r8, sb, r12, r8
    umull r10, sb, r1, r3
    str r0, [sp, #0x24]
    adds r10, r10, lr
    mla sb, r1, r6, sb
    mov r0, r1, asr #0x1f
    mla sb, r0, r3, sb
    mov r10, r10, lsr #0xc
    adc r3, sb, #0
    orr r10, r10, r3, lsl #20
    mov r3, r10, lsl #5
    strh r3, [r7, #0xa]
    umull r10, r3, r1, r12
    mla r3, r1, r6, r3
    ldrsh sb, [r7, #8]
    mla r3, r0, r12, r3
    rsb r0, sb, #0
    strh r0, [r7, #0xe]
    adds r6, r10, lr
    ldr r0, [sp, #0x24]
    adc r3, r3, #0
    adds r1, r0, lr
    mov r0, r6, lsr #0xc
    orr r0, r0, r3, lsl #20
    mov r3, r0, lsl #5
    adc r0, r8, #0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #20
    rsb r0, r1, #0
    ldrsh r1, [r7, #0xa]
    add r2, r2, #1
    mov r0, r0, lsl #5
    rsb r1, r1, #0
    strh r1, [r7, #0x10]
    strh r3, [r7, #0x14]
    strh r0, [r7, #0x16]
    ldrsh r0, [r7, #0x14]
    add r11, r11, #0x8000
    cmp r2, #8
    rsb r0, r0, #0
    strh r0, [r7, #0x1a]
    ldrsh r0, [r7, #0x16]
    rsb r0, r0, #0
    strh r0, [r7, #0x1c]
    blt L6bb14
L6bc4c:
    ldr r0, [sp, #0x1c]
    add r2, r0, #0x14
    ldr r1, [r2]
    ldr r3, [r0]
    add r0, r1, #0x51
    str r0, [r2]
    ldr r0, [sp, #0x1c]
    mov r1, #0x158
    ldr r2, [r0, #0x14]
    ldr r0, [sp, #0x18]
    cmp r2, #0x1000
    mla r0, r3, r1, r0
    str r0, [sp, #0x18]
    ldrgt r0, [sp, #0x1c]
    movgt r1, #0x1000
    strgt r1, [r0, #0x14]
    ldr r0, [sp, #0x18]
    ldrb r0, [r0, #0xd1]
    cmp r0, #0
    beq L6bcac
    ldr r0, [sp, #0x18]
    ldrb r0, [r0, #0xe4]
    cmp r0, #2
    bls L6bccc
L6bcac:
    ldr r0, [sp, #0x1c]
    ldrh r0, [r0, #0x10]
    cmp r0, #0
    ldrne r0, [sp, #0x1c]
    addne r1, r0, #0x10
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
L6bccc:
    ldr r0, [sp, #0x1c]
    ldrh r0, [r0, #0x10]
    cmp r0, #0
    bne L6bcec
    bl func_ov002_0206d5e0
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L6bcec:
    ldr r0, [sp, #0x18]
    ldrsh r2, [r0, #0x48]
    ldrsh r1, [r0, #0x4a]
    ldrsh r6, [r0, #0x46]
    ldr r0, [sp, #0x14]
    sub r1, r2, r1
    ldrh r3, [r0, #2]
    ldrh r0, [r0, #4]
    sub r1, r1, #0xe
    sub r3, r6, r3
    sub r2, r1, r0
    ldr r1, =0x00007fff
    mov r0, r5
    mov r7, r3, lsl #5
    mov r6, r2, lsl #5
    bl func_02022020
    mov r0, #4
    str r0, [sp]
    mov r2, #1
    str r2, [sp, #4]
    mov r0, #0
    str r0, [sp, #8]
    ldr r3, =0x0000cc40
    str r2, [sp, #0xc]
    str r3, [sp, #0x10]
    mov r0, r5
    mov r1, #6
    mov r3, #2
    bl func_02021ec4
    mov r0, r5
    mov r1, #0x4a0
    mov r2, #6
    bl func_02021e88
    ldr r0, [sp, #0x1c]
    ldr r1, [r0, #4]
    mov r0, #0xa
    cmp r1, #5
    mov r1, r1, lsr #1
    mul r0, r1, r0
    mov r10, r0, lsl #0xc
    ldrhs r0, [sp, #0x1c]
    movhs r1, #0
    strhs r1, [r0, #4]
    bhs L6bdb0
    ldr r0, [sp, #0x1c]
    add r1, r0, #4
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
L6bdb0:
    bl func_ov002_0204d488
    str r0, [sp]
    ldr r0, [sp, #0x1c]
    mov r1, #0
    ldrh r2, [r0, #0x10]
    mov r0, r5
    mov r3, #3
    str r2, [sp, #4]
    mov r2, r1
    str r1, [sp, #8]
    bl func_02021f1c
    ldr r0, [sp, #0x18]
    mov r1, #0
    ldrsh r0, [r0, #0x40]
    sub r0, r0, #1
    bl func_ov002_0204d4d8
    mov r8, r0
    mov r0, r5
    bl func_0202216c
    mov r1, r7
    mov r2, r6
    mov r3, r8
    mov r0, r5
    bl func_02022048
    ldr r0, [sp, #0x1c]
    mov r3, #0x1000
    ldr r1, [r0, #0x14]
    mov r0, r5
    mov r2, r1
    bl func_02022084
    ldr r0, [sp, #0x1c]
    ldr r2, =0x00000003
    ldr r3, [r0, #4]
    ldr r0, =0xaaaaaaab
    umull r0, r1, r3, r0
    mov r1, r1, lsr #1
    umull r0, r1, r2, r1
    sub r1, r3, r0
    sub r2, r1, #1
    ldr r0, =0x00000303
    ldr r1, =0x0000ffff
    mul r0, r2, r0
    and r0, r0, r1
    mov r0, r0, asr #4
    mov r1, r0, lsl #1
    mov r6, r1, lsl #1
    add r1, r1, #1
    ldr r3, =data_0203d908
    mov r2, r1, lsl #1
    ldrsh r1, [r3, r6]
    ldrsh r2, [r3, r2]
    add r0, sp, #0x38
    bl func_0201fd00
    mov r0, r5
    add r1, sp, #0x38
    bl func_020220c0
    mov sb, #0
    mov r0, #1
    str sb, [sp, #0x28]
    str sb, [sp, #0x2c]
    str sb, [sp, #0x30]
    mov r8, #8
    mov r7, #0x1000
    mov r11, #2
    mov r6, #0x40000
    str r0, [sp, #0x34]
L6beb8:
    mov r0, r5
    bl func_0202216c
    mov r0, r8
    bl func_ov002_02062dbc
    ldr r2, =0x92492493
    mov r12, r0, lsl #0xb
    smull r3, r1, r2, r12
    add r1, r1, r0, lsl #11
    mov r2, r12, lsr #0x1f
    mov r1, r1, asr #2
    add r1, r2, r1
    add r1, r1, #0x800
    mov r0, r5
    mov r2, r1
    mov r3, r7
    bl func_02022084
    mov r0, r5
    mov r1, r11
    bl func_02021de8
    ldr r2, [sp, #0x28]
    mov r0, r5
    mov r1, r10
    bl func_02021fd8
    add r2, r4, #0x800
    ldrsh r1, [r2, #8]
    ldrsh r2, [r2, #0xa]
    ldr r3, [sp, #0x2c]
    mov r0, r5
    bl func_02021f98
    mov r0, r5
    sub r1, r10, #0x5000
    mov r2, r6
    bl func_02021fd8
    add r2, r4, #0x800
    ldrsh r1, [r2, #0x14]
    ldrsh r2, [r2, #0x16]
    mov r0, r5
    bl func_02021f60
    mov r0, r5
    add r1, r10, #0x5000
    mov r2, r6
    bl func_02021fd8
    add r2, r4, #0x800
    ldrsh r1, [r2, #0x1a]
    ldrsh r2, [r2, #0x1c]
    mov r0, r5
    bl func_02021f60
    ldr r2, [sp, #0x30]
    mov r0, r5
    mov r1, r10
    bl func_02021fd8
    add r2, r4, #0x800
    ldrsh r1, [r2, #0xe]
    ldrsh r2, [r2, #0x10]
    mov r0, r5
    bl func_02021f60
    mov r0, r5
    bl func_02021dc4
    ldr r1, [sp, #0x34]
    mov r0, r5
    add r10, r10, #0x14000
    bl func_02022144
    add sb, sb, #1
    add r4, r4, #0x36
    cmp sb, #8
    blt L6beb8
    mov r0, r5
    mov r1, #1
    bl func_02022144
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}