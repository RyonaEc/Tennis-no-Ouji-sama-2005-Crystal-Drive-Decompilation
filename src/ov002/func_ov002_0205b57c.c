#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f770();
extern u32 func_ov002_02052470();
extern u32 func_ov002_020528cc();
extern u32 func_ov002_020532e4();
extern u32 func_ov002_02053468();
extern u32 func_ov002_02057a9c();
extern u32 func_ov002_0205bee4();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_0207b880();
extern u32 func_ov002_02080194();
asm void func_ov002_0205b57c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    mov r10, r0
    mov r0, #0x158
    mul r8, r10, r0
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001744
    ldr r11, [r0]
    ldr r0, =0x00001824
    add r2, r11, r8
    ldrb r7, [r2, #0x2e6]
    add r6, r11, #0x2e4
    add r4, r11, r1
    mov r3, r7, lsr #1
    mov r2, r3, lsl #1
    sub r2, r2, #1
    rsb r2, r2, #0
    add r5, r11, #0x274
    add sb, r6, r8
    mov r12, #0x1c
    mov r2, r2, lsl #0x18
    add r11, r11, r0
    mov r0, r2, asr #0x18
    mov r1, #0x38
    mla r8, r7, r12, r5
    mla r7, r10, r1, r4
    and r6, r3, #0xff
    str r0, [sp, #0x10]
    bl func_ov002_0205bf64
    sub r2, r0, #0x14
    ldr r0, [sb, #0x104]
    mov r1, #0
    str r0, [sp, #0x14]
    add r0, sp, #0x18
    strh r1, [sp, #0x18]
    mov r5, r2, lsl #0x10
    mov r4, #0x500000
    bl func_ov002_0207b880
    cmp r0, #0
    bne L5b6d8
    bl func_ov002_02053468
    ldrsh r1, [sp, #0x18]
    add r0, r1, r0
    strh r0, [sp, #0x18]
    ldrb r0, [r8, #2]
    cmp r0, #0x3c
    bgt L5b664
    cmp r0, #0x3c
    bge L5b66c
    cmp r0, #9
    bgt L5b6d8
    cmp r0, #6
    blt L5b6d8
    cmp r0, #6
    beq L5b66c
    cmp r0, #9
    beq L5b66c
    b L5b6d8
L5b664:
    cmp r0, #0x3d
    bne L5b6d8
L5b66c:
    mov r1, sb
    mov r0, #0x14
    bl func_ov002_0205bee4
    ldr r1, [sb, #0x4c]
    ands r1, r1, #4
    beq L5b6b0
    ldrb r1, [r7, #8]
    cmp r1, #2
    ldreqsh r1, [sp, #0x18]
    addeq r1, r1, r0
    streqh r1, [sp, #0x18]
    ldrb r1, [r7, #8]
    cmp r1, #0
    ldreqsh r1, [sp, #0x18]
    subeq r0, r1, r0
    streqh r0, [sp, #0x18]
    b L5b6d8
L5b6b0:
    ldrh r1, [sb, #0x50]
    ands r1, r1, #0x10
    ldrnesh r1, [sp, #0x18]
    addne r1, r1, r0
    strneh r1, [sp, #0x18]
    ldrh r1, [sb, #0x50]
    ands r1, r1, #0x20
    ldrnesh r1, [sp, #0x18]
    subne r0, r1, r0
    strneh r0, [sp, #0x18]
L5b6d8:
    ldrsh r2, [sp, #0x18]
    ldr r1, [sp, #0x14]
    ldr r0, [sp, #0x10]
    ldr lr, =0xb60b60b7
    mul r0, r1, r0
    mov r3, r2, lsl #8
    smull r1, r12, lr, r3
    add r12, r12, r2, lsl #8
    mov r1, r3, lsr #0x1f
    mov r12, r12, asr #8
    add r12, r1, r12
    ldr r1, [sp, #0x10]
    str r0, [sp, #0x14]
    mul r2, r1, r12
    strh r2, [sp, #0x18]
    ldrsh r1, [sp, #0x18]
    add r2, sp, #0x1c
    and r1, r1, #0xff
    bl func_ov002_0204f770
    ldr r0, [sb, #0x4c]
    ands r0, r0, #4
    beq L5b748
    ldrb r0, [r7, #9]
    cmp r0, #0
    moveq r4, #0x600000
    cmp r0, #2
    moveq r4, #0x400000
    b L5b77c
L5b748:
    cmp r6, #0
    bne L5b768
    ldrh r1, [sb, #0x50]
    ands r0, r1, #0x80
    movne r4, #0x600000
    ands r0, r1, #0x40
    movne r4, #0x400000
    b L5b77c
L5b768:
    ldrh r1, [sb, #0x50]
    ands r0, r1, #0x40
    movne r4, #0x600000
    ands r0, r1, #0x80
    movne r4, #0x400000
L5b77c:
    cmp r6, #1
    mvneq r0, #0
    muleq r0, r4, r0
    ldr r1, [sp, #0x1c]
    moveq r4, r0
    cmp r1, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
    cmp r1, #0
    bne L5b7bc
    ldr r0, [r11]
    cmp r0, #0
    mvnlt r0, #0
    mullt r0, r5, r0
    movlt r5, r0
L5b7bc:
    ldr r3, [sp, #0x14]
    add r2, sp, #0x1c
    mov r0, r5
    mov r1, r4
    bl func_ov002_020532e4
    ldr r2, =0x0000157c
    mov r1, r0
    mul r0, r1, r2
    mul r0, r1, r0
    ldr r2, [r11, #8]
    add r0, r0, r0, lsr #31
    rsb r2, r2, #0x30000
    add r0, r2, r0, asr #1
    bl _s32_div_f
    str r0, [sp, #0x24]
    add r0, sp, #0x1c
    mov r1, #0x320000
    mov r2, #0
    bl func_ov002_020528cc
    ldrb r0, [r8, #2]
    cmp r0, #0x3c
    bgt L5b840
    cmp r0, #0x3c
    bge L5b858
    cmp r0, #9
    bgt L5b860
    cmp r0, #6
    blt L5b860
    cmp r0, #6
    beq L5b848
    cmp r0, #9
    beq L5b858
    b L5b860
L5b840:
    cmp r0, #0x3d
    bne L5b860
L5b848:
    mov r0, r10
    mov r4, #0x2000000
    bl func_ov002_02080194
    b L5b864
L5b858:
    mov r4, #0x4000000
    b L5b864
L5b860:
    mov r4, #0
L5b864:
    add r0, sb, #0x100
    ldrh r1, [r0, #8]
    mov r0, r10
    bl func_ov002_02052470
    str r4, [sp]
    ldrb r1, [sb]
    mov r3, r6
    str r1, [sp, #4]
    str r0, [sp, #8]
    str r10, [sp, #0xc]
    ldr r0, [sp, #0x1c]
    ldr r1, [sp, #0x20]
    ldr r2, [sp, #0x24]
    bl func_ov002_02057a9c
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}