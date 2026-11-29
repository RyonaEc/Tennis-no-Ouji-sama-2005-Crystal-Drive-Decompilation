#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020532e4();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern void func_ov002_020780f8(void);
asm void func_ov002_020ca9ec(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    mov r10, r0
    mov r0, #0x158
    mul r2, r10, r0
    ldr r0, =data_ov002_02102070
    ldr r4, =0x00001744
    ldr r7, [r0]
    ldr r3, =0x00001824
    add r0, r7, r2
    add r1, r7, #0x2e4
    add sb, r1, r2
    ldrb r0, [r0, #0x2e6]
    add r6, r7, r4
    mov r4, #0x38
    mov r2, r0, lsr #1
    mov r0, r2, lsl #1
    sub r0, r0, #1
    rsb r0, r0, #0
    mov r5, r0, lsl #0x18
    add r3, r7, r3
    mla r8, r10, r4, r6
    ldr r1, [sb, #0x128]
    ldrsh r0, [sb, #6]
    mov r4, r1, lsl #1
    mov r1, #0x2c0000
    str r3, [sp, #0x20]
    and r6, r2, #0xff
    mov r5, r5, asr #0x18
    mov r11, #0x510000
    str r1, [sp, #0x24]
    bl func_02034148
    add r2, r0, #0x65
    mov r0, #0x650000
    mov r1, #0x400000
    mul r0, r2, r0
    ldr r3, =0x288df0cb
    str r1, [sp, #0x2c]
    smull r2, r1, r3, r0
    mov r1, r1, asr #5
    mov r0, r0, lsr #0x1f
    add r1, r0, r1
    str r1, [sp, #0x28]
    ldr r0, [sb, #4]
    cmp r0, #0
    mvngt r2, #0
    mulgt r2, r1, r2
    strgt r2, [sp, #0x28]
    cmp r6, #1
    ldreq r2, [sp, #0x2c]
    mvneq r1, #0
    muleq r1, r2, r1
    ldr r2, [sp, #0x28]
    streq r1, [sp, #0x2c]
    sub r0, r2, r0
    str r0, [sp, #0x28]
    ldr r1, [sp, #0x2c]
    ldr r0, [sb, #8]
    sub r0, r1, r0
    str r0, [sp, #0x2c]
    ldrsh r0, [sp, #0x2e]
    bl func_02034148
    mov r0, r0, lsl #0x10
    ldrsh r1, [sp, #0x2a]
    mov r0, r0, asr #0x10
    bl func_ov002_0204f70c
    mov r0, r0, lsl #0x10
    ldr r1, [sb, #0x4c]
    mov r2, r0, asr #0x10
    ands r0, r1, #4
    mov r0, #0x168
    smulbb r1, r2, r0
    mov r0, r1, asr #0xf
    add r0, r1, r0, lsr #16
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    beq Lcab4c
    ldrb r1, [r8, #8]
    cmp r1, #2
    addeq r0, r0, #0xa
    moveq r0, r0, lsl #0x10
    moveq r0, r0, asr #0x10
    cmp r1, #0
    subeq r0, r0, #0xa
    moveq r0, r0, lsl #0x10
    moveq r0, r0, asr #0x10
    b Lcab70
Lcab4c:
    ldrh r2, [sb, #0x50]
    ands r1, r2, #0x10
    addne r0, r0, #0xa
    movne r0, r0, lsl #0x10
    movne r0, r0, asr #0x10
    ands r1, r2, #0x20
    subne r0, r0, #0xa
    movne r0, r0, lsl #0x10
    movne r0, r0, asr #0x10
Lcab70:
    ldr r12, =0xb60b60b7
    mov r1, r0, lsl #8
    smull r3, r2, r12, r1
    add r2, r2, r0, lsl #8
    mul r0, r4, r5
    mov r1, r1, lsr #0x1f
    mov r2, r2, asr #8
    add r2, r1, r2
    mul r1, r5, r2
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x30
    mov r4, r0
    bl func_ov002_0204f770
    cmp r6, #1
    ldreq r0, [sp, #0x24]
    mvneq r1, #0
    muleq r1, r0, r1
    streq r1, [sp, #0x24]
    ldr r0, [sb, #4]
    ldr r1, [sp, #0x24]
    cmp r0, #0
    mvngt r0, #0
    mulgt r0, r11, r0
    movgt r11, r0
    add r2, sp, #0x30
    mov r0, r11
    mov r3, r4
    bl func_ov002_020532e4
    ldr r2, =0x0000157c
    mov r1, r0
    mul r0, r1, r2
    mul r2, r1, r0
    ldr r0, [sp, #0x20]
    ldr r3, [r0, #8]
    add r0, r2, r2, lsr #31
    rsb r2, r3, #0x30000
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x38]
    ldrh r0, [sb, #0xdc]
    ands r0, r0, #2
    beq Lcac44
    ldr r0, [sb, #0x4c]
    mov r4, #0x24000000
    ands r0, r0, #4
    addne r1, r8, #0x24
    ldrne r0, [r1]
    mov r2, #0xc4
    orrne r0, r0, #8
    strne r0, [r1]
    b Lcac4c
Lcac44:
    mov r4, #0x20000000
    mov r2, #0xc5
Lcac4c:
    mov r3, #0
    str r3, [sp]
    str r3, [sp, #4]
    str r6, [sp, #8]
    str r4, [sp, #0xc]
    str r2, [sp, #0x10]
    ldrb r1, [sb]
    add r0, sb, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    str r10, [sp, #0x1c]
    ldr r0, [sp, #0x30]
    ldr r1, [sp, #0x34]
    ldr r2, [sp, #0x38]
    bl func_ov002_02057068
    bl func_ov002_020780f8
    add r1, r7, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    ldr r0, [sb, #4]
    str r0, [sb, #0x90]
    ldr r0, [sb, #8]
    str r0, [sb, #0x94]
    ldrb r0, [sb, #2]
    cmp r0, #2
    movlo r0, #0x10000
    rsblo r0, r0, #0
    strlo r0, [sb, #0xa0]
    movhs r0, #0x10000
    strhs r0, [sb, #0xa0]
    ldr r1, [sp, #0x34]
    cmp r1, #0
    moveq r0, #0xa
    streqh r0, [sb, #0x8c]
    beq Lcacf4
    ldr r2, [sb, #0xa0]
    ldr r0, [sb, #0x94]
    sub r0, r2, r0
    bl _s32_div_f
    strh r0, [sb, #0x8c]
Lcacf4:
    ldrh r0, [sb, #0x8c]
    ldr r2, [sb, #4]
    ldr r1, [sp, #0x30]
    mla r0, r1, r0, r2
    str r0, [sb, #0x9c]
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}