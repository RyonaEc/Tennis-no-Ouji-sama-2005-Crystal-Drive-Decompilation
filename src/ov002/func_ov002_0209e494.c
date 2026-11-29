#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_02053468();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bee4();
extern u32 func_ov002_0205bf64();
extern void func_ov002_020780f8(void);
asm void func_ov002_0209e494(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    mov r11, r0
    mov r0, #0x158
    mul r4, r11, r0
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001744
    ldr r8, [r0]
    ldr r0, =0x00001824
    add r2, r8, r4
    add r3, r8, #0x2e4
    add r10, r3, r4
    ldrb r2, [r2, #0x2e6]
    add r4, r8, r1
    mov r1, #0x38
    mov r3, r2, lsr #1
    add sb, r8, r0
    mla r0, r11, r1, r4
    mov r2, r3, lsl #1
    sub r2, r2, #1
    rsb r2, r2, #0
    mov r2, r2, lsl #0x18
    str r0, [sp, #0x20]
    and r7, r3, #0xff
    mov r6, r2, asr #0x18
    bl func_ov002_0205bf64
    sub r2, r0, #0x14
    ldr r1, [r10, #0x128]
    mov r0, #3
    mul r0, r1, r0
    add r1, r0, r0, lsr #31
    add r0, r10, #0x94
    str r0, [sp, #0x2c]
    mov r0, r1, asr #1
    str r0, [sp, #0x24]
    mov r0, #0x760000
    mov r4, r2, lsl #0x10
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
    beq L9e580
    ldr r1, [sp, #0x20]
    ldrb r2, [r1, #8]
    cmp r2, #2
    addeq r1, r5, r0
    moveq r1, r1, lsl #0x10
    moveq r5, r1, asr #0x10
    cmp r2, #0
    subeq r0, r5, r0
    moveq r0, r0, lsl #0x10
    moveq r5, r0, asr #0x10
    b L9e5a4
L9e580:
    ldrh r2, [r10, #0x50]
    ands r1, r2, #0x10
    addne r1, r5, r0
    movne r1, r1, lsl #0x10
    movne r5, r1, asr #0x10
    ands r1, r2, #0x20
    subne r0, r5, r0
    movne r0, r0, lsl #0x10
    movne r5, r0, asr #0x10
L9e5a4:
    ldr r3, =0xb60b60b7
    mov r1, r5, lsl #8
    smull r0, r2, r3, r1
    add r2, r2, r5, lsl #8
    ldr r3, [sp, #0x24]
    mov r1, r1, lsr #0x1f
    mov r2, r2, asr #8
    add r2, r1, r2
    mul r1, r6, r2
    mul r0, r3, r6
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x34
    str r0, [sp, #0x24]
    bl func_ov002_0204f770
    cmp r7, #1
    ldreq r0, [sp, #0x28]
    mvneq r1, #0
    muleq r1, r0, r1
    streq r1, [sp, #0x28]
    ldr r1, [sp, #0x34]
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r4, r0
    movlt r4, r0
    cmp r1, #0
    bne L9e628
    ldr r0, [sb]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r4, r0
    movlt r4, r0
L9e628:
    ldr r1, [sp, #0x28]
    ldr r3, [sp, #0x24]
    add r2, sp, #0x34
    mov r0, r4
    bl func_ov002_020532e4
    mov r4, r0
    ldr r0, =0x0000157c
    ldr r1, [sb, #8]
    mul r0, r4, r0
    mul r0, r4, r0
    rsb r2, r1, #0x30000
    add r0, r0, r0, lsr #31
    mov r1, r4
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x3c]
    ldr r0, [sp, #0x2c]
    str r4, [r0]
    ldr r1, [sp, #0x34]
    ldr r0, [sp, #0x38]
    mul r5, r1, r4
    mul r6, r0, r4
    mov r0, r5, lsl #1
    mov r1, r4
    bl _s32_div_f
    str r0, [sp, #0x34]
    mov r0, r6, lsl #1
    mov r1, r4
    bl _s32_div_f
    mov r1, r5, lsl #1
    str r0, [sp, #0x38]
    mul sb, r4, r4
    rsb r0, r1, #0
    mov r1, sb
    ldr r5, [sp, #0x3c]
    bl _s32_div_f
    mov r1, r6, lsl #1
    str r0, [sp, #0x30]
    rsb r0, r1, #0
    mov r1, sb
    bl _s32_div_f
    mov r6, r0
    mov r1, sb
    mov r0, #0x1180000
    bl _s32_div_f
    mov r1, r4
    mov r4, r0
    mov r0, r5, lsl #1
    bl _s32_div_f
    sub r4, r4, r0
    ldr r0, =0x0000157c
    str r6, [sp]
    add r0, r4, r0
    str r0, [sp, #4]
    mov r1, #0
    str r7, [sp, #8]
    str r1, [sp, #0xc]
    mov r0, #0x35
    str r0, [sp, #0x10]
    ldrb r1, [r10]
    add r0, r10, #0x100
    ldr r3, [sp, #0x30]
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    mov r2, r5
    str r0, [sp, #0x18]
    str r11, [sp, #0x1c]
    ldr r0, [sp, #0x34]
    ldr r1, [sp, #0x38]
    bl func_ov002_02057068
    bl func_ov002_020780f8
    add r1, r8, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}