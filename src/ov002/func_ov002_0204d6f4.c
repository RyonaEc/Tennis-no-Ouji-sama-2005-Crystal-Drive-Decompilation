#include "types.h"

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
asm void func_ov002_0204d6f4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r3, =data_ov002_02102070
    ldr r2, =0x001a89a4
    ldr r3, [r3]
    mov r10, r0
    add sb, r3, r2
    mov r0, sb
    mov r4, r1
    bl func_0202216c
    ldrb r1, [r10, #0x17]
    mov r0, #0
    mov r2, #1
    str r1, [sp]
    str r0, [sp, #4]
    str r0, [sp, #8]
    str r2, [sp, #0xc]
    ldr r1, [r10, #0x18]
    mov r0, sb
    str r1, [sp, #0x10]
    ldrb r1, [r10, #0x15]
    ldrb r3, [r10, #0x16]
    bl func_02021ec4
    ldrb r2, [r10, #0x15]
    ldr r1, [r10, #0x1c]
    mov r0, sb
    bl func_02021e88
    ldrh r2, [r10, #2]
    mov r1, #0
    mov r0, sb
    str r2, [sp]
    ldrb r2, [r10, #0x12]
    mov r3, #3
    str r2, [sp, #4]
    str r1, [sp, #8]
    ldrb r2, [r10, #0x13]
    bl func_02021f1c
    ldrsh r1, [r10, #8]
    ldrsh r2, [r10, #0xa]
    mov r3, r4
    mov r0, sb
    mov r1, r1, lsl #5
    mov r2, r2, lsl #5
    bl func_02022048
    mov r0, sb
    mov r1, #1
    bl func_02021de8
    ldrh r1, [r10, #0xc]
    ldrh r2, [r10, #0xe]
    ldrb r0, [r10, #0x14]
    mov r1, r1, lsl #0x15
    mov r8, r1, asr #0x10
    mov r1, r2, lsl #0x15
    mov r11, r1, asr #0x10
    ands r1, r0, #1
    ldreqb r1, [r10, #0x16]
    moveq r2, #8
    moveq r7, #0
    moveq r1, r2, lsl r1
    moveq r6, r1, lsl #0xc
    beq L4d804
    ldrb r2, [r10, #0x16]
    mov r3, #8
    mov r1, #0x1000
    mov r2, r3, lsl r2
    sub r2, r2, #1
    mov r7, r2, lsl #0xc
    rsb r6, r1, #0
L4d804:
    ands r0, r0, #2
    ldreqb r0, [r10, #0x17]
    moveq r1, #8
    moveq r5, #0
    moveq r0, r1, lsl r0
    moveq r4, r0, lsl #0xc
    beq L4d83c
    ldrb r1, [r10, #0x17]
    mov r2, #8
    mov r0, #0x1000
    mov r1, r2, lsl r1
    sub r1, r1, #1
    mov r5, r1, lsl #0xc
    rsb r4, r0, #0
L4d83c:
    ldrh r1, [r10, #0x10]
    mov r0, sb
    bl func_02022020
    mov r0, sb
    mov r1, r7
    mov r2, r5
    bl func_02021fd8
    mov r0, sb
    mov r1, #0
    mov r2, r1
    mov r3, r1
    bl func_02021f98
    mov r2, r5
    mov r0, sb
    mov r1, r6
    bl func_02021fd8
    mov r0, sb
    mov r1, r8
    mov r2, #0
    bl func_02021f60
    mov r1, r6
    mov r0, sb
    mov r2, r4
    bl func_02021fd8
    mov r1, r8
    mov r0, sb
    mov r2, r11
    bl func_02021f60
    mov r1, r7
    mov r2, r4
    mov r0, sb
    bl func_02021fd8
    mov r2, r11
    mov r0, sb
    mov r1, #0
    bl func_02021f60
    mov r0, sb
    bl func_02021dc4
    mov r0, sb
    mov r1, #1
    bl func_02022144
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}