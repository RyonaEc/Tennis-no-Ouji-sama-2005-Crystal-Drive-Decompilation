#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d1e8();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_0204e84c();
extern u32 func_ov002_02052520();
extern u32 func_ov002_02052608();
extern u32 func_ov002_02052650();
extern u32 func_ov002_0205911c();
extern u32 func_ov002_0205a670();
extern u32 func_ov002_02062b48();
extern u32 func_ov002_02062b68();
extern u32 func_ov002_0206d5e0();
extern u32 func_ov002_0206d600();
extern u32 func_ov002_020708f8();
extern u32 func_ov002_02074304();
extern u32 func_ov002_0207495c();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020ddf88();
extern u32 func_ov002_020de11c();
extern u32 func_ov002_020de478();
extern u32 func_ov002_020de7d0();
extern u32 func_ov002_020dea68();
extern u32 func_ov002_020ded10();
extern u32 func_ov002_020df01c();
extern u32 func_ov002_020df260();
extern u32 func_ov002_020df7d8();
asm void func_ov002_020dfa8c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    mov r10, r0
    mov r1, #0x158
    mul r4, r10, r1
    ldr r1, =data_ov002_02102070
    mov r2, #0x1c
    ldr r5, [r1]
    ldr r3, =0x00001824
    add r6, r5, r4
    ldrb sb, [r6, #0x2e6]
    add r1, r5, #0x2e4
    add r8, r1, r4
    add r6, r5, #0x274
    mla r7, sb, r2, r6
    add r2, r8, #0x94
    ldrb r1, [r8, #0xd1]
    str r2, [sp, #0x14]
    add r2, r8, #0x98
    ldr r4, =0x00001e6c
    str r2, [sp, #0x18]
    ldr r2, [r5, #0x134]
    add r6, r5, r3
    add r3, r8, #0xac
    str r2, [sp, #8]
    cmp r1, #6
    add r4, r5, r4
    add r11, r8, #0x90
    add r2, r8, #0xa8
    str r3, [sp, #0x1c]
    addls pc, pc, r1, lsl #2
    b Le08e0
    b Le08e0
    b Ldfb28
    b Ldfda4
    b Le007c
    b Le0284
    b Le0428
    b Le0518
Ldfb28:
    add r1, r8, #0x66
    ldrsh r2, [r1]
    add r2, r2, #1
    strh r2, [r1]
    ldrb r3, [r7, #2]
    cmp r3, #0x11
    bgt Ldfb6c
    subs r2, r3, #0xb
    addpl pc, pc, r2, lsl #2
    b Le08e0
    b Ldfbfc
    b Ldfce4
    b Le08e0
    b Le08e0
    b Ldfb80
    b Ldfbfc
    b Ldfbfc
Ldfb6c:
    cmp r3, #0x2d
    beq Ldfd40
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldfb80:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    beq Ldfbe8
    ldrsh r0, [r8, #0x6a]
    cmp r0, #0x29
    bne Ldfbe8
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xb
    bl func_ov002_0204d270
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
    add r0, r8, #4
    mov r3, r11
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldfbe8:
    mov r0, r10
    bl func_ov002_02052650
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldfbfc:
    ldrsh r2, [r1]
    mov r4, #0xb
    sub r2, r2, #1
    strh r2, [r1]
    ldr r1, [r8, #0x4c]
    ands r1, r1, #4
    beq Ldfc5c
    mov r1, #1
    bl func_ov002_020ddf88
    cmp r0, #1
    beq Ldfc3c
    cmp r0, #2
    beq Ldfc44
    cmp r0, #3
    beq Ldfc4c
    b Ldfc54
Ldfc3c:
    mov r6, #0
    b Ldfc60
Ldfc44:
    mov r6, #0x21
    b Ldfc60
Ldfc4c:
    mov r6, #0x11
    b Ldfc60
Ldfc54:
    mov r6, #1
    b Ldfc60
Ldfc5c:
    ldrh r6, [r8, #0x50]
Ldfc60:
    add r5, r8, #4
    add r3, r8, #0x90
    ldmia r5, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ands r0, r6, #1
    bne Ldfc9c
    mov r0, #0
    strh r0, [r8, #0x68]
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xc
    bl func_ov002_0204d22c
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldfc9c:
    ands r0, r6, #0x20
    ldrne r0, [r5]
    movne r4, #0x11
    subne r0, r0, #0x10000
    strne r0, [r5]
    ands r0, r6, #0x10
    addne r1, r8, #4
    ldrne r0, [r1]
    movne r4, #0x10
    addne r0, r0, #0x10000
    strne r0, [r1]
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, r4
    bl func_ov002_0204d1e8
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldfce4:
    ldrsh r1, [r8, #0x68]
    cmp r1, #0x10
    bne Ldfcf4
    bl func_ov002_0205a670
Ldfcf4:
    ldrsh r0, [r8, #0x68]
    cmp r0, #0x12
    addne r1, r8, #0x68
    ldrnesh r0, [r1]
    addne sp, sp, #0x34
    addne r0, r0, #1
    strneh r0, [r1]
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x2d
    bl func_ov002_0204d270
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldfd40:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x5d
    bne Ldfd70
    mov r0, r10
    bl func_ov002_020df7d8
    ldr r1, [r6, #8]
    mov r0, #0x2b
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
Ldfd70:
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
Ldfda4:
    add r1, r8, #0x66
    ldrsh r2, [r1]
    add r2, r2, #1
    strh r2, [r1]
    ldr r2, [r11]
    cmp r2, #0
    beq Ldfddc
    cmp r2, #1
    beq Ldfe80
    cmp r2, #2
    beq Le0048
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldfddc:
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Ldfe08
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ldfe08:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bge Ldfe30
    ldrh r0, [r7, #4]
    cmp r0, #4
    movhs r0, #3
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Ldfe30:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x34
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #1
    str r0, [r11]
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #4
    add r1, r7, #0x18
    strh r0, [r7, #4]
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
    bl func_ov002_02052608
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldfe80:
    ldrsh r2, [r1]
    sub r2, r2, #1
    strh r2, [r1]
    bl func_ov002_0205911c
    ldr r0, [sp, #0x14]
    ldr r0, [r0]
    cmp r0, #0
    bne Ldff5c
    ldr r0, [sp, #0x14]
    mov r1, #1
    str r1, [r0]
    ldrb r0, [r7, #2]
    cmp r0, #0x2e
    beq Ldfec4
    cmp r0, #0x2f
    beq Ldfef4
    b Ldff1c
Ldfec4:
    cmp sb, #2
    movhs r0, #0x130000
    strhs r0, [sp, #0xc]
    movhs r0, #0x100000
    strhs r0, [sp, #0x10]
    bhs Ldff1c
    mov r0, #0x120000
    rsb r0, r0, #0
    str r0, [sp, #0xc]
    mov r0, #0x110000
    str r0, [sp, #0x10]
    b Ldff1c
Ldfef4:
    cmp sb, #2
    movlo r0, #0x110000
    strlo r0, [sp, #0xc]
    movlo r0, #0xf0000
    strlo r0, [sp, #0x10]
    movhs r0, #0x110000
    rsbhs r0, r0, #0
    strhs r0, [sp, #0xc]
    movhs r0, #0x100000
    strhs r0, [sp, #0x10]
Ldff1c:
    ldr r2, [r8, #4]
    ldr r0, [sp, #0xc]
    ldr r3, [r8, #0xc]
    add r0, r2, r0
    ldr r2, [sp, #0x10]
    ldr r1, [r8, #8]
    add r2, r3, r2
    bl func_ov002_02052520
    ldr r1, [r6, #8]
    mov r0, #0x2b
    str r1, [sp]
    str r11, [sp, #4]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02074304
Ldff5c:
    ldr r0, [sp, #8]
    ldrh r4, [r0, #0x50]
    ands r0, r4, #0x30
    bne Ldff7c
    ldr r0, [sp, #0x18]
    ldr r0, [r0]
    cmp r0, #0x78
    ble Le0010
Ldff7c:
    mov r0, #2
    str r0, [r11]
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #5
    strh r0, [r7, #4]
    add r3, r7, #0x18
    ldr r1, [r3]
    mov r0, #0xc
    orr r2, r1, #2
    mov r1, #1
    str r2, [r3]
    bl func_ov002_020882b8
    mov r1, #0
    mov r2, r1
    ands r0, r4, #0x20
    movne r1, #1
    bne Ldffe0
    ands r0, r4, #0x10
    bne Ldffe0
    ldr r0, [sp, #8]
    mov r2, #1
    ldr r0, [r0, #4]
    cmp r0, #0
    movle r1, r2
Ldffe0:
    cmp r2, #0
    bne Ldfffc
    mov r0, r10
    bl func_ov002_020df260
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldfffc:
    mov r0, r10
    bl func_ov002_020df01c
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le0010:
    ldrh r0, [r7, #4]
    cmp r0, #5
    movhs r0, #4
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
    ldr r0, [sp, #0x18]
    ldr r0, [r0]
    add r1, r0, #1
    ldr r0, [sp, #0x18]
    add sp, sp, #0x34
    str r1, [r0]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le0048:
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
Le007c:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r8, #0x8e]
    ldrsh r11, [r8, #0x66]
    add r0, r0, #2
    cmp r11, r0
    bge Le00fc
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
    b Le0150
Le00fc:
    add r2, r8, #8
    ldr r1, [r2]
    ldr r0, [r8, #0xac]
    add r0, r1, r0
    str r0, [r2]
    mov r0, r3
    ldr r1, [r0]
    ldr r0, [r8, #0xb8]
    add r1, r1, r0
    mov r0, r3
    str r1, [r0]
    ldr r0, [r8, #0xac]
    bl func_02034148
    cmp r0, #0x20000
    bge Le0150
    cmp sb, #2
    movlo r0, #0x20000
    rsblo r0, r0, #0
    strlo r0, [r8, #0xac]
    movhs r0, #0x20000
    strhs r0, [r8, #0xac]
Le0150:
    ldrsh r0, [r8, #0x66]
    cmp r0, #7
    bne Le0180
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Le0180:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bge Le01a8
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Le01a8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Le022c
    mov r0, r10
    bl func_ov002_020ded10
    mov r0, #0
    strh r0, [r7, #6]
    mov r1, #3
    strh r1, [r7, #4]
    add r2, r7, #0x18
    ldr r0, [r2]
    orr r0, r0, #2
    str r0, [r2]
    ldrb r0, [r8, #2]
    cmp r0, #2
    bhs Le020c
    ldr r2, [r6, #8]
    mov r0, #0x2b
    str r2, [sp]
    ldr r3, [r6, #4]
    ldr r2, [r6]
    add r3, r3, #0x50000
    bl func_ov002_02076258
    b Le022c
Le020c:
    ldr r1, [r6, #8]
    mov r0, #0x2b
    str r1, [sp]
    ldr r1, [r6, #4]
    ldr r2, [r6]
    sub r3, r1, #0x50000
    mov r1, #4
    bl func_ov002_02076258
Le022c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addle sp, sp, #0x34
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
    ldr r0, [r8, #8]
    bl func_02034148
    cmp r0, #0x8a0000
    addle sp, sp, #0x34
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le0284:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Le02c0
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Le02c0:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bge Le02e8
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Le02e8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Le0358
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
    bhs Le0348
    mov r2, r10
    mov r0, #0x2b
    mov r1, #6
    bl func_ov002_020759d4
    b Le0358
Le0348:
    mov r2, r10
    mov r0, #0x2b
    mov r1, #7
    bl func_ov002_020759d4
Le0358:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    add r0, r0, #1
    cmp r1, r0
    bne Le03b0
    mov r0, r10
    bl func_ov002_0205911c
    cmp sb, #2
    bhs Le0398
    ldr r0, [r8, #4]
    ldr r2, [r8, #0xc]
    ldr r1, [r8, #8]
    sub r0, r0, #0xa0000
    add r2, r2, #0x280000
    bl func_ov002_02052520
    b Le03b0
Le0398:
    ldr r0, [r8, #4]
    ldr r2, [r8, #0xc]
    ldr r1, [r8, #8]
    add r0, r0, #0xa0000
    add r2, r2, #0x280000
    bl func_ov002_02052520
Le03b0:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    add r0, r0, #0x17
    cmp r1, r0
    bne Le03f4
    mov r0, r10
    bl func_ov002_020dea68
    ldr r1, [r6, #8]
    mov r0, #0x2b
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #5
    bl func_ov002_02076258
    mov r0, #0x10
    mov r1, #4
    bl func_ov002_0204e84c
Le03f4:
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
Le0428:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Le0464
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Le0464:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bge Le0480
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c808
Le0480:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Le04e4
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c7e8
    mov r0, r10
    bl func_ov002_020de7d0
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    ldr r1, [r8, #0xc]
    mov r0, #0x2b
    add r1, r1, #0xf0000
    str r1, [sp]
    mov r1, #8
    ldr r2, [r8, #4]
    ldr r3, [r8, #8]
    bl func_ov002_020708f8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Le04e4:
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
Le0518:
    add r3, r8, #0x66
    ldrsh r1, [r3]
    add r1, r1, #1
    strh r1, [r3]
    ldr r1, [r2]
    cmp r1, #0
    bne Le0738
    ldrsh r1, [r8, #0x66]
    cmp r1, #0xc
    bne Le056c
    add r3, r5, #0x28
    ldr r2, [r3]
    ldr r1, =0x00000808
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r4]
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
    mov r0, r10
    bl func_ov002_02062b68
Le056c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0xd
    bne Le0580
    mov r0, #4
    bl func_ov002_0206d600
Le0580:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bge Le059c
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c808
Le059c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Le05c4
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c7e8
    bl func_ov002_02052608
    bl func_ov002_02062b48
    bl func_ov002_0206d5e0
Le05c4:
    ldrh r2, [r8, #0x8e]
    ldrsh r0, [r8, #0x66]
    cmp r0, r2
    addlt sp, sp, #0x34
    ldmltia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlt lr
    ldrh r1, [r8, #0x8c]
    sub r5, r0, r2
    mov r4, r5
    add r0, r1, #0x18
    cmp r5, r0
    movgt r4, r0
    ldr r11, [r8, #0x90]
    ldr r0, [r8, #0x9c]
    sub r0, r0, r11
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r11, r0
    str r0, [r8, #4]
    ldr r11, [r8, #0x94]
    ldr r0, [r8, #0xa0]
    ldrh r1, [r8, #0x8c]
    sub r0, r0, r11
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r11, r0
    str r0, [r8, #8]
    cmp r5, #0x22
    bge Le065c
    ldr r0, [r8, #0xbc]
    ldr r2, [r8, #0xb0]
    mul r1, r0, r5
    mul r0, r5, r1
    mul r1, r2, r5
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
    b Le067c
Le065c:
    ldr r0, [r8, #0xc8]
    sub r2, r5, #0x22
    mul r1, r0, r2
    mul r0, r2, r1
    ldr r1, [r8, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
Le067c:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    cmp r5, #0x20
    bne Le06a0
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Le06a0:
    cmp r5, #0x22
    bne Le06f4
    mov r0, r10
    bl func_ov002_020de478
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    ldr r1, [r8, #0xc]
    mov r0, #0x2b
    add r1, r1, #0xf0000
    str r1, [sp]
    ldr r2, [r8, #4]
    mov r1, #0xa
    ldr r3, [r8, #8]
    bl func_ov002_020708f8
    mov r0, #0x2b
    mov r1, #0xb
    mov r2, #0x20
    bl func_ov002_0207495c
Le06f4:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x34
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
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le0738:
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x28]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x28]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x2c]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x2c]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0x14
    cmp r1, r0
    bne Le07e4
    ldr r0, [sp, #0x1c]
    ldr r0, [r0]
    cmp r0, #0
    bne Le07c8
    cmp sb, #2
    movlo r2, #0x32
    movhs r2, #0x33
    b Le07d4
Le07c8:
    cmp sb, #2
    movlo r2, #0x33
    movhs r2, #0x32
Le07d4:
    ldrb r1, [r8, #1]
    mov r0, sb
    and r2, r2, #0xff
    bl func_ov002_0204d270
Le07e4:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #6
    cmp r1, r0
    bne Le0820
    add r2, r5, #0x28
    ldr r0, [r2]
    ldr r1, =0x00000808
    orr r0, r0, #2
    str r0, [r2]
    ldr r2, [r4]
    mov r0, r10
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
Le0820:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Le0894
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c7e8
    mov r0, r10
    bl func_ov002_020de11c
    ldr r1, [r6]
    mov r0, #0
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    bl func_ov002_020766c4
    ldr r1, [r8, #0xc]
    mov r0, #0x2b
    add r1, r1, #0xf0000
    str r1, [sp]
    mov r1, #0xa
    ldr r2, [r8, #4]
    ldr r3, [r8, #8]
    bl func_ov002_020708f8
    mov r0, #0x2b
    mov r1, #0xb
    mov r2, #0x20
    bl func_ov002_0207495c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Le0894:
    ldrb r0, [r7, #2]
    add r0, r0, #0xce
    and r0, r0, #0xff
    cmp r0, #1
    addhi sp, sp, #0x34
    ldmhiia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxhi lr
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
Le08e0:
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}