#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d2b4();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052520();
extern u32 func_ov002_02052608();
extern u32 func_ov002_0205911c();
extern u32 func_ov002_0206de54();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_02078528();
extern u32 func_ov002_02078d4c();
extern u32 func_ov002_02078d9c();
extern u32 func_ov002_02079124();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_0207fe0c();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020c7108();
extern u32 func_ov002_020c7368();
asm void func_ov002_020c75c4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    mov r2, #0x158
    mov r1, r0
    mul r2, r1, r2
    ldr r1, =data_ov002_02102070
    ldr r4, =0x00001824
    ldr r5, [r1]
    ldr r7, =0x00001e6c
    add r6, r5, r2
    ldrb sb, [r6, #0x2e6]
    add r6, r5, r4
    add r4, r5, r7
    add r1, r5, #0x2e4
    add r8, r1, r2
    ldrb r2, [r8, #0xd1]
    mov r3, #0x1c
    add r7, r5, #0x274
    mla r7, sb, r3, r7
    str r0, [sp, #0x10]
    cmp r2, #4
    add r10, r8, #0x98
    addls pc, pc, r2, lsl #2
    b Lc8128
    b Lc8128
    b Lc7638
    b Lc78d0
    b Lc798c
    b Lc7b40
Lc7638:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x20]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x20]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x24]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x24]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrsh r0, [r8, #0x66]
    cmp r0, #4
    bne Lc76d4
    add r2, r5, #0x28
    ldr r1, [r2]
    ldr r0, [sp, #0x10]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lc76d4:
    ldrsh r0, [r8, #0x66]
    cmp r0, #5
    bne Lc7700
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #2
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lc7700:
    ldrh r0, [r8, #0x8c]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #7
    cmp r1, r0
    bge Lc7744
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
    ldrsh r0, [r8, #0x66]
    cmp r0, #6
    addgt r1, r7, #0x18
    ldrgt r0, [r1]
    orrgt r0, r0, #0x80
    strgt r0, [r1]
Lc7744:
    ldrh r0, [r8, #0x8c]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #7
    cmp r1, r0
    bne Lc7778
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lc7778:
    ldr r0, [r8, #0x4c]
    ands r0, r0, #4
    bne Lc77c4
    ldr r0, [r10]
    ands r1, r0, #2
    bne Lc77c4
    ldrsh r2, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    cmp r2, r1
    bge Lc77c4
    ldrh r1, [r8, #0x52]
    ands r1, r1, #3
    beq Lc77c4
    ldrh r2, [r8, #0x50]
    ands r1, r2, #0x200
    beq Lc77c4
    ands r1, r2, #0x100
    orrne r0, r0, #2
    strne r0, [r10]
Lc77c4:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8c]
    cmp r1, r0
    bne Lc7834
    ldr r1, [r10]
    ands r0, r1, #1
    beq Lc7834
    ands r0, r1, #2
    beq Lc7834
    orr r0, r1, #4
    str r0, [r10]
    ldr r0, [r10]
    ands r0, r0, #8
    beq Lc7810
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x2d
    bl func_ov002_0204d270
    b Lc7820
Lc7810:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x2e
    bl func_ov002_0204d270
Lc7820:
    ldrb r0, [r8, #2]
    ldrb r1, [r8]
    mov r2, #2
    mov r0, r0, lsr #1
    bl func_ov002_0207fe0c
Lc7834:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lc787c
    ldr r0, [sp, #0x10]
    bl func_ov002_02078528
    ldr r0, [sp, #0x10]
    bl func_ov002_020c7368
    ldr r1, [r6, #8]
    mov r0, #0x1f
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lc787c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [r10]
    ands r0, r0, #4
    addeq r1, r5, #0x38
    ldreq r0, [r1]
    biceq r0, r0, #1
    streq r0, [r1]
    ldr r0, [sp, #0x10]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc78d0:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lc790c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lc790c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lc7924
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lc7924:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lc7958
    ldr r0, [sp, #0x10]
    bl func_ov002_020c7368
    ldr r1, [r6, #8]
    mov r0, #0x1f
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
Lc7958:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc798c:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #1
    bne Lc79c8
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lc79c8:
    ldrsh r0, [r8, #0x66]
    cmp r0, #2
    bne Lc79e0
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lc79e0:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bge Lc7a00
    mov r0, r7
    mov r1, #0
    bl func_ov002_0204c808
Lc7a00:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne Lc7a20
    mov r0, r7
    mov r1, #1
    bl func_ov002_0204c7e8
Lc7a20:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    sub r0, r1, r0
    cmp r0, #0xa
    bgt Lc7a60
    cmp r0, #0xa
    bge Lc7a80
    cmp r0, #1
    bgt Lc7b0c
    cmp r0, #0
    blt Lc7b0c
    cmp r0, #0
    beq Lc7a6c
    cmp r0, #1
    beq Lc7a74
    b Lc7b0c
Lc7a60:
    cmp r0, #0xc
    beq Lc7ae8
    b Lc7b0c
Lc7a6c:
    bl func_ov002_02052608
    b Lc7b0c
Lc7a74:
    ldr r0, [sp, #0x10]
    bl func_ov002_0205911c
    b Lc7b0c
Lc7a80:
    ldr r0, [r8, #4]
    mov r4, r0
    cmp r0, #0x650000
    movgt r4, #0x650000
    bgt Lc7aa4
    mov r1, #0x650000
    rsb r1, r1, #0
    cmp r0, r1
    movlt r4, r1
Lc7aa4:
    cmp sb, #2
    movlo r1, #0x100000
    rsblo r5, r1, #0
    ldr r1, [r6]
    ldr r2, [r6, #4]
    add r3, r1, r4
    movhs r5, #0x100000
    ldr r1, [r8, #8]
    add r2, r2, r5
    sub r1, r2, r1
    sub r0, r3, r0
    mov r2, #0x140000
    bl func_ov002_02052520
    str r4, [r8, #4]
    str r5, [r8, #8]
    bl func_ov002_0206de54
    b Lc7b0c
Lc7ae8:
    ldr r0, [sp, #0x10]
    bl func_ov002_020c7108
    ldr r1, [r6, #8]
    mov r0, #0x1f
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #1
    bl func_ov002_02076258
Lc7b0c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc7b40:
    add r3, r8, #0x66
    ldrsh r2, [r3]
    add r2, r2, #1
    strh r2, [r3]
    ldrb r2, [r8, #0xe4]
    cmp r2, #5
    addls pc, pc, r2, lsl #2
    b Lc8128
    b Lc7b78
    b Lc7c30
    b Lc7c48
    b Lc7d00
    b Lc80b4
    b Lc80fc
Lc7b78:
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lc7ba8
    add r3, r5, #0x28
    ldr r2, [r3]
    ldr r1, =0x00000808
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r4]
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
Lc7ba8:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lc7bc0
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lc7bc0:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x34
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #1
    strb r0, [r8, #0xe4]
    mov r2, #0
    str r2, [sp]
    mov r0, #0x60
    str r0, [sp, #4]
    str r2, [sp, #8]
    ldr r1, =0x00000172
    ldr r3, =0xffffea84
    str r1, [sp, #0xc]
    ldr r0, [sp, #0x10]
    mov r1, #0xf
    mov r2, #8
    bl func_ov002_02079124
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc7c30:
    mov r1, #2
    strb r1, [r8, #0xe4]
    bl func_ov002_0205911c
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc7c48:
    bl func_ov002_02078d4c
    cmp r0, #0
    bne Lc7c8c
    add r2, r5, #0x38
    ldr r1, [r2]
    ldr r0, [sp, #0x10]
    bic r1, r1, #2
    str r1, [r2]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc7c8c:
    ldr r1, [r5, #0x7c]
    mvn r0, #0
    cmp r1, r0
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #3
    strb r0, [r8, #0xe4]
    mov r0, #0
    strh r0, [r8, #0x66]
    add r0, r8, #4
    add r3, r8, #0x90
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r1, [r8, #0x90]
    ldr r0, [r8, #0x9c]
    cmp r1, r0
    movgt r2, #0x2f
    movle r2, #0x30
    ldrb r1, [r8, #1]
    mov r0, sb
    and r2, r2, #0xff
    bl func_ov002_0204d22c
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c7e8
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc7d00:
    ldrb r0, [r8, #0xe5]
    cmp r0, #0xa
    addls pc, pc, r0, lsl #2
    b Lc7dac
    b Lc7d3c
    b Lc7d94
    b Lc7d3c
    b Lc7d94
    b Lc7d3c
    b Lc7d94
    b Lc7d3c
    b Lc7d94
    b Lc7d3c
    b Lc7da0
    b Lc7d68
Lc7d3c:
    ldr r3, [r5, #0x7c]
    mov r2, #2
    sub r11, r3, #8
    str r2, [sp, #0x18]
    sub r2, r11, #7
    str r2, [sp, #0x14]
    mov r2, #4
    str r2, [sp, #0x1c]
    mov r4, #5
    mov r10, #1
    b Lc7db8
Lc7d68:
    ldr r3, [r5, #0x7c]
    mov r2, #2
    sub r11, r3, #0x14
    str r2, [sp, #0x18]
    sub r2, r11, #7
    str r2, [sp, #0x14]
    mov r2, #4
    str r2, [sp, #0x1c]
    mov r4, #5
    mov r10, #1
    b Lc7db8
Lc7d94:
    mov r4, #3
    mov r10, #1
    b Lc7db8
Lc7da0:
    mov r4, #1
    mov r10, r4
    b Lc7db8
Lc7dac:
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc7db8:
    mov r2, r0, lsr #0x1f
    rsb r0, r2, r0, lsl #31
    adds r0, r2, r0, ror #31
    bne Lc7fc0
    cmp r11, #1
    movlt r11, #1
    strh r11, [r8, #0x8c]
    ldrsh r0, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r2, [r8, #0x9c]
    str r0, [sp, #0x30]
    cmp r0, r1
    ldr r0, [r8, #0x90]
    strgt r1, [sp, #0x30]
    str r0, [sp, #0x28]
    sub r0, r2, r0
    ldr r2, [sp, #0x30]
    mul r0, r2, r0
    bl _s32_div_f
    ldr r1, [sp, #0x28]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x2c]
    sub r0, r2, r0
    ldr r2, [sp, #0x30]
    ldrh r1, [r8, #0x8c]
    mul r0, r2, r0
    bl _s32_div_f
    ldr r1, [sp, #0x2c]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrsh r1, [r8, #0x66]
    cmp r1, r11
    bge Lc7e98
    ldr r0, [sp, #0x14]
    cmp r1, r0
    bge Lc7e80
    ldr r1, [sp, #0x18]
    mov r0, r7
    bl func_ov002_0204c808
    ldrsh r1, [r8, #0x66]
    ldr r0, [sp, #0x18]
    cmp r1, r0
    addge r1, r7, #0x18
    ldrge r0, [r1]
    orrge r0, r0, #0x80
    strge r0, [r1]
    b Lc7f08
Lc7e80:
    cmp r1, r0
    bne Lc7f08
    ldr r1, [sp, #0x18]
    mov r0, r7
    bl func_ov002_0204c7e8
    b Lc7f08
Lc7e98:
    cmp r1, r11
    bne Lc7f08
    ldrb r0, [r8, #0xe5]
    cmp r0, #0xa
    bhs Lc7edc
    cmp sb, #2
    bhs Lc7ec8
    ldrb r0, [r7, #2]
    cmp r0, #0x2f
    moveq r2, #5
    movne r2, #8
    b Lc7eec
Lc7ec8:
    ldrb r0, [r7, #2]
    cmp r0, #0x2f
    moveq r2, #8
    movne r2, #5
    b Lc7eec
Lc7edc:
    ldrb r0, [r7, #2]
    cmp r0, #0x2f
    moveq r2, #0x2d
    movne r2, #0x2e
Lc7eec:
    ldrb r1, [r8, #1]
    mov r0, sb
    and r2, r2, #0xff
    bl func_ov002_0204d22c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lc7f08:
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x34
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r1, [sp, #0x1c]
    mov r0, r7
    bl func_ov002_0204c7e8
    mov r3, #0
    strh r3, [r8, #0x66]
    mov r0, #0x140000
    str r0, [sp]
    str r3, [sp, #4]
    ldr r0, [sp, #0x10]
    mov r1, r4
    mov r2, r10
    str r3, [sp, #8]
    bl func_ov002_02078d9c
    ldrb r0, [r8, #0xe5]
    cmp r0, #0xa
    bhs Lc7f90
    add r2, r8, #0xe5
    ldrb r1, [r2]
    mov r0, #0
    add r1, r1, #1
    strb r1, [r2]
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    bl func_ov002_020766c4
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc7f90:
    mov r0, #4
    strb r0, [r8, #0xe4]
    ldr r1, [r6, #8]
    mov r0, #0x1f
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc7fc0:
    ldrsh r2, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r2, r0
    addne sp, sp, #0x34
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r11, r5, #0x80
    ldr r0, [r11]
    mvn r2, #0
    mul r3, r0, r2
    str r3, [r11]
    add r11, r8, #0x9c
    ldr r3, [r11]
    add r0, r8, #0xe5
    mul r2, r3, r2
    str r2, [r11]
    ldrb r11, [r5, #0x78]
    mov r2, #0x158
    ldrb r3, [r0]
    mla r1, r11, r2, r1
    add r2, r3, #1
    strb r2, [r0]
    mov r0, #0
    strh r0, [r8, #0x66]
    ldrb r0, [r1, #2]
    ldrb r1, [r1, #1]
    mov r2, #0x2b
    bl func_ov002_0204d2b4
    mov r3, #0
    str r3, [sp]
    mov r0, #1
    str r0, [sp, #4]
    str r3, [sp, #8]
    ldrb r0, [r5, #0x78]
    mov r1, r4
    mov r2, r10
    bl func_ov002_02078d9c
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #5
    bl func_ov002_020766c4
    add r0, r8, #4
    add r3, r8, #0x90
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r1, [r8, #0x90]
    ldr r0, [r8, #0x9c]
    cmp r1, r0
    movgt r2, #0x2f
    movle r2, #0x30
    ldrb r1, [r8, #1]
    mov r0, sb
    and r2, r2, #0xff
    bl func_ov002_0204d22c
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c7e8
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc80b4:
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x34
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #5
    strb r0, [r8, #0xe4]
    ldrb r0, [r5, #0x78]
    mov r1, #0xbc
    bl func_ov002_02079c7c
    add r1, r5, #0x38
    ldr r0, [r1]
    add sp, sp, #0x34
    bic r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc80fc:
    ldr r1, [r7, #0x18]
    ands r1, r1, #4
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
Lc8128:
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}