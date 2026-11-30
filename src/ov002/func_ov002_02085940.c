#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_020fb3f4[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_020858cc();
extern u32 func_ov002_02089a6c();
asm void func_ov002_02085940(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x7c
    ldr r1, =data_ov002_02102070
    mov r11, r0
    ldr r10, [r1]
    mov r4, #0xc
    add r1, r10, #0x2e4
    mov r0, #0x158
    mla sb, r11, r0, r1
    ldr r1, =0x00000186
    mul r6, r11, r4
    ldr r5, =0x00000156
    add r1, r10, r1
    add r1, r1, r6
    add r4, r10, r5
    ldrb r3, [sb, #2]
    str r1, [sp, #0x50]
    add r5, r4, r6
    mov r1, r3, lsr #1
    str r1, [sp, #0x58]
    ldrb r1, [r4, r6]
    ldrb r2, [r10, #0xb9]
    ldr r0, =0x00003654
    str r1, [sp, #4]
    ldrb r1, [r5, #1]
    ldr r7, =0x000047ac
    cmp r2, #1
    str r1, [sp, #8]
    ldrb r1, [r5, #2]
    add r2, r10, r7
    str r2, [sp]
    str r1, [sp, #0xc]
    ldrb r1, [r5, #3]
    add r0, r10, r0
    str r1, [sp, #0x10]
    ldrb r1, [r5, #4]
    str r1, [sp, #0x14]
    ldrb r1, [r5, #5]
    str r1, [sp, #0x18]
    mov r1, #0
    str r1, [sp, #0x54]
    ldrb r1, [r5, #6]
    str r1, [sp, #0x1c]
    ldrb r1, [r5, #7]
    str r1, [sp, #0x20]
    ldrb r1, [r5, #8]
    str r1, [sp, #0x24]
    ldrb r1, [r5, #9]
    str r1, [sp, #0x28]
    ldrb r1, [r5, #0xa]
    str r1, [sp, #0x2c]
    ldrb r1, [r5, #0xb]
    str r1, [sp, #0x30]
    bne L85a98
    mov r1, r2
    ldrb r1, [r1, r11]
    cmp r1, #1
    bne L85a60
    ldr r8, [sp, #0x54]
    mov r1, r8
    mov r7, r8
    mov r6, r8
    mov r5, r8
    mov r4, r8
    str r1, [sp, #0x34]
    str r1, [sp, #0x38]
    str r1, [sp, #0x3c]
    str r1, [sp, #0x40]
    str r1, [sp, #0x44]
    str r1, [sp, #0x48]
    str r1, [sp, #0x4c]
    b L85acc
L85a60:
    ldr r8, [sp, #0x54]
    mov r1, r8
    mov r7, r8
    mov r6, r8
    mov r5, r8
    mov r4, r8
    str r1, [sp, #0x34]
    str r1, [sp, #0x38]
    str r1, [sp, #0x3c]
    str r1, [sp, #0x40]
    str r1, [sp, #0x44]
    str r1, [sp, #0x48]
    str r1, [sp, #0x4c]
    b L85acc
L85a98:
    ldr r8, [sp, #0x54]
    mov r1, r8
    mov r7, r8
    mov r6, r8
    mov r5, r8
    mov r4, r8
    str r1, [sp, #0x34]
    str r1, [sp, #0x38]
    str r1, [sp, #0x3c]
    str r1, [sp, #0x40]
    str r1, [sp, #0x44]
    str r1, [sp, #0x48]
    str r1, [sp, #0x4c]
L85acc:
    add r1, r10, r11
    ldrb r1, [r1, #0x66]
    cmp r1, #8
    addls pc, pc, r1, lsl #2
    b L85c1c
    b L85c1c
    b L85b04
    b L85b0c
    b L85b1c
    b L85b24
    b L85b90
    b L85b9c
    b L85b24
    b L85bb4
L85b04:
    add r5, r5, #5
    b L85c1c
L85b0c:
    add r8, r8, #5
    add r5, r5, #5
    add r4, r4, #5
    b L85c1c
L85b1c:
    add r4, r4, #5
    b L85c1c
L85b24:
    ldr r1, [sp, #0x34]
    add r8, r8, #5
    add r1, r1, #5
    str r1, [sp, #0x34]
    ldr r1, [sp, #0x38]
    add r7, r7, #5
    add r1, r1, #5
    str r1, [sp, #0x38]
    ldr r1, [sp, #0x3c]
    add r6, r6, #5
    add r1, r1, #5
    str r1, [sp, #0x3c]
    ldr r1, [sp, #0x40]
    add r5, r5, #5
    add r1, r1, #5
    str r1, [sp, #0x40]
    ldr r1, [sp, #0x44]
    add r4, r4, #5
    add r1, r1, #5
    str r1, [sp, #0x44]
    ldr r1, [sp, #0x48]
    add r1, r1, #5
    str r1, [sp, #0x48]
    ldr r1, [sp, #0x4c]
    add r1, r1, #5
    str r1, [sp, #0x4c]
    b L85c1c
L85b90:
    add r5, r5, #5
    add r4, r4, #5
    b L85c1c
L85b9c:
    ldr r1, [sp, #0x34]
    add r8, r8, #5
    add r1, r1, #5
    add r7, r7, #5
    str r1, [sp, #0x34]
    b L85c1c
L85bb4:
    ldr r1, [sp, #0x34]
    sub r8, r8, #5
    sub r1, r1, #5
    str r1, [sp, #0x34]
    ldr r1, [sp, #0x38]
    sub r7, r7, #5
    sub r1, r1, #5
    str r1, [sp, #0x38]
    ldr r1, [sp, #0x3c]
    sub r6, r6, #5
    sub r1, r1, #5
    str r1, [sp, #0x3c]
    ldr r1, [sp, #0x40]
    sub r5, r5, #5
    sub r1, r1, #5
    str r1, [sp, #0x40]
    ldr r1, [sp, #0x44]
    sub r4, r4, #5
    sub r1, r1, #5
    str r1, [sp, #0x44]
    ldr r1, [sp, #0x48]
    sub r1, r1, #5
    str r1, [sp, #0x48]
    ldr r1, [sp, #0x4c]
    sub r1, r1, #5
    str r1, [sp, #0x4c]
L85c1c:
    add r0, r0, r11
    ldrb r0, [r0, #0x54]
    cmp r0, #1
    bne L85c4c
    ldr r0, [sp, #0x34]
    add r8, r8, #1
    add r0, r0, #1
    add r7, r7, #1
    add r6, r6, #1
    add r5, r5, #1
    add r4, r4, #1
    str r0, [sp, #0x34]
L85c4c:
    ldr r0, [sp, #0x58]
    bl func_ov002_02089a6c
    cmp r0, #8
    beq L85c64
    cmp r0, #9
    bne L85c68
L85c64:
    add r6, r6, #5
L85c68:
    ldr r0, [sp]
    ldrb r0, [r0, r11]
    cmp r0, #1
    bne L85d58
    ldr r0, [sp, #4]
    add r0, r0, r8
    bl func_ov002_020858cc
    str r0, [sp, #0x5c]
    ldr r0, [sp, #8]
    add r0, r0, r7
    bl func_ov002_020858cc
    str r0, [sp, #0x60]
    ldr r0, [sp, #0xc]
    add r0, r0, r6
    bl func_ov002_020858cc
    str r0, [sp, #0x64]
    ldr r0, [sp, #0x10]
    add r0, r0, r5
    bl func_ov002_020858cc
    str r0, [sp, #0x68]
    ldr r0, [sp, #0x14]
    add r0, r0, r4
    bl func_ov002_020858cc
    str r0, [sp, #0x6c]
    ldr r1, [sp, #0x18]
    ldr r0, [sp, #0x34]
    add r0, r1, r0
    bl func_ov002_020858cc
    str r0, [sp, #0x70]
    ldr r1, [sp, #0x1c]
    ldr r0, [sp, #0x38]
    add r0, r1, r0
    bl func_ov002_020858cc
    str r0, [sp, #0x74]
    ldr r1, [sp, #0x20]
    ldr r0, [sp, #0x3c]
    add r0, r1, r0
    bl func_ov002_020858cc
    mov r7, r0
    ldr r1, [sp, #0x24]
    ldr r0, [sp, #0x40]
    add r0, r1, r0
    bl func_ov002_020858cc
    mov r6, r0
    ldr r1, [sp, #0x28]
    ldr r0, [sp, #0x44]
    add r0, r1, r0
    bl func_ov002_020858cc
    mov r5, r0
    ldr r1, [sp, #0x2c]
    ldr r0, [sp, #0x48]
    add r0, r1, r0
    bl func_ov002_020858cc
    mov r4, r0
    ldr r1, [sp, #0x30]
    ldr r0, [sp, #0x4c]
    add r0, r1, r0
    bl func_ov002_020858cc
    mov r8, r0
    b L85d8c
L85d58:
    mov r0, #0
    str r0, [sp, #0x5c]
    str r0, [sp, #0x60]
    str r0, [sp, #0x64]
    str r0, [sp, #0x68]
    str r0, [sp, #0x6c]
    str r0, [sp, #0x70]
    str r0, [sp, #0x74]
    mov r7, r0
    mov r6, r0
    mov r5, r0
    mov r4, r0
    mov r8, r0
L85d8c:
    ldr r2, [sp, #0x5c]
    ldr r1, [sp, #0x50]
    ldr r0, [sp, #0x58]
    strb r2, [r1]
    ldr r2, [sp, #0x60]
    add r0, r10, r0
    strb r2, [r1, #1]
    ldr r2, [sp, #0x64]
    strb r2, [r1, #2]
    ldr r2, [sp, #0x68]
    strb r2, [r1, #3]
    ldr r2, [sp, #0x6c]
    strb r2, [r1, #4]
    ldr r2, [sp, #0x70]
    strb r2, [r1, #5]
    ldr r2, [sp, #0x74]
    strb r2, [r1, #6]
    strb r7, [r1, #7]
    strb r6, [r1, #8]
    strb r5, [r1, #9]
    strb r4, [r1, #0xa]
    strb r8, [r1, #0xb]
    ldrb r1, [r0, #0x3f]
    cmp r11, r1
    bne L85e00
    ldrb r0, [r0, #0x3d]
    cmp r0, #1
    moveq r0, #1
    streq r0, [sp, #0x54]
L85e00:
    ldr r0, [sp, #0x54]
    cmp r0, #0
    bne L85e80
    ldr r0, [sp, #0x68]
    mov r1, #0x38
    mul r2, r0, r1
    ldr r0, [sp, #0x6c]
    mul r10, r0, r1
    ldr r0, =data_ov002_020fb3f4
    ldr r1, [r0, r2]
    add r0, r0, r10
    str r1, [sb, #0xf8]
    ldr r3, [sb, #0xf8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #8]
    mov r0, r3, asr #5
    add r0, r3, r0, lsr #26
    mov r3, r0, asr #6
    mul r0, r3, r2
    bl _s32_div_f
    str r0, [sb, #0xfc]
    ldr r1, =data_ov002_020fb3f4
    ldr r3, [sb, #0xf8]
    add r1, r1, r10
    mov r0, r3, asr #3
    ldr r2, [r1, #0xc]
    add r0, r3, r0, lsr #28
    mov r3, r0, asr #4
    mul r0, r3, r2
    ldr r1, [r1, #0x10]
    bl _s32_div_f
    str r0, [sb, #0x100]
L85e80:
    ldr r2, [sp, #0x5c]
    ldr r0, =data_ov002_020fb3f4
    mov r1, #0x38
    mla r0, r2, r1, r0
    ldr r10, [r0, #0x14]
    ldr r2, [sp, #0x60]
    ldr r0, =data_ov002_020fb3f4
    str r10, [sb, #0x104]
    mla r3, r2, r1, r0
    ldr r2, [sp, #0x64]
    ldrh r12, [r3, #0x18]
    mla r11, r2, r1, r0
    add r0, sb, #0x100
    strh r12, [r0, #8]
    ldrh r12, [r11, #0x1a]
    ldr r3, [sp, #0x70]
    ldr r2, =data_ov002_020fb3f4
    strh r12, [r0, #0xa]
    mla r10, r3, r1, r2
    ldr r11, [sp, #0x74]
    mov r0, r2
    mla r3, r11, r1, r2
    ldrb r11, [r10, #0x1c]
    mla r2, r7, r1, r0
    strb r11, [sb, #0x10c]
    ldrb r7, [r10, #0x1d]
    mla r0, r6, r1, r0
    strb r7, [sb, #0x10d]
    ldrb r7, [r10, #0x1e]
    ldr r6, =data_ov002_020fb3f4
    strb r7, [sb, #0x10e]
    ldrb r7, [r10, #0x1f]
    mla r6, r5, r1, r6
    strb r7, [sb, #0x10f]
    ldr r7, [r3, #0x20]
    ldr r5, =data_ov002_020fb3f4
    str r7, [sb, #0x110]
    ldrb r3, [r3, #0x28]
    mla r5, r4, r1, r5
    strb r3, [sb, #0x118]
    ldr r2, [r2, #0x24]
    ldr r4, =data_ov002_020fb3f4
    str r2, [sb, #0x114]
    ldrb r0, [r0, #0x29]
    mla r1, r8, r1, r4
    strb r0, [sb, #0x119]
    ldr r0, [r6, #0x2c]
    str r0, [sb, #0x11c]
    ldr r0, [r5, #0x30]
    str r0, [sb, #0x120]
    ldr r0, [r1, #0x34]
    str r0, [sb, #0x124]
    add sp, sp, #0x7c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}