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
extern void func_ov002_020780f8(void);
extern u32 func_ov002_0207b864();
asm void func_ov002_020de478(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x6c
    mov r1, #0x158
    mul r1, r0, r1
    ldr r2, =data_ov002_02102070
    str r0, [sp, #0x20]
    ldr r7, [r2]
    ldr r0, =0x00001744
    add r2, r7, r1
    ldrb r2, [r2, #0x2e6]
    add r5, r7, r0
    ldr r4, =0x00001824
    mov r0, r2, lsr #1
    mov r2, r0, lsl #1
    sub r2, r2, #1
    rsb r2, r2, #0
    mov r10, r2, lsl #0x18
    ldr r2, [sp, #0x20]
    mov r3, #0x38
    mla r3, r2, r3, r5
    add r6, r7, #0x2e4
    add sb, r6, r1
    str r3, [sp, #0x24]
    add r8, r7, r4
    and r5, r0, #0xff
    mov r11, r10, asr #0x18
    bl func_ov002_0205bf64
    sub r0, r0, #0x14
    mov lr, #0
    ldr r1, [sb, #0x128]
    mov r4, r0, lsl #0x10
    mov r0, r1, lsl #2
    str r0, [sp, #0x28]
    mov r0, #0x600000
    add r3, sp, #0x3c
    mov r12, lr
    str r0, [sp, #0x2c]
    mov r10, #3
Lde510:
    ldrb r0, [r6]
    cmp r0, #0
    beq Lde53c
    ldrb r0, [r6, #2]
    mov r0, r0, lsr #1
    cmp r0, r5
    addne r0, r6, #4
    ldmneia r0, {r0, r1, r2}
    stmneia r3, {r0, r1, r2}
    addne lr, lr, #1
    addne r3, r3, #0xc
Lde53c:
    add r12, r12, #1
    cmp r12, #4
    add r6, r6, #0x158
    blt Lde510
    cmp lr, #1
    moveq r1, #0
    beq Lde5fc
    ldr r0, [sb, #0x4c]
    ands r0, r0, #4
    beq Lde580
    ldr r0, [sp, #0x24]
    ldrb r0, [r0, #8]
    cmp r0, #2
    moveq r10, #0
    cmp r0, #0
    moveq r10, #1
    b Lde594
Lde580:
    ldrh r1, [sb, #0x50]
    ands r0, r1, #0x10
    movne r10, #0
    ands r0, r1, #0x20
    movne r10, #1
Lde594:
    cmp r10, #3
    bne Lde5c8
    ldr r0, =data_ov002_02102070
    ldrb r1, [r8, #0x8f]
    ldr r2, [r0]
    mov r0, #0x158
    mla r0, r1, r0, r2
    add r0, r0, #0x2e8
    add r3, sp, #0x3c
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r1, #0
    b Lde5fc
Lde5c8:
    cmp r10, #0
    bne Lde5e8
    ldr r1, [sp, #0x3c]
    ldr r0, [sp, #0x48]
    cmp r1, r0
    movgt r1, #0
    movle r1, #1
    b Lde5fc
Lde5e8:
    ldr r1, [sp, #0x3c]
    ldr r0, [sp, #0x48]
    cmp r1, r0
    movlt r1, #0
    movge r1, #1
Lde5fc:
    mov r0, #0xc
    mul r6, r1, r0
    add r0, sp, #0x40
    ldr r1, [r8, #4]
    ldr r0, [r0, r6]
    sub r0, r1, r0
    bl func_02034148
    add r1, sp, #0x3c
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    ldr r1, [r1, r6]
    ldr r2, [r8]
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
    ldr r1, [sp, #0x28]
    ldr r6, =0xb60b60b7
    mul r2, r1, r11
    mov r3, r0, lsl #8
    mov r1, r3, lsr #0x1f
    smull r3, r10, r6, r3
    add r10, r10, r0, lsl #8
    mov r10, r10, asr #8
    add r10, r1, r10
    mul r1, r11, r10
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    str r2, [sp, #0x28]
    mov r0, r2
    and r1, r1, #0xff
    add r2, sp, #0x30
    bl func_ov002_0204f770
    cmp r5, #1
    ldreq r0, [sp, #0x2c]
    mvneq r1, #0
    muleq r1, r0, r1
    streq r1, [sp, #0x2c]
    ldr r1, [sp, #0x30]
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r4, r0
    movlt r4, r0
    cmp r1, #0
    bne Lde6f8
    ldr r0, [r8]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r4, r0
    movlt r4, r0
Lde6f8:
    ldr r1, [sp, #0x2c]
    ldr r3, [sp, #0x28]
    add r2, sp, #0x30
    mov r0, r4
    bl func_ov002_020532e4
    ldr r2, =0x00002af8
    mov r1, r0
    mul r0, r1, r2
    mul r0, r1, r0
    ldr r2, [r8, #8]
    add r0, r0, r0, lsr #31
    rsb r2, r2, #0x30000
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x38]
    ldr r2, =0xffffea84
    add r0, sp, #0x30
    mov r1, #0x320000
    bl func_ov002_020528cc
    mov r3, #0
    ldr r1, =0xffffea84
    str r3, [sp]
    str r1, [sp, #4]
    mov r0, #0x1000000
    str r5, [sp, #8]
    str r0, [sp, #0xc]
    mov r0, #0x110
    str r0, [sp, #0x10]
    ldrb r1, [sb]
    add r0, sb, #0x100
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
    add r1, r7, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}