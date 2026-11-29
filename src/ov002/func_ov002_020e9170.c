#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f6ac();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_020766c4();
asm void func_ov002_020e9170(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    mov r1, #0x158
    mul r5, r0, r1
    ldr r2, =data_ov002_02102070
    ldr r1, =0x00001744
    ldr r4, [r2]
    ldr r6, =0x00001824
    add r2, r4, r5
    ldrb r7, [r2, #0x2e6]
    add r2, r4, r1
    add r3, r4, #0x2e4
    mov r1, r7, lsr #1
    mov r7, r1, lsl #1
    sub r7, r7, #1
    rsb r7, r7, #0
    mov r8, r7, lsl #0x18
    mov r7, #0x38
    mla r11, r0, r7, r2
    and r0, r1, #0xff
    add r10, r3, r5
    add sb, r4, r6
    str r0, [sp]
    mov r8, r8, asr #0x18
    bl func_ov002_0205bf64
    sub r1, r0, #0x14
    ldr r0, =0xffffea84
    mov r6, r1, lsl #0x10
    mov r5, #0x760000
    bl func_02034148
    ldr r2, [r10, #0x4c]
    ldr r1, =0x0000157c
    ands r2, r2, #4
    add r4, r0, r1
    ldr r7, [r10, #0x128]
    mov r0, #0
    beq Le922c
    ldrb r1, [r11, #8]
    cmp r1, #2
    addeq r0, r0, #0x1e
    moveq r0, r0, lsl #0x10
    moveq r0, r0, asr #0x10
    cmp r1, #0
    subeq r0, r0, #0x1e
    moveq r0, r0, lsl #0x10
    moveq r0, r0, asr #0x10
    b Le9250
Le922c:
    ldrh r2, [r10, #0x50]
    ands r1, r2, #0x10
    addne r0, r0, #0x1e
    movne r0, r0, lsl #0x10
    movne r0, r0, asr #0x10
    ands r1, r2, #0x20
    subne r0, r0, #0x1e
    movne r0, r0, lsl #0x10
    movne r0, r0, asr #0x10
Le9250:
    ldr r2, =0xb60b60b7
    mov r3, r0, lsl #8
    smull r1, r10, r2, r3
    add r10, r10, r0, lsl #8
    mov r10, r10, asr #8
    mov r1, r3, lsr #0x1f
    add r10, r1, r10
    mul r1, r8, r10
    mul r0, r7, r8
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    add r2, sp, #4
    and r1, r1, #0xff
    mov r7, r0
    bl func_ov002_0204f770
    ldr r0, [sp]
    ldr r1, [sp, #4]
    cmp r0, #1
    mvneq r0, #0
    muleq r0, r5, r0
    moveq r5, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r6, r0
    movlt r6, r0
    cmp r1, #0
    bne Le92d0
    ldr r0, [sb]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r6, r0
    movlt r6, r0
Le92d0:
    add r2, sp, #4
    mov r0, r6
    mov r1, r5
    mov r3, r7
    bl func_ov002_020532e4
    ldr r1, [sb, #8]
    ldr r3, [sp, #4]
    rsbs r1, r1, #0x500000
    mul r7, r3, r0
    movmi r1, #0
    mov r0, r4, asr #8
    ldr r2, [sb, #4]
    mov r1, r1, asr #8
    mov r0, r0, lsl #1
    mul r0, r1, r0
    sub r6, r5, r2
    bl func_ov002_0204f6ac
    mov r10, r0, lsl #8
    mov r0, r10
    mov r1, r4
    str r10, [sp, #0xc]
    mov r5, #0
    bl _s32_div_f
    mov r8, r0
    mul r2, r8, r4
    mul r1, r8, r10
    ldr r0, [sb, #8]
Le933c:
    add r2, r2, r4
    add r8, r8, #1
    mul r3, r8, r2
    add r11, r3, r3, lsr #31
    add r3, r5, #1
    mov r3, r3, lsl #0x10
    mov r5, r3, lsr #0x10
    mov r3, r11, asr #1
    rsb r3, r3, #0
    cmp r5, #0x64
    add r1, r1, r10
    add r3, r1, r3
    add r3, r0, r3
    bhi Le937c
    cmp r3, #0x30000
    bgt Le933c
Le937c:
    cmp r8, #0
    movle r8, #0xa
    mov r0, r7
    mov r1, r8
    bl _s32_div_f
    str r0, [sp, #4]
    mov r0, r6
    mov r1, r8
    bl _s32_div_f
    str r0, [sp, #8]
    ldr r0, [sp, #4]
    mov r2, #0
    str r0, [sb, #0x5c]
    ldr r0, [sp, #8]
    ldr r1, =0xffffea84
    str r0, [sb, #0x60]
    ldr r3, [sp, #0xc]
    ldr r0, =0x00000139
    str r3, [sb, #0x64]
    str r2, [sb, #0x68]
    str r2, [sb, #0x6c]
    str r1, [sb, #0x70]
    str r0, [sb, #0xcc]
    add r2, sb, #0xb8
    ldr r1, [r2]
    mov r0, #2
    bic r1, r1, #0xc000
    str r1, [r2]
    ldr r1, [sb]
    ldr r2, [sb, #4]
    ldr r3, [sb, #8]
    bl func_ov002_020766c4
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}