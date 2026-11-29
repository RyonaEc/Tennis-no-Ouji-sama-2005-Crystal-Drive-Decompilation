#include "types.h"

extern u8 data_ov003_020e5b58[];
extern u8 data_ov003_020e5b5c[];
extern u8 data_ov003_020e5c30[];
extern u8 data_ov003_020e5c34[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02023e58();
extern u32 func_02025c94();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
asm void func_ov003_02093ed4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    ldr r1, =data_ov003_020eb720
    mov r6, #0
    ldr sb, [r1]
    ldr r3, =data_ov003_020e5b58
    mov r5, r0
    ldr r1, =0x000089e8
    ldr r2, =data_ov003_020eb724
    add r0, sb, r1
    strh r6, [sp, #0x14]
    strh r6, [sp, #0x16]
    str r0, [sp, #0x20]
    cmp r5, #7
    str r3, [sp, #0x24]
    ldrhs r0, =data_ov003_020e5c30
    strlo r3, [sp, #0x24]
    strhs r0, [sp, #0x24]
    cmp r5, #0
    strh r6, [sp, #0x28]
    moveq r0, #0
    mov r8, r6
    strh r6, [sp, #0x14]
    strh r6, [sp, #0x16]
    strh r6, [sp, #0x2a]
    ldr r4, [r2]
    streqh r0, [sp, #0x28]
    moveq r6, #1
    beq L94060
    cmp r5, #1
    moveq r6, #1
    streqh r6, [sp, #0x28]
    beq L94060
    cmp r5, #2
    moveq r6, #2
    streqh r6, [sp, #0x28]
    beq L94060
    cmp r5, #3
    moveq r0, #4
    streqh r0, [sp, #0x28]
    moveq r6, #3
    beq L94060
    cmp r5, #4
    moveq r0, #7
    streqh r0, [sp, #0x28]
    moveq r6, #4
    beq L94060
    cmp r5, #5
    moveq r0, #0xb
    streqh r0, [sp, #0x28]
    moveq r6, #5
    beq L94060
    cmp r5, #6
    moveq r0, #0x10
    streqh r0, [sp, #0x28]
    moveq r6, #2
    beq L94060
    cmp r5, #7
    moveq r0, #0
    streqh r0, [sp, #0x28]
    moveq r6, #1
    beq L94060
    cmp r5, #8
    moveq r6, #1
    streqh r6, [sp, #0x28]
    beq L94060
    cmp r5, #9
    moveq r0, #2
    streqh r0, [sp, #0x28]
    moveq r6, #1
    beq L94060
    cmp r5, #0xa
    moveq r6, #3
    streqh r6, [sp, #0x28]
    beq L94060
    cmp r5, #0xb
    moveq r0, #6
    streqh r0, [sp, #0x28]
    moveq r6, #3
    beq L94060
    cmp r5, #0xc
    moveq r0, #9
    streqh r0, [sp, #0x28]
    moveq r6, #3
    beq L94060
    cmp r5, #0xd
    moveq r0, #0xc
    streqh r0, [sp, #0x28]
    moveq r6, #3
    beq L94060
    cmp r5, #0xe
    moveq r0, #0xf
    streqh r0, [sp, #0x28]
    moveq r6, #4
    beq L94060
    cmp r5, #0xf
    moveq r0, #0x13
    streqh r0, [sp, #0x28]
    moveq r6, #2
L94060:
    cmp r5, #7
    bhs L940c0
    ldrh r2, [sp, #0x28]
    mov r0, #0xc
    ldr r1, =data_ov003_020e5b5c
    mul r0, r2, r0
    ldr r2, [r1, r0]
    ldr r0, =0x0001a940
    mov r1, #0x900
    add r0, r2, r0
    add r0, r4, r0
    bl func_02025c94
    ldrh r2, [sp, #0x28]
    mov r0, #0xc
    ldr r1, =data_ov003_020e5b5c
    mul r0, r2, r0
    ldr r2, [r1, r0]
    ldr r0, =0x0001a940
    mov r1, #0
    add r0, r2, r0
    add r0, r4, r0
    mov r2, #0x900
    bl func_02023e58
    b L94114
L940c0:
    ldrh r2, [sp, #0x28]
    mov r0, #0xc
    ldr r1, =data_ov003_020e5c34
    mul r0, r2, r0
    ldr r2, [r1, r0]
    ldr r0, =0x00018420
    mov r1, #0x900
    add r0, r2, r0
    add r0, r4, r0
    bl func_02025c94
    ldrh r2, [sp, #0x28]
    mov r0, #0xc
    mov r1, #0x900
    mul r3, r2, r0
    ldr r2, =data_ov003_020e5c34
    ldr r0, =0x00018420
    ldr r3, [r2, r3]
    mov r2, r1
    add r0, r3, r0
    add r0, r4, r0
    bl func_02023e58
L94114:
    cmp r5, #7
    bhs L94254
    mov r0, #0xc0
    mov r7, #0
    str r0, [sp, #8]
    mov r0, #0x30
    str r7, [sp, #4]
    mov r4, r7
    mov r5, r7
    mov r11, #0x50
    str r0, [sp]
L94140:
    cmp r7, r6
    bhs L941cc
    ldr r1, [sp]
    mov r0, r11
    mov r2, r7
    add r3, sp, #0x14
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, sb
    add r12, r1, #0x9000
    str r0, [r12, #0x1f8]
    ldr r2, [r0]
    add lr, r1, #0x9200
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r10, [sp, #0x18]
    mov r1, r8, lsl #0xf
    mov r3, r1, lsr #0x10
    str r10, [r12, #0x1f0]
    ldrsh r10, [sp, #0x1a]
    mov r1, r5
    mov r2, r5
    str r10, [r12, #0x1f4]
    str r5, [r12, #0x1e8]
    str r5, [r12, #0x1ec]
    strh r3, [lr, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x2a]
    ldrh r1, [sp, #0x28]
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r1, #1
    strh r0, [sp, #0x28]
    b L9423c
L941cc:
    ldr r0, [sp, #4]
    ldr r1, [sp, #8]
    mov r2, r7
    add r3, sp, #0x14
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, sb
    add r12, r1, #0x9000
    str r0, [r12, #0x1f8]
    ldr r2, [r0]
    add lr, r1, #0x9200
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r10, [sp, #0x18]
    mov r1, r4
    mov r2, r4
    str r10, [r12, #0x1f0]
    ldrsh r10, [sp, #0x1a]
    mov r3, r8
    str r10, [r12, #0x1f4]
    str r4, [r12, #0x1e8]
    str r4, [r12, #0x1ec]
    strh r8, [lr, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x2a]
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
L9423c:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #5
    blo L94140
    b L94388
L94254:
    add r8, r6, #5
    mov r7, #0x48
    mov r6, #5
    mov r4, #0
    mov r0, #0xc0
    str r0, [sp, #0x10]
    mov r5, #0x80
    mov r0, #0x30
    str r0, [sp, #0xc]
L94278:
    cmp r6, r8
    bge L94304
    ldr r1, [sp, #0xc]
    mov r0, r5
    mov r2, r6
    add r3, sp, #0x14
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r6, r1, sb
    add r10, r1, #0x9000
    str r0, [r10, #0x1f8]
    ldr r2, [r0]
    add r11, r1, #0x9200
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r12, [sp, #0x18]
    mov r1, r7, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r10, #0x1f0]
    ldrsh r12, [sp, #0x1a]
    mov r1, r4
    mov r2, r4
    str r12, [r10, #0x1f4]
    str r4, [r10, #0x1e8]
    str r4, [r10, #0x1ec]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x2a]
    ldrh r1, [sp, #0x28]
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r1, #1
    strh r0, [sp, #0x28]
    b L94374
L94304:
    ldr r1, [sp, #0x10]
    mov r0, r4
    mov r2, r6
    add r3, sp, #0x14
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r6, r1, sb
    add r10, r1, #0x9000
    str r0, [r10, #0x1f8]
    ldr r2, [r0]
    add r11, r1, #0x9200
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r12, [sp, #0x18]
    mov r1, r4
    mov r2, r4
    str r12, [r10, #0x1f0]
    ldrsh r12, [sp, #0x1a]
    mov r3, r7
    str r12, [r10, #0x1f4]
    str r4, [r10, #0x1e8]
    str r4, [r10, #0x1ec]
    strh r7, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x2a]
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
L94374:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #9
    blo L94278
L94388:
    mov r0, #0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}