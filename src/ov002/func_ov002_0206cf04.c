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
extern u32 func_020220c0();
extern u32 func_02022144();
extern u32 func_0202216c();
extern u32 func_ov002_02062dbc();
asm void func_ov002_0206cf04(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x7c
    ldr r1, =data_ov002_02102070
    ldr r0, =0x001a89a4
    ldr r4, [r1]
    ldr r2, =0x001dd20c
    ldr r3, =0x00001e6c
    ldr r1, =0x00010018
    add r0, r4, r0
    add r10, r0, r1
    add sb, r4, r2
    add r11, r4, r3
    mov r7, #0
    mov r4, r7
    str r7, [sp, #0x20]
    mov r6, #1
    mov r0, #0x1f
    str r0, [sp, #0x2c]
    mov r5, #0x100
    mov r0, #4
    str r0, [sp, #0x24]
    mov r0, #2
    str r0, [sp, #0x28]
L6cf60:
    ldr r0, [sb, #4]
    add r1, sb, #8
    str r6, [r1, r0, lsl #5]
    add r8, r1, r0, lsl #5
    ldr r1, [sp, #0x20]
    ldr r0, [sp, #0x24]
    str r1, [r8, #4]
    bl func_ov002_02062dbc
    mov r0, r0, lsl #0x11
    str r0, [r8, #8]
    ldr r0, [sp, #0x28]
    bl func_ov002_02062dbc
    mov r0, r0, lsl #0x11
    str r0, [r8, #0xc]
    ldrb r0, [r11, #0x5e0]
    cmp r0, #1
    ldreq r0, [sp, #0x2c]
    streqh r0, [r8, #0x10]
    mov r0, r5
    strneh r6, [r8, #0x10]
    bl func_ov002_02062dbc
    mov r1, r0, lsl #0x10
    mov r0, r1, asr #7
    add r0, r1, r0, lsr #24
    mov r0, r0, asr #8
    strh r0, [r8, #0x12]
    mov r0, r5
    bl func_ov002_02062dbc
    mov r1, r0, lsl #0x10
    mov r0, r1, asr #7
    add r0, r1, r0, lsr #24
    mov r0, r0, asr #0xc
    mov r2, r0, lsl #1
    ldr r0, =data_0203d908
    mov r1, r2, lsl #1
    ldrsh r1, [r0, r1]
    add r0, r2, #1
    mov r2, r0, lsl #1
    mov r0, r1, asr #0x1f
    mov r0, r0, lsl #0xc
    orr r0, r0, r1, lsr #20
    mov r3, r1, lsl #0xc
    mov r1, #0x800
    adds r3, r3, r1
    adc r0, r0, #0
    mov r3, r3, lsr #0xc
    orr r3, r3, r0, lsl #20
    ldr r0, =data_0203d908
    str r3, [r8, #0x14]
    ldrsh r2, [r0, r2]
    add r7, r7, #1
    mov r0, r2, asr #0x1f
    mov r0, r0, lsl #0xc
    orr r0, r0, r2, lsr #20
    mov r2, r2, lsl #0xc
    adds r1, r2, r1
    adc r0, r0, #0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #20
    str r1, [r8, #0x18]
    str r4, [r8, #0x1c]
    ldr r0, [sb, #4]
    cmp r0, #0x3f
    addlo r1, sb, #4
    ldrlo r0, [r1]
    addlo r0, r0, #1
    strlo r0, [r1]
    strhs r4, [sb, #4]
    cmp r7, #4
    blt L6cf60
    mov r1, #3
    str r1, [sp]
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    mov r2, #1
    ldr r4, =0x00007c20
    str r2, [sp, #0xc]
    mov r0, r10
    mov r3, #4
    str r4, [sp, #0x10]
    bl func_02021ec4
    mov r0, r10
    mov r1, #0x260
    mov r2, #3
    bl func_02021e88
    ldr r1, =0x00007fff
    mov r0, r10
    bl func_02022020
    mov r0, #0
    str r0, [sp, #0x1c]
    mov r0, #0x200
    mov r1, #0x6000
    ldr r6, [sp, #0x1c]
    str r0, [sp, #0x40]
    mov r0, r6
    str r0, [sp, #0x3c]
    str r0, [sp, #0x44]
    str r0, [sp, #0x48]
    str r0, [sp, #0x4c]
    str r0, [sp, #0x50]
    ldr r0, [sp, #0x40]
    add r7, sb, #8
    rsb r4, r0, #0
    mov r0, #0x20
    str r0, [sp, #0x30]
    mov r0, #2
    str r0, [sp, #0x34]
    mov r0, #3
    str r0, [sp, #0x38]
    mov r0, #0x1f
    rsb r11, r1, #0
    mov r5, #1
    str r0, [sp, #0x54]
L6d128:
    ldr r0, [r7]
    cmp r0, #0
    beq L6d2d8
    ldr r0, [sp, #0x30]
    ldr r3, [sp, #0x38]
    str r0, [sp]
    ldrh r2, [r7, #0x10]
    mov r0, r10
    mov r1, r6
    str r2, [sp, #4]
    ldr r2, [sp, #0x34]
    str r6, [sp, #8]
    bl func_02021f1c
    mov r0, r10
    bl func_0202216c
    ldr r1, [r7, #0x14]
    ldr r2, [r7, #0x18]
    ldr r3, [r7, #0x1c]
    mov r0, r10
    bl func_02022048
    ldrh r1, [r7, #0x12]
    add r0, sp, #0x58
    mov r1, r1, asr #4
    mov r3, r1, lsl #1
    ldr r1, =data_0203d908
    mov r2, r3, lsl #1
    ldrsh r1, [r1, r2]
    add r2, r3, #1
    mov r3, r2, lsl #1
    ldr r2, =data_0203d908
    ldrsh r2, [r2, r3]
    bl func_0201fd00
    mov r0, r10
    add r1, sp, #0x58
    bl func_020220c0
    mov r0, r10
    mov r1, r5
    bl func_02021de8
    ldr r0, [r7, #8]
    str r0, [sp, #0x14]
    ldr r0, [r7, #0xc]
    ldr r1, [sp, #0x14]
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x14]
    ldr r2, [sp, #0x18]
    add sb, r0, #0x20000
    ldr r0, [sp, #0x18]
    add r8, r0, #0x20000
    mov r0, r10
    bl func_02021fd8
    ldr r2, [sp, #0x3c]
    mov r0, r10
    mov r1, r4
    mov r3, r11
    bl func_02021f98
    ldr r2, [sp, #0x18]
    mov r0, r10
    mov r1, sb
    bl func_02021fd8
    ldr r1, [sp, #0x40]
    ldr r2, [sp, #0x44]
    mov r0, r10
    mov r3, r11
    bl func_02021f98
    mov r1, sb
    mov r0, r10
    mov r2, r8
    bl func_02021fd8
    ldr r2, [sp, #0x48]
    ldr r1, [sp, #0x40]
    mov r0, r10
    mov r3, r2
    bl func_02021f98
    ldr r1, [sp, #0x14]
    mov r2, r8
    mov r0, r10
    bl func_02021fd8
    ldr r2, [sp, #0x4c]
    mov r0, r10
    mov r1, r4
    mov r3, r2
    bl func_02021f98
    mov r0, r10
    bl func_02021dc4
    mov r0, r10
    mov r1, r5
    bl func_02022144
    ldr r0, [r7, #4]
    cmp r0, #0x10
    ldrhs r0, [sp, #0x50]
    strhs r0, [r7]
    bhs L6d2d8
    add r2, r7, #4
    ldr r0, [r2]
    add r1, r7, #0x10
    add r0, r0, #1
    str r0, [r2]
    ldrh r0, [r1]
    add r0, r0, #8
    strh r0, [r1]
    ldrh r0, [r7, #0x10]
    add r1, r7, #0x1c
    cmp r0, #0x1f
    ldrhi r0, [sp, #0x54]
    strhih r0, [r7, #0x10]
    ldr r0, [r1]
    sub r0, r0, #0x1000
    str r0, [r1]
L6d2d8:
    ldr r0, [sp, #0x1c]
    add r7, r7, #0x20
    add r0, r0, #1
    str r0, [sp, #0x1c]
    cmp r0, #0x40
    blt L6d128
    add sp, sp, #0x7c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}