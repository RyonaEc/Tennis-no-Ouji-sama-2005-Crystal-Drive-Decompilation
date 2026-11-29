#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f6ac();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020532e4();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bf64();
extern void func_ov002_020780f8(void);
extern u32 func_ov002_0207b864();
asm void func_ov002_0209401c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x4c
    mov r1, #0x158
    mul r2, r0, r1
    ldr r1, =data_ov002_02102070
    str r0, [sp, #0x20]
    ldr r11, [r1]
    ldr r0, =0x00001744
    add r1, r11, r2
    ldrb r4, [r1, #0x2e6]
    add r5, r11, #0x2e4
    add r5, r5, r2
    add r1, r11, r0
    mov r0, r4, lsr #1
    mov r4, r0, lsl #1
    sub r4, r4, #1
    rsb r4, r4, #0
    and r0, r0, #0xff
    ldr r2, [sp, #0x20]
    mov r6, #0x38
    mla r1, r2, r6, r1
    ldr r3, =0x00001824
    mov r7, r4, lsl #0x18
    str r0, [sp, #0x28]
    mov r0, r7, asr #0x18
    add r4, r11, r3
    str r1, [sp, #0x24]
    str r0, [sp, #0x2c]
    bl func_ov002_0205bf64
    sub r0, r0, #0x14
    mov r10, r0, lsl #0x10
    mov r7, #0x760000
    bl func_ov002_0205bf64
    add r1, r0, #0x14
    mov r0, #0
    mov r6, r1, lsl #0x10
    bl func_02034148
    ldr r2, =0x0000157c
    ldr r1, [r5, #0x128]
    add sb, r0, r2
    ldr r0, [r5, #0x4c]
    str r1, [sp, #0x30]
    mov r8, #0
    ands r0, r0, #4
    beq L940ec
    ldr r0, [sp, #0x24]
    ldrb r0, [r0, #8]
    cmp r0, #2
    moveq r8, r6
    cmp r0, #0
    rsbeq r8, r6, #0
    b L94100
L940ec:
    ldrh r1, [r5, #0x50]
    ands r0, r1, #0x10
    movne r8, r6
    ands r0, r1, #0x20
    rsbne r8, r6, #0
L94100:
    ldr r0, [sp, #0x28]
    cmp r0, #0
    moveq r1, #0x760000
    movne r0, #0x760000
    rsbne r1, r0, #0
    ldr r0, [r4, #4]
    sub r0, r0, r1
    bl func_02034148
    ldr r1, [r4]
    mov r0, r0, asr #0x10
    sub r1, r1, r8
    rsb r1, r1, #0
    mov r1, r1, asr #0x10
    mov r0, r0, lsl #0x10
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
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    bl func_ov002_0207b864
    ldr r2, [sp, #0x30]
    ldr r1, [sp, #0x2c]
    ldr r12, =0xb60b60b7
    mul r3, r2, r1
    mov r1, r0, lsl #8
    mov r2, r1, lsr #0x1f
    smull r6, r1, r12, r1
    add r1, r1, r0, lsl #8
    mov r1, r1, asr #8
    add r1, r2, r1
    ldr r2, [sp, #0x2c]
    mov r0, r3
    mul r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x3c
    str r3, [sp, #0x30]
    bl func_ov002_0204f770
    ldr r0, [sp, #0x28]
    ldr r1, [sp, #0x3c]
    cmp r0, #1
    mvneq r0, #0
    muleq r0, r7, r0
    moveq r7, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r10, r0
    movlt r10, r0
    cmp r1, #0
    bne L94200
    ldr r0, [r4]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r10, r0
    movlt r10, r0
L94200:
    ldr r3, [sp, #0x30]
    add r2, sp, #0x3c
    mov r0, r10
    mov r1, r7
    bl func_ov002_020532e4
    ldr r3, [sp, #0x3c]
    ldr r1, [r4, #8]
    mul r0, r3, r0
    rsbs r1, r1, #0x500000
    movmi r1, #0
    ldr r2, [r4, #4]
    str r0, [sp, #0x34]
    sub r0, r7, r2
    str r0, [sp, #0x38]
    mov r0, sb, asr #8
    mov r1, r1, asr #8
    mov r0, r0, lsl #1
    mul r0, r1, r0
    bl func_ov002_0204f6ac
    mov r7, r0, lsl #8
    mov r0, r7
    mov r1, sb
    str r7, [sp, #0x44]
    mov r10, #0
    bl _s32_div_f
    mov r6, r0
    mul r2, r6, sb
    mul r1, r6, r7
    ldr r0, [r4, #8]
L94274:
    add r3, r10, #1
    mov r3, r3, lsl #0x10
    mov r10, r3, lsr #0x10
    cmp r10, #0x64
    add r2, r2, sb
    add r1, r1, r7
    add r6, r6, #1
    mul r3, r6, r2
    add r3, r3, r3, lsr #31
    mov r3, r3, asr #1
    rsb r3, r3, #0
    add r3, r1, r3
    add r3, r0, r3
    bhi L942b4
    cmp r3, #0x30000
    bgt L94274
L942b4:
    cmp r6, #0
    movle r6, #0xa
    ldr r0, [sp, #0x34]
    mov r1, r6
    bl _s32_div_f
    str r0, [sp, #0x3c]
    ldr r0, [sp, #0x38]
    mov r1, r6
    bl _s32_div_f
    str r0, [sp, #0x40]
    mov r3, #0
    str r3, [sp]
    ldr r0, [sp, #0x28]
    str r3, [sp, #4]
    str r0, [sp, #8]
    mov r0, #0x40000000
    str r0, [sp, #0xc]
    mov r0, #0x14
    str r0, [sp, #0x10]
    ldrb r1, [r5]
    add r0, r5, #0x100
    str r1, [sp, #0x14]
    ldrh r0, [r0, #0x2c]
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x20]
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x3c]
    ldr r1, [sp, #0x40]
    ldr r2, [sp, #0x44]
    bl func_ov002_02057068
    bl func_ov002_020780f8
    add r1, r11, #0x38
    ldr r0, [r1]
    cmp r8, #0
    bic r0, r0, #1
    str r0, [r1]
    addlt r0, r4, #0x100
    movlt r1, #1
    strlth r1, [r0, #0xa]
    addlt sp, sp, #0x4c
    ldmltia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlt lr
    cmp r8, #0
    addgt r0, r4, #0x100
    movgt r1, #2
    strgth r1, [r0, #0xa]
    addle r0, r4, #0x100
    movle r1, #0
    strleh r1, [r0, #0xa]
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}