#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_02074804();
extern void func_ov002_020780f8(void);
extern u32 func_ov002_020882b8();
asm void func_ov002_02078d9c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    mov r10, r0
    mov r4, #0x158
    ldr r5, =data_ov002_02102070
    mul r11, r10, r4
    ldr r7, [r5]
    ldr r0, =0x00001824
    add r6, r7, r11
    add r8, r7, r0
    ldrb r6, [r6, #0x2e6]
    ldr r5, [sp, #0x6c]
    ldrb r12, [r8, #0x8f]
    add sb, r7, #0x2e4
    mov r6, r6, lsr #1
    mla r4, r12, r4, sb
    mov r0, r6, lsl #1
    sub r0, r0, #1
    rsb r0, r0, #0
    mov r0, r0, lsl #0x18
    cmp r5, #1
    add sb, sb, r11
    mov r5, r0, asr #0x18
    addne r11, sp, #0x2c
    addne r0, r4, #4
    mov r12, r1
    mov lr, r2
    ldmneia r0, {r0, r1, r2}
    and r6, r6, #0xff
    stmneia r11, {r0, r1, r2}
    bne L78e30
    add r0, r7, #0x80
    add r11, sp, #0x2c
    ldmia r0, {r0, r1, r2}
    stmia r11, {r0, r1, r2}
    ldr r0, [sp, #0x34]
    str r0, [sp, #0x68]
L78e30:
    cmp r6, #0
    mvneq r0, #0
    muleq r0, r3, r0
    moveq r3, r0
    ldrsb r2, [r7, #0x79]
    ldr r0, [sp, #0x2c]
    mov r1, lr
    mla r0, r3, r2, r0
    str r0, [sp, #0x2c]
    ldr r2, [r4, #0x128]
    ldr r11, [sp, #0x30]
    mul r0, r2, r12
    bl _s32_div_f
    ldrsh r4, [r8, #6]
    ldrsh r1, [sp, #0x32]
    ldrsh r3, [r8, #2]
    ldrsh r2, [sp, #0x2e]
    sub r4, r4, r1
    mul r1, r4, r4
    sub r2, r3, r2
    mla r1, r2, r2, r1
    cmp r1, #0x1000
    mov r4, r0
    addlt r0, r4, r4, lsr #31
    movlt r4, r0, asr #1
    ldr r1, [r8, #4]
    ldr r0, [sp, #0x30]
    sub r0, r1, r0
    bl func_02034148
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    ldr r2, [r8]
    ldr r1, [sp, #0x2c]
    mov r0, r0, asr #0x10
    sub r1, r2, r1
    rsb r1, r1, #0
    mov r1, r1, asr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov002_0204f70c
    mov r0, r0, lsl #0x10
    mov r2, r0, asr #0x10
    mov r1, #0x168
    smulbb r2, r2, r1
    mov r1, r2, asr #0xf
    add r1, r2, r1, lsr #16
    mov r1, r1, asr #0x10
    mov r1, r1, lsl #0x10
    mul r0, r4, r5
    mov r1, r1, asr #0x10
    mov r3, r1, lsl #8
    ldr r4, =0xb60b60b7
    mov r2, r3, lsr #0x1f
    smull r3, r12, r4, r3
    add r12, r12, r1, lsl #8
    mov r12, r12, asr #8
    add r12, r2, r12
    mul r1, r5, r12
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x20
    bl func_ov002_0204f770
    ldr r0, [r8, #4]
    ldr r1, [sp, #0x24]
    sub r0, r11, r0
    bl _s32_div_f
    mov r4, r0
    cmp r4, #0
    movle r4, #0xa
    ldr r2, [sp, #0x68]
    ldr r0, [r8, #8]
    mov r1, r4
    sub r0, r2, r0
    bl _s32_div_f
    ldr r1, =0x0000157c
    str r0, [sp, #0x28]
    mul r1, r4, r1
    add r1, r1, r1, lsr #31
    add r0, r0, r1, asr #1
    str r0, [sp, #0x28]
    mov r3, #0
    str r3, [sp]
    str r3, [sp, #4]
    ldr r0, [sp, #0x70]
    str r6, [sp, #8]
    str r0, [sp, #0xc]
    mov r0, #0x174
    str r0, [sp, #0x10]
    ldrb r1, [sb]
    and r0, r10, #0xff
    str r1, [sp, #0x14]
    str r3, [sp, #0x18]
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x20]
    ldr r1, [sp, #0x24]
    ldr r2, [sp, #0x28]
    bl func_ov002_02057068
    bl func_ov002_020780f8
    add r1, r7, #0x38
    ldr r0, [r1]
    orr r0, r0, #1
    str r0, [r1]
    ldr r0, [r1]
    bic r0, r0, #2
    str r0, [r1]
    str r4, [r7, #0x7c]
    ldrb r0, [r7, #0x77]
    cmp r0, r10
    bne L79030
    ldrb r0, [sb]
    cmp r0, #6
    beq L79000
    cmp r0, #0x15
    beq L79010
    b L79020
L79000:
    ldr r0, =0x000002fe
    mov r1, #0
    bl func_ov002_020882b8
    b L7903c
L79010:
    ldr r0, =0x000002f5
    mov r1, #0
    bl func_ov002_020882b8
    b L7903c
L79020:
    mov r0, #4
    mov r1, #0
    bl func_ov002_020882b8
    b L7903c
L79030:
    mov r0, #0x11
    mov r1, #0
    bl func_ov002_020882b8
L7903c:
    ldrb r0, [r7, #0x77]
    cmp r0, r10
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r0, [sb]
    cmp r0, #6
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r2, [r8]
    ldr r0, [sp, #0x20]
    ldr r1, [sp, #0x24]
    mla r2, r0, r4, r2
    str r2, [sp, #0x38]
    ldr r2, [r8, #4]
    mov r0, #0
    mla r2, r1, r4, r2
    str r2, [sp, #0x3c]
    str r0, [sp, #0x40]
    cmp r6, #0
    bne L790d0
    add r0, sp, #0x38
    add r3, sp, #8
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    sub r3, sp, #4
    ldmia r8, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, #7
    mov r1, #6
    mov r2, #0x20
    ldmia r3, {r3}
    bl func_ov002_02074804
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L790d0:
    add r0, sp, #0x38
    add r3, sp, #8
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    sub r3, sp, #4
    ldmia r8, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, #7
    mov r1, r0
    mov r2, #0x20
    ldmia r3, {r3}
    bl func_ov002_02074804
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}