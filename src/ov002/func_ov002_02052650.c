#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f7c4();
extern u32 func_ov002_0204f808();
extern u32 func_ov002_0204fc18();
extern u32 func_ov002_020882b8();
asm void func_ov002_02052650(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0x2c
    mov r1, #0x158
    mul r6, r0, r1
    ldr r0, =data_ov002_02102070
    ldr r1, =data_ov002_020fb544
    ldr r4, [r0]
    mov r3, #0x1c
    add r0, r4, #0x2e4
    add r7, r0, r6
    add r8, r7, #0x6a
    ldrb r2, [r7, #2]
    ldrsh r5, [r8]
    ldrb r0, [r0, r6]
    mov sb, r2, lsr #1
    add r6, r5, #1
    mov r5, #0x34
    strh r6, [r8]
    add r12, r4, #0x274
    ldrsh r8, [r7, #0x6a]
    mla r6, r2, r3, r12
    cmp r8, #0x11
    mla r5, r0, r5, r1
    and sb, sb, #0xff
    addlt sp, sp, #0x2c
    ldmltia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxlt lr
    sub r0, r8, #0x1f
    mov r0, r0, lsl #0x10
    mov r8, r0, asr #0x10
    cmp r8, #0xe
    movge r0, #0x10
    strgeh r0, [r7, #0x6a]
    cmp r8, #0
    bne L526e8
    mov r0, #0xa
    mov r1, #1
    bl func_ov002_020882b8
L526e8:
    add r0, r7, #4
    add r3, sp, #0x1c
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldrb r1, [r7]
    mov r0, #0x60000
    cmp r1, #0x16
    bgt L5271c
    cmp r1, #0x16
    bge L52770
    cmp r1, #1
    beq L52740
    b L52774
L5271c:
    cmp r1, #0x36
    bgt L52774
    cmp r1, #0x33
    blt L52774
    cmp r1, #0x33
    beq L52758
    cmp r1, #0x36
    beq L52770
    b L52774
L52740:
    ldrb r1, [r6, #2]
    cmp r1, #0x35
    mvneq r1, #0
    muleq r1, r0, r1
    moveq r0, r1
    b L52774
L52758:
    ldrb r1, [r6, #2]
    cmp r1, #0x30
    mvneq r1, #0
    muleq r1, r0, r1
    moveq r0, r1
    b L52774
L52770:
    add r0, r0, #0x20000
L52774:
    cmp sb, #1
    mvneq r1, #0
    muleq r1, r0, r1
    moveq r0, r1
    ldrb r1, [r5]
    cmp r1, #1
    ldreq r1, [sp, #0x1c]
    addeq r0, r1, r0
    streq r0, [sp, #0x1c]
    ldrne r1, [sp, #0x1c]
    subne r0, r1, r0
    strne r0, [sp, #0x1c]
    ldrb r0, [r7]
    cmp r0, #0x16
    bgt L527c4
    cmp r0, #0x16
    bge L527f4
    cmp r0, #1
    beq L527ec
    b L527fc
L527c4:
    cmp r0, #0x36
    bgt L527fc
    cmp r0, #0x32
    blt L527fc
    cmp r0, #0x32
    beq L527ec
    cmp r0, #0x33
    beq L527ec
    cmp r0, #0x36
    bne L527fc
L527ec:
    mov r5, #0xc0000
    b L52800
L527f4:
    mov r5, #0x120000
    b L52800
L527fc:
    mov r5, #0xe0000
L52800:
    ldr r0, [sp, #0x20]
    add r1, sp, #0x14
    cmp r0, #0
    addlt r0, r0, #0x80000
    strlt r0, [sp, #0x20]
    subge r0, r0, #0x80000
    strge r0, [sp, #0x20]
    add r0, sp, #0x1c
    bl func_ov002_0204f808
    add r0, sp, #0x1c
    add r1, sp, #0x12
    add r2, sp, #0x10
    bl func_ov002_0204f7c4
    mov r0, r8
    bl func_02034148
    mul r3, r5, r0
    ldr r2, =0x92492493
    mov r0, r3, lsr #0x1f
    smull r1, r5, r2, r3
    add r5, r3, r5
    mov r5, r5, asr #3
    add r5, r0, r5
    str r5, [sp, #0x24]
    ldr r2, [r7, #8]
    add r0, sp, #0x1c
    add r1, sp, #0x14
    str r2, [sp, #0x20]
    bl func_ov002_0204f808
    ldr r0, [r4, #0x28]
    ldrsh r2, [sp, #0x18]
    ands r0, r0, #2
    mov r1, #0x1000
    str r1, [sp]
    ldrsh r1, [sp, #0x12]
    moveq r4, #1
    movne r4, #0
    str r1, [sp, #4]
    mov r0, #1
    str r4, [sp, #8]
    str r0, [sp, #0xc]
    ldrsh r1, [sp, #0x16]
    ldrsh r0, [sp, #0x14]
    mov r3, #0x1f
    sub r1, r1, r2
    bl func_ov002_0204fc18
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}