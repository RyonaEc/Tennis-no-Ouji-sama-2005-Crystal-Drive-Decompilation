#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020528cc();
extern u32 func_ov002_020532e4();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bf64();
extern void func_ov002_020780f8(void);
extern u32 func_ov002_0207b864();
asm void func_ov002_020f4f00(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x8c
    mov r1, #0x158
    mul r4, r0, r1
    str r0, [sp, #0x20]
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001744
    ldr r5, [r0]
    ldr r0, =0x00001824
    add r2, r5, r4
    add r3, r5, #0x2e4
    add r6, r5, r0
    add r7, r3, r4
    ldrb r2, [r2, #0x2e6]
    add r4, r5, r1
    ldr r0, [sp, #0x20]
    mov r1, #0x38
    mov r3, r2, lsr #1
    mla r1, r0, r1, r4
    mov r2, r3, lsl #1
    sub r2, r2, #1
    rsb r2, r2, #0
    mov r2, r2, lsl #0x18
    mov r0, r2, asr #0x18
    str r1, [sp, #0x24]
    and r4, r3, #0xff
    str r0, [sp, #0x28]
    bl func_ov002_0205bf64
    ldr r3, [r7, #0x128]
    ldr r1, =data_ov002_02102070
    mov r10, #0
    ldr r8, [r1]
    ldr r2, =0x55555556
    mov r3, r3, lsl #1
    sub sb, r0, #0x14
    smull r1, r0, r2, r3
    str r0, [sp, #0x2c]
    mov r0, sb, lsl #0x10
    str r0, [sp, #0x30]
    ldr r0, [sp, #0x2c]
    str r10, [sp, #0x38]
    add r0, r0, r3, lsr #31
    str r0, [sp, #0x2c]
    mov r0, #0x200000
    add r8, r8, #0x2e4
    str r0, [sp, #0x34]
    mov sb, r10
    add lr, sp, #0x48
    add r11, sp, #0x78
Lf4fc4:
    ldrb r0, [r8]
    cmp r0, #0
    beq Lf5000
    ldrb r0, [r8, #2]
    cmp r4, r0, lsr #1
    beq Lf5000
    mov r0, #0xc
    mla r12, r10, r0, lr
    add r1, r8, #4
    add r0, r10, #1
    mov r3, r0, lsl #0x10
    ldmia r1, {r0, r1, r2}
    stmia r12, {r0, r1, r2}
    str r8, [r11, r10, lsl #2]
    mov r10, r3, lsr #0x10
Lf5000:
    add r8, r8, #0x158
    add sb, sb, #1
    cmp sb, #4
    blt Lf4fc4
    cmp r10, #1
    moveq r2, #0
    beq Lf50a0
    ldr r0, [r7, #0x4c]
    ands r0, r0, #4
    beq Lf504c
    ldr r0, [sp, #0x24]
    ldrb r1, [r0, #8]
    cmp r1, #2
    moveq r0, #0
    streq r0, [sp, #0x38]
    cmp r1, #0
    moveq r0, #1
    streq r0, [sp, #0x38]
    b Lf5068
Lf504c:
    ldrh r1, [r7, #0x50]
    ands r0, r1, #0x10
    movne r0, #0
    strne r0, [sp, #0x38]
    ands r0, r1, #0x20
    movne r0, #1
    strne r0, [sp, #0x38]
Lf5068:
    ldr r0, [sp, #0x38]
    cmp r0, #0
    bne Lf508c
    ldr r1, [sp, #0x48]
    ldr r0, [sp, #0x54]
    cmp r1, r0
    movgt r2, #0
    movle r2, #1
    b Lf50a0
Lf508c:
    ldr r1, [sp, #0x48]
    ldr r0, [sp, #0x54]
    cmp r1, r0
    movlt r2, #0
    movge r2, #1
Lf50a0:
    mov r0, #0xc
    mul r8, r2, r0
    add r1, sp, #0x78
    ldr r1, [r1, r2, lsl #2]
    add r0, sp, #0x4c
    str r1, [r7, #0xcc]
    ldr r1, [r6, #4]
    ldr r0, [r0, r8]
    sub r0, r1, r0
    bl func_02034148
    add r1, sp, #0x48
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    ldr r1, [r1, r8]
    ldr r2, [r6]
    mov r0, r0, asr #0x10
    sub r1, r2, r1
    rsb r1, r1, #0
    mov r1, r1, asr #0x10
    mov r1, r1, lsl #0x10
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
    ldr r2, [sp, #0x2c]
    ldr r1, [sp, #0x28]
    ldr r8, =0xb60b60b7
    mul r1, r2, r1
    mov r3, r0, lsl #8
    mov r2, r3, lsr #0x1f
    smull r3, sb, r8, r3
    add sb, sb, r0, lsl #8
    mov sb, sb, asr #8
    str r1, [sp, #0x2c]
    mov r0, r1
    ldr r1, [sp, #0x28]
    add sb, r2, sb
    mul r2, r1, sb
    mov r1, r2, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x3c
    bl func_ov002_0204f770
    cmp r4, #1
    ldreq r0, [sp, #0x34]
    mvneq r1, #0
    muleq r1, r0, r1
    ldr r2, [sp, #0x3c]
    streq r1, [sp, #0x34]
    cmp r2, #0
    ldrlt r0, [sp, #0x30]
    mvnlt r1, #0
    mullt r1, r0, r1
    strlt r1, [sp, #0x30]
    cmp r2, #0
    bne Lf51b8
    ldr r0, [r6]
    cmp r0, #0
    ldrlt r0, [sp, #0x30]
    mvnlt r1, #0
    mullt r1, r0, r1
    strlt r1, [sp, #0x30]
Lf51b8:
    ldr r0, [sp, #0x30]
    ldr r1, [sp, #0x34]
    ldr r3, [sp, #0x2c]
    add r2, sp, #0x3c
    bl func_ov002_020532e4
    ldr r2, =0x00001964
    mov r1, r0
    mul r0, r1, r2
    mul r0, r1, r0
    ldr r2, [r6, #8]
    add r0, r0, r0, lsr #31
    rsb r2, r2, #0x30000
    add r0, r2, r0, asr #1
    bl _s32_div_f
    mov r1, #0x3e8
    str r0, [sp, #0x44]
    rsb r2, r1, #0
    add r0, sp, #0x3c
    mov r1, #0x320000
    bl func_ov002_020528cc
    mov r3, #0
    mov r0, #0x3e8
    str r3, [sp]
    rsb r0, r0, #0
    str r0, [sp, #4]
    str r4, [sp, #8]
    mov r0, #0x8000000
    str r0, [sp, #0xc]
    mov r0, #0x160
    str r0, [sp, #0x10]
    ldrb r1, [r7]
    add r0, r7, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x20]
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x3c]
    ldr r1, [sp, #0x40]
    ldr r2, [sp, #0x44]
    bl func_ov002_02057068
    bl func_ov002_020780f8
    add r1, r5, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x8c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}