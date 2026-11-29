#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020532e4();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern void func_ov002_020780f8(void);
asm void func_ov002_020d23d0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    mov r3, #0x158
    mul r2, r0, r3
    ldr r1, =data_ov002_02102070
    str r0, [sp, #0x20]
    ldr r8, [r1]
    mov r1, #6
    add r0, r8, #0x2e4
    add r4, r8, r2
    add r10, r0, r2
    ldrb r5, [r4, #0x2e6]
    ldr r2, [r10, #0x128]
    mov r11, #0x510000
    mov r6, r5, lsr #1
    mul r4, r2, r1
    mov r1, r6, lsl #1
    ldrb r5, [r8, #0xad]
    sub r1, r1, #1
    rsb r2, r1, #0
    ldr r1, =0x00001824
    and r7, r6, #0xff
    mla r0, r5, r3, r0
    add r4, r4, r4, lsr #31
    mov r5, r4, asr #1
    mov r2, r2, lsl #0x18
    mov r6, r2, asr #0x18
    cmp r7, #1
    add sb, r8, r1
    mov r4, #0x2c0000
    mvneq r1, #0
    muleq r1, r4, r1
    moveq r4, r1
    ldrsh r1, [sb, #2]
    ldrsh r2, [r0, #6]
    ldrsh r3, [r0, #0xa]
    mov r0, r4, asr #0x10
    sub r12, r1, r2
    mul r12, r0, r12
    mul r0, r1, r3
    ldrsh r1, [sb, #6]
    sub r0, r12, r0
    mla r0, r2, r1, r0
    sub r1, r1, r3
    bl _s32_div_f
    str r0, [sp, #0x24]
    mov r1, r0, lsl #0x10
    str r1, [sp, #0x24]
    ldr r0, [r10, #4]
    cmp r0, #0
    bge Ld24bc
    cmp r1, #0x140000
    movlt r0, #0x140000
    strlt r0, [sp, #0x24]
    ldr r0, [sp, #0x24]
    cmp r0, #0x510000
    movgt r0, #0x510000
    strgt r0, [sp, #0x24]
    b Ld24e0
Ld24bc:
    mov r0, #0x140000
    rsb r0, r0, #0
    cmp r1, r0
    strgt r0, [sp, #0x24]
    mov r0, #0x510000
    ldr r1, [sp, #0x24]
    rsb r0, r0, #0
    cmp r1, r0
    strlt r0, [sp, #0x24]
Ld24e0:
    str r4, [sp, #0x28]
    ldr r1, [sp, #0x24]
    ldr r0, [sb]
    sub r0, r1, r0
    str r0, [sp, #0x24]
    ldr r0, [sb, #4]
    sub r0, r4, r0
    str r0, [sp, #0x28]
    ldrsh r0, [sp, #0x2a]
    bl func_02034148
    mov r0, r0, lsl #0x10
    ldrsh r1, [sp, #0x26]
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
    mov r2, r12, lsl #8
    mul r0, r5, r6
    ldr lr, =0xb60b60b7
    mov r1, r2, lsr #0x1f
    smull r2, r3, lr, r2
    add r3, r3, r12, lsl #8
    mov r3, r3, asr #8
    add r3, r1, r3
    mul r1, r6, r3
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x2c
    mov r5, r0
    bl func_ov002_0204f770
    ldr r0, [r10, #4]
    add r2, sp, #0x2c
    cmp r0, #0
    mvngt r0, #0
    mulgt r0, r11, r0
    movgt r11, r0
    mov r0, r11
    mov r1, r4
    mov r3, r5
    bl func_ov002_020532e4
    ldr r2, =0x000055f0
    mov r1, r0
    mul r0, r1, r2
    mul r0, r1, r0
    ldr r2, [sb, #8]
    add r0, r0, r0, lsr #31
    rsb r2, r2, #0x30000
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x34]
    mov r3, #0
    ldr r0, =0xffffbf8c
    str r3, [sp]
    str r0, [sp, #4]
    str r7, [sp, #8]
    mov r0, #0x20000000
    str r0, [sp, #0xc]
    mov r0, #0xe2
    str r0, [sp, #0x10]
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