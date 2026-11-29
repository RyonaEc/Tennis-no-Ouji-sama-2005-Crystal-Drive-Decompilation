#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_0204f898();
extern u32 func_ov002_020532e4();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bee4();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02062dbc();
extern void func_ov002_020780f8(void);
extern u32 func_ov002_0207b864();
asm void func_ov002_020e2c8c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    mov r1, #0x158
    mul r2, r0, r1
    ldr r1, =data_ov002_02102070
    str r0, [sp, #0x20]
    ldr r8, [r1]
    ldr r0, =0x00001824
    add r1, r8, r2
    add r4, r8, #0x2e4
    ldrb r1, [r1, #0x2e6]
    add r10, r4, r2
    add sb, r8, r0
    mov r2, r1, lsr #1
    mov r1, r2, lsl #1
    sub r1, r1, #1
    rsb r1, r1, #0
    mov r1, r1, lsl #0x18
    and r7, r2, #0xff
    mov r11, r1, asr #0x18
    bl func_ov002_0205bf64
    ldr r2, [r10, #0x128]
    mov r1, #5
    mul r3, r2, r1
    mov r1, r3, asr #1
    add r1, r3, r1, lsr #30
    sub r3, r0, #0x14
    ldrb r2, [sb, #0x8f]
    mov r0, #0x158
    mov r1, r1, asr #2
    mla r4, r2, r0, r4
    mov r0, #3
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    str r0, [sp, #0x24]
    mov r0, #0x760000
    str r0, [sp, #0x28]
    ldr r1, [sb, #4]
    ldr r0, [r4, #8]
    mov r5, r3, lsl #0x10
    sub r0, r1, r0
    bl func_02034148
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    ldr r1, [r4, #4]
    ldr r2, [sb]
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
    mov r4, r0
    mov r0, #0xf
    mov r1, r10
    bl func_ov002_0205bee4
    mov r6, r0
    ldr r0, [r10, #0x4c]
    ands r0, r0, #4
    beq Le2de8
    mov r0, #3
    bl func_ov002_02062dbc
    cmp r0, #0
    beq Le2e0c
    cmp r0, #1
    beq Le2dd8
    cmp r0, #2
    subeq r0, r4, r6
    moveq r0, r0, lsl #0x10
    moveq r4, r0, asr #0x10
    b Le2e0c
Le2dd8:
    add r0, r4, r6
    mov r0, r0, lsl #0x10
    mov r4, r0, asr #0x10
    b Le2e0c
Le2de8:
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x10
    addne r0, r4, r6
    movne r0, r0, lsl #0x10
    movne r4, r0, asr #0x10
    ands r0, r1, #0x20
    subne r0, r4, r6
    movne r0, r0, lsl #0x10
    movne r4, r0, asr #0x10
Le2e0c:
    ldr r2, =0xb60b60b7
    mov r3, r4, lsl #8
    smull r0, r1, r2, r3
    ldr r2, [sp, #0x24]
    add r1, r1, r4, lsl #8
    mul r0, r2, r11
    mov r1, r1, asr #8
    mov r2, r3, lsr #0x1f
    add r1, r2, r1
    mul r1, r11, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    add r2, sp, #0x2c
    and r1, r1, #0xff
    str r0, [sp, #0x24]
    bl func_ov002_0204f770
    cmp r7, #1
    ldreq r0, [sp, #0x28]
    mvneq r1, #0
    muleq r1, r0, r1
    streq r1, [sp, #0x28]
    ldr r1, [sp, #0x2c]
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
    cmp r1, #0
    bne Le2e90
    ldr r0, [sb]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
Le2e90:
    ldr r1, [sp, #0x28]
    ldr r3, [sp, #0x24]
    add r2, sp, #0x2c
    mov r0, r5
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
    str r0, [sp, #0x34]
    mov r3, #0
    ldr r0, =0xffffea84
    str r3, [sp]
    str r0, [sp, #4]
    str r7, [sp, #8]
    ldr r0, =0x0000011d
    str r3, [sp, #0xc]
    str r0, [sp, #0x10]
    ldrb r1, [r10]
    add r0, r10, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x20]
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x2c]
    ldr r1, [sp, #0x30]
    ldr r2, [sp, #0x34]
    bl func_ov002_02057068
    bl func_ov002_0204f898
    bl func_ov002_020780f8
    add r1, r8, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}