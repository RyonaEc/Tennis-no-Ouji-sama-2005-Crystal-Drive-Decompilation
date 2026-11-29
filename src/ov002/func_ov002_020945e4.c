#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f6ac();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern void func_ov002_020780f8(void);
asm void func_ov002_020945e4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    mov r1, #0x158
    mul r6, r0, r1
    ldr r1, =data_ov002_02102070
    str r0, [sp, #0x20]
    ldr sb, [r1]
    mov r0, #0x1c
    add r2, sb, r6
    ldrb r5, [r2, #0x2e6]
    add r3, sb, #0x274
    ldr r1, =0x00001824
    mla r0, r5, r0, r3
    mov r2, r5, lsr #1
    and r8, r2, #0xff
    add r4, sb, #0x2e4
    str r0, [sp, #0x28]
    add r0, r4, r6
    add r10, sb, r1
    cmp r8, #1
    str r0, [sp, #0x24]
    mov r6, #0x600000
    mvneq r0, #0
    muleq r0, r6, r0
    ldr r4, [r10]
    moveq r6, r0
    mov r0, r4
    bl func_02034148
    add r1, r0, #0x300000
    rsb r1, r1, #0
    sub r2, r0, #0x300000
    add r0, r0, #0x300000
    mov r7, r1
    cmp r4, #0
    movgt r7, r2
    movgt r2, r1
    cmp r8, #1
    moveq r1, r7
    moveq r7, r2
    moveq r2, r1
    ldr r1, [sp, #0x28]
    rsb r0, r0, #0
    ldrb r1, [r1, #2]
    cmp r1, #0x2d
    movne r7, r2
    cmp r7, r0
    ldr r0, =0x00002ee0
    moveq r11, #0x1f4
    str r0, [sp, #0x2c]
    ldrne r11, =0xfffff448
    ldr r0, =0x0000157c
    ldr r1, [r10, #4]
    sub r0, r0, r11
    str r0, [sp, #0x30]
    mov r0, #0x100000
    cmp r7, #0
    addgt r0, r0, r7
    cmp r0, #0
    movlt r0, #0
    sub r6, r6, r1
    mov r1, r0, asr #8
    mov r0, #0x5c
    mul r0, r1, r0
    bl func_ov002_0204f6ac
    mov r4, r0, lsl #8
    ldr r2, =0x057619f1
    mov r0, r4, lsr #0x1f
    smull r1, r5, r2, r4
    mov r5, r5, asr #8
    add r5, r0, r5
    ldr r0, =0x00002ee0
    mul r1, r5, r4
    mul r2, r5, r0
    mov r3, #0
L9470c:
    add r3, r3, #1
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    cmp r3, #0x64
    add r2, r2, r0
    add r1, r1, r4
    add r5, r5, #1
    mul r12, r5, r2
    add r12, r12, r12, lsr #31
    mov r12, r12, asr #1
    rsb r12, r12, #0
    add r12, r1, r12
    bhi L94748
    cmp r12, r7
    bgt L9470c
L94748:
    sub r5, r5, #1
    cmp r5, #0
    movle r5, #0xa
    mov r0, r6
    mov r1, r5
    bl _s32_div_f
    ldr r1, [sp, #0x30]
    ldr r3, [r10, #8]
    mul r2, r1, r5
    mul r1, r5, r2
    add r2, r1, r1, lsr #31
    mov r1, r5
    rsb r3, r3, #0x30000
    mov r5, r0
    add r0, r3, r2, asr #1
    bl _s32_div_f
    mov r2, r0
    ldr r0, [sp, #0x28]
    ldrb r0, [r0, #2]
    cmp r0, #0x2d
    mvneq r0, #0
    muleq r0, r4, r0
    moveq r4, r0
    ldrne r0, [sp, #0x2c]
    mvnne r1, #0
    mulne r1, r0, r1
    strne r1, [sp, #0x2c]
    cmp r8, #1
    bne L947d4
    ldr r0, [sp, #0x2c]
    mvn r3, #0
    mul r1, r4, r3
    mul r3, r0, r3
    mov r4, r1
    str r3, [sp, #0x2c]
L947d4:
    ldrb r0, [sb, #0x8c]
    cmp r0, #0
    mov r0, #0
    str r0, [sp]
    str r11, [sp, #4]
    moveq r1, #0x11
    str r8, [sp, #8]
    str r0, [sp, #0xc]
    movne r1, #0x12
    ldr r0, [sp, #0x24]
    str r1, [sp, #0x10]
    ldrb r3, [r0]
    add r1, r0, #0x100
    mov r0, r4
    str r3, [sp, #0x14]
    ldrh r4, [r1, #0x2c]
    ldr r3, [sp, #0x2c]
    mov r1, r5
    str r4, [sp, #0x18]
    ldr r4, [sp, #0x20]
    str r4, [sp, #0x1c]
    bl func_ov002_02057068
    bl func_ov002_020780f8
    add r1, sb, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}