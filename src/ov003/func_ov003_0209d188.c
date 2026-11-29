#include "types.h"

extern u8 data_ov003_020e5b58[];
extern u8 data_ov003_020e5b5c[];
extern u8 data_ov003_020e5c30[];
extern u8 data_ov003_020e5c34[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02023df8();
extern u32 func_02023e58();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
asm void func_ov003_0209d188(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    ldr r2, =data_ov003_020eb720
    mov r4, r0
    ldr r1, =data_ov003_020eb724
    cmp r4, #7
    ldr r10, [r2]
    ldr r0, [r1]
    ldrlo r1, =0x000089e8
    mov sb, #0
    ldr r3, =data_ov003_020e5b58
    addlo r1, r10, r1
    strlo r1, [sp, #0x20]
    ldrhs r1, =0x00008de8
    str r3, [sp, #0x24]
    addhs r1, r10, r1
    strh sb, [sp, #0x14]
    strh sb, [sp, #0x16]
    ldrhs r2, =data_ov003_020e5c30
    strlo r3, [sp, #0x24]
    strh sb, [sp, #0x28]
    strhs r1, [sp, #0x20]
    strhs r2, [sp, #0x24]
    cmp r4, #0
    moveq r1, #0
    mov r7, sb
    strh sb, [sp, #0x14]
    strh sb, [sp, #0x16]
    strh sb, [sp, #0x2a]
    streqh r1, [sp, #0x28]
    moveq sb, #1
    beq L9d320
    cmp r4, #1
    moveq sb, #1
    streqh sb, [sp, #0x28]
    beq L9d320
    cmp r4, #2
    moveq sb, #2
    streqh sb, [sp, #0x28]
    beq L9d320
    cmp r4, #3
    moveq r1, #4
    streqh r1, [sp, #0x28]
    moveq sb, #3
    beq L9d320
    cmp r4, #4
    moveq r1, #7
    streqh r1, [sp, #0x28]
    moveq sb, #4
    beq L9d320
    cmp r4, #5
    moveq r1, #0xb
    streqh r1, [sp, #0x28]
    moveq sb, #5
    beq L9d320
    cmp r4, #6
    moveq r1, #0x10
    streqh r1, [sp, #0x28]
    moveq sb, #2
    beq L9d320
    cmp r4, #7
    moveq r1, #0
    streqh r1, [sp, #0x28]
    moveq sb, #1
    beq L9d320
    cmp r4, #8
    moveq sb, #1
    streqh sb, [sp, #0x28]
    beq L9d320
    cmp r4, #9
    moveq r1, #2
    streqh r1, [sp, #0x28]
    moveq sb, #1
    beq L9d320
    cmp r4, #0xa
    moveq sb, #3
    streqh sb, [sp, #0x28]
    beq L9d320
    cmp r4, #0xb
    moveq r1, #6
    streqh r1, [sp, #0x28]
    moveq sb, #3
    beq L9d320
    cmp r4, #0xc
    moveq r1, #9
    streqh r1, [sp, #0x28]
    moveq sb, #3
    beq L9d320
    cmp r4, #0xd
    moveq r1, #0xc
    streqh r1, [sp, #0x28]
    moveq sb, #3
    beq L9d320
    cmp r4, #0xe
    moveq r1, #0xf
    streqh r1, [sp, #0x28]
    moveq sb, #4
    beq L9d320
    cmp r4, #0xf
    moveq r1, #0x13
    streqh r1, [sp, #0x28]
    moveq sb, #2
L9d320:
    cmp r4, #7
    bhs L9d358
    ldrh r3, [sp, #0x28]
    mov r1, #0xc
    ldr r2, =data_ov003_020e5b5c
    mul r1, r3, r1
    ldr r3, [r2, r1]
    ldr r2, =0x0001a940
    mov r1, #0
    add r2, r3, r2
    add r0, r0, r2
    mov r2, #0x900
    bl func_02023e58
    b L9d384
L9d358:
    ldrh r3, [sp, #0x28]
    mov r1, #0xc
    ldr r2, =data_ov003_020e5c34
    mul r1, r3, r1
    ldr r3, [r2, r1]
    ldr r2, =0x00018420
    mov r1, #0
    add r2, r3, r2
    add r0, r0, r2
    mov r2, #0x900
    bl func_02023df8
L9d384:
    cmp r4, #7
    bhs L9d4bc
    mov r6, #0
    mov r0, #0xc0
    str r6, [sp]
    mov r4, r6
    mov r5, r6
    str r0, [sp, #4]
L9d3a4:
    cmp r6, sb
    bhs L9d434
    add r1, r10, #0x8800
    ldrh r0, [r1, #0x7c]
    ldrh r1, [r1, #0xbc]
    mov r2, r6
    add r3, sp, #0x14
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r6, r1, r10
    add r8, r1, #0x9000
    str r0, [r8, #0x1f8]
    ldr r2, [r0]
    add r11, r1, #0x9200
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r12, [sp, #0x18]
    mov r1, r7, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r8, #0x1f0]
    ldrsh r12, [sp, #0x1a]
    mov r1, r5
    mov r2, r5
    str r12, [r8, #0x1f4]
    str r5, [r8, #0x1e8]
    str r5, [r8, #0x1ec]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x2a]
    ldrh r1, [sp, #0x28]
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r1, #1
    strh r0, [sp, #0x28]
    b L9d4a4
L9d434:
    ldr r0, [sp]
    ldr r1, [sp, #4]
    mov r2, r6
    add r3, sp, #0x14
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r6, r1, r10
    add r8, r1, #0x9000
    str r0, [r8, #0x1f8]
    ldr r2, [r0]
    add r11, r1, #0x9200
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r12, [sp, #0x18]
    mov r1, r4
    mov r2, r4
    str r12, [r8, #0x1f0]
    ldrsh r12, [sp, #0x1a]
    mov r3, r7
    str r12, [r8, #0x1f4]
    str r4, [r8, #0x1e8]
    str r4, [r8, #0x1ec]
    strh r7, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x2a]
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
L9d4a4:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #5
    blo L9d3a4
    b L9d608
L9d4bc:
    mov r8, #0
    mov r7, r8
    str r8, [sp, #8]
    str r8, [sp, #0xc]
    str r8, [sp, #0x10]
    mov r6, r8
    mov r5, #0xc0
L9d4d8:
    cmp r7, sb
    bhs L9d568
    add r1, r10, #0x8800
    ldrh r0, [r1, #0x86]
    ldrh r1, [r1, #0xc6]
    mov r2, r7
    add r3, sp, #0x14
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add r4, r1, #0x9000
    str r0, [r4, #0xff8]
    ldr r2, [r0]
    add r11, r1, #0xa000
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r12, [sp, #0x18]
    mov r1, r8, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r4, #0xff0]
    ldrsh r12, [sp, #0x1a]
    mov r1, r6
    mov r2, r6
    str r12, [r4, #0xff4]
    str r6, [r4, #0xfe8]
    str r6, [r4, #0xfec]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x2a]
    ldrh r1, [sp, #0x28]
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r1, #1
    strh r0, [sp, #0x28]
    b L9d5f4
L9d568:
    ldr r0, [sp, #8]
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x14
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r11, r7, r1, r10
    mov r4, r0
    add r1, r11, #0x9000
    str r4, [r1, #0xff8]
    ldr r2, [r4]
    ldr r1, [sp, #0xc]
    orr r2, r2, #0x400
    str r2, [r4]
    mov r2, r5
    bl func_ov003_02052100
    mov r0, r4
    add r4, r11, #0x9000
    ldrsh r1, [sp, #0x18]
    add r11, r11, #0xa000
    str r1, [r4, #0xff0]
    ldrsh r3, [sp, #0x1a]
    ldr r1, [sp, #0x10]
    str r3, [r4, #0xff4]
    mov r3, r1
    str r3, [r4, #0xfe8]
    str r3, [r4, #0xfec]
    mov r2, r1
    strh r8, [r11, #2]
    mov r3, r8
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x2a]
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
L9d5f4:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #4
    blo L9d4d8
L9d608:
    mov r0, #0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}