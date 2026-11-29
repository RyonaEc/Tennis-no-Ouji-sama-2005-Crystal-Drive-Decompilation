#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f770();
extern u32 func_ov002_0204f898();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_02053468();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bee4();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02063720();
extern u32 func_ov002_02074804();
extern void func_ov002_020780f8(void);
asm void func_ov002_020a6a10(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x4c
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
    sub r0, r0, #0x14
    ldr r2, [r10, #0x128]
    mov r1, #5
    mul r3, r2, r1
    mov r1, r3, asr #1
    add r1, r3, r1, lsr #30
    mov r2, r1, asr #2
    mov r1, #3
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r11, r0, lsl #0x10
    mov r0, r1, asr #1
    str r0, [sp, #0x2c]
    mov r4, #0x500000
    bl func_ov002_02053468
    add r0, r0, #0
    mov r0, r0, lsl #0x10
    mov r6, r0, asr #0x10
    mov r0, #0x1e
    mov r1, r10
    bl func_ov002_0205bee4
    mov r5, r0
    ldr r0, [r10, #0x4c]
    ands r0, r0, #4
    beq La6b1c
    ldr r0, [sp, #0x20]
    mov r1, r7
    bl func_ov002_02063720
    ldr r0, [sp, #0x24]
    ldrb r1, [r0, #8]
    cmp r1, #2
    addeq r0, r6, r5
    moveq r0, r0, lsl #0x10
    moveq r6, r0, asr #0x10
    cmp r1, #0
    subeq r0, r6, r5
    moveq r0, r0, lsl #0x10
    moveq r6, r0, asr #0x10
    b La6b40
La6b1c:
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x10
    addne r0, r6, r5
    movne r0, r0, lsl #0x10
    movne r6, r0, asr #0x10
    ands r0, r1, #0x20
    subne r0, r6, r5
    movne r0, r0, lsl #0x10
    movne r6, r0, asr #0x10
La6b40:
    ldr r3, =0xb60b60b7
    mov r1, r6, lsl #8
    smull r0, r2, r3, r1
    add r2, r2, r6, lsl #8
    mov r1, r1, lsr #0x1f
    mov r2, r2, asr #8
    add r2, r1, r2
    ldr r1, [sp, #0x28]
    ldr r3, [sp, #0x2c]
    mul r2, r1, r2
    mov r1, r2, lsl #0x10
    ldr r0, [sp, #0x28]
    mov r1, r1, asr #0x10
    mul r0, r3, r0
    and r1, r1, #0xff
    add r2, sp, #0x30
    str r0, [sp, #0x2c]
    bl func_ov002_0204f770
    ldr r0, [r10, #0x4c]
    ands r0, r0, #4
    beq La6bb0
    ldr r0, [sp, #0x24]
    ldrb r0, [r0, #9]
    cmp r0, #0
    moveq r4, #0x600000
    cmp r0, #2
    moveq r4, #0x400000
    b La6be4
La6bb0:
    cmp r7, #0
    bne La6bd0
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x80
    movne r4, #0x600000
    ands r0, r1, #0x40
    movne r4, #0x400000
    b La6be4
La6bd0:
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x40
    movne r4, #0x600000
    ands r0, r1, #0x80
    movne r4, #0x400000
La6be4:
    cmp r7, #1
    mvneq r0, #0
    muleq r0, r4, r0
    ldr r1, [sp, #0x30]
    moveq r4, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r11, r0
    movlt r11, r0
    cmp r1, #0
    bne La6c24
    ldr r0, [sb]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r11, r0
    movlt r11, r0
La6c24:
    ldr r3, [sp, #0x2c]
    add r2, sp, #0x30
    mov r0, r11
    mov r1, r4
    bl func_ov002_020532e4
    mov r4, r0
    ldr r0, =0x00002af8
    ldr r1, [sb, #8]
    mul r0, r4, r0
    mul r0, r4, r0
    rsb r2, r1, #0x30000
    add r0, r0, r0, lsr #31
    mov r1, r4
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x38]
    mov r3, #0
    ldr r1, =0xffffea84
    str r3, [sp]
    str r1, [sp, #4]
    str r7, [sp, #8]
    mov r0, #0x51
    str r3, [sp, #0xc]
    str r0, [sp, #0x10]
    ldrb r1, [r10]
    add r0, r10, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x20]
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x30]
    ldr r1, [sp, #0x34]
    ldr r2, [sp, #0x38]
    bl func_ov002_02057068
    bl func_ov002_0204f898
    bl func_ov002_020780f8
    add r2, r8, #0x38
    ldr r0, [r2]
    mov r1, #0
    bic r0, r0, #1
    str r0, [r2]
    ldr r3, [sb]
    ldr r0, [sp, #0x30]
    ldr r2, [sp, #0x34]
    mla r3, r0, r4, r3
    str r3, [sp, #0x3c]
    ldr r3, [sb, #4]
    add r0, sp, #0x3c
    mla r3, r2, r4, r3
    str r3, [sp, #0x40]
    str r1, [sp, #0x44]
    add r4, sp, #8
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    sub r3, sp, #4
    ldmia sb, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, #0xd
    mov r1, #9
    mov r2, #0x20
    ldmia r3, {r3}
    bl func_ov002_02074804
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}