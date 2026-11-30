#include "types.h"

extern u8 data_ov003_020dc178[];
extern u8 data_ov003_020e8d88[];
extern u8 data_ov003_020eb670[];
extern u8 data_ov003_020eb67c[];
extern u8 data_ov003_020eb720[];
extern u32 func_02022738();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov003_020555b4();
extern u32 func_ov003_020638a8();
asm void func_ov003_020bfee8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xd4
    ldr r0, =data_ov003_020eb720
    add r1, sp, #0x5e
    ldr r10, [r0]
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    ldr r3, =0x0000b8dc
    str r0, [sp, #8]
    strh r0, [sp, #0x5c]
    ldrh r0, [sp, #0x5c]
    ldr r4, =0x0000c8dc
    add sb, r10, r3
    add r3, r10, r4
    add r1, sp, #0x64
    mov r2, #0x30
    str r3, [sp, #4]
    bl func_020269b8
    ldr r4, =0x04000060
    ldr r1, =0x04000448
    ldrh r2, [r4]
    mov r3, #1
    ldr r0, =data_ov003_020eb670
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r4]
    str r3, [r1]
    add r7, sp, #0xac
    ldmia r0, {r0, r1, r2}
    stmia r7, {r0, r1, r2}
    add r6, sp, #0xb8
    mov r5, #0
    str r5, [r6]
    str r5, [r6, #4]
    ldr r0, =data_ov003_020eb67c
    str r5, [r6, #8]
    add r4, sp, #0xc4
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    mov r0, r7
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
    mov r0, #2
    str r0, [sp, #0x1c]
    mov r0, #4
    str r0, [sp, #0x2c]
    mov r0, #5
    str r0, [sp, #0x34]
    mov r0, #0x80
    str r0, [sp, #0x3c]
    mov r0, #0x48
    str r0, [sp, #0x40]
    mov r0, #6
    str r8, [sp, #0x24]
    mov r5, #1
    mov r6, #0
    mov r11, #0x28
    str r0, [sp, #0x44]
Lc0004:
    ldr r0, [sp, #4]
    add r0, r0, r8, lsl #5
    ldrh r0, [r0, #2]
    cmp r0, #0x12
    bne Lc04f4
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
    mov r7, r0, asr #0x10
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
    bne Lc0170
    ldr r0, [sp, #0x20]
    add r3, sb, #0xc
    strh r0, [sp, #0xa0]
    strh r0, [sp, #0xa2]
    strh r0, [sp, #0xa4]
    strh r0, [sp, #0xa6]
    ldr r0, [sp, #0x24]
    mvn lr, #0
    strh r0, [sp, #0x98]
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
    add r1, r7, r1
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
    str r11, [r4]
Lc0170:
    cmp r8, #4
    bne Lc026c
    ldr r0, [sp, #0x20]
    add r3, sb, #0xc
    strh r0, [sp, #0xa0]
    strh r0, [sp, #0xa2]
    strh r0, [sp, #0xa4]
    strh r0, [sp, #0xa6]
    ldr r0, [sp, #0x2c]
    mvn lr, #0
    strh r0, [sp, #0x98]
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
    add r1, r7, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldrsh r1, [sb, #0xc]
    str r0, [sp, #0x30]
    mov r0, r6
    add r1, r1, #0x60
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    str r0, [r4]
    ldr r0, [sp, #0x30]
    str r0, [r4]
    str r11, [r4]
Lc026c:
    cmp r8, #5
    bne Lc0368
    ldr r0, [sp, #0x20]
    add r3, sb, #0xc
    strh r0, [sp, #0xa0]
    strh r0, [sp, #0xa2]
    strh r0, [sp, #0xa4]
    strh r0, [sp, #0xa6]
    ldr r0, [sp, #0x34]
    mvn lr, #0
    strh r0, [sp, #0x98]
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
    add r1, r7, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldrsh r1, [sb, #0xc]
    str r0, [sp, #0x38]
    mov r0, r6
    add r1, r1, #0x88
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    str r0, [r4]
    ldr r0, [sp, #0x38]
    str r0, [r4]
    str r11, [r4]
Lc0368:
    cmp r8, #6
    bne Lc04dc
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    ldrne r0, [sp, #0x20]
    strneh r0, [sp, #0xa0]
    strneh r0, [sp, #0xa2]
    strneh r0, [sp, #0xa4]
    strneh r0, [sp, #0xa6]
    bne Lc03ac
    ldr r0, [sp, #0x3c]
    strh r0, [sp, #0xa0]
    strh r0, [sp, #0xa2]
    strh r0, [sp, #0xa4]
    ldr r0, [sp, #0x40]
    strh r0, [sp, #0xa6]
Lc03ac:
    ldr r0, [sp, #0x18]
    add r3, sb, #0xc
    add r0, r10, r0, lsl #1
    add r1, r0, #0x8800
    ldr r0, [sp, #0x44]
    mvn lr, #0
    strh r0, [sp, #0x98]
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
    bne Lc049c
    add r2, r1, #0xc4
    mov r0, r5
    ldrsh r1, [sb, #0x10]
    sub r1, r2, r1
    add r1, r7, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    mov r7, r0
    mov r0, r6
    ldrsh r1, [sb, #0xc]
    add r1, r1, #0xd0
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    str r0, [r4]
    str r7, [r4]
    str r11, [r4]
    b Lc04dc
Lc049c:
    add r0, r1, #0xc4
    add r0, r0, r7
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, r5
    bl func_ov003_020555b4
    mov r7, r0
    mov r0, r6
    ldrsh r1, [sb, #0xc]
    add r1, r1, #0xb0
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    str r0, [r4]
    str r7, [r4]
    str r11, [r4]
Lc04dc:
    mov r0, r5
    mov r1, r6
    add r2, sp, #0x94
    bl func_ov003_020638a8
    ldr r0, =0x04000448
    str r5, [r0]
Lc04f4:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #7
    blo Lc0004
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    mov r5, #9
    cmp r0, #4
    moveq r0, #0xb
    movne r0, #0xa
    add r0, r0, #3
    str r0, [sp, #0xc]
    cmp r0, #9
    addle sp, sp, #0xd4
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
    mov r0, #2
    str r0, [sp, #0x48]
    mov r0, #0x20
    str r0, [sp, #0x4c]
    mov r0, #0x40
    str r0, [sp, #0x50]
    mov r0, #7
    str r0, [sp, #0x54]
    mov r0, #0xa
    mov r8, #0
    mov r7, #1
    str r0, [sp, #0x58]
Lc0568:
    ldr r0, [sp, #4]
    add r0, r0, r5, lsl #5
    ldrh r0, [r0, #2]
    cmp r0, #2
    bne Lc0838
    sub r6, r5, #9
    mov r3, r6, lsl #1
    add r1, r3, #1
    mov r2, r1, lsl #1
    ldr r1, =data_ov003_020e8d88
    ldrsh r0, [sb, #0x42]
    ldrsh r4, [r1, r2]
    mov r2, r3, lsl #1
    ldrsh r1, [r1, r2]
    str r1, [sp, #0x14]
    mov r1, r0, lsl #4
    mul r1, r0, r1
    add r0, r1, r1, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, lsl #0xc
    mov r0, r0, asr #0x10
    str r0, [sp, #0x10]
    bl func_02022738
    add r0, r10, r6, lsl #1
    add r2, r0, #0x8800
    ldr r0, =0x04000444
    ldr r1, [sp, #0x48]
    str r8, [r0]
    ldr r0, =0x04000440
    mvn r11, #0
    str r8, [r0]
    ldr r0, =0x04000454
    mov r6, r8
    str r8, [r0]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r0, =0x04000454
    add r1, sb, #0xc
    str r8, [r0]
    ldrh r3, [r2, #8]
    ldrh r2, [sb, #0x14]
    mov r0, r3, lsl #6
    mul r0, r3, r0
    add r0, r0, r0, lsr #31
    mov r3, r0, asr #1
    mov r0, r3, asr #3
    add r0, r3, r0, lsr #28
    mov r3, r2, lsl #6
    mul r3, r2, r3
    add r2, r3, r3, lsr #31
    mov r3, r2, asr #1
    mov r2, r3, asr #3
    add r2, r3, r2, lsr #28
    mov r2, r2, asr #4
    strh r2, [sb, #0xc]
    ldrh r3, [sb, #0x18]
    mov r0, r0, lsl #0xc
    mov r0, r0, asr #0x10
    mov r2, r3, lsl #6
    mul r2, r3, r2
    add r2, r2, r2, lsr #31
    mov r3, r2, asr #1
    mov r2, r3, asr #3
    add r2, r3, r2, lsr #28
    mov r2, r2, asr #4
    strh r2, [sb, #0x10]
    ldrsh r2, [r1]
    smulbb r2, r2, r11
    strh r2, [r1]
    ldr r1, [sp, #0x4c]
    strh r1, [sp, #0xa0]
    ldr r1, [sp, #0x50]
    strh r1, [sp, #0xa2]
    ldr r1, [sp, #0x4c]
    strh r1, [sp, #0xa4]
    ldr r1, [sp, #0x50]
    strh r1, [sp, #0xa6]
    ldr r1, [sp, #0x54]
    strh r1, [sp, #0x98]
    ldrh r1, [sb, #0x20]
    ldrh r2, [sb, #8]
    mov r1, r1, lsl #2
    mov r3, r1, lsr #0x1f
    rsb r1, r3, r1, lsl #24
    add r1, r3, r1, ror #24
    add r1, r1, #0x80
    mov r3, r1, lsl #1
    ldr r1, =data_ov003_020dc178
    ldrsh r3, [r1, r3]
    add r1, r2, #9
    cmp r1, r5
    bne Lc0738
    ldrsh r12, [sb, #0x24]
    mov r6, r8, asr #3
    add r6, r8, r6, lsr #28
    mov r6, r6, lsl #0xc
    mov r6, r6, asr #0x10
    smulbb r12, r8, r12
    str r6, [sp, #8]
    mov r6, r12, asr #3
    add r6, r12, r6, lsr #28
    ldrh r12, [sb, #0xa]
    mov r6, r6, lsl #0xc
    mov r6, r6, asr #0x10
    add r12, r12, #9
    cmp r12, r1
    smulbblt r6, r6, r11
    movlt r6, r6, lsl #0x10
    movlt r6, r6, asr #0x10
    cmp r2, #4
    ldrne r2, [sp, #8]
    mvnne r11, #0
    smulbbne r2, r2, r11
    strne r2, [sp, #8]
Lc0738:
    ldrh r11, [sb, #0xa]
    add r2, r11, #6
    cmp r2, r5
    bne Lc07a0
    ldrsh r12, [sb, #0x24]
    mov r2, r8, asr #3
    add r6, r8, r2, lsr #28
    mov r6, r6, lsl #0xc
    mov r6, r6, asr #0x10
    smulbb r2, r8, r12
    str r6, [sp, #8]
    mov r6, r2, asr #3
    add r2, r2, r6, lsr #28
    mov r2, r2, lsl #0xc
    mov r6, r2, asr #0x10
    add r2, r11, #9
    cmp r2, r1
    mvngt r1, #0
    smulbbgt r1, r6, r1
    movgt r1, r1, lsl #0x10
    movgt r6, r1, asr #0x10
    cmp r11, #4
    ldrne r1, [sp, #8]
    mvnne r2, #0
    smulbbne r1, r1, r2
    strne r1, [sp, #8]
Lc07a0:
    ldr r1, =0x55555556
    add r0, r0, r0, lsr #31
    smull r2, r11, r1, r3
    ldrsh r2, [sb, #0x10]
    sub r4, r4, r0, asr #1
    add r11, r11, r3, lsr #31
    mov r1, r11, lsl #0x10
    sub r2, r4, r2
    add r2, r2, r1, asr #16
    ldr r1, [sp, #8]
    mov r0, r7
    add r2, r1, r2
    ldr r1, [sp, #0x10]
    add r1, r1, r2
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    mov r4, r0
    ldrsh r2, [sb, #0xc]
    ldr r1, [sp, #0x14]
    mov r0, r8
    add r1, r2, r1
    add r1, r6, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldr r1, =0x04000470
    add r2, sp, #0x94
    str r0, [r1]
    mov r0, r1
    ldr r1, [sp, #0x58]
    str r4, [r0]
    str r1, [r0]
    mov r0, r7
    mov r1, r8
    bl func_ov003_020638a8
    ldr r0, =0x04000448
    str r7, [r0]
Lc0838:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    ldr r0, [sp, #0xc]
    cmp r5, r0
    blt Lc0568
    add sp, sp, #0xd4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}