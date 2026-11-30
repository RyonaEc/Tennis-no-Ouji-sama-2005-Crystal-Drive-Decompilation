#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d2b4();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052520();
extern u32 func_ov002_02052608();
extern u32 func_ov002_0205911c();
extern u32 func_ov002_020759b0();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_02078d4c();
extern u32 func_ov002_02078d9c();
extern u32 func_ov002_02079124();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020d83f8();
extern u32 func_ov002_020d869c();
extern u32 func_ov002_020d8940();
extern u32 func_ov002_020d8f70();
extern u32 func_ov002_020d9220();
asm void func_ov002_020d94d0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov r10, r0
    mov r2, #0x158
    mul r2, r10, r2
    ldr r4, [pc, #0xf24]
    mov r3, #0x1c
    ldr r5, [r4]
    ldr r4, [pc, #0xf1c]
    add r7, r5, #0x2e4
    add r6, r5, r2
    ldrb sb, [r6, #0x2e6]
    add r6, r5, r4
    add r8, r7, r2
    ldrb r2, [r8, #0xd1]
    add r4, r5, #0x274
    str r7, [sp, #0x10]
    mla r7, sb, r3, r4
    ldr r3, [pc, #0xef8]
    cmp r2, #7
    add r4, r5, r3
    addls pc, pc, r2, lsl #2
    b Lda580
    b Lda580
    b Ld954c
    b Ld9714
    b Ld98dc
    b Ld9aac
    b Ld9b68
    b Ld9c70
    b Ld9e58
Ld954c:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [r7, #2]
    cmp r1, #0x2d
    beq Ld9618
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Ld9594
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ld9594:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Ld95ac
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Ld95ac:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Ld95d8
    mov r0, r10
    bl func_ov002_020d9220
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
Ld95d8:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    add r0, r0, #4
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x2d
    bl func_ov002_0204d270
    mov r0, r10
    bl func_ov002_02078208
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld9618:
    ldrh r1, [r8, #0x8e]
    ldrsh r2, [r8, #0x66]
    add r1, r1, #5
    cmp r2, r1
    bne Ld9658
    bl func_ov002_0205911c
    ldr r1, [r8, #4]
    ldr r2, [r8, #8]
    ldr r3, [r8, #0xc]
    mov r0, #4
    bl func_ov002_020766c4
    ldr r1, [r8, #4]
    ldr r2, [r8, #8]
    mov r0, #3
    ldr r3, [r8, #0xc]
    bl func_ov002_020766c4
Ld9658:
    add r3, r8, #8
    ldr r1, [r3]
    ldr r0, [r8, #0xac]
    add r2, r8, #0xac
    add r0, r1, r0
    str r0, [r3]
    ldr r1, [r2]
    ldr r0, [r8, #0xb8]
    add r0, r1, r0
    str r0, [r2]
    ldr r0, [r8, #0xac]
    bl func_02034148
    cmp r0, #0x20000
    bge Ld96a8
    cmp sb, #2
    movlo r0, #0x20000
    strlo r0, [r8, #0xac]
    movhs r0, #0x20000
    rsbhs r0, r0, #0
    strhs r0, [r8, #0xac]
Ld96a8:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    beq Ld96d4
    mov r0, #2
    strh r0, [r7, #4]
    mov r0, #0
    strh r0, [r7, #6]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Ld96d4:
    ldr r0, [r8, #8]
    bl func_02034148
    cmp r0, #0xb0000
    addge sp, sp, #0x24
    ldmgeia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxge lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld9714:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [r7, #2]
    cmp r1, #0x2e
    beq Ld97e0
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Ld975c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ld975c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Ld9774
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Ld9774:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Ld97a0
    mov r0, r10
    bl func_ov002_020d8f70
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
Ld97a0:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    add r0, r0, #4
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x2e
    bl func_ov002_0204d270
    mov r0, r10
    bl func_ov002_02078208
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld97e0:
    ldrh r1, [r8, #0x8e]
    ldrsh r2, [r8, #0x66]
    add r1, r1, #5
    cmp r2, r1
    bne Ld9820
    bl func_ov002_0205911c
    ldr r1, [r8, #4]
    ldr r2, [r8, #8]
    ldr r3, [r8, #0xc]
    mov r0, #4
    bl func_ov002_020766c4
    ldr r1, [r8, #4]
    ldr r2, [r8, #8]
    mov r0, #3
    ldr r3, [r8, #0xc]
    bl func_ov002_020766c4
Ld9820:
    add r3, r8, #8
    ldr r1, [r3]
    ldr r0, [r8, #0xac]
    add r2, r8, #0xac
    add r0, r1, r0
    str r0, [r3]
    ldr r1, [r2]
    ldr r0, [r8, #0xb8]
    add r0, r1, r0
    str r0, [r2]
    ldr r0, [r8, #0xac]
    bl func_02034148
    cmp r0, #0x20000
    bge Ld9870
    cmp sb, #2
    movlo r0, #0x20000
    rsblo r0, r0, #0
    strlo r0, [r8, #0xac]
    movhs r0, #0x20000
    strhs r0, [r8, #0xac]
Ld9870:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    beq Ld989c
    mov r0, #2
    strh r0, [r7, #4]
    mov r0, #0
    strh r0, [r7, #6]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Ld989c:
    ldr r0, [r8, #8]
    bl func_02034148
    cmp r0, #0x8a0000
    addle sp, sp, #0x24
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld98dc:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r8, #0x8c]
    ldrsh r11, [r8, #0x66]
    ldr r2, [r8, #0x9c]
    add r0, r1, #0x18
    cmp r11, r0
    movgt r11, r0
    ldr r0, [r8, #0x90]
    str r0, [sp, #0x1c]
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x1c]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x20]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x20]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r1, [r8, #0x8e]
    ldrsh r3, [r8, #0x66]
    cmp r3, r1
    bge Ld9980
    ldr r0, [r8, #0xbc]
    ldr r2, [r8, #0xb0]
    mul r1, r0, r3
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
    b Ld99a0
Ld9980:
    ldr r0, [r8, #0xc8]
    sub r2, r3, r1
    mul r1, r0, r2
    mul r0, r2, r1
    ldr r1, [r8, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
Ld99a0:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bge Ld99d8
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Ld99d8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Ld9a38
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r2, r7, #0x18
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    bl func_ov002_020d8940
    ldr r1, [r6, #8]
    mov r0, #0x29
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Ld9a38:
    ldrsh r0, [r8, #0x66]
    cmp r0, #7
    bne Ld9a68
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ld9a68:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r1, #0
    mov r0, r10
    str r1, [r8, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld9aac:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #8
    bne Ld9ae8
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ld9ae8:
    ldrsh r0, [r8, #0x66]
    cmp r0, #9
    bne Ld9b00
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Ld9b00:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Ld9b34
    mov r0, r10
    bl func_ov002_020d869c
    ldr r1, [r6, #8]
    mov r0, #0x29
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #1
    bl func_ov002_02076258
Ld9b34:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld9b68:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r6, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r11, [r8, #0x90]
    ldr r0, [r8, #0x9c]
    cmp r6, r1
    movgt r6, r1
    sub r0, r0, r11
    mul r0, r6, r0
    bl _s32_div_f
    add r0, r11, r0
    str r0, [r8, #4]
    ldr r11, [r8, #0x94]
    ldr r0, [r8, #0xa0]
    ldrh r1, [r8, #0x8c]
    sub r0, r0, r11
    mul r0, r6, r0
    bl _s32_div_f
    add r0, r11, r0
    str r0, [r8, #8]
    ldrsh r0, [r8, #0x66]
    cmp r0, #5
    bne Ld9bf4
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ld9bf4:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    beq Ld9c20
    mov r0, #2
    strh r0, [r7, #4]
    mov r0, #0
    strh r0, [r7, #6]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Ld9c20:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8c]
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r2, r5, #0x38
    ldr r1, [r2]
    mov r0, r10
    bic r1, r1, #2
    str r1, [r2]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld9c70:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Ld9cac
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ld9cac:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bge Ld9cd4
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Ld9cd4:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Ld9d64
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
    bl func_ov002_02052608
    add r1, r6, #0xb8
    ldr r0, [r1]
    cmp sb, #2
    orr r0, r0, #0xc000
    str r0, [r1]
    bhs Ld9d44
    ldrb r0, [r7, #2]
    mov r2, r10
    cmp r0, #0x32
    moveq r0, #2
    movne r0, #3
    and r1, r0, #0xff
    mov r0, #0x29
    bl func_ov002_020759d4
    b Ld9d64
Ld9d44:
    ldrb r0, [r7, #2]
    mov r2, r10
    cmp r0, #0x32
    moveq r0, #4
    movne r0, #5
    and r1, r0, #0xff
    mov r0, #0x29
    bl func_ov002_020759b0
Ld9d64:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    add r0, r0, #1
    cmp r1, r0
    bne Ld9d94
    mov r0, r10
    bl func_ov002_0205911c
    ldr r2, [r8, #0xc]
    ldr r0, [r8, #4]
    ldr r1, [r8, #8]
    add r2, r2, #0x280000
    bl func_ov002_02052520
Ld9d94:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    add r0, r0, #0xc
    cmp r1, r0
    bne Ld9dfc
    cmp sb, #2
    bhs Ld9dc8
    ldrb r0, [r7, #2]
    cmp r0, #0x32
    moveq r11, #0xa0000
    movne r0, #0x50000
    rsbne r11, r0, #0
    b Ld9ddc
Ld9dc8:
    ldrb r0, [r7, #2]
    cmp r0, #0x32
    moveq r0, #0xa0000
    rsbeq r11, r0, #0
    movne r11, #0x50000
Ld9ddc:
    ldr r1, [r6, #8]
    mov r0, #0x29
    str r1, [sp]
    ldr r1, [r6]
    ldr r3, [r6, #4]
    add r2, r1, r11
    mov r1, #6
    bl func_ov002_02076258
Ld9dfc:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    add r0, r0, #0x14
    cmp r1, r0
    bne Ld9e24
    mov r0, r10
    bl func_ov002_020d83f8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Ld9e24:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld9e58:
    add r3, r8, #0x66
    ldrsh r2, [r3]
    add r2, r2, #1
    strh r2, [r3]
    ldrb r2, [r8, #0xe4]
    cmp r2, #5
    addls pc, pc, r2, lsl #2
    b Lda580
    b Ld9e90
    b Ld9f74
    b Ld9f8c
    b Lda038
    b Lda4a4
    b Lda51c
Ld9e90:
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Ld9ec0
    add r3, r5, #0x28
    ldr r2, [r3]
    ldr r1, [pc, #0x570]
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r4]
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
Ld9ec0:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Ld9ed8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Ld9ed8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #1
    strb r0, [r8, #0xe4]
    ldr r1, [r8, #4]
    mov r0, #0x180000
    str r1, [r5, #0x80]
    ldrb r3, [r8, #2]
    mov r1, #0x140000
    mov r2, #0
    mov r3, r3, lsr #1
    mov r3, r3, lsl #1
    sub r3, r3, #1
    mul r0, r3, r0
    str r0, [r5, #0x84]
    str r1, [r5, #0x88]
    str r2, [sp]
    mov r0, #0x60
    str r0, [sp, #4]
    str r2, [sp, #8]
    ldr r1, [pc, #0x4e0]
    ldr r3, [pc, #0x4e0]
    str r1, [sp, #0xc]
    mov r0, r10
    mov r1, #0xf
    mov r2, #8
    bl func_ov002_02079124
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld9f74:
    mov r1, #2
    strb r1, [r8, #0xe4]
    bl func_ov002_0205911c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld9f8c:
    bl func_ov002_02078d4c
    cmp r0, #0
    bne Ld9fd0
    add r2, r5, #0x38
    ldr r1, [r2]
    mov r0, r10
    bic r1, r1, #2
    str r1, [r2]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld9fd0:
    ldr r1, [r5, #0x7c]
    mvn r0, #0
    cmp r1, r0
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #3
    strb r0, [r8, #0xe4]
    mov r0, #0
    strh r0, [r8, #0x66]
    ldr r0, [r8, #8]
    mov r1, #0x180000
    str r0, [r8, #0x94]
    ldrb r3, [r8, #2]
    mov r0, sb
    mov r2, #0x2d
    mov r3, r3, lsr #1
    mov r3, r3, lsl #1
    sub r3, r3, #1
    mul r1, r3, r1
    str r1, [r8, #0xa0]
    ldrb r1, [r8, #1]
    bl func_ov002_0204d270
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lda038:
    ldrb r2, [r8, #0xe5]
    cmp r2, #0xa
    addls pc, pc, r2, lsl #2
    b Lda108
    b Lda074
    b Lda0b4
    b Lda074
    b Lda0b4
    b Lda074
    b Lda0b4
    b Lda074
    b Lda0b4
    b Lda074
    b Lda0f0
    b Lda094
Lda074:
    ldr r0, [r5, #0x7c]
    mov r3, #3
    mov r1, #2
    sub r0, r0, #0xb
    mov lr, #4
    str r3, [sp, #0x14]
    mov r4, #1
    b Lda114
Lda094:
    ldr r0, [r5, #0x7c]
    mov r1, #3
    str r1, [sp, #0x14]
    sub r0, r0, #4
    mov lr, #4
    mov r4, #1
    mov r11, #0
    b Lda114
Lda0b4:
    sub r3, r2, #1
    add r3, r3, r3, lsr #31
    mov r3, r3, asr #1
    mov r4, r3, lsr #0x1f
    rsb r3, r4, r3, lsl #31
    add r3, r4, r3, ror #31
    mov r3, r3, lsl #1
    sub r4, r3, #1
    mov r3, #0x140000
    mul r11, r4, r3
    str r3, [sp, #0x18]
    mov r3, #3
    str r3, [sp, #0x14]
    mov r4, #1
    b Lda114
Lda0f0:
    mov r4, #1
    mov r3, #0x500000
    str r4, [sp, #0x14]
    mov r11, #0
    str r3, [sp, #0x18]
    b Lda114
Lda108:
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lda114:
    mov r12, r2, lsr #0x1f
    rsb r3, r12, r2, lsl #31
    adds r3, r12, r3, ror #31
    bne Lda350
    cmp r2, #0
    beq Lda138
    cmp r2, #0xa
    beq Lda1b8
    b Lda248
Lda138:
    ldr r11, [r8, #0x94]
    ldr r0, [r8, #0xa0]
    ldrsh r2, [r8, #0x66]
    sub r0, r0, r11
    ldr r1, [r5, #0x7c]
    mul r0, r2, r0
    bl _s32_div_f
    add r0, r11, r0
    str r0, [r8, #8]
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    bne Lda2a0
    ldrsb r0, [r5, #0x79]
    cmp r0, #1
    bne Lda18c
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #8
    bl func_ov002_0204d22c
    b Lda19c
Lda18c:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #5
    bl func_ov002_0204d22c
Lda19c:
    mov r0, r7
    mov r1, #4
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    b Lda2a0
Lda1b8:
    ldrsh r3, [r8, #0x66]
    ldr sb, [r8, #0xbc]
    ldr r2, [r8, #0xb0]
    mul r11, sb, r3
    mul sb, r3, r11
    mul r3, r2, r3
    add r2, sb, sb, lsr #31
    add r2, r3, r2, asr #1
    str r2, [r8, #0xc]
    ldr r2, [r8, #0xc]
    cmp r2, #0
    movlt r2, #0
    strlt r2, [r8, #0xc]
    cmp r0, #1
    ldrsh r3, [r8, #0x66]
    movlt r0, #1
    cmp r3, r0
    bge Lda20c
    mov r0, r7
    bl func_ov002_0204c808
    b Lda2a0
Lda20c:
    ldr r2, [r5, #0x7c]
    cmp r3, r2
    bne Lda228
    mov r0, r7
    mov r1, lr
    bl func_ov002_0204c7e8
    b Lda2a0
Lda228:
    cmp r3, r0
    bne Lda2a0
    mov r0, r7
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    b Lda2a0
Lda248:
    ldrsh r3, [r8, #0x66]
    cmp r0, #1
    movlt r0, #1
    cmp r3, r0
    bge Lda268
    mov r0, r7
    bl func_ov002_0204c808
    b Lda2a0
Lda268:
    ldr r2, [r5, #0x7c]
    cmp r3, r2
    bne Lda284
    mov r0, r7
    mov r1, lr
    bl func_ov002_0204c7e8
    b Lda2a0
Lda284:
    cmp r3, r0
    bne Lda2a0
    mov r0, r7
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lda2a0:
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r3, #0
    strh r3, [r8, #0x66]
    mov r0, #0x140000
    str r0, [sp]
    str r3, [sp, #4]
    mov r5, #0x1000000
    ldr r1, [sp, #0x14]
    mov r0, r10
    mov r2, r4
    str r5, [sp, #8]
    bl func_ov002_02078d9c
    ldrb r0, [r8, #0xe5]
    cmp r0, #0xa
    bhs Lda320
    add r2, r8, #0xe5
    ldrb r1, [r2]
    mov r0, #0
    add r1, r1, #1
    strb r1, [r2]
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    bl func_ov002_020766c4
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lda320:
    mov r0, #4
    strb r0, [r8, #0xe4]
    ldr r1, [r6, #8]
    mov r0, #0x29
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #1
    bl func_ov002_02076258
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lda350:
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r7, [r5, #0x78]
    ldr r0, [sp, #0x10]
    add r3, r8, #0xe5
    mov r1, #0x158
    ldrb r2, [r3]
    mla r1, r7, r1, r0
    add r0, r2, #1
    strb r0, [r3]
    mov r0, #0
    strh r0, [r8, #0x66]
    ldrb r0, [r1, #2]
    ldrb r1, [r1, #1]
    mov r2, #0x2b
    bl func_ov002_0204d2b4
    ldr r0, [sp, #0x18]
    ldr r1, [sp, #0x14]
    str r0, [sp]
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    ldrb r0, [r5, #0x78]
    mov r2, r4
    mov r3, r11
    bl func_ov002_02078d9c
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #5
    bl func_ov002_020766c4
    ldrb r0, [r8, #0xe5]
    cmp r0, #0xa
    bhs Lda458
    mov r0, r0, lsr #1
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    adds r0, r1, r0, ror #31
    bne Lda42c
    ldrsb r0, [r5, #0x79]
    cmp r0, #1
    moveq r2, #8
    movne r2, #5
    b Lda43c
    dcd data_ov002_02102070
    dcd 0x00001824
    dcd 0x00001e6c
    dcd 0x00000808
    dcd 0x00000172
    dcd 0xffffea84
    dcd 0xffffdc72
Lda42c:
    ldrsb r0, [r5, #0x79]
    cmp r0, #1
    moveq r2, #5
    movne r2, #8
Lda43c:
    ldrb r1, [r8, #1]
    mov r0, sb
    and r2, r2, #0xff
    bl func_ov002_0204d22c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lda458:
    ldr r1, [r5, #0x7c]
    mov r0, #0x500000
    bl _s32_div_f
    str r0, [r8, #0xb0]
    ldr r2, [r5, #0x7c]
    mov r0, #0x500000
    mul r1, r2, r2
    rsb r0, r0, #0
    bl _s32_div_f
    str r0, [r8, #0xbc]
    ldr r1, [pc, #-0x60]
    mov r0, sb
    str r1, [r8, #0xc8]
    ldrb r1, [r8, #1]
    mov r2, #0x12
    bl func_ov002_0204d22c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lda4a4:
    ldrsh r2, [r8, #0x66]
    ldr r0, [r8, #0xc8]
    mul r1, r0, r2
    mul r0, r2, r1
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    add r0, r0, #0x280000
    str r0, [r8, #0xc]
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #5
    strb r0, [r8, #0xe4]
    ldrb r0, [r5, #0x78]
    mov r1, #0xfd
    bl func_ov002_02079c7c
    add r1, r5, #0x38
    ldr r0, [r1]
    add sp, sp, #0x24
    bic r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lda51c:
    ldrsh r2, [r8, #0x66]
    ldr r0, [r8, #0xc8]
    mul r1, r0, r2
    mul r0, r2, r1
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    add r0, r0, #0x280000
    str r0, [r8, #0xc]
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    str r2, [r8, #0xc]
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
Lda580:
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}