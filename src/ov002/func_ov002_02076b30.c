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
extern u32 func_ov002_0204d488();
asm void func_ov002_02076b30(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x5c
    ldr r5, =data_ov002_02102070
    str r0, [sp, #0x14]
    ldr r0, [sp, #0x80]
    ldr r6, [r5]
    ldr r4, =0x00001e34
    ldr r5, =0x001a89a4
    str r0, [sp, #0x80]
    ldr r0, [sp, #0x84]
    add r8, r6, r5
    ldr r7, =0x00010018
    add r4, r6, r4
    mov r10, r1
    mov r6, r2
    mov r5, r3
    add sb, r8, r7
    str r0, [sp, #0x84]
    bl func_ov002_0204d488
    ldrh r2, [r4, #2]
    ldrh r1, [r4, #4]
    str r0, [sp, #0x24]
    sub r2, r6, r2
    sub r1, r5, r1
    mov r0, sb
    mov r4, r2, lsl #0x10
    mov r5, r1, lsl #0x10
    bl func_0202216c
    mov r1, r4, lsr #0xb
    mov r2, r5, lsr #0xb
    mov r0, sb
    mov r3, #0
    bl func_02022048
    mov r0, #0
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x14]
    ldrh r0, [r0, #2]
    cmp r0, #0
    ble L76ddc
    ldr r0, [sp, #0x88]
    mov r4, #1
    str r0, [sp, #0x20]
    ldr r0, [sp, #0x8c]
    str r0, [sp, #0x28]
    ldr r0, [sp, #0x18]
    str r0, [sp, #0x40]
    str r0, [sp, #0x3c]
    str r0, [sp, #0x48]
    str r0, [sp, #0x44]
    str r0, [sp, #0x4c]
    str r0, [sp, #0x50]
    str r0, [sp, #0x54]
    str r0, [sp, #0x2c]
    str r0, [sp, #0x30]
    mov r0, #3
    str r0, [sp, #0x34]
    mov r0, #8
    str r0, [sp, #0x38]
L76c18:
    mov r0, sb
    bl func_0202216c
    ldrb r1, [r10, #0x17]
    mov r0, sb
    mov r2, r4
    str r1, [sp]
    ldr r1, [sp, #0x2c]
    str r1, [sp, #4]
    str r1, [sp, #8]
    str r4, [sp, #0xc]
    ldr r3, [r10, #0xc]
    ldr r1, [sp, #0x80]
    add r1, r1, r3
    str r1, [sp, #0x10]
    ldrb r1, [r10, #0x15]
    ldrb r3, [r10, #0x16]
    bl func_02021ec4
    ldrb r2, [r10, #0x15]
    ldr r1, [sp, #0x84]
    mov r0, sb
    bl func_02021e88
    ldr r0, [sp, #0x24]
    ldr r1, [sp, #0x30]
    str r0, [sp]
    ldr r0, [sp, #0x20]
    ldr r2, [sp, #0x28]
    str r0, [sp, #4]
    ldr r0, [sp, #0x30]
    ldr r3, [sp, #0x34]
    str r0, [sp, #8]
    mov r0, sb
    bl func_02021f1c
    ldrsh r1, [r10, #0x10]
    ldrsh r2, [r10, #0x12]
    ldr r3, =0x000001ff
    mov r0, sb
    mov r1, r1, lsl #5
    mov r2, r2, lsl #5
    bl func_02022048
    mov r0, sb
    mov r1, r4
    bl func_02021de8
    ldrb r3, [r10, #0x16]
    ldr r0, [sp, #0x38]
    ldrb r2, [r10, #0x17]
    mov r3, r0, lsl r3
    ldrb r1, [r10, #0x14]
    mov r0, r0, lsl r2
    ands r2, r1, #1
    ldrne r7, [sp, #0x3c]
    movne r8, r3, lsl #0xc
    mov r2, r3, lsl #0x15
    mov r11, r2, asr #0x10
    mov r2, r0, lsl #0x15
    mov r2, r2, asr #0x10
    moveq r7, r3, lsl #0xc
    ldreq r8, [sp, #0x40]
    ands r1, r1, #2
    movne r6, r0, lsl #0xc
    ldrne r5, [sp, #0x44]
    ldreq r6, [sp, #0x48]
    moveq r5, r0, lsl #0xc
    ldr r1, =0x00007fff
    mov r0, sb
    str r2, [sp, #0x1c]
    bl func_02022020
    mov r0, sb
    mov r1, r8
    mov r2, r6
    bl func_02021fd8
    ldr r1, [sp, #0x4c]
    mov r0, sb
    mov r2, r1
    mov r3, r1
    bl func_02021f98
    mov r2, r6
    mov r0, sb
    mov r1, r7
    bl func_02021fd8
    ldr r2, [sp, #0x50]
    mov r0, sb
    mov r1, r11
    bl func_02021f60
    mov r1, r7
    mov r0, sb
    mov r2, r5
    bl func_02021fd8
    ldr r2, [sp, #0x1c]
    mov r1, r11
    mov r0, sb
    bl func_02021f60
    mov r1, r8
    mov r2, r5
    mov r0, sb
    bl func_02021fd8
    ldr r2, [sp, #0x1c]
    ldr r1, [sp, #0x54]
    mov r0, sb
    bl func_02021f60
    mov r0, sb
    bl func_02021dc4
    mov r0, sb
    mov r1, r4
    bl func_02022144
    ldr r0, [sp, #0x18]
    add r10, r10, #0x18
    add r0, r0, #1
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x14]
    ldrh r1, [r0, #2]
    ldr r0, [sp, #0x18]
    cmp r0, r1
    blt L76c18
L76ddc:
    mov r0, sb
    mov r1, #1
    bl func_02022144
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}