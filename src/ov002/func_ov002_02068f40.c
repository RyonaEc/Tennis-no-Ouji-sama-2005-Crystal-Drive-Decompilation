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
extern u32 func_02022084();
extern u32 func_02022144();
extern u32 func_0202216c();
asm void func_ov002_02068f40(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    ldr r4, =data_ov002_02102070
    ldr r6, [sp, #0x64]
    ldr r7, [r4]
    ldr r4, =0x001a89a4
    ldr r5, =0x00010018
    add r4, r7, r4
    str r1, [sp, #0x14]
    str r2, [sp, #0x18]
    str r3, [sp, #0x1c]
    cmp r6, #0
    add r4, r4, r5
    addeq sp, sp, #0x3c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    cmp r0, #0xa
    addls pc, pc, r0, lsl #2
    b L69120
    b L68fb8
    b L68fe8
    b L6901c
    b L69050
    b L69084
    b L690b8
    b L690b8
    b L690b8
    b L690b8
    b L690f4
    b L690f4
L68fb8:
    mov r1, #3
    mov r8, #0
    str r1, [sp, #0x24]
    mov r1, #5
    str r8, [sp, #0x30]
    mov sb, #0x4c
    mov r7, #0x4f
    str r1, [sp, #0x28]
    mov r10, #4
    ldr r6, =0x00018380
    mov r5, #0x9c0
    b L6912c
L68fe8:
    mov r1, #0x4c
    str r1, [sp, #0x30]
    mov r1, #3
    str r1, [sp, #0x24]
    mov r1, #5
    mov r8, #0
    mov sb, #0xa3
    mov r7, #0x58
    str r1, [sp, #0x28]
    mov r10, #4
    ldr r6, =0x00018380
    mov r5, #0x9c0
    b L6912c
L6901c:
    mov r1, #0
    str r1, [sp, #0x30]
    mov r1, #3
    str r1, [sp, #0x24]
    mov r1, #5
    mov r8, #0x4f
    mov sb, #0x32
    mov r7, #0x80
    str r1, [sp, #0x28]
    mov r10, #4
    ldr r6, =0x00018380
    mov r5, #0x9c0
    b L6912c
L69050:
    mov r1, #0xa3
    str r1, [sp, #0x30]
    mov r1, #3
    str r1, [sp, #0x24]
    mov r1, #5
    mov r8, #0
    mov sb, #0xf7
    mov r7, #0x55
    str r1, [sp, #0x28]
    mov r10, #4
    ldr r6, =0x00018380
    mov r5, #0x9c0
    b L6912c
L69084:
    mov r1, #0
    str r1, [sp, #0x30]
    mov r1, #4
    mov sb, #0x80
    str r1, [sp, #0x28]
    mov r10, r1
    mov r1, #3
    ldr r8, [sp, #0x30]
    mov r7, sb
    str r1, [sp, #0x24]
    ldr r6, =0x0001c380
    mov r5, #0x9c0
    b L6912c
L690b8:
    sub r5, r0, #5
    ldr r2, =0x00014380
    mov r1, #0
    str r1, [sp, #0x30]
    mov r1, #3
    mov r3, r5, lsl #5
    add r6, r2, r5, lsl #12
    str r1, [sp, #0x24]
    ldr r8, [sp, #0x30]
    str r1, [sp, #0x28]
    add r5, r3, #0x940
    mov sb, #0x40
    mov r7, #0x80
    mov r10, #4
    b L6912c
L690f4:
    mov r8, #0
    mov r1, r8
    str r8, [sp, #0x30]
    str r1, [sp, #0x24]
    str r1, [sp, #0x28]
    mov r10, r8
    mov r6, r8
    mov r5, r8
    mov sb, #0x100
    mov r7, #0xc0
    b L6912c
L69120:
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L6912c:
    cmp r0, #0xa
    moveq r0, #0
    streq r0, [sp, #0x20]
    ldrne r0, =0x00007fff
    ldr r1, [sp, #0x68]
    strne r0, [sp, #0x20]
    ldr r0, [sp, #0x30]
    add r1, r1, #0x23
    sub r11, sb, r0
    sub r0, r7, r8
    str r0, [sp, #0x2c]
    str r1, [sp]
    ldr r0, [sp, #0x64]
    mov r1, #0
    str r0, [sp, #4]
    mov r0, r4
    mov r2, r1
    mov r3, #3
    str r1, [sp, #8]
    bl func_02021f1c
    ldr r1, [sp, #0x20]
    mov r0, r4
    bl func_02022020
    mov r0, r4
    mov r1, r5
    mov r2, #3
    bl func_02021e88
    str r10, [sp]
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    mov r2, #1
    str r2, [sp, #0xc]
    ldr r1, [sp, #0x24]
    ldr r3, [sp, #0x28]
    mov r0, r4
    str r6, [sp, #0x10]
    bl func_02021ec4
    mov r0, r4
    bl func_0202216c
    ldr r0, [sp, #0x14]
    ldr r10, [sp, #0x68]
    mov r1, r0, lsl #5
    ldr r0, [sp, #0x18]
    ldr r3, =0x000001f7
    mov r2, r0, lsl #5
    mov r0, r4
    add r3, r10, r3
    bl func_02022048
    ldr r1, [sp, #0x1c]
    ldr r2, [sp, #0x60]
    mov r0, r4
    mov r3, #0x1000
    bl func_02022084
    cmp r6, #0
    bne L6929c
    mov r0, r4
    mov r1, #1
    bl func_02021de8
    ldr r0, [sp, #0x2c]
    mov r5, r11, lsl #4
    mov r6, r0, lsl #4
    rsb r7, r6, #0
    rsb r8, r5, #0
    mov r1, r8, lsl #0x10
    mov r2, r7, lsl #0x10
    mov r0, r4
    mov r1, r1, asr #0x10
    mov r2, r2, asr #0x10
    mov r3, #0
    bl func_02021f98
    mov r1, r8, lsl #0x10
    mov r2, r6, lsl #0x10
    mov r0, r4
    mov r1, r1, asr #0x10
    mov r2, r2, asr #0x10
    bl func_02021f60
    mov r0, r6, lsl #0x10
    mov r1, r5, lsl #0x10
    mov r2, r0, asr #0x10
    mov r0, r4
    mov r1, r1, asr #0x10
    bl func_02021f60
    mov r0, r5, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, r7, lsl #0x10
    mov r2, r0, asr #0x10
    mov r0, r4
    bl func_02021f60
    mov r0, r4
    bl func_02021dc4
    b L69464
L6929c:
    cmp r5, #0x9c0
    bne L69390
    mov r0, r4
    mov r1, #1
    bl func_02021de8
    mov r0, r8, lsl #0xc
    str r0, [sp, #0x38]
    ldr r0, [sp, #0x30]
    ldr r2, [sp, #0x38]
    mov r0, r0, lsl #0xc
    str r0, [sp, #0x34]
    ldr r1, [sp, #0x34]
    mov r0, r4
    bl func_02021fd8
    ldr r0, [sp, #0x2c]
    mov r10, r11, lsl #4
    mov r5, r0, lsl #4
    rsb r6, r5, #0
    rsb r8, r10, #0
    mov r1, r8, lsl #0x10
    mov r2, r6, lsl #0x10
    mov r0, r4
    mov r1, r1, asr #0x10
    mov r2, r2, asr #0x10
    mov r3, #0
    bl func_02021f98
    mov r7, r7, lsl #0xc
    ldr r1, [sp, #0x34]
    mov r0, r4
    mov r2, r7
    bl func_02021fd8
    mov r0, r8, lsl #0x10
    mov r2, r5, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, r4
    mov r2, r2, asr #0x10
    bl func_02021f60
    mov r8, sb, lsl #0xc
    mov r2, r7
    mov r0, r4
    mov r1, r8
    bl func_02021fd8
    mov r0, r5, lsl #0x10
    mov r1, r10, lsl #0x10
    mov r2, r0, asr #0x10
    mov r0, r4
    mov r1, r1, asr #0x10
    bl func_02021f60
    ldr r2, [sp, #0x38]
    mov r1, r8
    mov r0, r4
    bl func_02021fd8
    mov r0, r10, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, r6, lsl #0x10
    mov r2, r0, asr #0x10
    mov r0, r4
    bl func_02021f60
    mov r0, r4
    bl func_02021dc4
    b L69464
L69390:
    mov r0, r4
    mov r1, #1
    bl func_02021de8
    ldr r0, [sp, #0x30]
    mov r8, r8, lsl #0xc
    mov r5, r0, lsl #0xc
    mov r0, r4
    mov r1, r5
    mov r2, r8
    bl func_02021fd8
    mov r10, r11, lsl #4
    rsb r6, r10, #0
    mov r1, r6, lsl #0x10
    mov r2, #0
    mov r0, r4
    mov r1, r1, asr #0x10
    mov r3, r2
    bl func_02021f98
    mov r7, r7, lsl #0xc
    mov r1, r5
    mov r0, r4
    mov r2, r7
    bl func_02021fd8
    ldr r0, [sp, #0x2c]
    mov r5, r0, lsl #5
    mov r0, r6, lsl #0x10
    mov r2, r5, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, r4
    mov r2, r2, asr #0x10
    bl func_02021f60
    mov r6, sb, lsl #0xc
    mov r2, r7
    mov r0, r4
    mov r1, r6
    bl func_02021fd8
    mov r0, r5, lsl #0x10
    mov r1, r10, lsl #0x10
    mov r2, r0, asr #0x10
    mov r0, r4
    mov r1, r1, asr #0x10
    bl func_02021f60
    mov r1, r6
    mov r2, r8
    mov r0, r4
    bl func_02021fd8
    mov r0, r10, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, r4
    mov r2, #0
    bl func_02021f60
    mov r0, r4
    bl func_02021dc4
L69464:
    mov r0, r4
    mov r1, #1
    bl func_02022144
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}