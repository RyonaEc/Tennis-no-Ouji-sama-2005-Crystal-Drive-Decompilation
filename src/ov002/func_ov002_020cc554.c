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
asm void func_ov002_020cc554(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    str r0, [sp, #0x20]
    ldr r1, [sp, #0x20]
    mov r0, #0x158
    mul r0, r1, r0
    ldr r1, =data_ov002_02102070
    ldr r2, =0x00001744
    ldr r7, [r1]
    ldr r1, =0x00001824
    add r3, r7, r0
    ldrb r3, [r3, #0x2e6]
    add r8, r7, r1
    add r5, r7, r2
    mov r4, r3, lsr #1
    mov r3, r4, lsl #1
    sub r3, r3, #1
    rsb r3, r3, #0
    add r6, r7, #0x2e4
    add sb, r6, r0
    mov r3, r3, lsl #0x18
    mov r0, r3, asr #0x18
    ldr r1, [sp, #0x20]
    mov r2, #0x38
    mla r2, r1, r2, r5
    str r2, [sp, #0x24]
    and r6, r4, #0xff
    str r0, [sp, #0x28]
    bl func_ov002_0205bf64
    ldr r10, [r8, #0x88]
    sub r0, r0, #0x14
    mov r11, r0, lsl #0x10
    mov r0, #0
    cmp r10, #0
    ldr r1, [r8, #0x74]
    str r0, [sp, #0x34]
    movgt r10, r0
    ldr r0, [r8, #0x78]
    mov r1, r1, asr #8
    mov r2, r0, asr #8
    mul r0, r2, r2
    mla r0, r1, r1, r0
    ldr r1, =0x0000157c
    mov r4, #0x500000
    sub r1, r1, r10
    str r1, [sp, #0x30]
    bl func_ov002_0204f6ac
    movs r0, r0, lsl #8
    str r0, [sp, #0x2c]
    ldreq r0, [sb, #0x128]
    streq r0, [sp, #0x2c]
    bl func_ov002_02053468
    add r0, r0, #0
    mov r0, r0, lsl #0x10
    mov r5, r0, asr #0x10
    mov r0, #0x1e
    mov r1, sb
    bl func_ov002_0205bee4
    ldr r1, [sb, #0x4c]
    ands r1, r1, #4
    beq Lcc674
    ldr r1, [sp, #0x24]
    ldrb r2, [r1, #8]
    cmp r2, #2
    addeq r1, r5, r0
    moveq r1, r1, lsl #0x10
    moveq r5, r1, asr #0x10
    cmp r2, #0
    subeq r0, r5, r0
    moveq r0, r0, lsl #0x10
    moveq r5, r0, asr #0x10
    b Lcc698
Lcc674:
    ldrh r2, [sb, #0x50]
    ands r1, r2, #0x10
    addne r1, r5, r0
    movne r1, r1, lsl #0x10
    movne r5, r1, asr #0x10
    ands r1, r2, #0x20
    subne r0, r5, r0
    movne r0, r0, lsl #0x10
    movne r5, r0, asr #0x10
Lcc698:
    ldr r1, [sp, #0x2c]
    ldr r0, [sp, #0x28]
    ldr r12, =0xb60b60b7
    mul r0, r1, r0
    mov r1, r5, lsl #8
    mov r2, r1, lsr #0x1f
    smull r3, r1, r12, r1
    add r1, r1, r5, lsl #8
    mov r1, r1, asr #8
    add r1, r2, r1
    ldr r2, [sp, #0x28]
    str r0, [sp, #0x2c]
    mul r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x38
    bl func_ov002_0204f770
    ldr r0, [sb, #0x4c]
    ands r0, r0, #4
    beq Lcc708
    ldr r0, [sp, #0x24]
    ldrb r0, [r0, #9]
    cmp r0, #0
    moveq r4, #0x600000
    cmp r0, #2
    moveq r4, #0x400000
    b Lcc73c
Lcc708:
    cmp r6, #0
    bne Lcc728
    ldrh r1, [sb, #0x50]
    ands r0, r1, #0x80
    movne r4, #0x600000
    ands r0, r1, #0x40
    movne r4, #0x400000
    b Lcc73c
Lcc728:
    ldrh r1, [sb, #0x50]
    ands r0, r1, #0x40
    movne r4, #0x600000
    ands r0, r1, #0x80
    movne r4, #0x400000
Lcc73c:
    cmp r6, #1
    mvneq r0, #0
    muleq r0, r4, r0
    ldr r1, [sp, #0x38]
    moveq r4, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r11, r0
    movlt r11, r0
    cmp r1, #0
    bne Lcc77c
    ldr r0, [r8]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r11, r0
    movlt r11, r0
Lcc77c:
    ldr r3, [sp, #0x2c]
    add r2, sp, #0x38
    mov r0, r11
    mov r1, r4
    bl func_ov002_020532e4
    mov r1, r0
    ldr r0, [sp, #0x30]
    mul r2, r0, r1
    mul r0, r1, r2
    ldr r2, [r8, #8]
    add r0, r0, r0, lsr #31
    rsb r2, r2, #0x30000
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x40]
    add r0, sp, #0x38
    mov r1, #0x320000
    mov r2, r10
    bl func_ov002_020528cc
    ldr r0, [r8, #0xcc]
    bl func_ov002_0207b2e4
    cmp r0, #1
    moveq r1, #0xcc
    ldr r0, [r8, #0xb8]
    mov r3, #0
    str r3, [sp]
    str r10, [sp, #4]
    str r6, [sp, #8]
    movne r1, #0xcb
    ands r0, r0, #0x2000
    str r3, [sp, #0xc]
    movne r0, #1
    str r1, [sp, #0x10]
    strne r0, [sp, #0x34]
    ldrb r0, [sb]
    str r0, [sp, #0x14]
    ldrh r0, [r8, #0xa4]
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x20]
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x38]
    ldr r1, [sp, #0x3c]
    ldr r2, [sp, #0x40]
    bl func_ov002_02057068
    ldr r0, [sp, #0x34]
    cmp r0, #1
    addeq r1, r8, #0xb8
    ldreq r0, [r1]
    orreq r0, r0, #0x2000
    streq r0, [r1]
    bl func_ov002_020780f8
    add r1, r7, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}