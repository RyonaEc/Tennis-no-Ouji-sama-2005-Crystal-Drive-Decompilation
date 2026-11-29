#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020532e4();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bf64();
extern void func_ov002_020780f8(void);
asm void func_ov002_020e1a0c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    mov r5, r0
    mov r0, #0x158
    mul r7, r5, r0
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001744
    ldr sb, [r0]
    ldr r0, =0x00001824
    add r2, sb, r7
    ldrb r2, [r2, #0x2e6]
    add r4, sb, #0x2e4
    add r3, sb, r1
    mov r6, r2, lsr #1
    mov r1, #0x38
    add r4, r4, r7
    add r10, sb, r0
    mla r11, r5, r1, r3
    and r8, r6, #0xff
    bl func_ov002_0205bf64
    mov r1, r6, lsl #1
    sub r1, r1, #1
    sub r0, r0, #0x14
    rsb r1, r1, #0
    mov r7, r0, lsl #0x10
    mov r1, r1, lsl #0x18
    ldr r12, [r4, #0x128]
    ldr r0, =0x55555556
    mov r3, r1, asr #0x18
    smull lr, r2, r0, r12
    add r2, r2, r12, lsr #31
    mul r0, r2, r3
    mov r6, #0
    mov r1, r6
    add r2, sp, #0x28
    str r0, [sp, #0x20]
    bl func_ov002_0204f770
    cmp r8, #1
    mvneq r0, #0
    muleq r0, r6, r0
    ldr r1, [sp, #0x28]
    moveq r6, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r7, r0
    movlt r7, r0
    cmp r1, #0
    bne Le1ae0
    ldr r0, [r10]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r7, r0
    movlt r7, r0
Le1ae0:
    ldr r3, [sp, #0x20]
    add r2, sp, #0x28
    mov r0, r7
    mov r1, r6
    bl func_ov002_020532e4
    str r0, [sp, #0x24]
    ldr r0, [r10, #8]
    ldr r1, [sp, #0x24]
    rsb r0, r0, #0xd8000
    bl _s32_div_f
    ldr r2, =0x0000157c
    ldr r1, [sp, #0x24]
    str r0, [sp, #0x30]
    mul r2, r1, r2
    add r1, r2, r2, lsr #31
    add r0, r0, r1, asr #1
    str r0, [sp, #0x30]
    ldr r6, [r10]
    ldr r0, [r4, #0x4c]
    cmp r6, #0
    mvngt r10, #0
    movle r10, #1
    ands r0, r0, #4
    beq Le1b58
    ldrb r0, [r11, #8]
    cmp r0, #2
    moveq r10, #1
    cmp r0, #0
    mvneq r10, #0
    b Le1b6c
Le1b58:
    ldrh r1, [r4, #0x50]
    ands r0, r1, #0x10
    movne r10, #1
    ands r0, r1, #0x20
    mvnne r10, #0
Le1b6c:
    mov r0, r7
    bl func_02034148
    mul r1, r6, r10
    mov r7, r0
    cmp r1, #0
    ble Le1b98
    mov r0, r6
    bl func_02034148
    sub r0, r7, r0
    bl func_02034148
    b Le1ba8
Le1b98:
    mov r0, r6
    bl func_02034148
    add r0, r7, r0
    bl func_02034148
Le1ba8:
    ldr r2, [sp, #0x24]
    mov r0, r0, lsl #1
    mul r1, r2, r2
    bl _s32_div_f
    mul r1, r10, r7
    mov r3, r0
    cmp r1, r6
    mvnlt r0, #0
    mullt r0, r3, r0
    movlt r3, r0
    mov r0, #0
    str r0, [sp]
    str r0, [sp, #4]
    str r8, [sp, #8]
    mov r0, #0x1000000
    str r0, [sp, #0xc]
    mov r0, #0x114
    str r0, [sp, #0x10]
    ldrb r1, [r4]
    add r0, r4, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    str r5, [sp, #0x1c]
    ldr r0, [sp, #0x28]
    ldr r1, [sp, #0x2c]
    ldr r2, [sp, #0x30]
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