#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f6ac();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020528cc();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_02053468();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bee4();
extern u32 func_ov002_0205bf64();
extern void func_ov002_020780f8(void);
extern u32 func_ov002_0207b2e4();
asm void func_ov002_020ded10(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    mov r1, #0x158
    mul r2, r0, r1
    ldr r1, =data_ov002_02102070
    str r0, [sp, #0x20]
    ldr r8, [r1]
    ldr r0, =0x00001824
    add r1, r8, r2
    ldrb r4, [r1, #0x2e6]
    add sb, r8, r0
    ldr r3, =0x00001744
    mov r0, r4, lsr #1
    mov r4, r0, lsl #1
    sub r4, r4, #1
    add r1, r8, #0x2e4
    rsb r4, r4, #0
    add r10, r1, r2
    add r5, r8, r3
    mov r4, r4, lsl #0x18
    and r7, r0, #0xff
    mov r0, r4, asr #0x18
    ldr r1, [sp, #0x20]
    mov r3, #0x38
    mla r11, r1, r3, r5
    str r0, [sp, #0x24]
    bl func_ov002_0205bf64
    ldr r2, [sb, #0x78]
    sub r3, r0, #0x14
    mov r2, r2, asr #8
    mul r0, r2, r2
    ldr r1, [sb, #0x74]
    ldr r2, [sb, #0x88]
    mov r1, r1, asr #8
    mla r0, r1, r1, r0
    ldr r1, =0x0000157c
    mov r5, r3, lsl #0x10
    sub r1, r1, r2
    str r1, [sp, #0x2c]
    mov r1, #0
    mov r4, #0x500000
    str r1, [sp, #0x30]
    bl func_ov002_0204f6ac
    mov r0, r0, lsl #8
    str r0, [sp, #0x28]
    bl func_ov002_02053468
    add r0, r0, #0
    mov r0, r0, lsl #0x10
    mov r6, r0, asr #0x10
    mov r0, #0x1e
    mov r1, r10
    bl func_ov002_0205bee4
    ldr r1, [r10, #0x4c]
    ands r1, r1, #4
    beq Ldee14
    ldrb r2, [r11, #8]
    cmp r2, #2
    addeq r1, r6, r0
    moveq r1, r1, lsl #0x10
    moveq r6, r1, asr #0x10
    cmp r2, #0
    subeq r0, r6, r0
    moveq r0, r0, lsl #0x10
    moveq r6, r0, asr #0x10
    b Ldee38
Ldee14:
    ldrh r2, [r10, #0x50]
    ands r1, r2, #0x10
    addne r1, r6, r0
    movne r1, r1, lsl #0x10
    movne r6, r1, asr #0x10
    ands r1, r2, #0x20
    subne r0, r6, r0
    movne r0, r0, lsl #0x10
    movne r6, r0, asr #0x10
Ldee38:
    ldr r1, =0xb60b60b7
    ldr r2, [sp, #0x28]
    ldr r0, [sp, #0x24]
    mov r12, r6, lsl #8
    mul r0, r2, r0
    smull r3, r2, r1, r12
    add r2, r2, r6, lsl #8
    mov r1, r12, lsr #0x1f
    mov r2, r2, asr #8
    add r2, r1, r2
    ldr r1, [sp, #0x24]
    str r0, [sp, #0x28]
    mul r2, r1, r2
    mov r1, r2, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x34
    bl func_ov002_0204f770
    ldr r0, [r10, #0x4c]
    ands r0, r0, #4
    beq Ldeea4
    ldrb r0, [r11, #9]
    cmp r0, #0
    moveq r4, #0x600000
    cmp r0, #2
    moveq r4, #0x400000
    b Ldeed8
Ldeea4:
    cmp r7, #0
    bne Ldeec4
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x80
    movne r4, #0x600000
    ands r0, r1, #0x40
    movne r4, #0x400000
    b Ldeed8
Ldeec4:
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x40
    movne r4, #0x600000
    ands r0, r1, #0x80
    movne r4, #0x400000
Ldeed8:
    cmp r7, #1
    mvneq r0, #0
    muleq r0, r4, r0
    ldr r1, [sp, #0x34]
    moveq r4, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
    cmp r1, #0
    bne Ldef18
    ldr r0, [sb]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
Ldef18:
    ldr r3, [sp, #0x28]
    add r2, sp, #0x34
    mov r0, r5
    mov r1, r4
    bl func_ov002_020532e4
    mov r1, r0
    ldr r0, [sp, #0x2c]
    mul r2, r0, r1
    mul r0, r1, r2
    ldr r2, [sb, #8]
    add r0, r0, r0, lsr #31
    rsb r2, r2, #0x30000
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x3c]
    ldr r2, [sb, #0x88]
    add r0, sp, #0x34
    mov r1, #0x320000
    bl func_ov002_020528cc
    ldr r0, [sb, #0xcc]
    bl func_ov002_0207b2e4
    cmp r0, #1
    ldreq r1, =0x0000010d
    ldr r0, [sb, #0xb8]
    movne r1, #0x10c
    ands r0, r0, #0x2000
    mov r3, #0
    movne r0, #1
    str r3, [sp]
    strne r0, [sp, #0x30]
    ldr r0, [sb, #0x88]
    str r0, [sp, #4]
    str r7, [sp, #8]
    str r3, [sp, #0xc]
    str r1, [sp, #0x10]
    ldrb r0, [r10]
    str r0, [sp, #0x14]
    ldrh r0, [sb, #0xa4]
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x20]
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x34]
    ldr r1, [sp, #0x38]
    ldr r2, [sp, #0x3c]
    bl func_ov002_02057068
    ldr r0, [sp, #0x30]
    cmp r0, #1
    addeq r1, sb, #0xb8
    ldreq r0, [r1]
    orreq r0, r0, #0x2000
    streq r0, [r1]
    bl func_ov002_020780f8
    add r1, r8, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}