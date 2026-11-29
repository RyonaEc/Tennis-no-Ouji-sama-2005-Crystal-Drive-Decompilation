#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020528cc();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_02053468();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bf64();
extern void func_ov002_020780f8(void);
asm void func_ov002_020aa44c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    mov r1, #0x158
    mul r4, r0, r1
    str r0, [sp, #0x20]
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001744
    ldr r7, [r0]
    ldr r0, =0x00001824
    add r2, r7, r4
    add r3, r7, #0x2e4
    add r10, r3, r4
    ldrb r2, [r2, #0x2e6]
    add sb, r7, r0
    add r4, r7, r1
    mov r3, r2, lsr #1
    mov r2, r3, lsl #1
    sub r2, r2, #1
    rsb r2, r2, #0
    mov r2, r2, lsl #0x18
    ldr r0, [sp, #0x20]
    mov r1, #0x38
    mla r8, r0, r1, r4
    and r6, r3, #0xff
    mov r11, r2, asr #0x18
    bl func_ov002_0205bf64
    sub r3, r0, #0x14
    ldr r1, [r10, #0x128]
    mov r0, #5
    mul r2, r1, r0
    mov r0, r2, asr #1
    add r0, r2, r0, lsr #30
    mov r0, r0, asr #2
    mov r5, r3, lsl #0x10
    str r0, [sp, #0x24]
    mov r4, #0x400000
    bl func_ov002_02053468
    add r0, r0, #0
    mov r0, r0, lsl #0x10
    mov r12, r0, asr #0x10
    ldr r1, [sp, #0x24]
    ldr lr, =0xb60b60b7
    mul r0, r1, r11
    mov r2, r12, lsl #8
    mov r1, r2, lsr #0x1f
    smull r2, r3, lr, r2
    add r3, r3, r12, lsl #8
    mov r3, r3, asr #8
    add r3, r1, r3
    mul r1, r11, r3
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x28
    str r0, [sp, #0x24]
    bl func_ov002_0204f770
    ldr r0, [r10, #0x4c]
    ands r0, r0, #4
    beq Laa550
    ldrb r0, [r8, #9]
    cmp r0, #0
    moveq r4, #0x600000
    cmp r0, #2
    moveq r4, #0x400000
    b Laa584
Laa550:
    cmp r6, #0
    bne Laa570
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x80
    movne r4, #0x600000
    ands r0, r1, #0x40
    movne r4, #0x400000
    b Laa584
Laa570:
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x40
    movne r4, #0x600000
    ands r0, r1, #0x80
    movne r4, #0x400000
Laa584:
    cmp r6, #1
    mvneq r0, #0
    muleq r0, r4, r0
    ldr r1, [sp, #0x28]
    moveq r4, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
    cmp r1, #0
    bne Laa5c4
    ldr r0, [sb]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
Laa5c4:
    ldr r3, [sp, #0x24]
    add r2, sp, #0x28
    mov r0, r5
    mov r1, r4
    bl func_ov002_020532e4
    ldr r2, =0x00002af8
    mov r1, r0
    mul r0, r1, r2
    mul r0, r1, r0
    ldr r2, [sb, #8]
    add r0, r0, r0, lsr #31
    rsb r2, r2, #0x30000
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x30]
    ldr r2, =0xffffea84
    add r0, sp, #0x28
    mov r1, #0x320000
    bl func_ov002_020528cc
    ldr r1, [r10, #0x4c]
    mov r0, #0x5b
    ands r1, r1, #4
    beq Laa638
    ldrb r1, [r8, #8]
    cmp r1, #2
    moveq r0, #0x5c
    cmp r1, #0
    moveq r0, #0x5a
    b Laa64c
Laa638:
    ldrh r2, [r10, #0x50]
    ands r1, r2, #0x10
    movne r0, #0x5c
    ands r1, r2, #0x20
    movne r0, #0x5a
Laa64c:
    mov r3, #0
    ldr r1, =0xffffea84
    str r3, [sp]
    str r1, [sp, #4]
    str r6, [sp, #8]
    mov r1, #0x2000000
    str r1, [sp, #0xc]
    str r0, [sp, #0x10]
    ldrb r1, [r10]
    add r0, r10, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x20]
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x28]
    ldr r1, [sp, #0x2c]
    ldr r2, [sp, #0x30]
    bl func_ov002_02057068
    bl func_ov002_020780f8
    add r1, r7, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}