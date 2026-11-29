#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f6ac();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_02053468();
extern u32 func_ov002_02057a9c();
extern u32 func_ov002_0205bee4();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_0207b880();
extern u32 func_ov002_02080460();
extern u32 func_ov002_0208070c();
asm void func_ov002_0205b21c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    mov r10, r0
    mov r0, #0x158
    mul r4, r10, r0
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001744
    ldr r3, [r1]
    ldr r5, =0x00001824
    add r1, r3, r4
    ldrb r6, [r1, #0x2e6]
    add r1, r3, r0
    add r2, r3, #0x2e4
    mov r0, r6, lsr #1
    mov r6, r0, lsl #1
    sub r6, r6, #1
    rsb r7, r6, #0
    mov r6, #0x38
    mov r11, r7, lsl #0x18
    mla r7, r10, r6, r1
    and r6, r0, #0xff
    mov r0, r11, asr #0x18
    add sb, r2, r4
    add r8, r3, r5
    str r0, [sp, #0x10]
    bl func_ov002_0205bf64
    sub r0, r0, #0x14
    ldr r1, [sb, #0x4c]
    mov r11, r0, lsl #0x10
    ands r0, r1, #4
    mov r5, #0x760000
    beq L5b2c0
    ldrb r0, [r7, #0xa]
    cmp r0, #0
    moveq r4, #0x3c0000
    mov r0, #8
    movne r4, #0x500000
    bl func_ov002_02062dbc
    cmp r0, #0
    moveq r5, #0x8c0000
    b L5b2e8
L5b2c0:
    ldrh r0, [sb, #0x54]
    ands r0, r0, #0x100
    movne r4, #0x3c0000
    moveq r4, #0x500000
    cmp r6, #0
    moveq r1, #0x80
    ldrh r0, [sb, #0x50]
    movne r1, #0x40
    ands r0, r0, r1
    movne r5, #0x8c0000
L5b2e8:
    cmp r4, #0x500000
    bne L5b2fc
    mov r0, r10
    bl func_ov002_0208070c
    b L5b304
L5b2fc:
    mov r0, r10
    bl func_ov002_02080460
L5b304:
    ldr r0, [sb, #0x104]
    mov r1, #0
    str r0, [sp, #0x14]
    add r0, sp, #0x20
    strh r1, [sp, #0x20]
    bl func_ov002_0207b880
    cmp r0, #0
    bne L5b3a0
    bl func_ov002_02053468
    ldrsh r2, [sp, #0x20]
    mov r1, sb
    add r0, r2, r0
    strh r0, [sp, #0x20]
    mov r0, #0x1e
    bl func_ov002_0205bee4
    ldr r1, [sb, #0x4c]
    ands r1, r1, #4
    beq L5b378
    ldrb r1, [r7, #8]
    cmp r1, #2
    ldreqsh r1, [sp, #0x20]
    addeq r1, r1, r0
    streqh r1, [sp, #0x20]
    ldrb r1, [r7, #8]
    cmp r1, #0
    ldreqsh r1, [sp, #0x20]
    subeq r0, r1, r0
    streqh r0, [sp, #0x20]
    b L5b3a0
L5b378:
    ldrh r1, [sb, #0x50]
    ands r1, r1, #0x10
    ldrnesh r1, [sp, #0x20]
    addne r1, r1, r0
    strneh r1, [sp, #0x20]
    ldrh r1, [sb, #0x50]
    ands r1, r1, #0x20
    ldrnesh r1, [sp, #0x20]
    subne r0, r1, r0
    strneh r0, [sp, #0x20]
L5b3a0:
    ldrsh r1, [sp, #0x20]
    ldr r2, [sp, #0x14]
    ldr r0, [sp, #0x10]
    ldr r12, =0xb60b60b7
    mul r0, r2, r0
    mov r2, r1, lsl #8
    mov r3, r2, lsr #0x1f
    smull r7, r2, r12, r2
    add r2, r2, r1, lsl #8
    mov r2, r2, asr #8
    ldr r1, [sp, #0x10]
    add r2, r3, r2
    mul r2, r1, r2
    strh r2, [sp, #0x20]
    ldrsh r1, [sp, #0x20]
    add r2, sp, #0x24
    str r0, [sp, #0x14]
    and r1, r1, #0xff
    bl func_ov002_0204f770
    cmp r6, #1
    mvneq r0, #0
    muleq r0, r5, r0
    ldr r1, [sp, #0x24]
    moveq r5, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r11, r0
    movlt r11, r0
    cmp r1, #0
    bne L5b42c
    ldr r0, [r8]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r11, r0
    movlt r11, r0
L5b42c:
    ldr r3, [sp, #0x14]
    add r2, sp, #0x24
    mov r0, r11
    mov r1, r5
    bl func_ov002_020532e4
    ldr r3, [sp, #0x24]
    ldr r2, [r8, #4]
    mul r0, r3, r0
    str r0, [sp, #0x18]
    sub r0, r5, r2
    ldr r1, [r8, #8]
    str r0, [sp, #0x1c]
    subs r0, r4, r1
    movmi r0, #0
    mov r1, r0, asr #8
    mov r0, #0x2a
    mul r0, r1, r0
    bl func_ov002_0204f6ac
    mov r1, r0, lsl #8
    ldr r3, =0x5f533929
    mov r0, r1, lsr #0x1f
    smull r2, r4, r3, r1
    mov r4, r4, asr #0xb
    add r4, r0, r4
    ldr r0, =0x0000157c
    str r1, [sp, #0x2c]
    mul r7, r4, r1
    mul r3, r4, r0
    ldr r2, [r8, #8]
    mov r11, #0
L5b4a4:
    add r11, r11, #1
    mov r11, r11, lsl #0x10
    mov r11, r11, lsr #0x10
    cmp r11, #0x64
    add r7, r7, r1
    add r3, r3, r0
    add r4, r4, #1
    mul r12, r4, r3
    add r12, r12, r12, lsr #31
    mov r12, r12, asr #1
    rsb r12, r12, #0
    add r12, r12, r7
    add r12, r2, r12
    bhi L5b4e4
    cmp r12, #0x30000
    bgt L5b4a4
L5b4e4:
    cmp r4, #0
    movle r4, #0xa
    ldr r0, [sp, #0x18]
    mov r1, r4
    bl _s32_div_f
    str r0, [sp, #0x24]
    ldr r0, [sp, #0x1c]
    mov r1, r4
    bl _s32_div_f
    str r0, [sp, #0x28]
    mov r0, #0x40000000
    str r0, [sp]
    ldrb r1, [sb]
    mov r0, #0
    mov r3, r6
    str r1, [sp, #4]
    str r0, [sp, #8]
    str r10, [sp, #0xc]
    ldr r0, [sp, #0x24]
    ldr r1, [sp, #0x28]
    ldr r2, [sp, #0x2c]
    bl func_ov002_02057a9c
    mov r0, r5
    bl func_02034148
    cmp r0, #0x8c0000
    addeq r1, r8, #0xc8
    ldreq r0, [r1]
    orreq r0, r0, #0x20
    streq r0, [r1]
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}