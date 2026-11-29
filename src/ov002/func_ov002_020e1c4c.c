#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f6ac();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_02057a9c();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_0207b864();
extern u32 func_ov002_02080460();
extern u32 func_ov002_0208070c();
asm void func_ov002_020e1c4c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov r10, r0
    mov r0, #0x158
    mul r4, r10, r0
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001744
    ldr r3, [r1]
    ldr r5, =0x00001824
    add r1, r3, r4
    ldrb r6, [r1, #0x2e6]
    add r2, r3, #0x2e4
    add r1, r3, r0
    mov r0, r6, lsr #1
    mov r6, r0, lsl #1
    sub r6, r6, #1
    rsb r7, r6, #0
    mov r6, #0x38
    mov r11, r7, lsl #0x18
    add sb, r2, r4
    mla r4, r10, r6, r1
    add r8, r3, r5
    and r7, r0, #0xff
    mov r11, r11, asr #0x18
    bl func_ov002_0205bf64
    ldr r1, [sb, #0x4c]
    sub r0, r0, #0x14
    mov r6, r0, lsl #0x10
    ands r0, r1, #4
    mov r5, #0x760000
    beq Le1cdc
    ldrb r0, [r4, #0xa]
    cmp r0, #0
    moveq r4, #0x3c0000
    movne r4, #0x500000
    b Le1cec
Le1cdc:
    ldrh r0, [sb, #0x54]
    ands r0, r0, #0x100
    movne r4, #0x3c0000
    moveq r4, #0x500000
Le1cec:
    cmp r4, #0x500000
    bne Le1d00
    mov r0, r10
    bl func_ov002_0208070c
    b Le1d08
Le1d00:
    mov r0, r10
    bl func_ov002_02080460
Le1d08:
    ldr r0, [sb, #0x104]
    cmp r7, #0
    str r0, [sp, #0x10]
    moveq r1, #0x760000
    movne r0, #0x760000
    rsbne r1, r0, #0
    ldr r0, [r8, #4]
    sub r0, r0, r1
    bl func_02034148
    ldr r1, [r8]
    mov r0, r0, asr #0x10
    rsb r1, r1, #0
    mov r1, r1, asr #0x10
    mov r0, r0, lsl #0x10
    mov r1, r1, lsl #0x10
    mov r0, r0, asr #0x10
    mov r1, r1, asr #0x10
    bl func_ov002_0204f70c
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, #0x168
    smulbb r1, r1, r0
    mov r0, r1, asr #0xf
    add r0, r1, r0, lsr #16
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    bl func_ov002_0207b864
    ldr r2, [sp, #0x10]
    ldr lr, =0xb60b60b7
    mul r1, r2, r11
    mov r3, r0, lsl #8
    mov r2, r3, lsr #0x1f
    smull r3, r12, lr, r3
    add r12, r12, r0, lsl #8
    mov r12, r12, asr #8
    add r12, r2, r12
    str r1, [sp, #0x10]
    mov r0, r1
    mul r1, r11, r12
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x14
    bl func_ov002_0204f770
    cmp r7, #1
    mvneq r0, #0
    muleq r0, r5, r0
    ldr r1, [sp, #0x14]
    moveq r5, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r6, r0
    movlt r6, r0
    cmp r1, #0
    bne Le1dfc
    ldr r0, [r8]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r6, r0
    movlt r6, r0
Le1dfc:
    ldr r3, [sp, #0x10]
    add r2, sp, #0x14
    mov r0, r6
    mov r1, r5
    bl func_ov002_020532e4
    ldr r3, [sp, #0x14]
    ldr r1, [r8, #8]
    mul r6, r3, r0
    subs r0, r4, r1
    movmi r0, #0
    mov r1, r0, asr #8
    mov r0, #0x2a
    ldr r2, [r8, #4]
    mul r0, r1, r0
    sub r5, r5, r2
    bl func_ov002_0204f6ac
    mov r1, r0, lsl #8
    ldr r3, =0x5f533929
    mov r0, r1, lsr #0x1f
    smull r2, r4, r3, r1
    mov r4, r4, asr #0xb
    add r4, r0, r4
    ldr r0, =0x0000157c
    str r1, [sp, #0x1c]
    ldr r2, [r8, #8]
    mul r11, r4, r1
    mul r3, r4, r0
    mov r8, #0
Le1e6c:
    add r3, r3, r0
    add r4, r4, #1
    add r8, r8, #1
    mov r8, r8, lsl #0x10
    mov r8, r8, lsr #0x10
    cmp r8, #0x64
    add r11, r11, r1
    mul r12, r4, r3
    add r12, r12, r12, lsr #31
    mov r12, r12, asr #1
    rsb r12, r12, #0
    add r12, r12, r11
    add r12, r2, r12
    bhi Le1eac
    cmp r12, #0x30000
    bgt Le1e6c
Le1eac:
    cmp r4, #0
    movle r4, #0xa
    mov r0, r6
    mov r1, r4
    bl _s32_div_f
    str r0, [sp, #0x14]
    mov r0, r5
    mov r1, r4
    bl _s32_div_f
    str r0, [sp, #0x18]
    mov r0, #0x40000000
    str r0, [sp]
    ldrb r1, [sb]
    mov r0, #0
    mov r3, r7
    str r1, [sp, #4]
    str r0, [sp, #8]
    str r10, [sp, #0xc]
    ldr r0, [sp, #0x14]
    ldr r1, [sp, #0x18]
    ldr r2, [sp, #0x1c]
    bl func_ov002_02057a9c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}