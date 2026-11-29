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
asm void func_ov002_020686b4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    ldr r5, =data_ov002_02102070
    ldr r4, =0x001a89a4
    ldr sb, [r5]
    ldr r7, =0x00001e6c
    add r8, sb, r4
    ldr r6, =0x00010018
    mov r5, r0
    add r10, r8, r6
    mov r11, r1
    str r2, [sp, #0x14]
    mov r4, r3
    add sb, sb, r7
    ldr r6, [sp, #0x70]
    bl func_ov002_0204d488
    ldr r1, [sp, #0x6c]
    ldr r2, [sp, #0x64]
    mov r8, r0
    cmp r1, #0x1f
    movgt r0, #0x1f
    strgt r0, [sp, #0x6c]
    cmp r4, #0x8000
    addlo r0, r6, #0xa
    movlo r0, r0, lsl #0x10
    movlo r6, r0, asr #0x10
    subhs r0, r6, #0xa
    movhs r0, r0, lsl #0x10
    movhs r6, r0, asr #0x10
    cmp r6, #1
    add r7, r2, #0x20000
    movlt r6, #1
    blt L68740
    cmp r6, #0x100
    movgt r6, #0x100
L68740:
    mov r0, r6
    mov r1, #0
    bl func_ov002_0204d4d8
    mov r1, #3
    mov r6, r0
    str r1, [sp]
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    str r0, [sp, #0xc]
    ldr r1, =0x0000e040
    mov r0, r10
    str r1, [sp, #0x10]
    mov r1, #6
    mov r2, #1
    mov r3, #4
    bl func_02021ec4
    mov r0, r10
    mov r1, #0x500
    mov r2, #6
    bl func_02021e88
    mov r1, #0
    ldr r0, [sp, #0x6c]
    str r8, [sp]
    str r0, [sp, #4]
    mov r0, r10
    mov r2, r1
    mov r3, #3
    str r1, [sp, #8]
    bl func_02021f1c
    ldr r1, =0x00007fff
    mov r0, r10
    bl func_02022020
    mov r0, r10
    bl func_0202216c
    mov r1, r5
    mov r2, r11
    mov r3, r6
    mov r0, r10
    bl func_02022048
    ldr r1, [sp, #0x14]
    mov r0, r10
    mov r2, r1
    mov r3, #0
    bl func_02022084
    ldr r1, [sp, #0x60]
    mov r0, r10
    bl func_020220c0
    mov r0, r4, asr #4
    mov r1, r0, lsl #1
    mov r4, r1, lsl #1
    add r1, r1, #1
    ldr r3, =data_0203d908
    mov r2, r1, lsl #1
    ldrsh r1, [r3, r4]
    ldrsh r2, [r3, r2]
    add r0, sp, #0x18
    bl func_0201fd00
    mov r0, r10
    add r1, sp, #0x18
    bl func_020220c0
    mov r0, r10
    mov r1, #3
    bl func_02021de8
    ldr r1, [sp, #0x64]
    ldr r2, [sp, #0x68]
    mov r0, r10
    bl func_02021fd8
    add r2, sb, #0x600
    ldrsh r1, [r2, #0x8c]
    ldrsh r2, [r2, #0x8e]
    mov r0, r10
    mov r3, #0
    bl func_02021f98
    ldr r2, [sp, #0x68]
    mov r0, r10
    mov r1, r7
    bl func_02021fd8
    add r2, sb, #0x600
    ldrsh r1, [r2, #0x90]
    ldrsh r2, [r2, #0x92]
    mov r0, r10
    bl func_02021f60
    mov r5, #1
    mov r4, #0x20000
L68894:
    mov r0, r4, asr #2
    ldr r1, [sp, #0x68]
    add r0, r4, r0, lsr #29
    add r6, r1, r0, asr #3
    ldr r1, [sp, #0x64]
    mov r0, r10
    mov r2, r6
    bl func_02021fd8
    add r0, sb, r5, lsl #3
    add r0, r0, #0x600
    ldrsh r1, [r0, #0x8c]
    ldrsh r2, [r0, #0x8e]
    mov r0, r10
    bl func_02021f60
    mov r0, r10
    mov r1, r7
    mov r2, r6
    bl func_02021fd8
    mov r0, r10
    add r1, sb, r5, lsl #3
    add r2, r1, #0x600
    ldrsh r1, [r2, #0x90]
    ldrsh r2, [r2, #0x92]
    bl func_02021f60
    add r4, r4, #0x20000
    add r5, r5, #1
    cmp r5, #9
    blt L68894
    mov r0, r10
    bl func_02021dc4
    mov r0, r10
    mov r1, #1
    bl func_02022144
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}