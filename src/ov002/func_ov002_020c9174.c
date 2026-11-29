#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020532e4();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern void func_ov002_020780f8(void);
extern u32 func_ov002_020c8fe8();
asm void func_ov002_020c9174(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    mov r10, r0
    mov r1, #0x158
    mul r2, r10, r1
    ldr r3, =data_ov002_02102070
    ldr r1, =0x00001744
    ldr r7, [r3]
    ldr r4, =0x00001824
    add r3, r7, r2
    ldrb r5, [r3, #0x2e6]
    add r6, r7, r1
    mov r3, #0x38
    mla r3, r10, r3, r6
    mov r1, r5, lsr #1
    mov r5, r1, lsl #1
    sub r5, r5, #1
    rsb r5, r5, #0
    add r8, r7, #0x2e4
    mov r5, r5, lsl #0x18
    add r8, r8, r2
    add r2, r7, r4
    and r6, r1, #0xff
    mov r1, #0x2c0000
    str r3, [sp, #0x24]
    str r2, [sp, #0x20]
    mov r5, r5, asr #0x18
    mov r11, #0x510000
    str r1, [sp, #0x28]
    bl func_ov002_020c8fe8
    cmp r0, #1
    ldreq sb, =0x00001194
    ldr r2, [r8, #0x128]
    ldrne sb, =0xffff2928
    ldr r1, =0x0000157c
    ldrsh r0, [r8, #6]
    sub r1, r1, sb
    mov r4, r2, lsl #2
    str r1, [sp, #0x2c]
    bl func_02034148
    add r1, r0, #0x65
    mov r0, #0x650000
    mul r0, r1, r0
    ldr r3, =0x288df0cb
    mov r1, r0, lsr #0x1f
    smull r2, r0, r3, r0
    mov r0, r0, asr #5
    add r0, r1, r0
    mov r1, #0x400000
    str r0, [sp, #0x30]
    str r1, [sp, #0x34]
    ldr r1, [r8, #4]
    cmp r1, #0
    mvngt r2, #0
    mulgt r2, r0, r2
    strgt r2, [sp, #0x30]
    cmp r6, #1
    ldreq r2, [sp, #0x34]
    mvneq r0, #0
    muleq r0, r2, r0
    streq r0, [sp, #0x34]
    ldr r0, [sp, #0x30]
    ldr r2, [sp, #0x34]
    sub r0, r0, r1
    str r0, [sp, #0x30]
    ldr r0, [r8, #8]
    sub r0, r2, r0
    str r0, [sp, #0x34]
    ldrsh r0, [sp, #0x36]
    bl func_02034148
    mov r0, r0, lsl #0x10
    ldrsh r1, [sp, #0x32]
    mov r0, r0, asr #0x10
    bl func_ov002_0204f70c
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, #0x168
    smulbb r1, r1, r0
    mov r0, r1, asr #0xf
    add r0, r1, r0, lsr #16
    mov r0, r0, asr #0x10
    ldr r1, [r8, #0x4c]
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    ands r1, r1, #4
    beq Lc92f8
    ldr r1, [sp, #0x24]
    ldrb r1, [r1, #8]
    cmp r1, #2
    addeq r0, r0, #0xa
    moveq r0, r0, lsl #0x10
    moveq r0, r0, asr #0x10
    cmp r1, #0
    subeq r0, r0, #0xa
    moveq r0, r0, lsl #0x10
    moveq r0, r0, asr #0x10
    b Lc931c
Lc92f8:
    ldrh r2, [r8, #0x50]
    ands r1, r2, #0x10
    addne r0, r0, #0xa
    movne r0, r0, lsl #0x10
    movne r0, r0, asr #0x10
    ands r1, r2, #0x20
    subne r0, r0, #0xa
    movne r0, r0, lsl #0x10
    movne r0, r0, asr #0x10
Lc931c:
    ldr r3, =0xb60b60b7
    mov r12, r0, lsl #8
    smull r2, r1, r3, r12
    add r1, r1, r0, lsl #8
    mov r2, r12, lsr #0x1f
    mov r1, r1, asr #8
    add r1, r2, r1
    mul r1, r5, r1
    mul r0, r4, r5
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x38
    mov r4, r0
    bl func_ov002_0204f770
    cmp r6, #1
    ldreq r0, [sp, #0x28]
    mvneq r1, #0
    muleq r1, r0, r1
    streq r1, [sp, #0x28]
    ldr r0, [r8, #4]
    ldr r1, [sp, #0x28]
    cmp r0, #0
    mvngt r0, #0
    mulgt r0, r11, r0
    movgt r11, r0
    add r2, sp, #0x38
    mov r0, r11
    mov r3, r4
    bl func_ov002_020532e4
    mov r1, r0
    ldr r0, [sp, #0x2c]
    mul r2, r0, r1
    ldr r0, [sp, #0x20]
    mul r2, r1, r2
    ldr r3, [r0, #8]
    add r0, r2, r2, lsr #31
    rsb r2, r3, #0x30000
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x40]
    mov r3, #0
    str r3, [sp]
    str sb, [sp, #4]
    str r6, [sp, #8]
    mov r0, #0x20000000
    str r0, [sp, #0xc]
    mov r0, #0xbd
    str r0, [sp, #0x10]
    ldrb r1, [r8]
    add r0, r8, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    str r10, [sp, #0x1c]
    ldr r0, [sp, #0x38]
    ldr r1, [sp, #0x3c]
    ldr r2, [sp, #0x40]
    bl func_ov002_02057068
    bl func_ov002_020780f8
    add r1, r7, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}