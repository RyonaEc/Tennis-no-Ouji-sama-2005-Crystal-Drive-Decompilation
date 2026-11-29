#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_0204f898();
extern u32 func_ov002_020528cc();
extern u32 func_ov002_020532e4();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_02063720();
extern void func_ov002_020780f8(void);
asm void func_ov002_020d1dac(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    mov r11, r0
    mov r0, #0x158
    mul r3, r11, r0
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001744
    ldr r7, [r1]
    ldr r4, =0x00001824
    add r1, r7, r3
    ldrb r5, [r1, #0x2e6]
    add r1, r7, r0
    add r2, r7, #0x2e4
    mov r0, r5, lsr #1
    mov r5, r0, lsl #1
    sub r5, r5, #1
    rsb r6, r5, #0
    mov r12, r6, lsl #0x18
    mov r5, #0x38
    and r6, r0, #0xff
    mov r0, r12, asr #0x18
    add r10, r2, r3
    mla r8, r11, r5, r1
    add sb, r7, r4
    str r0, [sp, #0x20]
    bl func_ov002_0205bf64
    sub r0, r0, #0x14
    ldr r1, [r10, #0x128]
    mov r5, r0, lsl #0x10
    mov r0, r1, lsl #2
    cmp r6, #1
    str r0, [sp, #0x24]
    mov r4, #0x400000
    mvneq r0, #0
    muleq r0, r4, r0
    moveq r4, r0
    mov r0, #0
    str r0, [sp, #0x2c]
    ldr r0, [r10, #0x4c]
    ands r0, r0, #4
    beq Ld1edc
    mov r0, #3
    bl func_ov002_02062dbc
    cmp r0, #0
    bne Ld1e70
    mov r0, r11
    mov r1, r6
    bl func_ov002_02063720
    b Ld1eb8
Ld1e70:
    ldr r0, =data_ov002_02102070
    ldrb r1, [sb, #0x8f]
    ldr r2, [r0]
    mov r0, #0x158
    mla r0, r1, r0, r2
    ldr r0, [r0, #0x2e8]
    str r0, [sp, #0x28]
    bl func_02034148
    cmp r0, #0x400000
    movlt r0, #1
    strltb r0, [r8, #8]
    blt Ld1eb8
    ldr r0, [sp, #0x28]
    cmp r0, #0
    movlt r0, #0
    strltb r0, [r8, #8]
    movge r0, #2
    strgeb r0, [r8, #8]
Ld1eb8:
    ldrb r1, [r8, #8]
    cmp r1, #2
    moveq r0, #0x400000
    streq r0, [sp, #0x2c]
    cmp r1, #0
    moveq r0, #0x400000
    rsbeq r0, r0, #0
    streq r0, [sp, #0x2c]
    b Ld1efc
Ld1edc:
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x10
    movne r0, #0x400000
    strne r0, [sp, #0x2c]
    ands r0, r1, #0x20
    movne r0, #0x400000
    rsbne r0, r0, #0
    strne r0, [sp, #0x2c]
Ld1efc:
    str r4, [sp, #0x30]
    ldr r1, [sp, #0x2c]
    ldr r0, [sb]
    sub r0, r1, r0
    str r0, [sp, #0x2c]
    ldr r0, [sb, #4]
    sub r0, r4, r0
    str r0, [sp, #0x30]
    ldrsh r0, [sp, #0x32]
    bl func_02034148
    mov r0, r0, lsl #0x10
    ldrsh r1, [sp, #0x2e]
    mov r0, r0, asr #0x10
    bl func_ov002_0204f70c
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, #0x168
    smulbb r1, r1, r0
    mov r0, r1, asr #0xf
    add r0, r1, r0, lsr #16
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r2, r0, asr #0x10
    ldr r1, [sp, #0x24]
    ldr r0, [sp, #0x20]
    ldr r12, =0xb60b60b7
    mul r0, r1, r0
    mov r1, r2, lsl #8
    mov r3, r1, lsr #0x1f
    smull r8, r1, r12, r1
    add r1, r1, r2, lsl #8
    mov r1, r1, asr #8
    ldr r2, [sp, #0x20]
    add r1, r3, r1
    mul r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x34
    str r0, [sp, #0x24]
    bl func_ov002_0204f770
    ldr r1, [sp, #0x34]
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
    cmp r1, #0
    bne Ld1fd0
    ldr r0, [sb]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
Ld1fd0:
    ldr r3, [sp, #0x24]
    add r2, sp, #0x34
    mov r0, r5
    mov r1, r4
    bl func_ov002_020532e4
    ldr r2, =0x00002af8
    mov r1, r0
    mul r0, r1, r2
    mul r0, r1, r0
    ldr r2, [sb, #8]
    add r0, r0, r0, lsr #31
    rsb r2, r2, #0x30000
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x3c]
    ldr r2, =0xffffea84
    add r0, sp, #0x34
    mov r1, #0x320000
    bl func_ov002_020528cc
    mov r3, #0
    ldr r1, =0xffffea84
    str r3, [sp]
    str r1, [sp, #4]
    mov r0, #0x1000000
    str r6, [sp, #8]
    str r0, [sp, #0xc]
    mov r0, #0xe5
    str r0, [sp, #0x10]
    ldrb r1, [r10]
    add r0, r10, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    str r11, [sp, #0x1c]
    ldr r0, [sp, #0x34]
    ldr r1, [sp, #0x38]
    ldr r2, [sp, #0x3c]
    bl func_ov002_02057068
    bl func_ov002_0204f898
    add r0, sb, #0x100
    mov r1, #0
    strh r1, [r0, #0xa]
    bl func_ov002_020780f8
    add r1, r7, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}