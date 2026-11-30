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
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_02078d4c();
extern u32 func_ov002_02078d9c();
extern u32 func_ov002_02079124();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020cbd74();
extern u32 func_ov002_020cc098();
extern u32 func_ov002_020cc310();
extern u32 func_ov002_020cc554();
extern u32 func_ov002_020cc878();
asm void func_ov002_020cca9c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov r10, r0
    mov r1, #0x158
    mul r3, r10, r1
    ldr r1, =data_ov002_02102070
    ldr r4, =0x00001824
    ldr r5, [r1]
    mov r7, #0x1c
    add r1, r5, #0x2e4
    add r6, r5, r3
    add r8, r1, r3
    ldrb sb, [r6, #0x2e6]
    str r1, [sp, #0x10]
    ldrb r1, [r8, #0xd1]
    ldr r3, =0x00001e6c
    add r6, r5, r4
    add r4, r5, r3
    add r3, r5, #0x274
    mla r7, sb, r7, r3
    cmp r1, #7
    addls pc, pc, r1, lsl #2
    b Lcd804
    b Lcd804
    b Lccb18
    b Lccbf4
    b Lcccd8
    b Lccdbc
    b Lccf20
    b Lcd0c8
    b Lcd204
Lccb18:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r6, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r7, [r8, #0x90]
    ldr r0, [r8, #0x9c]
    cmp r6, r1
    movgt r6, r1
    sub r0, r0, r7
    mul r0, r6, r0
    bl _s32_div_f
    add r0, r7, r0
    str r0, [r8, #4]
    ldr r7, [r8, #0x94]
    ldr r0, [r8, #0xa0]
    ldrh r1, [r8, #0x8c]
    sub r0, r0, r7
    mul r0, r6, r0
    bl _s32_div_f
    add r0, r7, r0
    str r0, [r8, #8]
    ldrsh r0, [r8, #0x66]
    cmp r0, #1
    bne Lccba4
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lccba4:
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
Lccbf4:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lccc30
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lccc30:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lccc48
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lccc48:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lccca4
    mov r0, r10
    bl func_ov002_020cc878
    ldr r1, [r6, #8]
    mov r0, #0x22
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
    ldr r1, [r8, #4]
    ldr r2, [r8, #8]
    ldr r3, [r8, #0xc]
    mov r0, #4
    bl func_ov002_020766c4
    mov r0, #3
    ldr r1, [r8, #4]
    ldr r2, [r8, #8]
    ldr r3, [r8, #0xc]
    bl func_ov002_020766c4
Lccca4:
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
Lcccd8:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lccd14
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lccd14:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lccd2c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lccd2c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lccd88
    mov r0, r10
    bl func_ov002_020cc554
    ldr r1, [r6, #8]
    mov r0, #0x22
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #1
    bl func_ov002_02076258
    ldr r1, [r8, #4]
    ldr r2, [r8, #8]
    ldr r3, [r8, #0xc]
    mov r0, #4
    bl func_ov002_020766c4
    mov r0, #3
    ldr r1, [r8, #4]
    ldr r2, [r8, #8]
    ldr r3, [r8, #0xc]
    bl func_ov002_020766c4
Lccd88:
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
Lccdbc:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bge Lccdf8
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Lccdf8:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne Lcce50
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lcce50:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #2
    cmp r1, r0
    bne Lcce90
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #4
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lcce90:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lcceec
    mov r0, r10
    bl func_ov002_020cc310
    ldr r1, [r6, #8]
    mov r0, #0x22
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
    ldr r1, [r8, #4]
    ldr r2, [r8, #8]
    ldr r3, [r8, #0xc]
    mov r0, #4
    bl func_ov002_020766c4
    mov r0, #3
    ldr r1, [r8, #4]
    ldr r2, [r8, #8]
    ldr r3, [r8, #0xc]
    bl func_ov002_020766c4
Lcceec:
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
Lccf20:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r0, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r2, [r8, #0x9c]
    subs r11, r0, #0xf
    ldr r0, [r8, #0x90]
    movmi r11, #0
    cmp r11, r1
    str r0, [sp, #0x18]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x18]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x1c]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x1c]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #6
    cmp r1, r0
    bge Lccfc0
    ldrh r0, [r7, #4]
    cmp r0, #4
    movhs r0, #3
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Lccfc0:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #6
    cmp r1, r0
    bne Lcd000
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #4
    strh r0, [r7, #4]
    add r3, r7, #0x18
    ldr r1, [r3]
    mov r0, #0xc
    orr r2, r1, #2
    mov r1, #1
    str r2, [r3]
    bl func_ov002_020882b8
Lcd000:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lcd05c
    mov r0, r10
    bl func_ov002_020cc098
    ldr r1, [r6, #8]
    mov r0, #0x22
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #5
    bl func_ov002_02076258
    mov r0, #4
    ldr r1, [r8, #4]
    ldr r2, [r8, #8]
    ldr r3, [r8, #0xc]
    bl func_ov002_020766c4
    mov r0, #3
    ldr r1, [r8, #4]
    ldr r2, [r8, #8]
    ldr r3, [r8, #0xc]
    bl func_ov002_020766c4
Lcd05c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0xe
    bne Lcd08c
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lcd08c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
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
Lcd0c8:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #5
    cmp r1, r0
    bge Lcd0f8
    mov r0, r7
    mov r1, #1
    bl func_ov002_0204c808
Lcd0f8:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #5
    cmp r1, r0
    bne Lcd13c
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c7e8
Lcd13c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne Lcd168
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c7e8
Lcd168:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lcd1d0
    mov r0, r10
    bl func_ov002_020cbd74
    ldr r1, [r6, #8]
    mov r0, #0x22
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #7
    bl func_ov002_02076258
    cmp sb, #2
    bhs Lcd1bc
    ldr r1, [r8, #4]
    ldr r2, [r8, #8]
    ldr r3, [r8, #0xc]
    mov r0, #3
    bl func_ov002_020766c4
    b Lcd1d0
Lcd1bc:
    ldr r1, [r8, #4]
    ldr r2, [r8, #8]
    ldr r3, [r8, #0xc]
    mov r0, #4
    bl func_ov002_020766c4
Lcd1d0:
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
Lcd204:
    add r3, r8, #0x66
    ldrsh r1, [r3]
    add r1, r1, #1
    strh r1, [r3]
    ldrb r1, [r8, #0xe4]
    cmp r1, #6
    addls pc, pc, r1, lsl #2
    b Lcd804
    b Lcd240
    b Lcd2f0
    b Lcd33c
    b Lcd42c
    b Lcd4a4
    b Lcd790
    b Lcd7d8
Lcd240:
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lcd270
    add r3, r5, #0x28
    ldr r2, [r3]
    ldr r1, =0x00000808
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r4]
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
Lcd270:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lcd288
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lcd288:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #1
    strb r0, [r8, #0xe4]
    bl func_ov002_02052608
    ldrb r0, [r7, #2]
    cmp r0, #5
    bne Lcd2d4
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x31
    bl func_ov002_0204d270
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcd2d4:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x33
    bl func_ov002_0204d270
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcd2f0:
    mov r1, #2
    strb r1, [r8, #0xe4]
    mov r1, #0
    strh r1, [r8, #0x66]
    mov r1, #6
    strh r1, [r8, #0x8c]
    ldr r2, [r8, #8]
    mov r1, #0x180000
    str r2, [r8, #0x94]
    ldrb r2, [r8, #2]
    mov r2, r2, lsr #1
    mov r2, r2, lsl #1
    sub r2, r2, #1
    mul r1, r2, r1
    str r1, [r8, #0xa0]
    bl func_ov002_0205911c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcd33c:
    ldr r4, [r8, #0x94]
    ldr r0, [r8, #0xa0]
    ldrsh r2, [r8, #0x66]
    sub r0, r0, r4
    ldrh r1, [r8, #0x8c]
    mul r0, r2, r0
    bl _s32_div_f
    add r0, r4, r0
    str r0, [r8, #8]
    ldrb r0, [r7, #2]
    ldr r2, [r8, #0xc]
    ldr r1, [r8, #8]
    cmp r0, #0x31
    moveq r11, #0x110000
    movne r0, #0x110000
    rsbne r11, r0, #0
    ldrb r0, [r8, #2]
    add r2, r2, #0xd0000
    cmp r0, #2
    mvnlo r0, #0
    mullo r0, r11, r0
    movlo r11, r0
    ldr r0, [r8, #4]
    add r0, r0, r11
    bl func_ov002_02052520
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8c]
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #3
    strb r0, [r8, #0xe4]
    ldrb r0, [r7, #2]
    cmp r0, #0x31
    bne Lcd3e0
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x32
    bl func_ov002_0204d22c
    b Lcd3f0
Lcd3e0:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x34
    bl func_ov002_0204d22c
Lcd3f0:
    mov r1, #0
    str r1, [sp]
    mov r0, #0x60
    str r0, [sp, #4]
    str r1, [sp, #8]
    ldr r4, =0x00000172
    ldr r3, =0xffffea84
    mov r0, r10
    mov r1, #0xf
    mov r2, #8
    str r4, [sp, #0xc]
    bl func_ov002_02079124
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcd42c:
    bl func_ov002_02078d4c
    cmp r0, #0
    bne Lcd470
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
Lcd470:
    ldr r1, [r5, #0x7c]
    mvn r0, #0
    cmp r1, r0
    movne r0, #4
    strneb r0, [r8, #0xe4]
    movne r0, #0
    strneh r0, [r8, #0x66]
    mov r0, r7
    mov r1, #4
    bl func_ov002_0204c808
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcd4a4:
    ldrb r3, [r8, #0xe5]
    cmp r3, #8
    addls pc, pc, r3, lsl #2
    b Lcd5d4
    b Lcd4d8
    b Lcd4f4
    b Lcd510
    b Lcd52c
    b Lcd548
    b Lcd564
    b Lcd580
    b Lcd59c
    b Lcd5b8
Lcd4d8:
    ldr r0, [r5, #0x7c]
    mov r1, #4
    sub r0, r0, #0x13
    mov r2, #8
    mov sb, #3
    mov r4, #1
    b Lcd5e0
Lcd4f4:
    mov r1, #0x140000
    str r1, [sp, #0x14]
    rsb r11, r1, #0
    mov r1, #0xc
    mov sb, #3
    mov r4, #1
    b Lcd5e0
Lcd510:
    ldr r0, [r5, #0x7c]
    mov r1, #0xc
    sub r0, r0, #0xf
    mov r2, #0xf
    mov sb, #3
    mov r4, #1
    b Lcd5e0
Lcd52c:
    mov r12, #0x140000
    mov r1, #0x13
    mov sb, #3
    mov r4, #1
    mov r11, #0xf0000
    str r12, [sp, #0x14]
    b Lcd5e0
Lcd548:
    ldr r0, [r5, #0x7c]
    mov r1, #0x13
    sub r0, r0, #0x13
    mov r2, #0x17
    mov sb, #3
    mov r4, #1
    b Lcd5e0
Lcd564:
    mov r12, #0x280000
    mov r1, #0x1a
    mov sb, #3
    mov r4, #1
    mov r11, #0
    str r12, [sp, #0x14]
    b Lcd5e0
Lcd580:
    ldr r0, [r5, #0x7c]
    mov r1, #0x1a
    sub r0, r0, #0x12
    mov r2, #0x1e
    mov sb, #3
    mov r4, #1
    b Lcd5e0
Lcd59c:
    mov sb, #1
    mov r12, #0x140000
    mov r4, sb
    mov r1, #0x22
    mov r11, #0
    str r12, [sp, #0x14]
    b Lcd5e0
Lcd5b8:
    ldr r0, [r5, #0x7c]
    mov r1, #0x22
    sub r0, r0, #0x35
    mov r2, #0x29
    mov sb, #3
    mov r4, #1
    b Lcd5e0
Lcd5d4:
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcd5e0:
    mov r12, r3, lsr #0x1f
    rsb r3, r12, r3, lsl #31
    adds r3, r12, r3, ror #31
    bne Lcd6f0
    ldrsh r11, [r8, #0x66]
    cmp r0, #1
    movlt r0, #1
    cmp r11, r0
    bge Lcd618
    mov r0, r7
    bl func_ov002_0204c808
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcd618:
    ldr r3, [r5, #0x7c]
    cmp r11, r3
    bne Lcd6c0
    mov r0, r7
    mov r1, r2
    bl func_ov002_0204c7e8
    mov r3, #0
    strh r3, [r8, #0x66]
    mov r0, #0x140000
    str r0, [sp]
    str r3, [sp, #4]
    mov r0, r10
    mov r1, sb
    mov r2, r4
    str r3, [sp, #8]
    bl func_ov002_02078d9c
    ldrb r0, [r8, #0xe5]
    cmp r0, #8
    bhs Lcd694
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
Lcd694:
    mov r1, #5
    strb r1, [r8, #0xe4]
    ldr r2, [r6, #8]
    mov r0, #0x22
    str r2, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    bl func_ov002_02076258
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcd6c0:
    cmp r11, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, r7
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcd6f0:
    mov r0, r7
    bl func_ov002_0204c808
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
    ldr r0, [sp, #0x14]
    mov r1, sb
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
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcd790:
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #6
    strb r0, [r8, #0xe4]
    ldrb r0, [r5, #0x78]
    mov r1, #0xd4
    bl func_ov002_02079c7c
    add r1, r5, #0x38
    ldr r0, [r1]
    add sp, sp, #0x24
    bic r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcd7d8:
    ldr r1, [r7, #0x18]
    ands r1, r1, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
Lcd804:
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}