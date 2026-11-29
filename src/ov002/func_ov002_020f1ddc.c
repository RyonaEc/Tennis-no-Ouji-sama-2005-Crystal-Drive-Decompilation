#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f6ac();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_0204f898();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_02053468();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bee4();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02063720();
extern void func_ov002_020780f8(void);
asm void func_ov002_020f1ddc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    mov r1, #0x158
    mul r2, r0, r1
    ldr r1, =data_ov002_02102070
    str r0, [sp, #0x20]
    ldr r8, [r1]
    ldr r0, =0x00001744
    add r1, r8, r2
    ldrb r4, [r1, #0x2e6]
    add r1, r8, r0
    add r6, r8, #0x2e4
    mov r0, r4, lsr #1
    mov r4, r0, lsl #1
    sub r4, r4, #1
    rsb r4, r4, #0
    add r10, r6, r2
    mov r5, r4, lsl #0x18
    ldr r3, =0x00001824
    and r0, r0, #0xff
    str r0, [sp, #0x28]
    mov r0, r5, asr #0x18
    ldr r2, [sp, #0x20]
    mov r4, #0x38
    mla r1, r2, r4, r1
    add sb, r8, r3
    str r1, [sp, #0x24]
    str r0, [sp, #0x2c]
    bl func_ov002_0205bf64
    sub r1, r0, #0x14
    ldr r0, =0xffffbf8c
    mov r5, r1, lsl #0x10
    mov r11, #0x760000
    bl func_02034148
    ldr r2, =0x0000157c
    ldr r1, [r10, #0x128]
    add r4, r0, r2
    str r1, [sp, #0x30]
    bl func_ov002_02053468
    add r0, r0, #0
    mov r0, r0, lsl #0x10
    mov r7, r0, asr #0x10
    mov r0, #0x1e
    mov r1, r10
    bl func_ov002_0205bee4
    mov r6, r0
    ldr r0, [r10, #0x4c]
    ands r0, r0, #4
    beq Lf1ed8
    ldr r0, [sp, #0x20]
    ldr r1, [sp, #0x28]
    bl func_ov002_02063720
    ldr r0, [sp, #0x24]
    ldrb r1, [r0, #8]
    cmp r1, #2
    addeq r0, r7, r6
    moveq r0, r0, lsl #0x10
    moveq r7, r0, asr #0x10
    cmp r1, #0
    subeq r0, r7, r6
    moveq r0, r0, lsl #0x10
    moveq r7, r0, asr #0x10
    b Lf1efc
Lf1ed8:
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x10
    addne r0, r7, r6
    movne r0, r0, lsl #0x10
    movne r7, r0, asr #0x10
    ands r0, r1, #0x20
    subne r0, r7, r6
    movne r0, r0, lsl #0x10
    movne r7, r0, asr #0x10
Lf1efc:
    ldr r3, =0xb60b60b7
    mov r1, r7, lsl #8
    smull r0, r2, r3, r1
    add r2, r2, r7, lsl #8
    mov r1, r1, lsr #0x1f
    mov r2, r2, asr #8
    add r2, r1, r2
    ldr r1, [sp, #0x2c]
    ldr r3, [sp, #0x30]
    mul r2, r1, r2
    mov r1, r2, lsl #0x10
    ldr r0, [sp, #0x2c]
    mov r1, r1, asr #0x10
    mul r0, r3, r0
    and r1, r1, #0xff
    add r2, sp, #0x38
    str r0, [sp, #0x30]
    bl func_ov002_0204f770
    ldr r0, [sp, #0x28]
    ldr r1, [sp, #0x38]
    cmp r0, #1
    mvneq r0, #0
    muleq r0, r11, r0
    moveq r11, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
    cmp r1, #0
    bne Lf1f88
    ldr r0, [sb]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
Lf1f88:
    ldr r3, [sp, #0x30]
    add r2, sp, #0x38
    mov r0, r5
    mov r1, r11
    bl func_ov002_020532e4
    ldr r3, [sp, #0x38]
    ldr r1, [sb, #8]
    mul r0, r3, r0
    rsbs r1, r1, #0x3c0000
    str r0, [sp, #0x34]
    movmi r1, #0
    mov r0, r4, asr #8
    ldr r2, [sb, #4]
    mov r1, r1, asr #8
    mov r0, r0, lsl #1
    mul r0, r1, r0
    sub r11, r11, r2
    bl func_ov002_0204f6ac
    mov r6, r0, lsl #8
    mov r0, r6
    mov r1, r4
    str r6, [sp, #0x40]
    mov r7, #0
    bl _s32_div_f
    mov r5, r0
    mul r2, r5, r4
    mul r1, r5, r6
    ldr r0, [sb, #8]
Lf1ff8:
    add r2, r2, r4
    add r3, r7, #1
    mov r3, r3, lsl #0x10
    mov r7, r3, lsr #0x10
    cmp r7, #0x64
    add r1, r1, r6
    add r5, r5, #1
    mul r3, r5, r2
    add r3, r3, r3, lsr #31
    mov r3, r3, asr #1
    rsb r3, r3, #0
    add r3, r1, r3
    add r3, r0, r3
    bhi Lf2038
    cmp r3, #0x30000
    bgt Lf1ff8
Lf2038:
    cmp r5, #0
    movle r5, #0xa
    ldr r0, [sp, #0x34]
    mov r1, r5
    bl _s32_div_f
    str r0, [sp, #0x38]
    mov r0, r11
    mov r1, r5
    bl _s32_div_f
    str r0, [sp, #0x3c]
    mov r3, #0
    ldr r0, =0xffffbf8c
    str r3, [sp]
    str r0, [sp, #4]
    ldr r0, [sp, #0x28]
    mov r1, #0x40000000
    str r0, [sp, #8]
    ldr r0, =0x00000159
    str r1, [sp, #0xc]
    str r0, [sp, #0x10]
    ldrb r1, [r10]
    add r0, r10, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x20]
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x38]
    ldr r1, [sp, #0x3c]
    ldr r2, [sp, #0x40]
    bl func_ov002_02057068
    bl func_ov002_0204f898
    bl func_ov002_020780f8
    add r1, r8, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}