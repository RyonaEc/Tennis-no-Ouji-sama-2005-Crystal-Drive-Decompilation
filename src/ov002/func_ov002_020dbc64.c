#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020532e4();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_02062dbc();
extern void func_ov002_020780f8(void);
asm void func_ov002_020dbc64(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    mov r10, r0
    mov r4, #0x158
    mul r1, r10, r4
    ldr r0, =data_ov002_02102070
    ldr r3, =0x00001744
    ldr r7, [r0]
    mov r6, #0x38
    add r0, r7, r1
    ldrb r0, [r0, #0x2e6]
    add r3, r7, r3
    add r12, r7, #0x2e4
    mov r2, r0, lsr #1
    mla r3, r10, r6, r3
    mov r0, r2, lsl #1
    add sb, r12, r1
    sub r0, r0, #1
    ldrb r8, [r7, #0xad]
    rsb r0, r0, #0
    mov r11, r0, lsl #0x18
    ldr r5, =0x00001824
    mla r4, r8, r4, r12
    add r8, r7, r5
    ldr r1, [sb, #0x128]
    mov r5, r11, asr #0x18
    mov r11, r1, lsl #1
    mov r1, #0x510000
    str r1, [sp, #0x24]
    mov r1, #0x2c0000
    ldrsh r0, [sb, #6]
    str r3, [sp, #0x20]
    and r6, r2, #0xff
    str r1, [sp, #0x28]
    bl func_02034148
    mov r1, #0x400000
    str r1, [sp, #0x30]
    add r1, r0, #0x65
    mov r0, #0x650000
    mul r0, r1, r0
    ldr r3, =0x288df0cb
    mov r1, r0, lsr #0x1f
    smull r2, r0, r3, r0
    mov r0, r0, asr #5
    add r0, r1, r0
    str r0, [sp, #0x2c]
    ldr r1, [sb, #4]
    cmp r1, #0
    mvngt r1, #0
    mulgt r1, r0, r1
    strgt r1, [sp, #0x2c]
    cmp r6, #1
    ldreq r1, [sp, #0x30]
    mvneq r0, #0
    muleq r0, r1, r0
    streq r0, [sp, #0x30]
    ldr r2, [sp, #0x2c]
    ldr r0, [r8]
    ldr r1, [sp, #0x30]
    sub r0, r2, r0
    str r0, [sp, #0x2c]
    ldr r0, [r8, #4]
    sub r0, r1, r0
    str r0, [sp, #0x30]
    ldrsh r0, [sp, #0x32]
    bl func_02034148
    mov r0, r0, lsl #0x10
    ldrsh r1, [sp, #0x2e]
    mov r0, r0, asr #0x10
    bl func_ov002_0204f70c
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, #0x168
    smulbb r1, r1, r0
    mov r0, r1, asr #0xf
    add r0, r1, r0, lsr #16
    mov r0, r0, asr #0x10
    ldr r1, [sb, #0x4c]
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    ands r1, r1, #4
    beq Ldbdd8
    ldr r1, [sp, #0x20]
    ldrb r1, [r1, #8]
    cmp r1, #2
    addeq r0, r0, #0xa
    moveq r0, r0, lsl #0x10
    moveq r0, r0, asr #0x10
    cmp r1, #0
    subeq r0, r0, #0xa
    moveq r0, r0, lsl #0x10
    moveq r0, r0, asr #0x10
    b Ldbdfc
Ldbdd8:
    ldrh r2, [sb, #0x50]
    ands r1, r2, #0x10
    addne r0, r0, #0xa
    movne r0, r0, lsl #0x10
    movne r0, r0, asr #0x10
    ands r1, r2, #0x20
    subne r0, r0, #0xa
    movne r0, r0, lsl #0x10
    movne r0, r0, asr #0x10
Ldbdfc:
    ldr r12, =0xb60b60b7
    mov r1, r0, lsl #8
    smull r3, r2, r12, r1
    add r2, r2, r0, lsl #8
    mul r0, r11, r5
    mov r1, r1, lsr #0x1f
    mov r2, r2, asr #8
    add r2, r1, r2
    mul r1, r5, r2
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x34
    mov r11, r0
    bl func_ov002_0204f770
    cmp r6, #1
    ldreq r0, [sp, #0x28]
    mvneq r1, #0
    muleq r1, r0, r1
    ldr r0, [sb, #4]
    streq r1, [sp, #0x28]
    cmp r0, #0
    ldrgt r0, [sp, #0x24]
    mvngt r1, #0
    mulgt r1, r0, r1
    strgt r1, [sp, #0x24]
    ldr r0, [sp, #0x24]
    ldr r1, [sp, #0x28]
    add r2, sp, #0x34
    mov r3, r11
    bl func_ov002_020532e4
    mov r5, r0
    ldr r0, =0x0000157c
    ldr r1, [r8, #8]
    mul r0, r5, r0
    mul r0, r5, r0
    rsb r2, r1, #0x30000
    add r0, r0, r0, lsr #31
    mov r1, r5
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x3c]
    ldr r0, [sb, #0x4c]
    ands r0, r0, #4
    beq Ldbec4
    mov r0, #3
    bl func_ov002_02062dbc
    ldr r1, =0x00000101
    add r1, r0, r1
    b Ldbee0
Ldbec4:
    ldrh r1, [sb, #0x50]
    ands r0, r1, #0x40
    ldrne r1, =0x00000101
    bne Ldbee0
    ands r0, r1, #0x80
    ldrne r1, =0x00000103
    ldreq r1, =0x00000102
Ldbee0:
    mov r3, #0
    str r3, [sp]
    str r3, [sp, #4]
    str r6, [sp, #8]
    mov r0, #0x20000000
    str r0, [sp, #0xc]
    str r1, [sp, #0x10]
    ldrb r1, [sb]
    add r0, sb, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    str r10, [sp, #0x1c]
    ldr r0, [sp, #0x34]
    ldr r1, [sp, #0x38]
    ldr r2, [sp, #0x3c]
    bl func_ov002_02057068
    ldr r3, [r8, #4]
    ldr r2, [sp, #0x38]
    ldr r1, [r8]
    ldr r0, [sp, #0x34]
    mla r3, r2, r5, r3
    ldr r2, [r4, #8]
    mla r1, r0, r5, r1
    ldr r0, [r4, #4]
    sub r2, r2, r3
    sub r0, r0, r1
    mov r2, r2, asr #0x10
    mov r1, r0, asr #0x10
    mov r0, r2, lsl #0x10
    mov r1, r1, lsl #0x10
    mov r0, r0, asr #0x10
    mov r1, r1, asr #0x10
    bl func_ov002_0204f70c
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, #0x168
    smulbb r1, r1, r0
    mov r0, r1, asr #0xf
    add r0, r1, r0, lsr #16
    mov r1, r0, asr #0x10
    add r0, r8, #0x100
    strh r1, [r0, #0xa]
    bl func_ov002_020780f8
    add r1, r7, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}