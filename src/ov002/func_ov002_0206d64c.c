#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02021dc4();
extern u32 func_02021de8();
extern u32 func_02021ec4();
extern u32 func_02021f1c();
extern u32 func_02021f60();
extern u32 func_02021f98();
extern u32 func_02022020();
extern u32 func_02022048();
extern u32 func_02022144();
extern u32 func_0202216c();
extern u32 func_ov002_0204d488();
extern u32 func_ov002_0204d4d8();
extern u32 func_ov002_0204f9f4();
asm void func_ov002_0206d64c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001824
    ldr r7, [r1]
    ldr r2, =0x001a89a4
    add sb, r7, r0
    ldr r0, =0x00001e34
    ldr r1, =0x00001e6c
    add r0, r7, r0
    ldr r4, [sb, #0xb8]
    str r0, [sp, #0x14]
    ands r0, r4, #1
    ldr r3, =0x00010018
    add r2, r7, r2
    add r6, r7, r1
    add r8, r7, #0x2e4
    add r5, r2, r3
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ands r0, r4, #0x10000000
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r0, [r6, #0x158]
    mov r3, #0x1e
    cmp r0, #0x20
    addlo r1, r6, #0x158
    ldrlob r0, [r1]
    addlo r0, r0, #1
    strlob r0, [r1]
L6d6cc:
    add r2, r6, r3, lsl #2
    add r0, r2, #0x100
    ldrsh r1, [r0, #0x5a]
    subs r3, r3, #1
    strh r1, [r0, #0x5e]
    ldrsh r1, [r0, #0x5c]
    strh r1, [r0, #0x60]
    ldr r0, [r2, #0x1dc]
    str r0, [r2, #0x1e0]
    bpl L6d6cc
    ldr r0, [r6]
    ands r0, r0, #4
    beq L6d72c
    add r0, r6, #0x200
    ldrsh r2, [r0, #0x5c]
    add r1, r6, #0x100
    add r2, r2, #1
    strh r2, [r1, #0x5a]
    ldrsh r2, [r0, #0x5e]
    ldrsh r0, [r0, #0x60]
    sub r0, r2, r0
    add r0, r0, #1
    strh r0, [r1, #0x5c]
    b L6d750
L6d72c:
    ldrsh r1, [sb, #0x54]
    add r0, r6, #0x100
    add r1, r1, #1
    strh r1, [r0, #0x5a]
    ldrsh r2, [sb, #0x56]
    ldrsh r1, [sb, #0x58]
    sub r1, r2, r1
    add r1, r1, #1
    strh r1, [r0, #0x5c]
L6d750:
    ldrsh r0, [sb, #0xa6]
    mov r1, #0
    sub r0, r0, #1
    bl func_ov002_0204d4d8
    str r0, [r6, #0x1dc]
    ldrb r0, [r6, #0x158]
    cmp r0, #2
    addlo sp, sp, #0x44
    ldmloia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlo lr
    mov r0, sb
    bl func_ov002_0204f9f4
    cmp r0, #1
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sb, #0xcc]
    ldrb r4, [r6, #0x158]
    cmp r0, #0
    bne L6d7c4
    ldr r1, =0x00007fff
    mov r2, #0x14
    cmp r4, #0x10
    mov r0, r5
    movgt r4, #0x10
    mov r7, #2
    str r2, [sp, #0x18]
    bl func_02022020
    b L6db18
L6d7c4:
    ldr r2, =0x00000111
    mov r1, #0x1f
    str r1, [sp, #0x18]
    cmp r0, r2
    bhi L6d884
    cmp r0, r2
    bhs L6d9b4
    cmp r0, #0xc1
    bhi L6d848
    cmp r0, #0xc1
    bhs L6d9a0
    cmp r0, #0x47
    bhi L6d828
    cmp r0, #0x47
    bhs L6d98c
    sub r1, r0, #0x25
    cmp r1, #5
    addls pc, pc, r1, lsl #2
    b L6db08
    b L6d95c
    b L6d95c
    b L6db08
    b L6db08
    b L6d978
    b L6d978
L6d828:
    cmp r0, #0x48
    bhi L6d83c
    cmp r0, #0x48
    beq L6d98c
    b L6db08
L6d83c:
    cmp r0, #0xc0
    beq L6d9a0
    b L6db08
L6d848:
    cmp r0, #0xc3
    bhi L6d864
    cmp r0, #0xc3
    bhs L6d9a0
    cmp r0, #0xc2
    beq L6d9a0
    b L6db08
L6d864:
    cmp r0, #0x108
    bhi L6d878
    cmp r0, #0x108
    beq L6d9b4
    b L6db08
L6d878:
    cmp r0, #0x110
    beq L6d9b4
    b L6db08
L6d884:
    cmp r0, #0x13c
    bhi L6d8fc
    cmp r0, #0x13c
    bhs L6d9dc
    ldr r1, =0x00000121
    cmp r0, r1
    bhi L6d8d4
    cmp r0, r1
    bhs L6d9c8
    ldr r2, =0x00000113
    cmp r0, r2
    bhi L6db08
    ldr r1, =0x00000112
    cmp r0, r1
    blo L6db08
    cmp r0, r1
    beq L6d9b4
    cmp r0, r2
    beq L6d9b4
    b L6db08
L6d8d4:
    ldr r1, =0x00000122
    cmp r0, r1
    bhi L6d8ec
    cmp r0, r1
    beq L6d9c8
    b L6db08
L6d8ec:
    ldr r1, =0x0000013b
    cmp r0, r1
    beq L6d9dc
    b L6db08
L6d8fc:
    ldr r1, =0x00000172
    cmp r0, r1
    bhi L6d938
    cmp r0, r1
    bhs L6da04
    ldr r1, =0x00000159
    cmp r0, r1
    bhi L6d928
    cmp r0, r1
    beq L6d9f0
    b L6db08
L6d928:
    ldr r1, =0x0000015a
    cmp r0, r1
    beq L6d9f0
    b L6db08
L6d938:
    ldr r1, =0x00000173
    cmp r0, r1
    bhi L6d950
    cmp r0, r1
    beq L6da04
    b L6db08
L6d950:
    cmp r0, #0x174
    beq L6da64
    b L6db08
L6d95c:
    mov r0, r5
    cmp r4, #0x10
    mov r1, #0xbf
    movgt r4, #0x10
    mov r7, #0xa
    bl func_02022020
    b L6db18
L6d978:
    ldr r1, =0x0000155f
    mov r0, r5
    mov r7, #3
    bl func_02022020
    b L6db18
L6d98c:
    ldr r1, =0x00007f99
    mov r0, r5
    mov r7, #4
    bl func_02022020
    b L6db18
L6d9a0:
    ldr r1, =0x00002bff
    mov r0, r5
    mov r7, #2
    bl func_02022020
    b L6db18
L6d9b4:
    mov r0, r5
    mov r1, #0x19
    mov r7, #8
    bl func_02022020
    b L6db18
L6d9c8:
    ldr r1, =0x00007f34
    mov r0, r5
    mov r7, #2
    bl func_02022020
    b L6db18
L6d9dc:
    ldr r1, =0x0000295f
    mov r0, r5
    mov r7, #2
    bl func_02022020
    b L6db18
L6d9f0:
    mov r0, r5
    mov r1, #0
    mov r7, #2
    bl func_02022020
    b L6db18
L6da04:
    ldrb r1, [sb, #0x8f]
    mov r0, #0x158
    mul r0, r1, r0
    ldrb r0, [r8, r0]
    cmp r0, #6
    beq L6da28
    cmp r0, #0x29
    beq L6da3c
    b L6da50
L6da28:
    ldr r1, =0x0000155f
    mov r0, r5
    mov r7, #3
    bl func_02022020
    b L6db18
L6da3c:
    mov r0, r5
    mov r1, #0x1f
    mov r7, #2
    bl func_02022020
    b L6db18
L6da50:
    ldr r1, =0x00007fff
    mov r0, r5
    mov r7, #2
    bl func_02022020
    b L6db18
L6da64:
    ldrb r1, [r7, #0x77]
    mov r0, #0x158
    mul r2, r1, r0
    ldrb r0, [r8, r2]
    add r1, r8, r2
    cmp r0, #6
    beq L6da8c
    cmp r0, #0x29
    beq L6dac0
    b L6daf4
L6da8c:
    ldrb r0, [r1, #0xe5]
    cmp r0, #1
    bne L6daac
    ldr r1, =0x0000155f
    mov r0, r5
    mov r7, #3
    bl func_02022020
    b L6db18
L6daac:
    ldr r1, =0x00007fff
    mov r0, r5
    mov r7, #2
    bl func_02022020
    b L6db18
L6dac0:
    ldrb r0, [r1, #0xe5]
    cmp r0, #0xb
    bne L6dae0
    mov r0, r5
    mov r1, #0x19
    mov r7, #8
    bl func_02022020
    b L6db18
L6dae0:
    ldr r1, [sp, #0x18]
    mov r0, r5
    mov r7, #2
    bl func_02022020
    b L6db18
L6daf4:
    ldr r1, =0x00007fff
    mov r0, r5
    mov r7, #2
    bl func_02022020
    b L6db18
L6db08:
    ldr r1, =0x00007fff
    mov r0, r5
    mov r7, #2
    bl func_02022020
L6db18:
    bl func_ov002_0204d488
    mov r1, #0
    str r1, [sp]
    str r1, [sp, #4]
    str r0, [sp, #0x24]
    str r1, [sp, #8]
    mov r2, #1
    str r2, [sp, #0xc]
    mov r0, r5
    mov r3, r1
    str r1, [sp, #0x10]
    bl func_02021ec4
    mov r0, r5
    bl func_0202216c
    mov r1, #0
    mov r0, r5
    mov r2, r1
    mov r3, r1
    bl func_02022048
    sub r0, r4, #1
    mov sb, #0
    cmp r0, #0
    ble L6dde4
    mov r0, r7, lsl #5
    str r0, [sp, #0x28]
    mov r0, #3
    str r0, [sp, #0x3c]
    mov r0, #1
    str sb, [sp, #0x38]
    str r0, [sp, #0x40]
L6db90:
    sub r1, r4, #1
    ldr r2, [sp, #0x18]
    sub r7, r1, sb
    mul r0, r2, r7
    bl _s32_div_f
    ldr r1, [sp, #0x24]
    ldr r3, [sp, #0x3c]
    str r1, [sp]
    str r0, [sp, #4]
    ldr r0, [sp, #0x38]
    ldr r1, [sp, #0x38]
    str r0, [sp, #8]
    mov r0, r5
    mov r2, r1
    bl func_02021f1c
    ldr r0, [sp, #0x14]
    ldrh r2, [r0, #2]
    add r0, r6, sb, lsl #2
    add r3, r0, #0x100
    ldr r0, [sp, #0x14]
    ldrsh r10, [r3, #0x5a]
    ldrh r1, [r0, #4]
    ldrsh r8, [r3, #0x5c]
    sub r0, r10, r2
    mov r0, r0, lsl #0x15
    mov r10, r0, asr #0x10
    sub r0, r8, r1
    ldrsh r8, [r3, #0x5e]
    mov r0, r0, lsl #0x15
    mov r11, r0, asr #0x10
    ldrsh r3, [r3, #0x60]
    sub r8, r8, r2
    mov r0, r5
    sub r2, r3, r1
    mov r1, r8, lsl #0x15
    mov r1, r1, asr #0x10
    str r1, [sp, #0x1c]
    mov r1, r2, lsl #0x15
    mov r1, r1, asr #0x10
    str r1, [sp, #0x20]
    ldr r1, [sp, #0x40]
    bl func_02021de8
    ldr r1, [sp, #0x28]
    mul r0, r1, r7
    sub r1, r4, #1
    bl _s32_div_f
    mov r7, r0, lsl #0x10
    sub r0, r10, #1
    str r0, [sp, #0x30]
    add r3, r6, sb, lsl #2
    ldr r1, [sp, #0x30]
    ldr r3, [r3, #0x1dc]
    sub r2, r11, r7, asr #16
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r3, r3, lsl #0x10
    mov r0, r5
    mov r1, r1, asr #0x10
    mov r2, r2, asr #0x10
    mov r3, r3, asr #0x10
    bl func_02021f98
    mvn r0, #1
    sub r0, r0, sb
    ldr r1, [sp, #0x28]
    add r0, r0, r4
    mul r0, r1, r0
    sub r1, r4, #1
    bl _s32_div_f
    mov r8, r0, lsl #0x10
    ldr r0, [sp, #0x1c]
    ldr r2, [sp, #0x20]
    sub r0, r0, #1
    str r0, [sp, #0x2c]
    ldr r1, [sp, #0x2c]
    sub r2, r2, r8, asr #16
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r0, r5
    mov r1, r1, asr #0x10
    mov r2, r2, asr #0x10
    bl func_02021f60
    ldr r2, [sp, #0x20]
    ldr r0, [sp, #0x2c]
    add r2, r2, r8, asr #16
    mov r0, r0, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, r5
    mov r2, r2, asr #0x10
    bl func_02021f60
    ldr r0, [sp, #0x30]
    add r2, r11, r7, asr #16
    mov r0, r0, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, r5
    mov r2, r2, asr #0x10
    bl func_02021f60
    mov r0, r5
    bl func_02021dc4
    ldr r1, [sp, #0x40]
    mov r0, r5
    bl func_02021de8
    sub r0, r11, #1
    str r0, [sp, #0x34]
    add r3, r6, sb, lsl #2
    ldr r2, [sp, #0x34]
    ldr r3, [r3, #0x1dc]
    sub r1, r10, r7, asr #16
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r3, r3, lsl #0x10
    mov r0, r5
    mov r1, r1, asr #0x10
    mov r2, r2, asr #0x10
    mov r3, r3, asr #0x10
    bl func_02021f98
    ldr r0, [sp, #0x20]
    ldr r1, [sp, #0x1c]
    sub r11, r0, #1
    sub r1, r1, r8, asr #16
    mov r1, r1, lsl #0x10
    mov r2, r11, lsl #0x10
    mov r0, r5
    mov r1, r1, asr #0x10
    mov r2, r2, asr #0x10
    bl func_02021f60
    ldr r0, [sp, #0x1c]
    add r0, r0, r8, asr #16
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, r11, lsl #0x10
    mov r2, r0, asr #0x10
    mov r0, r5
    bl func_02021f60
    add r0, r10, r7, asr #16
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    ldr r0, [sp, #0x34]
    mov r0, r0, lsl #0x10
    mov r2, r0, asr #0x10
    mov r0, r5
    bl func_02021f60
    mov r0, r5
    bl func_02021dc4
    add sb, sb, #1
    sub r0, r4, #1
    cmp sb, r0
    blt L6db90
L6dde4:
    mov r0, r5
    mov r1, #1
    bl func_02022144
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}