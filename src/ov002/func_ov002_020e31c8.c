#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f6ac();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bf64();
extern void func_ov002_020780f8(void);
asm void func_ov002_020e31c8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    mov r1, #0x158
    mul r3, r0, r1
    ldr r1, =data_ov002_02102070
    str r0, [sp, #0x20]
    ldr r8, [r1]
    ldr r0, =0x00001824
    add r1, r8, r3
    ldrb r1, [r1, #0x2e6]
    add r2, r8, #0x2e4
    add r10, r2, r3
    mov r1, r1, lsr #1
    add sb, r8, r0
    and r11, r1, #0xff
    bl func_ov002_0205bf64
    sub r0, r0, #0x14
    ldrh r1, [r10, #0xdc]
    mov r7, r0, lsl #0x10
    ands r0, r1, #1
    ldr r0, =0x00005dc0
    movne r6, #0x320000
    moveq r6, #0x600000
    str r0, [sp, #0x24]
    cmp r11, #1
    mvneq r0, #0
    muleq r0, r6, r0
    moveq r6, r0
    ldr r0, [sb]
    bl func_02034148
    ldr r1, [sb, #4]
    mov r4, r0
    sub r7, r7, r4
    sub r6, r6, r1
    bl func_ov002_0205bf64
    sub r0, r0, #0x14
    mov r0, r0, lsl #0x10
    sub r0, r0, r4
    cmp r7, r0
    bne Le3278
    ldr r0, [sb]
    bl func_02034148
    rsb r1, r0, #0x980000
    b Le3284
Le3278:
    ldr r0, [sb]
    bl func_02034148
    add r1, r0, #0x980000
Le3284:
    cmp r1, #0x200000
    movlt r1, #0x200000
    subs r0, r1, r7
    movmi r1, r7
    cmp r1, #0
    movlt r1, #0
    mov r1, r1, asr #8
    mov r0, #0xba
    mul r0, r1, r0
    bl func_ov002_0204f6ac
    mov r4, r0, lsl #8
    ldr r2, =0x057619f1
    mov r0, r4, lsr #0x1f
    smull r1, r5, r2, r4
    mov r5, r5, asr #9
    add r5, r0, r5
    ldr r0, =0x00005dc0
    mul r1, r5, r4
    mul r2, r5, r0
    mov r3, #0
Le32d4:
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
    bhi Le3310
    cmp r12, r7
    bgt Le32d4
Le3310:
    sub r5, r5, #1
    cmp r5, #0
    movle r5, #0xa
    mov r0, r6
    mov r1, r5
    bl _s32_div_f
    ldr r1, =0x0000157c
    ldr r2, [sb, #8]
    mul r1, r5, r1
    mul r1, r5, r1
    rsb r2, r2, #0x30000
    add r1, r1, r1, lsr #31
    mov r6, r0
    add r0, r2, r1, asr #1
    mov r1, r5
    bl _s32_div_f
    ldr r1, [sb]
    mov r2, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r4, r0
    movlt r4, r0
    ldrge r0, [sp, #0x24]
    mvnge r1, #0
    mulge r1, r0, r1
    strge r1, [sp, #0x24]
    mov r1, #0
    str r1, [sp]
    str r1, [sp, #4]
    str r11, [sp, #8]
    str r1, [sp, #0xc]
    ldr r0, =0x0000011b
    add r1, r10, #0x100
    str r0, [sp, #0x10]
    ldrb r3, [r10]
    mov r0, r4
    str r3, [sp, #0x14]
    ldrh r4, [r1, #0x2c]
    ldr r3, [sp, #0x24]
    mov r1, r6
    str r4, [sp, #0x18]
    ldr r4, [sp, #0x20]
    str r4, [sp, #0x1c]
    bl func_ov002_02057068
    bl func_ov002_020780f8
    add r1, r8, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}