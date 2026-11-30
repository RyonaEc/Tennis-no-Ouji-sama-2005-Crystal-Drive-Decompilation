#include "types.h"

extern u8 data_ov003_020dc178[];
extern u8 data_ov003_020e8d5c[];
extern u8 data_ov003_020e8d88[];
extern u8 data_ov003_020eb688[];
extern u8 data_ov003_020eb694[];
extern u8 data_ov003_020eb720[];
extern u32 func_02022738();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov003_020555b4();
extern u32 func_ov003_020636c0();
extern u32 func_ov003_020638a8();
asm void func_ov003_020c21e4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xfc
    ldr r0, =data_ov003_020eb720
    add r1, sp, #0x8a
    ldr r10, [r0]
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    str r0, [sp, #4]
    strh r0, [sp, #0x88]
    ldr r3, =0x0000b8dc
    ldr r4, =0x0000c8dc
    ldrh r0, [sp, #0x88]
    add r1, sp, #0x90
    mov r2, #0x30
    add sb, r10, r3
    add r7, r10, r4
    bl func_020269b8
    ldr r4, =0x04000060
    ldr r1, =0x04000448
    ldrh r2, [r4]
    mov r3, #1
    ldr r0, =data_ov003_020eb688
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r4]
    str r3, [r1]
    add r8, sp, #0xd8
    ldmia r0, {r0, r1, r2}
    stmia r8, {r0, r1, r2}
    add r6, sp, #0xe4
    mov r5, #0
    str r5, [r6]
    str r5, [r6, #4]
    ldr r0, =data_ov003_020eb694
    str r5, [r6, #8]
    add r4, sp, #0xf0
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    mov r0, r8
    mov r1, r4
    mov r2, r6
    str r5, [sp]
    bl func_02022994
    mov r8, #3
    ldr r0, =0x040004c8
    mov r2, #0x80000
    str r2, [r0]
    ldr r1, =0x00007fff
    ldr r0, =0x040004cc
    ldr r4, =0x04000470
    str r1, [r0]
    mov r0, #0x40
    str r0, [sp, #0x20]
    mov r0, #0x28
    str r0, [sp, #0x2c]
    mov r0, #2
    str r0, [sp, #0x1c]
    mov r0, #4
    str r0, [sp, #0x30]
    mov r0, #5
    str r0, [sp, #0x38]
    mov r0, #0x80
    str r0, [sp, #0x40]
    mov r0, #0x48
    str r0, [sp, #0x44]
    mov r0, #6
    str r8, [sp, #0x24]
    mov r5, #1
    mov r6, #0
    str r0, [sp, #0x48]
Lc2300:
    add r0, r7, r8, lsl #5
    ldrh r0, [r0, #2]
    cmp r0, #0x12
    bne Lc2800
    ldrsh r1, [sb, #0x42]
    add r0, r8, #4
    str r0, [sp, #0x18]
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, lsl #0xc
    mov r11, r0, asr #0x10
    bl func_02022738
    ldr r0, =0x04000444
    ldr r1, [sp, #0x1c]
    str r6, [r0]
    ldr r0, =0x04000440
    cmp r8, #3
    str r6, [r0]
    ldr r0, =0x04000454
    str r6, [r0]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r0, =0x04000454
    str r6, [r0]
    bne Lc246c
    ldr r0, [sp, #0x20]
    add r3, sb, #0xc
    strh r0, [sp, #0xcc]
    strh r0, [sp, #0xce]
    strh r0, [sp, #0xd0]
    strh r0, [sp, #0xd2]
    ldr r0, [sp, #0x24]
    mvn lr, #0
    strh r0, [sp, #0xc4]
    ldr r0, [sp, #0x18]
    add r0, r10, r0, lsl #1
    add r0, r0, #0x8800
    ldrh r2, [r0, #8]
    ldrh r0, [sb, #0x14]
    mov r1, r2, lsl #6
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #3
    add r1, r2, r1, lsr #28
    mov r1, r1, lsl #0xc
    mov r1, r1, asr #0x10
    add r2, r1, #0xb0
    mov r1, r0, lsl #6
    mul r1, r0, r1
    add r0, r1, r1, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, asr #4
    strh r0, [sb, #0xc]
    ldrh r1, [sb, #0x18]
    mov r0, r5
    mov r12, r1, lsl #6
    mul r12, r1, r12
    add r1, r12, r12, lsr #31
    mov r12, r1, asr #1
    mov r1, r12, asr #4
    add r1, r12, r1, lsr #27
    mov r1, r1, asr #5
    strh r1, [sb, #0x10]
    ldrsh r1, [r3]
    smulbb r1, r1, lr
    strh r1, [r3]
    ldrsh r1, [sb, #0x10]
    sub r1, r2, r1
    add r1, r11, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldrsh r1, [sb, #0xc]
    str r0, [sp, #0x28]
    mov r0, r6
    add r1, r1, #0x30
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    str r0, [r4]
    ldr r0, [sp, #0x28]
    str r0, [r4]
    ldr r0, [sp, #0x2c]
    str r0, [r4]
Lc246c:
    cmp r8, #4
    bne Lc256c
    ldr r0, [sp, #0x20]
    add r3, sb, #0xc
    strh r0, [sp, #0xcc]
    strh r0, [sp, #0xce]
    strh r0, [sp, #0xd0]
    strh r0, [sp, #0xd2]
    ldr r0, [sp, #0x30]
    mvn lr, #0
    strh r0, [sp, #0xc4]
    ldr r0, [sp, #0x18]
    add r0, r10, r0, lsl #1
    add r0, r0, #0x8800
    ldrh r2, [r0, #8]
    ldrh r0, [sb, #0x14]
    mov r1, r2, lsl #6
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #3
    add r1, r2, r1, lsr #28
    mov r1, r1, lsl #0xc
    mov r1, r1, asr #0x10
    add r2, r1, #0xc4
    mov r1, r0, lsl #6
    mul r1, r0, r1
    add r0, r1, r1, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, asr #4
    strh r0, [sb, #0xc]
    ldrh r1, [sb, #0x18]
    mov r0, r5
    mov r12, r1, lsl #6
    mul r12, r1, r12
    add r1, r12, r12, lsr #31
    mov r12, r1, asr #1
    mov r1, r12, asr #4
    add r1, r12, r1, lsr #27
    mov r1, r1, asr #5
    strh r1, [sb, #0x10]
    ldrsh r1, [r3]
    smulbb r1, r1, lr
    strh r1, [r3]
    ldrsh r1, [sb, #0x10]
    sub r1, r2, r1
    add r1, r11, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldrsh r1, [sb, #0xc]
    str r0, [sp, #0x34]
    mov r0, r6
    add r1, r1, #0x60
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    str r0, [r4]
    ldr r0, [sp, #0x34]
    str r0, [r4]
    ldr r0, [sp, #0x2c]
    str r0, [r4]
Lc256c:
    cmp r8, #5
    bne Lc266c
    ldr r0, [sp, #0x20]
    add r3, sb, #0xc
    strh r0, [sp, #0xcc]
    strh r0, [sp, #0xce]
    strh r0, [sp, #0xd0]
    strh r0, [sp, #0xd2]
    ldr r0, [sp, #0x38]
    mvn lr, #0
    strh r0, [sp, #0xc4]
    ldr r0, [sp, #0x18]
    add r0, r10, r0, lsl #1
    add r0, r0, #0x8800
    ldrh r2, [r0, #8]
    ldrh r0, [sb, #0x14]
    mov r1, r2, lsl #6
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #3
    add r1, r2, r1, lsr #28
    mov r1, r1, lsl #0xc
    mov r1, r1, asr #0x10
    add r2, r1, #0xc4
    mov r1, r0, lsl #6
    mul r1, r0, r1
    add r0, r1, r1, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, asr #4
    strh r0, [sb, #0xc]
    ldrh r1, [sb, #0x18]
    mov r0, r5
    mov r12, r1, lsl #6
    mul r12, r1, r12
    add r1, r12, r12, lsr #31
    mov r12, r1, asr #1
    mov r1, r12, asr #4
    add r1, r12, r1, lsr #27
    mov r1, r1, asr #5
    strh r1, [sb, #0x10]
    ldrsh r1, [r3]
    smulbb r1, r1, lr
    strh r1, [r3]
    ldrsh r1, [sb, #0x10]
    sub r1, r2, r1
    add r1, r11, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldrsh r1, [sb, #0xc]
    str r0, [sp, #0x3c]
    mov r0, r6
    add r1, r1, #0x88
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    str r0, [r4]
    ldr r0, [sp, #0x3c]
    str r0, [r4]
    ldr r0, [sp, #0x2c]
    str r0, [r4]
Lc266c:
    cmp r8, #6
    bne Lc27e8
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    ldrne r0, [sp, #0x20]
    strneh r0, [sp, #0xcc]
    strneh r0, [sp, #0xce]
    strneh r0, [sp, #0xd0]
    strneh r0, [sp, #0xd2]
    bne Lc26b0
    ldr r0, [sp, #0x40]
    strh r0, [sp, #0xcc]
    strh r0, [sp, #0xce]
    strh r0, [sp, #0xd0]
    ldr r0, [sp, #0x44]
    strh r0, [sp, #0xd2]
Lc26b0:
    ldr r0, [sp, #0x18]
    add r3, sb, #0xc
    add r0, r10, r0, lsl #1
    add r1, r0, #0x8800
    ldr r0, [sp, #0x48]
    mvn lr, #0
    strh r0, [sp, #0xc4]
    ldrh r2, [r1, #8]
    ldrh r0, [sb, #0x14]
    mov r1, r2, lsl #6
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #3
    add r1, r2, r1, lsr #28
    mov r2, r0, lsl #6
    mul r2, r0, r2
    add r0, r2, r2, lsr #31
    mov r2, r0, asr #1
    mov r0, r2, asr #3
    add r0, r2, r0, lsr #28
    mov r0, r0, asr #4
    strh r0, [sb, #0xc]
    ldrh r0, [sb, #0x18]
    mov r1, r1, lsl #0xc
    add r2, r10, #0x300
    mov r12, r0, lsl #6
    mul r12, r0, r12
    add r0, r12, r12, lsr #31
    mov r12, r0, asr #1
    mov r0, r12, asr #4
    add r0, r12, r0, lsr #27
    mov r0, r0, asr #5
    strh r0, [sb, #0x10]
    ldrsh r0, [r3]
    mov r1, r1, asr #0x10
    smulbb r0, r0, lr
    strh r0, [r3]
    ldrh r0, [r2, #0x52]
    cmp r0, #4
    bne Lc27a4
    add r2, r1, #0xc4
    ldrsh r1, [sb, #0x10]
    mov r0, r5
    sub r1, r2, r1
    add r1, r11, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldrsh r1, [sb, #0xc]
    mov r11, r0
    mov r0, r6
    add r1, r1, #0xd0
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    str r0, [r4]
    ldr r0, [sp, #0x2c]
    str r11, [r4]
    str r0, [r4]
    b Lc27e8
Lc27a4:
    add r0, r1, #0xc4
    add r0, r0, r11
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, r5
    bl func_ov003_020555b4
    ldrsh r1, [sb, #0xc]
    mov r11, r0
    mov r0, r6
    add r1, r1, #0xb0
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    str r0, [r4]
    ldr r0, [sp, #0x2c]
    str r11, [r4]
    str r0, [r4]
Lc27e8:
    mov r0, r5
    mov r1, r6
    add r2, sp, #0xc0
    bl func_ov003_020638a8
    ldr r0, =0x04000448
    str r5, [r0]
Lc2800:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #7
    blo Lc2300
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    mov r6, #9
    cmp r0, #4
    moveq r0, #0xb
    movne r0, #0xa
    add r0, r0, #3
    str r0, [sp, #8]
    cmp r0, #9
    ble Lc2b54
    mov r0, #2
    str r0, [sp, #0x4c]
    mov r0, #0x20
    str r0, [sp, #0x50]
    mov r0, #0x40
    str r0, [sp, #0x54]
    mov r0, #0xa
    mov r5, #0
    mov r4, #1
    str r0, [sp, #0x58]
Lc2864:
    add r0, r7, r6, lsl #5
    ldrh r0, [r0, #2]
    cmp r0, #2
    bne Lc2b3c
    sub r8, r6, #9
    mov r0, r8, lsl #1
    add r2, r0, #1
    mov r3, r2, lsl #1
    ldr r2, =data_ov003_020e8d88
    ldrsh r1, [sb, #0x42]
    ldrsh r2, [r2, r3]
    sub r11, r6, #2
    str r2, [sp, #0xc]
    mov r2, r0, lsl #1
    ldr r0, =data_ov003_020e8d88
    ldrsh r0, [r0, r2]
    str r0, [sp, #0x14]
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, lsl #0xc
    mov r0, r0, asr #0x10
    str r0, [sp, #0x10]
    bl func_02022738
    ldr r1, =0x04000444
    add r0, r10, r8, lsl #1
    str r5, [r1]
    ldr r1, =0x04000440
    ldr r2, [sp, #0x4c]
    str r5, [r1]
    ldr r1, =0x04000454
    add r0, r0, #0x8800
    str r5, [r1]
    ldr r1, =0x04000440
    mov r8, r5
    str r2, [r1]
    ldr r1, =0x04000454
    add r2, sb, #0xc
    str r5, [r1]
    ldrh r3, [r0, #8]
    ldrh r0, [sb, #0x14]
    mov r1, r3, lsl #6
    mul r1, r3, r1
    add r1, r1, r1, lsr #31
    mov r3, r1, asr #1
    mov r1, r3, asr #3
    add r1, r3, r1, lsr #28
    mov r3, r0, lsl #6
    mul r3, r0, r3
    add r0, r3, r3, lsr #31
    mov r3, r0, asr #1
    mov r0, r3, asr #3
    add r0, r3, r0, lsr #28
    mov r0, r0, asr #4
    strh r0, [sb, #0xc]
    ldrh r3, [sb, #0x18]
    mov r1, r1, lsl #0xc
    mvn r0, #0
    mov r12, r3, lsl #6
    mul r12, r3, r12
    add r3, r12, r12, lsr #31
    mov r12, r3, asr #1
    mov r3, r12, asr #3
    add r3, r12, r3, lsr #28
    mov r3, r3, asr #4
    strh r3, [sb, #0x10]
    ldrsh r3, [r2]
    mov r1, r1, asr #0x10
    smulbb r3, r3, r0
    strh r3, [r2]
    ldr r2, [sp, #0x50]
    strh r11, [sp, #0xc4]
    strh r2, [sp, #0xcc]
    ldr r2, [sp, #0x54]
    strh r2, [sp, #0xce]
    ldr r2, [sp, #0x50]
    strh r2, [sp, #0xd0]
    ldr r2, [sp, #0x54]
    strh r2, [sp, #0xd2]
    ldrh r2, [sb, #0x20]
    ldrh r3, [sb, #8]
    mov r2, r2, lsl #2
    mov r11, r2, lsr #0x1f
    rsb r2, r11, r2, lsl #24
    add r2, r11, r2, ror #24
    add r2, r2, #0x80
    mov r11, r2, lsl #1
    ldr r2, =data_ov003_020dc178
    ldrsh r11, [r2, r11]
    add r2, r3, #9
    cmp r2, r6
    bne Lc2a38
    ldrsh r12, [sb, #0x24]
    mov r8, r5, asr #3
    add r8, r5, r8, lsr #28
    mov r8, r8, lsl #0xc
    mov r8, r8, asr #0x10
    smulbb r12, r5, r12
    str r8, [sp, #4]
    mov r8, r12, asr #3
    add r8, r12, r8, lsr #28
    ldrh r12, [sb, #0xa]
    mov r8, r8, lsl #0xc
    mov r8, r8, asr #0x10
    add r12, r12, #9
    cmp r12, r2
    smulbblt r0, r8, r0
    movlt r0, r0, lsl #0x10
    movlt r8, r0, asr #0x10
    cmp r3, #4
    ldrne r0, [sp, #4]
    mvnne r3, #0
    smulbbne r0, r0, r3
    strne r0, [sp, #4]
Lc2a38:
    ldrh r3, [sb, #0xa]
    add r0, r3, #6
    cmp r0, r6
    bne Lc2aa0
    ldrsh r12, [sb, #0x24]
    mov r0, r5, asr #3
    add r8, r5, r0, lsr #28
    mov r8, r8, lsl #0xc
    mov r8, r8, asr #0x10
    smulbb r0, r5, r12
    str r8, [sp, #4]
    mov r8, r0, asr #3
    add r0, r0, r8, lsr #28
    mov r0, r0, lsl #0xc
    mov r8, r0, asr #0x10
    add r0, r3, #9
    cmp r0, r2
    mvngt r0, #0
    smulbbgt r0, r8, r0
    movgt r0, r0, lsl #0x10
    movgt r8, r0, asr #0x10
    cmp r3, #4
    ldrne r0, [sp, #4]
    mvnne r2, #0
    smulbbne r0, r0, r2
    strne r0, [sp, #4]
Lc2aa0:
    ldr r2, =0x55555556
    ldr r0, [sp, #0xc]
    smull r3, r12, r2, r11
    ldrsh r3, [sb, #0x10]
    add r1, r1, r1, lsr #31
    sub r1, r0, r1, asr #1
    add r12, r12, r11, lsr #31
    mov r2, r12, lsl #0x10
    sub r1, r1, r3
    add r2, r1, r2, asr #16
    ldr r1, [sp, #4]
    mov r0, r4
    add r2, r1, r2
    ldr r1, [sp, #0x10]
    add r1, r1, r2
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    mov r11, r0
    ldrsh r2, [sb, #0xc]
    ldr r1, [sp, #0x14]
    mov r0, r5
    add r1, r2, r1
    add r1, r8, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldr r1, =0x04000470
    add r2, sp, #0xc0
    str r0, [r1]
    mov r0, r1
    ldr r1, [sp, #0x58]
    str r11, [r0]
    str r1, [r0]
    mov r0, r4
    mov r1, r5
    bl func_ov003_020638a8
    ldr r0, =0x04000448
    str r4, [r0]
Lc2b3c:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    ldr r0, [sp, #8]
    cmp r6, r0
    blt Lc2864
Lc2b54:
    mov r0, #0x20
    str r0, [sp, #0x64]
    mov r0, #0x40
    mov r8, #0
    str r0, [sp, #0x68]
    mov r0, #0x28
    str r0, [sp, #0x6c]
    mov r0, #2
    ldr r11, =0x04000470
    str r8, [sp, #0x80]
    str r8, [sp, #0x84]
    str r8, [sp, #0x74]
    str r8, [sp, #0x78]
    add r5, r7, #4
    mov r6, #0x100
    mov r4, #1
    str r8, [sp, #0x5c]
    str r0, [sp, #0x60]
Lc2b9c:
    bl func_02022738
    ldr r1, [sp, #0x5c]
    ldr r0, =0x04000444
    str r1, [r0]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r0, =0x04000454
    str r1, [r0]
    ldr r1, [sp, #0x60]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r1, [sp, #0x5c]
    ldr r0, =0x04000454
    str r1, [r0]
    add r0, r7, r8, lsl #5
    ldrh r0, [r0, #2]
    cmp r0, #0x14
    bne Lc2d30
    cmp r8, #0
    bne Lc2c34
    ldr r0, [sp, #0x64]
    strh r6, [sp, #0xcc]
    strh r0, [sp, #0xce]
    strh r0, [sp, #0xd2]
    mov r0, r1
    strh r6, [sp, #0xd0]
    strh r0, [sp, #0xc4]
Lc2c08:
    ldrsh r0, [r7, #4]
    cmp r0, #0x80
    ldrltsh r0, [r5]
    addlt r0, r0, #1
    strlth r0, [r5]
    add r0, r1, #1
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #0xc
    blo Lc2c08
    b Lc2c50
Lc2c34:
    ldr r0, [sp, #0x68]
    strh r6, [sp, #0xcc]
    strh r0, [sp, #0xce]
    ldr r0, [sp, #0x6c]
    strh r6, [sp, #0xd0]
    strh r0, [sp, #0xd2]
    strh r4, [sp, #0xc4]
Lc2c50:
    ldrh r0, [r10, #0x36]
    cmp r0, #1
    bne Lc2cb8
    add r1, r10, #0x8800
    ldrh r2, [r1, #0x14]
    add r1, r7, r8, lsl #5
    ldrsh r1, [r1, #6]
    mov r0, r4
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    add r1, r7, r8, lsl #5
    str r0, [sp, #0x70]
    ldrsh r1, [r1, #4]
    ldr r0, [sp, #0x74]
    bl func_ov003_020555b4
    str r0, [r11]
    ldr r0, [sp, #0x70]
    ldr r1, [sp, #0x78]
    str r0, [r11]
    mov r0, r4
    add r2, sp, #0xc0
    str r8, [r11]
    bl func_ov003_020636c0
    b Lc2d30
Lc2cb8:
    cmp r0, #2
    bne Lc2d30
    add r1, r10, #0x8800
    ldrh r2, [r1, #0x14]
    add r1, r7, r8, lsl #5
    ldrsh r1, [r1, #6]
    mov r0, r4
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    add r1, r7, r8, lsl #5
    str r0, [sp, #0x7c]
    ldrsh r1, [r1, #4]
    ldr r0, [sp, #0x80]
    bl func_ov003_020555b4
    str r0, [r11]
    ldr r0, [sp, #0x7c]
    add r1, r7, r8, lsl #5
    str r0, [r11]
    str r8, [r11]
    ldrsh r0, [r1, #6]
    add r2, sp, #0xc0
    cmp r0, #0x130
    ldrltsh r0, [r1, #6]!
    addlt r0, r0, #2
    strlth r0, [r1]
    ldr r1, [sp, #0x84]
    mov r0, r4
    bl func_ov003_020636c0
Lc2d30:
    ldr r0, =0x04000448
    str r4, [r0]
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #2
    blo Lc2b9c
    bl func_02022738
    ldr r0, =0x04000444
    mov r3, #0
    ldr r1, =0x04000440
    str r3, [r0]
    ldr r0, =0x04000454
    str r3, [r1]
    str r3, [r0]
    mov r2, #2
    str r2, [r1]
    str r3, [r0]
    ldrh r0, [r7, #0x42]
    cmp r0, #0x14
    bne Lc2e88
    mov r1, #0x100
    mov r0, #0x10
    strh r1, [sp, #0xcc]
    strh r0, [sp, #0xce]
    strh r1, [sp, #0xd0]
    strh r0, [sp, #0xd2]
    strh r2, [sp, #0xc4]
    ldrh r0, [r10, #0x36]
    cmp r0, #1
    bne Lc2e0c
    add r0, r10, #0x8800
    ldrh r2, [r0, #0x12]
    ldrsh r1, [r7, #0x46]
    ldrh r3, [r0, #0x14]
    mov r0, #1
    add r1, r2, r1
    add r1, r3, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    mov r5, r0
    ldrsh r1, [r7, #0x44]
    mov r0, #0
    bl func_ov003_020555b4
    ldr r4, =0x04000470
    add r2, sp, #0xc0
    str r0, [r4]
    str r5, [r4]
    mov r3, #2
    mov r0, #1
    mov r1, #0
    str r3, [r4]
    bl func_ov003_020636c0
    b Lc2e88
Lc2e0c:
    cmp r0, #2
    bne Lc2e88
    add r0, r10, #0x8800
    ldrh r2, [r0, #0x12]
    ldrsh r1, [r7, #0x46]
    ldrh r3, [r0, #0x14]
    mov r0, #1
    add r1, r2, r1
    add r1, r3, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    mov r4, r0
    ldrsh r1, [r7, #0x44]
    mov r0, #0
    bl func_ov003_020555b4
    ldr r2, =0x04000470
    mov r1, #2
    str r0, [r2]
    str r4, [r2]
    str r1, [r2]
    ldrsh r0, [r7, #0x46]
    add r2, sp, #0xc0
    cmp r0, #0x130
    addlt r1, r7, #0x46
    ldrltsh r0, [r1]
    addlt r0, r0, #4
    strlth r0, [r1]
    mov r0, #1
    mov r1, #0
    bl func_ov003_020636c0
Lc2e88:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    bl func_02022738
    ldr r0, =0x04000444
    mov r3, #0
    ldr r2, =0x04000440
    str r3, [r0]
    ldr r1, =0x04000454
    str r3, [r2]
    str r3, [r1]
    mov r0, #2
    str r0, [r2]
    str r3, [r1]
    mov r2, #0x40
    mov r1, #0x20
    mov r0, #0xc
    strh r2, [sp, #0xcc]
    strh r1, [sp, #0xce]
    strh r2, [sp, #0xd0]
    strh r1, [sp, #0xd2]
    strh r0, [sp, #0xc4]
    add r0, r10, #0x8800
    ldrh r1, [r0, #8]
    cmp r1, #0
    bne Lc2f5c
    ldrh r0, [r0, #0xa]
    cmp r0, #0
    bne Lc2f5c
    ldrsh r0, [sb, #0x42]
    cmp r0, #0
    bne Lc2f5c
    ldrh r2, [sb]
    ldr r1, =data_ov003_020e8d5c
    mov r0, #1
    mov r2, r2, lsl #1
    add r2, r2, #1
    mov r2, r2, lsl #1
    ldrsh r1, [r1, r2]
    bl func_ov003_020555b4
    ldrh r2, [sb]
    ldr r1, =data_ov003_020e8d5c
    mov r4, r0
    mov r0, r2, lsl #2
    ldrsh r1, [r1, r0]
    mov r0, #0
    bl func_ov003_020555b4
    ldr r2, =0x04000470
    mov r1, #0x14
    str r0, [r2]
    str r4, [r2]
    str r1, [r2]
    b Lc2f8c
Lc2f5c:
    mov r0, #1
    mov r1, #0xf0
    bl func_ov003_020555b4
    mov r4, r0
    mov r0, #0
    mov r1, r0
    bl func_ov003_020555b4
    ldr r2, =0x04000470
    mov r1, #0x14
    str r0, [r2]
    str r4, [r2]
    str r1, [r2]
Lc2f8c:
    add r2, sp, #0xc0
    mov r0, #1
    mov r1, #0
    bl func_ov003_020638a8
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    add sp, sp, #0xfc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}