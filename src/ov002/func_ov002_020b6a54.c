#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020528cc();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_02053468();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bee4();
extern u32 func_ov002_0205bf64();
extern void func_ov002_020780f8(void);
asm void func_ov002_020b6a54(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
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
    str r1, [sp, #0x24]
    and r7, r3, #0xff
    mov r11, r2, asr #0x18
    bl func_ov002_0205bf64
    ldr r2, [r10, #0x128]
    sub r3, r0, #0x14
    ldr r1, =0x55555556
    mov r2, r2, lsl #1
    smull r0, r6, r1, r2
    mov r0, #0x200000
    mov r4, r3, lsl #0x10
    add r6, r6, r2, lsr #31
    str r0, [sp, #0x28]
    bl func_ov002_02053468
    add r0, r0, #0
    mov r0, r0, lsl #0x10
    mov r5, r0, asr #0x10
    mov r0, #0x28
    mov r1, r10
    bl func_ov002_0205bee4
    ldr r1, [r10, #0x4c]
    ands r1, r1, #4
    beq Lb6b38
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
    b Lb6b5c
Lb6b38:
    ldrh r2, [r10, #0x50]
    ands r1, r2, #0x10
    addne r1, r5, r0
    movne r1, r1, lsl #0x10
    movne r5, r1, asr #0x10
    ands r1, r2, #0x20
    subne r0, r5, r0
    movne r0, r0, lsl #0x10
    movne r5, r0, asr #0x10
Lb6b5c:
    ldr r2, =0xb60b60b7
    mov r3, r5, lsl #8
    smull r0, r1, r2, r3
    add r1, r1, r5, lsl #8
    mul r0, r6, r11
    mov r1, r1, asr #8
    mov r2, r3, lsr #0x1f
    add r1, r2, r1
    mul r1, r11, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    add r2, sp, #0x2c
    and r1, r1, #0xff
    mov r6, r0
    bl func_ov002_0204f770
    cmp r7, #1
    ldreq r0, [sp, #0x28]
    mvneq r1, #0
    muleq r1, r0, r1
    streq r1, [sp, #0x28]
    ldr r1, [sp, #0x2c]
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r4, r0
    movlt r4, r0
    cmp r1, #0
    bne Lb6bdc
    ldr r0, [sb]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r4, r0
    movlt r4, r0
Lb6bdc:
    ldr r1, [sp, #0x28]
    add r2, sp, #0x2c
    mov r0, r4
    mov r3, r6
    bl func_ov002_020532e4
    ldr r2, =0x0000157c
    mov r1, r0
    mul r0, r1, r2
    mul r0, r1, r0
    ldr r2, [sb, #8]
    add r0, r0, r0, lsr #31
    rsb r2, r2, #0x30000
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x34]
    add r0, sp, #0x2c
    mov r1, #0x320000
    mov r2, #0
    bl func_ov002_020528cc
    ldrb r0, [r10, #0xd1]
    mov r3, #0
    cmp r0, #2
    str r3, [sp]
    str r3, [sp, #4]
    moveq r1, #0x87
    str r7, [sp, #8]
    mov r0, #0x8000000
    str r0, [sp, #0xc]
    movne r1, #0x85
    str r1, [sp, #0x10]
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
    bl func_ov002_020780f8
    add r1, r8, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}