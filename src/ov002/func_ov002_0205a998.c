#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_020fdbcc[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f6ac();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_020528cc();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_02053468();
extern u32 func_ov002_02057a9c();
extern u32 func_ov002_0205bee4();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_0207b880();
asm void func_ov002_0205a998(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    mov r1, #0x158
    mul r8, r0, r1
    ldr r1, =data_ov002_02102070
    str r0, [sp, #0x10]
    ldr r7, [r1]
    ldr r0, =0x00001744
    add r1, r7, r8
    ldrb r6, [r1, #0x2e6]
    add r4, r7, #0x274
    mov sb, #0x1c
    mov r2, r6, lsr #1
    mov r1, r2, lsl #1
    sub r1, r1, #1
    rsb r1, r1, #0
    mla r11, r6, sb, r4
    ldr r12, =0x00001824
    add r5, r7, #0x2e4
    add r3, r7, r0
    add sb, r7, r12
    ldr r4, [sp, #0x10]
    mov r1, r1, lsl #0x18
    mov r0, #0x38
    add r10, r5, r8
    mla r8, r4, r0, r3
    mov r0, r1, asr #0x18
    and r7, r2, #0xff
    str r0, [sp, #0x14]
    bl func_ov002_0205bf64
    sub r1, r0, #0x14
    ldr r0, =data_ov002_020fdbcc
    mov r4, r1, lsl #0x10
    add r3, sp, #0x2c
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, #0
    ldr r1, [r10, #0x4c]
    str r0, [sp, #0x18]
    ands r0, r1, #4
    mov r5, #1
    beq L5aa58
    ldrb r0, [r8, #9]
    cmp r0, #0
    moveq r5, #2
    cmp r0, #2
    moveq r5, #0
    b L5aa8c
L5aa58:
    cmp r7, #0
    bne L5aa78
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x80
    movne r5, #2
    ands r0, r1, #0x40
    movne r5, #0
    b L5aa8c
L5aa78:
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x40
    movne r5, #2
    ands r0, r1, #0x80
    movne r5, #0
L5aa8c:
    ldr r0, [sb, #0x60]
    ldr r1, [sb, #0x5c]
    mov r2, r0, asr #8
    mul r0, r2, r2
    mov r1, r1, asr #8
    mla r0, r1, r1, r0
    bl func_ov002_0204f6ac
    mov r6, r0, lsl #8
    ldr r1, =0x0002eeee
    add r0, sp, #0x1c
    cmp r6, r1
    movlt r6, r1
    mov r1, #0
    cmp r6, #0x90000
    movgt r6, #0x90000
    strh r1, [sp, #0x1c]
    bl func_ov002_0207b880
    cmp r0, #0
    bne L5ab78
    bl func_ov002_02053468
    ldrsh r1, [sp, #0x1c]
    add r0, r1, r0
    strh r0, [sp, #0x1c]
    ldrb r0, [r11, #2]
    cmp r0, #0x1d
    beq L5ab6c
    cmp r0, #0x1e
    beq L5ab6c
    mov r1, r10
    mov r0, #0x1e
    bl func_ov002_0205bee4
    ldr r1, [r10, #0x4c]
    ands r1, r1, #4
    beq L5ab40
    ldrb r1, [r8, #8]
    cmp r1, #2
    ldreqsh r1, [sp, #0x1c]
    addeq r1, r1, r0
    streqh r1, [sp, #0x1c]
    ldrb r1, [r8, #8]
    cmp r1, #0
    ldreqsh r1, [sp, #0x1c]
    subeq r0, r1, r0
    streqh r0, [sp, #0x1c]
    b L5ab90
L5ab40:
    ldrh r1, [r10, #0x50]
    ands r1, r1, #0x10
    ldrnesh r1, [sp, #0x1c]
    addne r1, r1, r0
    strneh r1, [sp, #0x1c]
    ldrh r1, [r10, #0x50]
    ands r1, r1, #0x20
    ldrnesh r1, [sp, #0x1c]
    subne r0, r1, r0
    strneh r0, [sp, #0x1c]
    b L5ab90
L5ab6c:
    mov r0, #0x800000
    str r0, [sp, #0x18]
    b L5ab90
L5ab78:
    ldrb r0, [r11, #2]
    add r0, r0, #0xe3
    and r0, r0, #0xff
    cmp r0, #1
    movls r0, #0x800000
    strls r0, [sp, #0x18]
L5ab90:
    ldrsh r8, [sp, #0x1c]
    ldr r0, [sp, #0x14]
    ldr r3, =0xb60b60b7
    mov r2, r8, lsl #8
    mul r0, r6, r0
    mov r1, r2, lsr #0x1f
    smull r2, r6, r3, r2
    add r6, r6, r8, lsl #8
    mov r6, r6, asr #8
    add r6, r1, r6
    ldr r1, [sp, #0x14]
    mul r2, r1, r6
    strh r2, [sp, #0x1c]
    ldrsh r1, [sp, #0x1c]
    add r2, sp, #0x20
    mov r6, r0
    and r1, r1, #0xff
    bl func_ov002_0204f770
    cmp r7, #1
    addeq r2, sp, #0x2c
    ldreq r1, [r2, r5, lsl #2]
    mvneq r0, #0
    muleq r0, r1, r0
    streq r0, [r2, r5, lsl #2]
    ldr r1, [sp, #0x20]
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r4, r0
    movlt r4, r0
    cmp r1, #0
    bne L5ac20
    ldr r0, [sb]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r4, r0
    movlt r4, r0
L5ac20:
    add r0, sp, #0x2c
    ldr r1, [r0, r5, lsl #2]
    add r2, sp, #0x20
    mov r0, r4
    mov r3, r6
    bl func_ov002_020532e4
    ldr r2, =0x0000157c
    mov r1, r0
    mul r0, r1, r2
    mul r0, r1, r0
    ldr r2, [sb, #8]
    add r0, r0, r0, lsr #31
    rsb r2, r2, #0x30000
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x28]
    add r0, sp, #0x20
    mov r1, #0x320000
    mov r2, #0
    bl func_ov002_020528cc
    ldr r0, [sp, #0x18]
    mov r3, r7
    str r0, [sp]
    ldrb r1, [r10]
    mov r0, #0
    str r1, [sp, #4]
    str r0, [sp, #8]
    ldr r0, [sp, #0x10]
    str r0, [sp, #0xc]
    ldr r0, [sp, #0x20]
    ldr r1, [sp, #0x24]
    ldr r2, [sp, #0x28]
    bl func_ov002_02057a9c
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}