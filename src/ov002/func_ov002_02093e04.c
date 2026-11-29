#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020528cc();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_0205bf64();
extern void func_ov002_020780f8(void);
asm void func_ov002_02093e04(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0x14
    mov r1, #0x158
    mul r4, r0, r1
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001824
    ldr r3, [r1]
    add r1, r3, r4
    add r2, r3, #0x2e4
    ldrb r1, [r1, #0x2e6]
    add sb, r2, r4
    add r8, r3, r0
    mov r4, r1, lsr #1
    mov r1, r4, lsl #1
    sub r1, r1, #1
    rsb r1, r1, #0
    mov r1, r1, lsl #0x18
    mov r7, r1, asr #0x18
    bl func_ov002_0205bf64
    sub r0, r0, #0x14
    mov r6, r0, lsl #0x10
    mov r5, #0x760000
    bl func_ov002_0205bf64
    add r2, r0, #0x14
    and r0, r4, #0xff
    cmp r0, #1
    mvneq r0, #0
    muleq r0, r5, r0
    ldr r1, [sb, #0x128]
    moveq r5, r0
    mov r0, #0
    str r0, [sp]
    add r0, r8, #0x100
    ldrsh r0, [r0, #0xa]
    mov r2, r2, lsl #0x10
    mov r4, r1, lsl #1
    cmp r0, #2
    streq r2, [sp]
    cmp r0, #1
    rsbeq r0, r2, #0
    streq r0, [sp]
    str r5, [sp, #4]
    ldr r1, [sp]
    ldr r0, [r8]
    sub r0, r1, r0
    str r0, [sp]
    ldr r0, [r8, #4]
    sub r0, r5, r0
    str r0, [sp, #4]
    ldrsh r0, [sp, #6]
    bl func_02034148
    mov r0, r0, lsl #0x10
    ldrsh r1, [sp, #2]
    mov r0, r0, asr #0x10
    bl func_ov002_0204f70c
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, #0x168
    smulbb r1, r1, r0
    mov r0, r1, asr #0xf
    add r0, r1, r0, lsr #16
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r12, r0, asr #0x10
    mul r0, r4, r7
    ldr r2, =0xb60b60b7
    mov r3, r12, lsl #8
    smull r1, sb, r2, r3
    add sb, sb, r12, lsl #8
    mov r1, r3, lsr #0x1f
    mov sb, sb, asr #8
    add sb, r1, sb
    mul r1, r7, sb
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #8
    mov r4, r0
    bl func_ov002_0204f770
    ldr r1, [sp, #8]
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r6, r0
    movlt r6, r0
    cmp r1, #0
    bne L93f70
    ldr r0, [r8]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r6, r0
    movlt r6, r0
L93f70:
    add r2, sp, #8
    mov r0, r6
    mov r1, r5
    mov r3, r4
    bl func_ov002_020532e4
    ldr r2, =0x0000157c
    mov r1, r0
    mul r0, r1, r2
    mul r0, r1, r0
    ldr r2, [r8, #8]
    add r0, r0, r0, lsr #31
    rsb r2, r2, #0x30000
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x10]
    add r0, sp, #8
    mov r1, #0x320000
    mov r2, #0
    bl func_ov002_020528cc
    mov r0, #0x15
    str r0, [r8, #0xcc]
    ldr r1, [sp, #8]
    mov r0, #0
    str r1, [r8, #0x5c]
    ldr r2, [sp, #0xc]
    add r1, r8, #0xb8
    str r2, [r8, #0x60]
    ldr r2, [sp, #0x10]
    str r2, [r8, #0x64]
    str r0, [r8, #0x68]
    str r0, [r8, #0x6c]
    str r0, [r8, #0x70]
    ldr r0, [r1]
    bic r0, r0, #0xc000
    str r0, [r1]
    bl func_ov002_020780f8
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}