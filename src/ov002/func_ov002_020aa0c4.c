#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_0204f898();
extern u32 func_ov002_020528cc();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_02053468();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bee4();
extern u32 func_ov002_0205bf64();
extern void func_ov002_020780f8(void);
asm void func_ov002_020aa0c4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x5c
    mov r1, #0x158
    mul r4, r0, r1
    str r0, [sp, #0x20]
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001744
    ldr r8, [r0]
    ldr r0, =0x00001824
    add r2, r8, r4
    add r3, r8, #0x2e4
    add sb, r8, r0
    add r10, r3, r4
    ldrb r2, [r2, #0x2e6]
    add r4, r8, r1
    ldr r0, [sp, #0x20]
    mov r3, r2, lsr #1
    mov r1, #0x38
    mla r1, r0, r1, r4
    mov r2, r3, lsl #1
    sub r2, r2, #1
    rsb r2, r2, #0
    mov r2, r2, lsl #0x18
    mov r0, r2, asr #0x18
    str r1, [sp, #0x24]
    and r7, r3, #0xff
    str r0, [sp, #0x28]
    bl func_ov002_0205bf64
    sub r4, r0, #0x14
    ldr r1, =data_ov002_02102070
    mov r11, r4, lsl #0x10
    ldr r3, [r1]
    ldr r1, [r10, #0x128]
    mov r0, #5
    mul r2, r1, r0
    mov r0, r2, asr #1
    add r0, r2, r0, lsr #30
    mov r0, r0, asr #2
    str r0, [sp, #0x2c]
    mov r0, #0x400000
    add r5, r3, #0x2e4
    str r0, [sp, #0x30]
    mvn r4, #0
    bl func_ov002_02053468
    add r0, r0, #0
    mov r0, r0, lsl #0x10
    mov r6, r0, asr #0x10
    mov r0, #0x23
    mov r1, r10
    bl func_ov002_0205bee4
    ldr r1, [r10, #0x4c]
    ands r1, r1, #4
    beq Laa1c4
    ldr r1, [sp, #0x24]
    ldrb r2, [r1, #8]
    cmp r2, #2
    addeq r1, r6, r0
    moveq r1, r1, lsl #0x10
    moveq r6, r1, asr #0x10
    cmp r2, #0
    subeq r0, r6, r0
    moveq r0, r0, lsl #0x10
    moveq r6, r0, asr #0x10
    b Laa1e8
Laa1c4:
    ldrh r2, [r10, #0x50]
    ands r1, r2, #0x10
    addne r1, r6, r0
    movne r1, r1, lsl #0x10
    movne r6, r1, asr #0x10
    ands r1, r2, #0x20
    subne r0, r6, r0
    movne r0, r0, lsl #0x10
    movne r6, r0, asr #0x10
Laa1e8:
    ldr r2, =0xb60b60b7
    mov r3, r6, lsl #8
    smull r0, r1, r2, r3
    ldr r2, [sp, #0x2c]
    ldr r0, [sp, #0x28]
    add r1, r1, r6, lsl #8
    mul r0, r2, r0
    mov r3, r3, lsr #0x1f
    mov r1, r1, asr #8
    ldr r2, [sp, #0x28]
    add r1, r3, r1
    mul r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x34
    str r0, [sp, #0x2c]
    bl func_ov002_0204f770
    cmp r7, #1
    ldreq r0, [sp, #0x30]
    mvneq r1, #0
    muleq r1, r0, r1
    streq r1, [sp, #0x30]
    ldr r1, [sp, #0x34]
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r11, r0
    movlt r11, r0
    cmp r1, #0
    bne Laa274
    ldr r0, [sb]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r11, r0
    movlt r11, r0
Laa274:
    ldr r1, [sp, #0x30]
    ldr r3, [sp, #0x2c]
    add r2, sp, #0x34
    mov r0, r11
    bl func_ov002_020532e4
    mov r6, r0
    ldr r0, =0x00002af8
    ldr r1, [sb, #8]
    mul r0, r6, r0
    mul r0, r6, r0
    rsb r1, r1, #0x30000
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    mov r1, r6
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
    mov r0, #0x2000000
    str r7, [sp, #8]
    str r0, [sp, #0xc]
    mov r0, #0x5d
    str r0, [sp, #0x10]
    ldrb r1, [r10]
    add r0, r10, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x20]
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x34]
    ldr r1, [sp, #0x38]
    ldr r2, [sp, #0x3c]
    bl func_ov002_02057068
    bl func_ov002_0204f898
    ldr r2, [sb]
    ldr r1, [sp, #0x34]
    ldr r0, [sp, #0x38]
    mla r2, r1, r6, r2
    str r2, [sp, #0x40]
    ldr r1, [sb, #4]
    ldrsh r11, [sp, #0x42]
    mla r1, r0, r6, r1
    str r1, [sp, #0x44]
    ldrsh r10, [sp, #0x46]
    mov r3, #0
    add r6, sp, #0x4c
Laa348:
    ldrb r0, [r5]
    cmp r0, #0
    beq Laa3ac
    ldrb r0, [r5, #2]
    mov r0, r0, lsr #1
    cmp r0, r7
    beq Laa3ac
    ldrb r0, [r5, #0xd1]
    cmp r0, #0
    bne Laa3ac
    ldrsh r2, [r5, #0xa]
    ldrsh r0, [r5, #6]
    mvn r1, #0
    sub r12, r10, r2
    mul r2, r12, r12
    sub r0, r11, r0
    mla r12, r0, r0, r2
    cmp r4, r1
    beq Laa39c
    cmp r12, r4
    bge Laa3ac
Laa39c:
    add r0, r5, #4
    ldmia r0, {r0, r1, r2}
    stmia r6, {r0, r1, r2}
    mov r4, r12
Laa3ac:
    add r3, r3, #1
    cmp r3, #4
    add r5, r5, #0x158
    blt Laa348
    ldr r3, [sp, #0x50]
    ldr r2, [sp, #0x44]
    ldr r1, [sp, #0x4c]
    ldr r0, [sp, #0x40]
    sub r2, r3, r2
    sub r0, r1, r0
    mov r2, r2, asr #0x10
    mov r1, r0, asr #0x10
    mov r0, r2, lsl #0x10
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
    mov r1, r0, asr #0x10
    add r0, sb, #0x100
    strh r1, [r0, #0xa]
    bl func_ov002_020780f8
    add r1, r8, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}