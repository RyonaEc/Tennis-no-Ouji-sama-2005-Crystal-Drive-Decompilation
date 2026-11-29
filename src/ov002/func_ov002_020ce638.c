#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f6ac();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_02053468();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bee4();
extern u32 func_ov002_0205bf64();
extern void func_ov002_020780f8(void);
asm void func_ov002_020ce638(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    mov r1, #0x158
    mul r2, r0, r1
    ldr r1, =data_ov002_02102070
    str r0, [sp, #0x20]
    ldr r11, [r1]
    ldr r0, =0x00001744
    add r1, r11, r2
    ldrb r4, [r1, #0x2e6]
    add r1, r11, r0
    add r5, r11, #0x2e4
    mov r0, r4, lsr #1
    mov r4, r0, lsl #1
    sub r4, r4, #1
    rsb r4, r4, #0
    mov r7, r4, lsl #0x18
    add r6, r5, r2
    ldr r3, =0x00001824
    and r0, r0, #0xff
    str r0, [sp, #0x24]
    mov r0, r7, asr #0x18
    ldr r2, [sp, #0x20]
    mov r4, #0x38
    add r5, r11, r3
    mla r4, r2, r4, r1
    str r0, [sp, #0x28]
    bl func_ov002_0205bf64
    sub r1, r0, #0x14
    mov r0, #0
    mov r8, r1, lsl #0x10
    mov r7, #0x760000
    bl func_02034148
    ldr r2, =0x0000157c
    ldr r1, [r6, #0x128]
    add sb, r0, r2
    str r1, [sp, #0x2c]
    bl func_ov002_02053468
    add r0, r0, #0
    mov r0, r0, lsl #0x10
    mov r10, r0, asr #0x10
    mov r0, #0x3c
    mov r1, r6
    bl func_ov002_0205bee4
    ldr r1, [r6, #0x4c]
    ands r1, r1, #4
    beq Lce71c
    ldrb r2, [r4, #8]
    cmp r2, #2
    addeq r1, r10, r0
    moveq r1, r1, lsl #0x10
    moveq r10, r1, asr #0x10
    cmp r2, #0
    subeq r0, r10, r0
    moveq r0, r0, lsl #0x10
    moveq r10, r0, asr #0x10
    b Lce740
Lce71c:
    ldrh r2, [r6, #0x50]
    ands r1, r2, #0x10
    addne r1, r10, r0
    movne r1, r1, lsl #0x10
    movne r10, r1, asr #0x10
    ands r1, r2, #0x20
    subne r0, r10, r0
    movne r0, r0, lsl #0x10
    movne r10, r0, asr #0x10
Lce740:
    ldr r2, =0xb60b60b7
    mov r3, r10, lsl #8
    smull r0, r1, r2, r3
    ldr r2, [sp, #0x2c]
    ldr r0, [sp, #0x28]
    add r1, r1, r10, lsl #8
    mul r0, r2, r0
    mov r3, r3, lsr #0x1f
    mov r1, r1, asr #8
    ldr r2, [sp, #0x28]
    add r1, r3, r1
    mul r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x38
    str r0, [sp, #0x2c]
    bl func_ov002_0204f770
    ldr r0, [sp, #0x24]
    ldr r1, [sp, #0x38]
    cmp r0, #1
    mvneq r0, #0
    muleq r0, r7, r0
    moveq r7, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r8, r0
    movlt r8, r0
    cmp r1, #0
    bne Lce7cc
    ldr r0, [r5]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r8, r0
    movlt r8, r0
Lce7cc:
    ldr r3, [sp, #0x2c]
    add r2, sp, #0x38
    mov r0, r8
    mov r1, r7
    bl func_ov002_020532e4
    ldr r3, [sp, #0x38]
    ldr r1, [r5, #8]
    mul r0, r3, r0
    rsbs r1, r1, #0x3c0000
    movmi r1, #0
    ldr r2, [r5, #4]
    str r0, [sp, #0x30]
    sub r0, r7, r2
    str r0, [sp, #0x34]
    mov r0, sb, asr #8
    mov r1, r1, asr #8
    mov r0, r0, lsl #1
    mul r0, r1, r0
    bl func_ov002_0204f6ac
    mov r8, r0, lsl #8
    mov r0, r8
    mov r1, sb
    str r8, [sp, #0x40]
    mov r10, #0
    bl _s32_div_f
    mov r7, r0
    mul r2, r7, sb
    mul r1, r7, r8
    ldr r0, [r5, #8]
Lce840:
    add r3, r10, #1
    mov r3, r3, lsl #0x10
    mov r10, r3, lsr #0x10
    cmp r10, #0x64
    add r2, r2, sb
    add r1, r1, r8
    add r7, r7, #1
    mul r3, r7, r2
    add r3, r3, r3, lsr #31
    mov r3, r3, asr #1
    rsb r3, r3, #0
    add r3, r1, r3
    add r3, r0, r3
    bhi Lce880
    cmp r3, #0x30000
    bgt Lce840
Lce880:
    cmp r7, #0
    movle r7, #0xa
    ldr r0, [sp, #0x30]
    mov r1, r7
    bl _s32_div_f
    str r0, [sp, #0x38]
    ldr r0, [sp, #0x34]
    mov r1, r7
    bl _s32_div_f
    str r0, [sp, #0x3c]
    mov r3, #0
    str r3, [sp]
    ldr r0, [sp, #0x24]
    str r3, [sp, #4]
    str r0, [sp, #8]
    mov r0, #0x40000000
    str r0, [sp, #0xc]
    mov r0, #0xd8
    str r0, [sp, #0x10]
    ldrb r1, [r6]
    add r0, r6, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x20]
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x38]
    ldr r1, [sp, #0x3c]
    ldr r2, [sp, #0x40]
    bl func_ov002_02057068
    bl func_ov002_020780f8
    add r2, r11, #0x38
    ldr r1, [r2]
    mov r0, #1
    bic r1, r1, #1
    str r1, [r2]
    add r1, r5, #0x100
    strh r0, [r1, #0xa]
    ldr r0, [r6, #0x4c]
    ands r0, r0, #4
    beq Lce954
    ldrb r0, [r4, #9]
    add sp, sp, #0x44
    cmp r0, #0
    moveq r0, #0
    streqh r0, [r1, #0xa]
    ldrb r0, [r4, #9]
    cmp r0, #2
    addeq r0, r5, #0x100
    moveq r1, #2
    streqh r1, [r0, #0xa]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lce954:
    ldr r0, [sp, #0x24]
    cmp r0, #0
    bne Lce990
    ldrh r0, [r6, #0x50]
    add sp, sp, #0x44
    ands r0, r0, #0x80
    movne r0, #0
    strneh r0, [r1, #0xa]
    ldrh r0, [r6, #0x50]
    ands r0, r0, #0x40
    addne r0, r5, #0x100
    movne r1, #2
    strneh r1, [r0, #0xa]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lce990:
    ldrh r0, [r6, #0x50]
    ands r0, r0, #0x40
    movne r0, #0
    strneh r0, [r1, #0xa]
    ldrh r0, [r6, #0x50]
    ands r0, r0, #0x80
    addne r0, r5, #0x100
    movne r1, #2
    strneh r1, [r0, #0xa]
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}