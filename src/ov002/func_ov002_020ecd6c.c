#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_0204f898();
extern u32 func_ov002_020532e4();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bf64();
extern void func_ov002_020780f8(void);
extern u32 func_ov002_0207b864();
asm void func_ov002_020ecd6c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x84
    mov r1, #0x158
    mul r3, r0, r1
    str r0, [sp, #0x20]
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001824
    ldr r11, [r0]
    ldr r2, =0x00001744
    add r0, r11, r3
    ldrb r0, [r0, #0x2e6]
    add r6, r11, r1
    add r4, r11, r2
    add r5, r11, #0x2e4
    ldr r1, [sp, #0x20]
    mov r2, #0x38
    mla r2, r1, r2, r4
    mov r0, r0, lsr #1
    add r7, r5, r3
    mov r3, r0, lsl #1
    sub r3, r3, #1
    rsb r3, r3, #0
    mov r3, r3, lsl #0x18
    and r4, r0, #0xff
    mov r0, r3, asr #0x18
    str r2, [sp, #0x24]
    str r0, [sp, #0x28]
    bl func_ov002_0205bf64
    sub r0, r0, #0x14
    mov r0, r0, lsl #0x10
    mov r8, #0
    ldr r2, [r7, #0x128]
    mov r1, #5
    mul r3, r2, r1
    mov r1, r3, asr #1
    add r1, r3, r1, lsr #30
    mov r1, r1, asr #2
    mov sb, #3
    mul r2, r1, sb
    add r1, r2, r2, lsr #31
    str r0, [sp, #0x30]
    mov r0, r1, asr #1
    str r0, [sp, #0x2c]
    mov r0, #0x760000
    add r3, sp, #0x44
    str r0, [sp, #0x34]
    mvn r12, #0
    mov lr, r8
Lece2c:
    ldrb r0, [r5]
    cmp r0, #0
    beq Lecea4
    ldrb r0, [r5, #2]
    mov r0, r0, lsr #1
    cmp r0, r4
    beq Lecea4
    add r1, r5, #4
    add r8, r8, #1
    mvn r0, #0
    cmp r12, r0
    ldmia r1, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r3, r3, #0xc
    ldrsh r10, [r7, #6]
    ldrsh r2, [r5, #6]
    ldrsh r1, [r7, #0xa]
    ldrsh r0, [r5, #0xa]
    sub r2, r10, r2
    sub r1, r1, r0
    mul r0, r1, r1
    mla r0, r2, r2, r0
    beq Lece90
    cmp r0, r12
    bge Lecea4
Lece90:
    mov r12, r0
    add r0, r5, #4
    add r10, sp, #0x74
    ldmia r0, {r0, r1, r2}
    stmia r10, {r0, r1, r2}
Lecea4:
    add lr, lr, #1
    cmp lr, #4
    add r5, r5, #0x158
    blt Lece2c
    cmp r8, #1
    moveq r1, #0
    beq Lecf50
    ldr r0, [r7, #0x4c]
    ands r0, r0, #4
    beq Lecee8
    ldr r0, [sp, #0x24]
    ldrb r0, [r0, #8]
    cmp r0, #2
    moveq sb, #0
    cmp r0, #0
    moveq sb, #1
    b Lecefc
Lecee8:
    ldrh r1, [r7, #0x50]
    ands r0, r1, #0x10
    movne sb, #0
    ands r0, r1, #0x20
    movne sb, #1
Lecefc:
    cmp sb, #3
    bne Lecf1c
    add r0, sp, #0x74
    add r3, sp, #0x44
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r1, #0
    b Lecf50
Lecf1c:
    cmp sb, #0
    bne Lecf3c
    ldr r1, [sp, #0x44]
    ldr r0, [sp, #0x50]
    cmp r1, r0
    movgt r1, #0
    movle r1, #1
    b Lecf50
Lecf3c:
    ldr r1, [sp, #0x44]
    ldr r0, [sp, #0x50]
    cmp r1, r0
    movlt r1, #0
    movge r1, #1
Lecf50:
    mov r0, #0xc
    mul r5, r1, r0
    add r0, sp, #0x48
    ldr r1, [r6, #4]
    ldr r0, [r0, r5]
    sub r0, r1, r0
    bl func_02034148
    add r1, sp, #0x44
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    ldr r1, [r1, r5]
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
    ldr r5, =0xb60b60b7
    mul r1, r2, r1
    mov r3, r0, lsl #8
    mov r2, r3, lsr #0x1f
    smull r3, r8, r5, r3
    add r8, r8, r0, lsl #8
    mov r8, r8, asr #8
    str r1, [sp, #0x2c]
    mov r0, r1
    ldr r1, [sp, #0x28]
    add r8, r2, r8
    mul r2, r1, r8
    mov r1, r2, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x38
    bl func_ov002_0204f770
    cmp r4, #1
    ldreq r0, [sp, #0x34]
    mvneq r1, #0
    muleq r1, r0, r1
    ldr r2, [sp, #0x38]
    streq r1, [sp, #0x34]
    cmp r2, #0
    ldrlt r0, [sp, #0x30]
    mvnlt r1, #0
    mullt r1, r0, r1
    strlt r1, [sp, #0x30]
    cmp r2, #0
    bne Led05c
    ldr r0, [r6]
    cmp r0, #0
    ldrlt r0, [sp, #0x30]
    mvnlt r1, #0
    mullt r1, r0, r1
    strlt r1, [sp, #0x30]
Led05c:
    ldr r0, [sp, #0x30]
    ldr r1, [sp, #0x34]
    ldr r3, [sp, #0x2c]
    add r2, sp, #0x38
    bl func_ov002_020532e4
    ldr r2, =0x00002af8
    mov r1, r0
    mul r0, r1, r2
    mul r0, r1, r0
    ldr r2, [r6, #8]
    add r0, r0, r0, lsr #31
    rsb r2, r2, #0x30000
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x40]
    mov r3, #0
    ldr r0, =0xffffea84
    str r3, [sp]
    str r0, [sp, #4]
    str r4, [sp, #8]
    ldr r0, =0x00000146
    str r3, [sp, #0xc]
    str r0, [sp, #0x10]
    ldrb r1, [r7]
    add r0, r7, #0x100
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
    add r1, r11, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}