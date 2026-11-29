#include "types.h"

extern u8 data_0203d908[];
extern u8 data_ov002_02102070[];
extern u32 func_0201fd00();
extern u32 func_02021dc4();
extern u32 func_02021de8();
extern u32 func_02021e88();
extern u32 func_02021ec4();
extern u32 func_02021f1c();
extern u32 func_02021f98();
extern u32 func_02021fd8();
extern u32 func_02022020();
extern u32 func_02022048();
extern u32 func_02022084();
extern u32 func_020220c0();
extern u32 func_02022144();
extern u32 func_0202216c();
asm void func_ov002_0206ca9c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x9c
    ldr r1, =data_ov002_02102070
    ldr r0, =0x001dd20c
    ldr r3, [r1]
    ldr r1, =0x001a89a4
    add r0, r3, r0
    ldr r2, [r0, #4]
    str r0, [sp, #0x14]
    ldr r0, =0x00010018
    add r1, r3, r1
    add r10, r1, r0
    ldr r0, [sp, #0x14]
    cmp r2, #0
    add r4, r0, #8
    bne L6cc28
    mov r1, #1
    mov r7, #0
    str r1, [r0, #4]
    str r7, [r4, #4]
    mov r3, r0
    ldr r0, =data_0203d908
    ldr lr, =0x0000ffff
    mov r5, r7
    str r7, [r4, #0xc]
L6cb00:
    mov r2, r5, asr #2
    add r2, r5, r2, lsr #29
    and r2, lr, r2, asr #3
    mov r2, r2, asr #4
    mov r6, r2, lsl #1
    mov r2, r6, lsl #1
    ldrsh sb, [r0, r2]
    add r6, r6, #1
    mov r8, #0x800
    mov r2, sb, asr #0x1f
    mov r2, r2, lsl #0xc
    mov r11, sb, lsl #0xc
    orr r2, r2, sb, lsr #20
    adds r11, r11, r8
    adc sb, r2, #0
    mov r2, r11, lsr #0xc
    orr r2, r2, sb, lsl #20
    mov r6, r6, lsl #1
    add sb, r3, #0x800
    strh r2, [sb, #8]
    ldrsh r12, [r0, r6]
    mov r6, r1
    add r2, r3, #6
    mov r11, r12, asr #0x1f
    mov r11, r11, lsl #0xc
    orr r11, r11, r12, lsr #20
    mov r12, r12, lsl #0xc
    adds r8, r12, r8
    adc r11, r11, #0
    mov r8, r8, lsr #0xc
    orr r8, r8, r11, lsl #20
    strh r8, [sb, #0xa]
L6cb80:
    add r8, r3, #0x800
    ldrsh r11, [r8, #8]
    add sb, r2, #0x800
    add r2, r2, #6
    strh r11, [sb, #8]
    ldrsh r8, [r8, #0xa]
    add r6, r6, #1
    cmp r6, #9
    strh r8, [sb, #0xa]
    blt L6cb80
    add r7, r7, #1
    cmp r7, #9
    add r5, r5, #0x10000
    add r3, r3, #0x36
    blt L6cb00
    mov r1, #0
    ldr r3, [sp, #0x14]
    mov r5, r1
    mov r2, r1
    mov r0, #1
L6cbd0:
    mov r6, r5, asr #2
    add r7, r5, r6, lsr #29
    ldr r6, [sp, #0x14]
    mov r8, r7, asr #3
    add r6, r6, r2
    add r7, r3, #0x800
    mov sb, r0
    strh r8, [r7, #0xc]
    add r11, r6, #0x36
L6cbf4:
    ldrsh r8, [r7, #0xc]
    add r6, r11, #0x800
    add sb, sb, #1
    strh r8, [r6, #0xc]
    cmp sb, #9
    add r11, r11, #0x36
    blt L6cbf4
    add r1, r1, #1
    cmp r1, #9
    sub r5, r5, #0x1000
    add r3, r3, #6
    add r2, r2, #6
    blt L6cbd0
L6cc28:
    mov r2, #0
    mov r3, r2
    add r1, sp, #0x48
L6cc34:
    mov r0, r3, asr #2
    add r0, r3, r0, lsr #29
    mov r0, r0, asr #3
    mov r0, r0, lsl #0xc
    str r0, [r1, r2, lsl #2]
    add r2, r2, #1
    cmp r2, #9
    add r3, r3, #0x280
    blt L6cc34
    mov r1, #0
    ldr r6, =0x000007ff
    add r2, sp, #0x90
    mov r3, r1
    add r0, sp, #0x6c
    mov r7, #0x1f
L6cc70:
    rsb r5, r1, #8
    mul r8, r5, r7
    ldr sb, [r4, #0xc]
    mov r5, r3, asr #2
    add r5, r3, r5, lsr #29
    and sb, sb, #0xff
    add r5, sb, r5, asr #3
    and sb, r5, r6
    mov r5, r8, asr #2
    mov sb, sb, lsl #0xc
    add r5, r8, r5, lsr #29
    str sb, [r0, r1, lsl #2]
    mov r5, r5, asr #3
    add r1, r1, #1
    strb r5, [r2]
    cmp r1, #9
    add r3, r3, #0x100
    add r2, r2, #1
    blt L6cc70
    add r2, r4, #0xc
    ldr r0, [r2]
    mov r1, #4
    add r0, r0, #5
    str r0, [r2]
    str r1, [sp]
    mov r0, #3
    str r0, [sp, #4]
    mov r0, #0
    str r0, [sp, #8]
    str r0, [sp, #0xc]
    ldr r5, =0x00008c20
    mov r0, r10
    mov r3, r1
    mov r2, #1
    str r5, [sp, #0x10]
    bl func_02021ec4
    mov r0, r10
    mov r1, #0x280
    mov r2, #4
    bl func_02021e88
    mov r0, #0x20
    mov r1, #0
    str r0, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r0, r10
    mov r2, r1
    mov r3, #3
    str r1, [sp, #8]
    bl func_02021f1c
    mov r0, r10
    bl func_0202216c
    mov r1, #0
    mov r0, r10
    mov r2, r1
    mov r3, r1
    bl func_02022048
    ldr r0, [r4, #4]
    ldr r2, =data_0203d908
    cmp r0, #4
    movhi r0, #0
    addls r1, r4, #4
    strhi r0, [r4, #4]
    ldrls r0, [r1]
    addls r0, r0, #1
    strls r0, [r1]
    ldr r1, [r4, #4]
    ldr r0, =0xaaaaaaab
    umull r0, r3, r1, r0
    mov r3, r3, lsr #1
    and r0, r3, #1
    mov r0, r0, lsl #0xb
    mov r0, r0, asr #4
    mov r1, r0, lsl #1
    add r0, r1, #1
    mov r1, r1, lsl #1
    mov r0, r0, lsl #1
    ldrsh r1, [r2, r1]
    ldrsh r2, [r2, r0]
    add r0, sp, #0x24
    bl func_0201fd00
    add r1, sp, #0x24
    mov r0, r10
    bl func_020220c0
    ldr r1, =0x00001199
    mov r0, r10
    mov r2, r1
    mov r3, #0x5000
    bl func_02022084
    mov r0, #0
    str r0, [sp, #0x18]
    str r0, [sp, #0x20]
    mov r0, #3
    add r11, sp, #0x6c
    str r0, [sp, #0x1c]
L6cdec:
    ldr r1, [sp, #0x1c]
    mov r0, r10
    bl func_02021de8
    ldr r0, [sp, #0x18]
    add r1, sp, #0x48
    add r2, r1, r0, lsl #2
    ldr r7, [r1, r0, lsl #2]
    ldr r6, [r2, #4]
    ldr r4, [sp, #0x20]
    ldr r8, [sp, #0x14]
    add sb, sp, #0x90
L6ce18:
    ldrb r2, [sb]
    mov r0, r10
    orr r1, r2, r2, lsl #5
    orr r1, r1, r2, lsl #10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_02022020
    ldr r5, [r11, r4, lsl #2]
    mov r0, r10
    mov r1, r7
    mov r2, r5
    bl func_02021fd8
    mov r0, r10
    add r3, r8, #0x800
    ldrsh r1, [r3, #8]
    ldrsh r2, [r3, #0xa]
    ldrsh r3, [r3, #0xc]
    bl func_02021f98
    mov r2, r5
    mov r0, r10
    mov r1, r6
    bl func_02021fd8
    mov r0, r10
    add r3, r8, #0x800
    ldrsh r1, [r3, #0x3e]
    ldrsh r2, [r3, #0x40]
    ldrsh r3, [r3, #0x42]
    bl func_02021f98
    add sb, sb, #1
    add r8, r8, #6
    add r4, r4, #1
    cmp r4, #9
    blt L6ce18
    mov r0, r10
    bl func_02021dc4
    ldr r0, [sp, #0x18]
    add r0, r0, #1
    str r0, [sp, #0x18]
    cmp r0, #8
    ldr r0, [sp, #0x14]
    add r0, r0, #0x36
    str r0, [sp, #0x14]
    blt L6cdec
    mov r0, r10
    mov r1, #1
    bl func_02022144
    add sp, sp, #0x9c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}