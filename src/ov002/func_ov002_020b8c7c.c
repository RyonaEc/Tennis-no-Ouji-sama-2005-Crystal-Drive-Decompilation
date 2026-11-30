#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_0205911c();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020781d8();
extern u32 func_ov002_02078d4c();
extern u32 func_ov002_02078d9c();
extern u32 func_ov002_02079124();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_0207c4f8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_0207ccd4();
extern u32 func_ov002_02088118();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020b87b4();
extern u32 func_ov002_020b8a7c();
extern u32 func_ov002_020b9d10();
asm void func_ov002_020b8c7c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    mov r10, r0
    mov r0, #0x158
    mul r6, r10, r0
    ldr r1, =data_ov002_02102070
    ldr r11, =data_ov002_020fb544
    ldr r5, [r1]
    mov r7, #0x34
    add r4, r5, #0x2e4
    ldrb r8, [r4, r6]
    add sb, r5, r6
    ldrb sb, [sb, #0x2e6]
    mla r11, r8, r7, r11
    add r8, r4, r6
    ldr r0, =0x00001824
    ldr r1, =0x00001934
    ldr r3, =0x00004bbc
    add r6, r5, #0x274
    mov r4, #0x1c
    mla r7, sb, r4, r6
    ldr r2, =0x00001e6c
    add r6, r5, r0
    add r0, r5, r1
    str r0, [sp, #0x10]
    add r0, r5, r3
    add r4, r5, r2
    str r0, [sp, #0x14]
    bl func_ov002_0205bf64
    mov r0, r0, lsl #0x10
    str r0, [sp, #0x18]
    add r0, r8, #0xa8
    ldrb r1, [r8, #0xd1]
    str r0, [sp, #0x20]
    ldr r0, [r11, #0x14]
    cmp r1, #6
    str r0, [sp, #0x1c]
    add r0, r8, #0xac
    str r0, [sp, #0x24]
    addls pc, pc, r1, lsl #2
    b Lb9a0c
    b Lb9a0c
    b Lb8d3c
    b Lb8ed0
    b Lb9228
    b Lb9440
    b Lb9514
    b Lb95d0
Lb8d3c:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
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
    sub r0, r0, #3
    cmp r1, r0
    bge Lb8dd4
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Lb8dd4:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne Lb8e08
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lb8e08:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lb8e44
    mov r0, r10
    bl func_ov002_020b8a7c
    ldr r1, [r6, #8]
    mov r0, #0x18
    str r1, [sp]
    ldrb r1, [r8, #2]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, r1, lsr #1
    and r1, r1, #0xff
    bl func_ov002_02076258
Lb8e44:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x12
    bne Lb8e74
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lb8e74:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne Lb8e94
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lb8e94:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x3c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb8ed0:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldr r0, [sp, #0x20]
    ldr r0, [r0]
    cmp r0, #0
    bne Lb90d0
    ldrb r0, [r7, #2]
    cmp r0, #0x2f
    bne Lb8f5c
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lb8f2c
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lb8f2c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x3c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0
    bl func_ov002_0204d270
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb8f5c:
    ldr r0, [r6, #0xb4]
    cmp r0, #1
    bne Lb905c
    ldr r1, [r6, #0xb8]
    ands r0, r1, #2
    movne r0, #1
    moveq r0, #0
    and r4, r0, #0xff
    cmp r4, sb, lsr #1
    beq Lb905c
    ldr r0, [r11, #8]
    ldr r2, [r6, #0xbc]
    ldr r3, [r8, #0xc]
    add r0, r0, r0, lsr #31
    ands r2, r2, #0x40000000
    ldr r2, [r6, #0x2c]
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    bne Lb905c
    ands r1, r1, #0x40
    beq Lb905c
    ldrh r7, [r6, #0xac]
    cmp r7, #0xc
    bls Lb905c
    bl func_02034148
    ldr r1, [sp, #0x1c]
    cmp r0, r1
    bgt Lb905c
    ldr r0, [sp, #0x10]
    mov r1, #0x14
    mla r0, r7, r1, r0
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lb905c
    cmp r4, #0
    moveq r1, #1
    ldr r0, [sp, #0x18]
    ldr r2, [sp, #0x18]
    movne r1, #0
    str r0, [sp]
    mov r4, #0x800000
    and r0, r1, #0xff
    add r1, r6, #0x24
    rsb r2, r2, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lb905c
    ldr r0, [sp, #0x20]
    mov r1, #1
    str r1, [r0]
    add r2, r5, #0x38
    ldr r1, [r2]
    mov r0, r10
    bic r1, r1, #2
    str r1, [r2]
    ldr r1, [r2]
    orr r1, r1, #1
    str r1, [r2]
    bl func_ov002_020b9d10
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb905c:
    ldrb r0, [r5, #0x100]
    cmp r0, #0
    bne Lb9098
    ldr r1, [r6, #0xb8]
    ands r0, r1, #1
    addeq sp, sp, #0x3c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [r6, #0xb4]
    cmp r0, #1
    bhi Lb9098
    ands r0, r1, #0x40000000
    addeq sp, sp, #0x3c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
Lb9098:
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
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb90d0:
    ldrsh r4, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r5, [r8, #0x90]
    ldr r0, [r8, #0x9c]
    cmp r4, r1
    movgt r4, r1
    sub r0, r0, r5
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r5, r0
    str r0, [r8, #4]
    ldr r5, [r8, #0x94]
    ldr r0, [r8, #0xa0]
    ldrh r1, [r8, #0x8c]
    sub r0, r0, r5
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r5, r0
    str r0, [r8, #8]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bne Lb919c
    ldr r0, [sp, #0x24]
    ldr r0, [r0]
    cmp r0, #0
    bne Lb9170
    cmp sb, #2
    bhs Lb915c
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x1b
    bl func_ov002_0204d270
    b Lb919c
Lb915c:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x15
    bl func_ov002_0204d270
    b Lb919c
Lb9170:
    cmp sb, #2
    bhs Lb918c
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x15
    bl func_ov002_0204d270
    b Lb919c
Lb918c:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x1b
    bl func_ov002_0204d270
Lb919c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lb91d0
    mov r0, r10
    bl func_ov002_020b87b4
    ldr r1, [r6, #8]
    mov r0, #0x18
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
Lb91d0:
    ldrb r0, [r7, #2]
    cmp r0, #0x1b
    beq Lb91ec
    cmp r0, #0x15
    addne sp, sp, #0x3c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
Lb91ec:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x3c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb9228:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrb r0, [r7, #2]
    cmp r0, #0x30
    bne Lb93ac
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lb9274
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lb9274:
    ldrsh r0, [r8, #0x66]
    cmp r0, #9
    bne Lb92a0
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lb92a0:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x11
    addne sp, sp, #0x3c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [sp, #0x14]
    ldr r1, =data_ov002_02102070
    add r0, r0, r10
    ldr r2, [r1]
    ldrb r1, [r0, #4]
    add r2, r2, #0x2e4
    mov r0, #0x158
    mla r4, r1, r0, r2
    mov r0, #0
    strh r0, [r8, #0x66]
    strh r0, [r4, #0x66]
    ldr r1, [r8, #0xa0]
    ldr r0, [r8, #0x94]
    ldr r3, [r8, #0x9c]
    ldr r2, [r8, #0x90]
    sub r6, r1, r0
    mov r0, r6
    sub r7, r3, r2
    bl func_02034148
    mov r5, r0
    mov r0, r7
    bl func_02034148
    cmp r5, r0
    ble Lb9324
    cmp r6, #0
    movlt r2, #4
    movge r2, #3
    b Lb9330
Lb9324:
    cmp r7, #0
    movlt r2, #1
    movge r2, #2
Lb9330:
    ldrb r0, [r8, #2]
    ldrb r1, [r8, #1]
    and r2, r2, #0xff
    bl func_ov002_0204d350
    ldr r1, [r4, #0xa0]
    ldr r0, [r4, #0x94]
    ldr r3, [r4, #0x9c]
    ldr r2, [r4, #0x90]
    sub r6, r1, r0
    mov r0, r6
    sub r7, r3, r2
    bl func_02034148
    mov r5, r0
    mov r0, r7
    bl func_02034148
    cmp r5, r0
    ble Lb9384
    cmp r6, #0
    movlt r2, #0x4c
    movge r2, #0x4b
    b Lb9390
Lb9384:
    cmp r7, #0
    movlt r2, #0x49
    movge r2, #0x4a
Lb9390:
    ldrb r0, [r4, #2]
    ldrb r1, [r4, #1]
    and r2, r2, #0xff
    bl func_ov002_0204d350
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb93ac:
    ldrsh r4, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r6, [r8, #0x90]
    ldr r0, [r8, #0x9c]
    cmp r4, r1
    movgt r4, r1
    sub r0, r0, r6
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r6, r0
    str r0, [r8, #4]
    ldr r6, [r8, #0x94]
    ldr r0, [r8, #0xa0]
    ldrh r1, [r8, #0x8c]
    sub r0, r0, r6
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r6, r0
    str r0, [r8, #8]
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8c]
    cmp r1, r0
    addne sp, sp, #0x3c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb9440:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lb9480
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lb9480:
    ldrsh r0, [r8, #0x66]
    cmp r0, #9
    bne Lb94d0
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r3, r7, #0x18
    ldr r1, [r3]
    mov r0, sb, lsr #1
    orr r2, r1, #2
    mov r1, #0x100
    str r2, [r3]
    bl func_ov002_02088118
    ldr r0, [sp, #0x14]
    mov r1, #3
    add r0, r0, r10
    ldrb r2, [r0, #4]
    mov r0, #0x18
    bl func_ov002_020759d4
Lb94d0:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x3c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb9514:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lb9560
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
    mov r0, r10
    mov r1, #6
    bl func_ov002_0207c4f8
Lb9560:
    ldrsh r0, [r8, #0x66]
    cmp r0, #9
    bne Lb958c
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lb958c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x3c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb95d0:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrb r0, [r8, #0xe4]
    cmp r0, #5
    addls pc, pc, r0, lsl #2
    b Lb9a0c
    b Lb9608
    b Lb97ac
    b Lb97c8
    b Lb987c
    b Lb9994
    b Lb99dc
Lb9608:
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x30]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x30]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x34]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x34]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrsh r0, [r8, #0x66]
    cmp r0, #0xa
    bne Lb9698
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
Lb9698:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bge Lb96b8
    mov r0, r7
    mov r1, #0
    bl func_ov002_0204c808
Lb96b8:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne Lb9708
    ldr r1, [r6, #0x24]
    ldr r0, [r8, #4]
    cmp r1, r0
    bge Lb96ec
    cmp sb, #2
    movlo r2, #0x1b
    movhs r2, #0x15
    b Lb96f8
Lb96ec:
    cmp sb, #2
    movlo r2, #0x15
    movhs r2, #0x1b
Lb96f8:
    ldrb r1, [r8, #1]
    mov r0, sb
    and r2, r2, #0xff
    bl func_ov002_0204d270
Lb9708:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x3c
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
    ldr r1, =0x00000172
    ldr r3, =0xffffea84
    str r1, [sp, #0xc]
    mov r0, r10
    mov r1, #0xf
    mov r2, #8
    bl func_ov002_02079124
    ldr r1, [r6, #8]
    mov r0, #0x18
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #5
    bl func_ov002_02076258
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb97ac:
    mov r1, #2
    mov r0, r10
    strb r1, [r8, #0xe4]
    bl func_ov002_0205911c
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb97c8:
    bl func_ov002_02078d4c
    cmp r0, #0
    bne Lb980c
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
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb980c:
    ldr r1, [r5, #0x7c]
    mvn r0, #0
    cmp r1, r0
    addeq sp, sp, #0x3c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #3
    strb r2, [r8, #0xe4]
    mov r0, #0
    strh r0, [r8, #0x66]
    ldr r1, [r8, #8]
    cmp sb, #2
    str r1, [r8, #0x94]
    ldrb r1, [r8, #2]
    movhs r2, #4
    mov r0, #0x180000
    mov r1, r1, lsr #1
    mov r1, r1, lsl #1
    sub r1, r1, #1
    mul r0, r1, r0
    str r0, [r8, #0xa0]
    ldrb r1, [r8, #1]
    mov r0, sb
    and r2, r2, #0xff
    bl func_ov002_0204d270
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb987c:
    ldrb r0, [r8, #0xe5]
    cmp r0, #0
    addne sp, sp, #0x3c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    adds r0, r1, r0, ror #31
    addne sp, sp, #0x3c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r4, [r8, #0x94]
    ldr r0, [r8, #0xa0]
    ldrsh r2, [r8, #0x66]
    sub r0, r0, r4
    ldr r1, [r5, #0x7c]
    mul r0, r2, r0
    bl _s32_div_f
    add r0, r4, r0
    str r0, [r8, #8]
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    bne Lb9924
    ldrsb r0, [r5, #0x79]
    cmp r0, #1
    bne Lb98fc
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x2e
    bl func_ov002_0204d22c
    b Lb990c
Lb98fc:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x2d
    bl func_ov002_0204d22c
Lb990c:
    mov r0, r7
    mov r1, #4
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lb9924:
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x3c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r3, #0
    strh r3, [r8, #0x66]
    mov r0, #0x140000
    str r0, [sp]
    str r3, [sp, #4]
    mov r0, r10
    mov r1, #3
    mov r2, #1
    str r3, [sp, #8]
    bl func_ov002_02078d9c
    mov r0, #4
    strb r0, [r8, #0xe4]
    ldr r1, [r6, #8]
    mov r0, #0x18
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #6
    bl func_ov002_02076258
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb9994:
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x3c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #5
    strb r0, [r8, #0xe4]
    ldrb r0, [r5, #0x78]
    mov r1, #0x8d
    bl func_ov002_02079c7c
    add r1, r5, #0x38
    ldr r0, [r1]
    add sp, sp, #0x3c
    bic r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb99dc:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x3c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
Lb9a0c:
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}