#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
asm void func_ov002_020530c0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r4, =data_ov002_02102070
    str r3, [sp, #4]
    mov r10, r0
    ldr r0, [sp, #4]
    ldr r4, [r4]
    cmp r0, #0
    ldr r3, =0x00001824
    mov r0, #0
    str r1, [sp]
    mov sb, r2
    add r6, r4, r3
    str r0, [sp, #8]
    moveq r7, #1
    beq L5311c
    ldr r0, [sp, #4]
    bl func_02034148
    mov r1, r0
    ldr r0, [sp, #4]
    bl _s32_div_f
    mov r0, r0, lsl #0x18
    mov r7, r0, asr #0x18
L5311c:
    ldr r0, [sb, #4]
    cmp r0, #0
    str r0, [sp, #0xc]
    moveq r8, #0
    beq L53148
    mov r1, r0
    ldr r2, [r6, #4]
    ldr r0, [sp]
    sub r0, r0, r2
    bl _s32_div_f
    mov r8, r0
L53148:
    ldr r0, [sb]
    cmp r8, #0
    str r0, [sp, #0x10]
    ldr r4, [r6]
    ldr r1, [sp, #0x10]
    movle r8, #0xa
    mla r5, r8, r1, r4
    mov r0, r10
    bl func_02034148
    mov r11, r0
    mov r0, r5
    bl func_02034148
    cmp r0, r11
    ble L532cc
    ldr r0, [sp, #0x10]
    cmp r0, #0
    moveq r8, #0
    beq L531a0
    mov r1, r0
    sub r0, r10, r4
    bl _s32_div_f
    mov r8, r0
L531a0:
    mov r0, r4
    bl func_02034148
    cmp r0, r11
    ble L531e4
    cmp r4, #0
    bge L531c4
    cmp r5, #0
    rsblt r10, r11, #0
    movlt r8, #0
L531c4:
    cmp r4, #0
    ble L531e4
    cmp r5, #0
    ble L531e4
    mov r0, r10
    mov r8, #0
    bl func_02034148
    mov r10, r0
L531e4:
    cmp r8, #0
    movle r0, #1
    strle r0, [sp, #8]
    ble L5323c
    ldr r2, [r6, #4]
    ldr r0, [sp, #0xc]
    ldr r1, [r6, #0xb8]
    mla r2, r8, r0, r2
    ands r0, r1, #2
    beq L53214
    cmp r2, #0x200000
    blt L5322c
L53214:
    cmp r0, #0
    bne L5323c
    mov r0, #0x200000
    rsb r0, r0, #0
    cmp r2, r0
    ble L5323c
L5322c:
    mov r0, r7, lsl #0x15
    str r0, [sp]
    mov r0, #1
    str r0, [sp, #8]
L5323c:
    ldr r0, [sp, #8]
    cmp r0, #1
    bne L532cc
    sub r0, r10, r4
    str r0, [sp, #0x14]
    ldr r1, [r6, #4]
    ldr r0, [sp]
    sub r0, r0, r1
    str r0, [sp, #0x18]
    ldrsh r0, [sp, #0x1a]
    bl func_02034148
    mov r0, r0, lsl #0x10
    ldrsh r1, [sp, #0x16]
    mov r0, r0, asr #0x10
    bl func_ov002_0204f70c
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #8
    mov r0, r1, asr #0xf
    add r0, r1, r0, lsr #16
    mov r0, r0, asr #0x10
    mul r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    ldr r0, [sp, #4]
    mov r2, sb
    and r1, r1, #0xff
    bl func_ov002_0204f770
    ldr r1, [sb, #4]
    cmp r1, #0
    moveq r8, #0
    beq L532c4
    ldr r0, [sp, #0x18]
    bl _s32_div_f
    mov r8, r0
L532c4:
    cmp r8, #0
    movle r8, #0xa
L532cc:
    mov r0, r8
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}