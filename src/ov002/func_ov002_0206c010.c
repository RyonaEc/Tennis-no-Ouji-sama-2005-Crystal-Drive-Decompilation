#include "types.h"

extern u8 data_0203d908[];
extern u8 data_ov002_02102070[];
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
extern u32 func_02022144();
extern u32 func_0202216c();
extern u32 func_ov002_0204d488();
extern u32 func_ov002_0204d4d8();
extern u32 func_ov002_0206d5e0();
asm void func_ov002_0206c010(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    ldr r0, =data_ov002_02102070
    ldr r1, =0x001dd20c
    ldr r0, [r0]
    ldr r2, =0x001a89a4
    add r1, r0, r1
    ldr r4, [r1, #4]
    str r1, [sp, #0x1c]
    ldr r1, =0x00001e34
    ldr r3, =0x00010018
    add r1, r0, r1
    str r1, [sp, #0x14]
    add r1, r0, #0x2e4
    str r1, [sp, #0x18]
    ldr r1, [sp, #0x1c]
    add r2, r0, r2
    add r1, r1, #8
    cmp r4, #0
    add r4, r2, r3
    str r1, [sp, #0x20]
    bne L6c1b0
    ldr r1, [sp, #0x1c]
    mov r2, #1
    str r2, [r1, #4]
    ldrb r1, [r0, #0x3c]
    ldr r0, [sp, #0x20]
    mov sb, #0
    str r1, [r0]
    str sb, [r0, #4]
    ldr r7, [sp, #0x1c]
    mov r8, sb
    strh sb, [r0, #0x10]
L6c094:
    mov r0, r8, asr #2
    add r1, r8, r0, lsr #29
    ldr r0, =0x0000ffff
    mov r10, #0x14
    and r0, r0, r1, asr #3
    mov r0, r0, asr #4
    mov r3, r0, lsl #1
    add r0, r3, #1
    mov r1, r0, lsl #1
    ldr r0, =data_0203d908
    mov r2, #0
    ldrsh r6, [r0, r1]
    mov r0, r3, lsl #1
    str r0, [sp, #0x24]
    umull lr, r12, r6, r10
    mla r12, r6, r2, r12
    mov r5, r6, asr #0x1f
    mov r1, #0x800
    adds lr, lr, r1
    mla r12, r5, r10, r12
    adc r10, r12, #0
    mov lr, lr, lsr #0xc
    orr lr, lr, r10, lsl #20
    add r3, r7, #0x800
    mov r10, lr, lsl #5
    mov r0, #0xd
    strh r10, [r3, #8]
    str r0, [sp, #0x2c]
    ldr r12, =data_0203d908
    ldr r10, [sp, #0x24]
    mov r0, #0xf
    ldrsh lr, [r12, r10]
    umull r10, r12, r6, r0
    mla r12, r6, r2, r12
    mla r12, r5, r0, r12
    ldr r0, [sp, #0x2c]
    str r10, [sp, #0x28]
    umull r0, r5, lr, r0
    adds r0, r0, r1
    mov r6, r0, lsr #0xc
    mla r5, lr, r2, r5
    ldr r0, [sp, #0x2c]
    mov r10, lr, asr #0x1f
    mla r5, r10, r0, r5
    adc r0, r5, #0
    orr r6, r6, r0, lsl #20
    sub r0, r6, #0x28
    mov r0, r0, lsl #5
    strh r0, [r3, #0xa]
    ldr r0, [sp, #0x28]
    mov r11, #0xa
    adds r5, r0, r1
    adc r0, r12, #0
    mov r5, r5, lsr #0xc
    orr r5, r5, r0, lsl #20
    mov r0, r5, lsl #5
    strh r0, [r3, #0xe]
    umull r5, r0, lr, r11
    mla r0, lr, r2, r0
    adds r1, r5, r1
    mla r0, r10, r11, r0
    adc r0, r0, #0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #20
    add sb, sb, #1
    mov r0, r1, lsl #5
    add r8, r8, #0x10000
    add r7, r7, #0x36
    strh r0, [r3, #0x10]
    cmp sb, #9
    blt L6c094
L6c1b0:
    ldr r0, [sp, #0x20]
    mov r1, #0x158
    ldr r2, [r0]
    ldr r0, [sp, #0x18]
    mla r0, r2, r1, r0
    str r0, [sp, #0x18]
    ldrb r0, [r0, #0xd1]
    cmp r0, #0
    bne L6c1fc
    ldr r0, [sp, #0x20]
    ldrh r0, [r0, #0x10]
    cmp r0, #0
    beq L6c21c
    ldr r0, [sp, #0x20]
    add r1, r0, #0x10
    ldrh r0, [r1]
    sub r0, r0, #1
    strh r0, [r1]
    b L6c21c
L6c1fc:
    ldr r0, [sp, #0x20]
    ldrh r0, [r0, #0x10]
    cmp r0, #0x1f
    ldrlo r0, [sp, #0x20]
    addlo r1, r0, #0x10
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
L6c21c:
    ldr r0, [sp, #0x20]
    ldrh r0, [r0, #0x10]
    cmp r0, #0
    bne L6c23c
    bl func_ov002_0206d5e0
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L6c23c:
    ldr r0, [sp, #0x18]
    ldrsh r3, [r0, #0x46]
    ldr r0, [sp, #0x14]
    ldrh r1, [r0, #2]
    ldr r0, [sp, #0x18]
    ldrsh r2, [r0, #0x48]
    ldr r0, [sp, #0x14]
    sub r3, r3, r1
    ldrh r0, [r0, #4]
    ldr r1, =0x00007fff
    mov r8, r3, lsl #5
    sub r2, r2, r0
    mov r0, r4
    mov r11, r2, lsl #5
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
    mov r0, r4
    mov r1, #6
    mov r3, #2
    bl func_02021ec4
    mov r0, r4
    mov r1, #0x4a0
    mov r2, #6
    bl func_02021e88
    ldr r0, [sp, #0x20]
    mov r1, #0xa
    ldr r3, [r0, #4]
    mov r0, r3, lsr #1
    mul r2, r0, r1
    ldr r0, =0xaaaaaaab
    mov r10, r2, lsl #0xc
    umull r0, r2, r3, r0
    mov r2, r2, lsr #1
    mul r0, r2, r1
    add r0, r0, #0x23
    cmp r3, #5
    mov sb, r0, lsl #0xc
    ldrhs r0, [sp, #0x20]
    movhs r1, #0
    strhs r1, [r0, #4]
    bhs L6c314
    ldr r0, [sp, #0x20]
    add r1, r0, #4
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
L6c314:
    bl func_ov002_0204d488
    str r0, [sp]
    ldr r0, [sp, #0x20]
    mov r1, #0
    ldrh r2, [r0, #0x10]
    mov r0, r4
    mov r3, #3
    str r2, [sp, #4]
    mov r2, r1
    str r1, [sp, #8]
    bl func_02021f1c
    mov r0, r4
    bl func_0202216c
    ldr r0, [sp, #0x18]
    mov r1, #0
    ldrsh r0, [r0, #0x40]
    add r0, r0, #1
    bl func_ov002_0204d4d8
    mov r3, r0
    mov r0, r4
    mov r1, r8
    mov r2, r11
    bl func_02022048
    mov r0, r4
    mov r1, #3
    bl func_02021de8
    mov r0, r4
    mov r1, r10
    mov r2, #0
    bl func_02021fd8
    ldr r1, [sp, #0x1c]
    mov r0, r4
    add r2, r1, #0x800
    ldrsh r1, [r2, #8]
    ldrsh r2, [r2, #0xa]
    mov r3, #0
    bl func_02021f98
    mov r0, r4
    mov r1, r10
    mov r2, sb
    bl func_02021fd8
    ldr r1, [sp, #0x1c]
    mov r0, r4
    add r2, r1, #0x800
    ldrsh r1, [r2, #0xe]
    ldrsh r2, [r2, #0x10]
    bl func_02021f60
    ldr r0, [sp, #0x1c]
    mov r6, #1
    add r7, r0, #0x36
    mov r5, #0
L6c3e0:
    add r10, r10, #0x14000
    mov r0, r4
    mov r1, r10
    mov r2, r5
    bl func_02021fd8
    mov r0, r4
    add r2, r7, #0x800
    ldrsh r1, [r2, #8]
    ldrsh r2, [r2, #0xa]
    bl func_02021f60
    mov r0, r4
    mov r1, r10
    mov r2, sb
    bl func_02021fd8
    mov r0, r4
    add r2, r7, #0x800
    ldrsh r1, [r2, #0xe]
    ldrsh r2, [r2, #0x10]
    bl func_02021f60
    add r7, r7, #0x36
    add r6, r6, #1
    cmp r6, #4
    ble L6c3e0
    mov r0, r4
    bl func_02021dc4
    mov r0, r4
    mov r1, #1
    bl func_02022144
    bl func_ov002_0204d488
    str r0, [sp]
    ldr r0, [sp, #0x20]
    mov r1, #0
    ldrh r2, [r0, #0x10]
    mov r0, r4
    mov r3, #3
    str r2, [sp, #4]
    mov r2, r1
    str r1, [sp, #8]
    bl func_02021f1c
    mov r0, r4
    bl func_0202216c
    ldr r0, [sp, #0x18]
    mov r1, #0
    ldrsh r0, [r0, #0x40]
    sub r0, r0, #1
    bl func_ov002_0204d4d8
    mov r3, r0
    mov r1, r8
    mov r2, r11
    mov r0, r4
    bl func_02022048
    mov r0, r4
    mov r1, #3
    bl func_02021de8
    mov r0, r4
    mov r1, r10
    mov r2, #0
    bl func_02021fd8
    ldr r1, [sp, #0x1c]
    mov r0, r4
    add r2, r1, #0x800
    ldrsh r1, [r2, #0xe0]
    ldrsh r2, [r2, #0xe2]
    mov r3, #0
    bl func_02021f98
    mov r0, r4
    mov r1, r10
    mov r2, sb
    bl func_02021fd8
    ldr r1, [sp, #0x1c]
    mov r0, r4
    add r2, r1, #0x800
    ldrsh r1, [r2, #0xe6]
    ldrsh r2, [r2, #0xe8]
    bl func_02021f60
    ldr r1, =0x0000010e
    ldr r0, [sp, #0x1c]
    mov r6, #5
    add r7, r0, r1
    mov r5, #0
L6c520:
    add r10, r10, #0x14000
    mov r0, r4
    mov r1, r10
    mov r2, r5
    bl func_02021fd8
    add r0, r7, #0x800
    ldrsh r1, [r0, #8]
    ldrsh r2, [r0, #0xa]
    mov r0, r4
    bl func_02021f60
    mov r0, r4
    mov r1, r10
    mov r2, sb
    bl func_02021fd8
    mov r0, r4
    add r2, r7, #0x800
    ldrsh r1, [r2, #0xe]
    ldrsh r2, [r2, #0x10]
    bl func_02021f60
    add r7, r7, #0x36
    add r6, r6, #1
    cmp r6, #8
    ble L6c520
    mov r0, r4
    bl func_02021dc4
    mov r0, r4
    mov r1, #1
    bl func_02022144
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}