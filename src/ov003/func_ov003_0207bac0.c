#include "types.h"

extern u8 data_ov003_020dcf54[];
extern u8 data_ov003_020dcf68[];
extern u8 data_ov003_020eb21c[];
extern u8 data_ov003_020eb228[];
extern u8 data_ov003_020eb720[];
extern void func_01ff854c(u32 a0, u32 a1);
extern u32 func_02022738();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov003_020555b4();
extern u32 func_ov003_02061a20();
extern u32 func_ov003_02062a84();
extern u32 func_ov003_020638a8();
asm void func_ov003_0207bac0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x11c
    ldr r1, =data_ov003_020eb720
    mov r0, #0
    strh r0, [sp, #0xac]
    ldr r10, [r1]
    ldr r3, =0x0000b8dc
    ldrh r0, [sp, #0xac]
    ldr r4, =0x0000c8dc
    add sb, r10, r3
    add r3, r10, r4
    add r1, sp, #0xb0
    mov r2, #0x30
    str r3, [sp, #4]
    bl func_020269b8
    ldr r4, =0x04000060
    ldr r1, =0x04000448
    ldrh r2, [r4]
    mov r3, #1
    ldr r0, =data_ov003_020eb228
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r4]
    str r3, [r1]
    add r7, sp, #0xf8
    ldmia r0, {r0, r1, r2}
    stmia r7, {r0, r1, r2}
    add r6, sp, #0x104
    mov r5, #0
    str r5, [r6]
    str r5, [r6, #4]
    ldr r0, =data_ov003_020eb21c
    str r5, [r6, #8]
    add r4, sp, #0x110
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    mov r0, r7
    mov r1, r4
    mov r2, r6
    str r5, [sp]
    bl func_02022994
    mov r8, r5
    ldr r0, =0x040004c8
    mov r1, #0x80000
    str r1, [r0]
    mov r0, #1
    str r0, [sp, #8]
    str r0, [sp, #0x28]
    str r0, [sp, #0x38]
    mov r0, #6
    str r0, [sp, #0x24]
    mov r0, #7
    str r0, [sp, #0x34]
    mov r0, #8
    str r0, [sp, #0x44]
    ldr r0, [sp, #8]
    ldr r2, =0x00007fff
    str r0, [sp, #0x48]
    mov r0, #0x80
    str r0, [sp, #0x54]
    mov r0, #0x48
    str r0, [sp, #0x58]
    mov r0, #9
    str r0, [sp, #0x5c]
    ldr r0, [sp, #8]
    ldr r1, =0x040004cc
    ldr r5, =0x04000470
    str r0, [sp, #0x60]
    str r0, [sp, #0x6c]
    str r0, [sp, #0x74]
    mov r0, #2
    str r2, [r1]
    str r8, [sp, #0x30]
    mov r11, #0x40
    mov r4, #0x28
    str r8, [sp, #0x40]
    str r8, [sp, #0x50]
    str r8, [sp, #0x68]
    str r8, [sp, #0x70]
    str r8, [sp, #0x1c]
    str r0, [sp, #0x20]
    str r8, [sp, #0x18]
L7bc08:
    ldr r0, [sp, #4]
    add r0, r0, r8, lsl #5
    ldrh r0, [r0, #2]
    cmp r0, #0x12
    bne L7c0b8
    ldr r7, [sp, #0x18]
    add r6, r8, #7
L7bc24:
    bl func_02022738
    ldr r1, [sp, #0x1c]
    ldr r0, =0x04000444
    cmp r8, #0
    str r1, [r0]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r0, =0x04000454
    str r1, [r0]
    ldr r1, [sp, #0x20]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r1, [sp, #0x1c]
    ldr r0, =0x04000454
    str r1, [r0]
    bne L7bd5c
    ldr r0, [sp, #0x24]
    strh r11, [sp, #0xec]
    strh r0, [sp, #0xe4]
    add r0, r10, r6, lsl #1
    strh r11, [sp, #0xee]
    strh r11, [sp, #0xf0]
    strh r11, [sp, #0xf2]
    add r0, r0, #0x8800
    ldrh r3, [r0, #8]
    add r1, sb, r7, lsl #1
    ldrh r0, [r1, #0xae]
    mov r2, r3, lsl #6
    mul r2, r3, r2
    add r2, r2, r2, lsr #31
    mov r3, r2, asr #1
    mov r2, r3, asr #3
    add r2, r3, r2, lsr #28
    mov r3, r0, lsl #6
    mul r3, r0, r3
    add r0, r3, r3, lsr #31
    mov r3, r0, asr #1
    mov r0, r3, asr #3
    add r0, r3, r0, lsr #28
    mov r0, r0, asr #4
    strh r0, [r1, #0xa6]
    ldrh r3, [r1, #0xb2]
    mov r2, r2, lsl #0xc
    mov r2, r2, asr #0x10
    mov r0, r3, lsl #6
    mul r0, r3, r0
    add r0, r0, r0, lsr #31
    mov r3, r0, asr #1
    mov r0, r3, asr #4
    add r0, r3, r0, lsr #27
    cmp r7, #0
    mov r0, r0, asr #5
    strh r0, [r1, #0xaa]
    addeq r3, r1, #0xa6
    ldreqsh r1, [r3]
    mvneq r0, #0
    add r2, r2, #0xca
    smulbbeq r0, r1, r0
    streqh r0, [r3]
    add r1, sb, r7, lsl #1
    ldrsh r1, [r1, #0xaa]
    ldr r0, [sp, #0x28]
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    add r1, sb, r7, lsl #1
    ldrsh r1, [r1, #0xa6]
    str r0, [sp, #0x2c]
    ldr r0, [sp, #0x30]
    add r1, r1, #0x30
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    str r0, [r5]
    ldr r0, [sp, #0x2c]
    str r0, [r5]
    str r4, [r5]
L7bd5c:
    cmp r8, #1
    bne L7be5c
    ldr r0, [sp, #0x34]
    strh r11, [sp, #0xec]
    strh r0, [sp, #0xe4]
    add r0, r10, r6, lsl #1
    strh r11, [sp, #0xee]
    strh r11, [sp, #0xf0]
    strh r11, [sp, #0xf2]
    add r0, r0, #0x8800
    ldrh r3, [r0, #8]
    add r1, sb, r7, lsl #1
    ldrh r0, [r1, #0xae]
    mov r2, r3, lsl #6
    mul r2, r3, r2
    add r2, r2, r2, lsr #31
    mov r3, r2, asr #1
    mov r2, r3, asr #3
    add r2, r3, r2, lsr #28
    mov r3, r0, lsl #6
    mul r3, r0, r3
    add r0, r3, r3, lsr #31
    mov r3, r0, asr #1
    mov r0, r3, asr #3
    add r0, r3, r0, lsr #28
    mov r0, r0, asr #4
    strh r0, [r1, #0xa6]
    ldrh r3, [r1, #0xb2]
    mov r2, r2, lsl #0xc
    mov r2, r2, asr #0x10
    mov r0, r3, lsl #6
    mul r0, r3, r0
    add r0, r0, r0, lsr #31
    mov r3, r0, asr #1
    mov r0, r3, asr #4
    add r0, r3, r0, lsr #27
    cmp r7, #0
    mov r0, r0, asr #5
    strh r0, [r1, #0xaa]
    addeq r3, r1, #0xa6
    ldreqsh r1, [r3]
    mvneq r0, #0
    add r2, r2, #0xce
    smulbbeq r0, r1, r0
    streqh r0, [r3]
    add r1, sb, r7, lsl #1
    ldrsh r1, [r1, #0xaa]
    ldr r0, [sp, #0x38]
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    add r1, sb, r7, lsl #1
    ldrsh r1, [r1, #0xa6]
    str r0, [sp, #0x3c]
    ldr r0, [sp, #0x40]
    add r1, r1, #0x60
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    str r0, [r5]
    ldr r0, [sp, #0x3c]
    str r0, [r5]
    str r4, [r5]
L7be5c:
    cmp r8, #2
    bne L7bf5c
    ldr r0, [sp, #0x44]
    strh r11, [sp, #0xec]
    strh r0, [sp, #0xe4]
    add r0, r10, r6, lsl #1
    strh r11, [sp, #0xee]
    strh r11, [sp, #0xf0]
    strh r11, [sp, #0xf2]
    add r0, r0, #0x8800
    ldrh r3, [r0, #8]
    add r1, sb, r7, lsl #1
    ldrh r0, [r1, #0xae]
    mov r2, r3, lsl #6
    mul r2, r3, r2
    add r2, r2, r2, lsr #31
    mov r3, r2, asr #1
    mov r2, r3, asr #3
    add r2, r3, r2, lsr #28
    mov r3, r0, lsl #6
    mul r3, r0, r3
    add r0, r3, r3, lsr #31
    mov r3, r0, asr #1
    mov r0, r3, asr #3
    add r0, r3, r0, lsr #28
    mov r0, r0, asr #4
    strh r0, [r1, #0xa6]
    ldrh r3, [r1, #0xb2]
    mov r2, r2, lsl #0xc
    mov r2, r2, asr #0x10
    mov r0, r3, lsl #6
    mul r0, r3, r0
    add r0, r0, r0, lsr #31
    mov r3, r0, asr #1
    mov r0, r3, asr #4
    add r0, r3, r0, lsr #27
    cmp r7, #0
    mov r0, r0, asr #5
    strh r0, [r1, #0xaa]
    addeq r3, r1, #0xa6
    ldreqsh r1, [r3]
    mvneq r0, #0
    add r2, r2, #0xce
    smulbbeq r0, r1, r0
    streqh r0, [r3]
    add r1, sb, r7, lsl #1
    ldrsh r1, [r1, #0xaa]
    ldr r0, [sp, #0x48]
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    add r1, sb, r7, lsl #1
    ldrsh r1, [r1, #0xa6]
    str r0, [sp, #0x4c]
    ldr r0, [sp, #0x50]
    add r1, r1, #0x88
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    str r0, [r5]
    ldr r0, [sp, #0x4c]
    str r0, [r5]
    str r4, [r5]
L7bf5c:
    cmp r8, #3
    bne L7c074
    ldr r0, [sp, #0x54]
    add r2, sb, r7, lsl #1
    strh r0, [sp, #0xec]
    strh r0, [sp, #0xee]
    strh r0, [sp, #0xf0]
    ldr r0, [sp, #0x58]
    cmp r7, #0
    strh r0, [sp, #0xf2]
    ldr r0, [sp, #0x5c]
    strh r0, [sp, #0xe4]
    add r0, r10, r6, lsl #1
    add r0, r0, #0x8800
    ldrh r3, [r0, #8]
    ldrh r0, [r2, #0xae]
    mov r1, r3, lsl #6
    mul r1, r3, r1
    add r1, r1, r1, lsr #31
    mov r3, r1, asr #1
    mov r1, r3, asr #3
    add r1, r3, r1, lsr #28
    mov r1, r1, lsl #0xc
    mov r3, r1, asr #0x10
    mov r1, r0, lsl #6
    mul r1, r0, r1
    add r0, r1, r1, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, asr #4
    strh r0, [r2, #0xa6]
    ldrh r1, [r2, #0xb2]
    add r0, r2, #0xaa
    mov r12, r1, lsl #6
    mul r12, r1, r12
    add r1, r12, r12, lsr #31
    mov r12, r1, asr #1
    mov r1, r12, asr #4
    add r1, r12, r1, lsr #27
    mov r1, r1, asr #5
    strh r1, [r2, #0xaa]
    ldrsh r1, [r0]
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    strh r1, [r0]
    ldreqsh r1, [r2, #0xa6]!
    mvneq r0, #0
    smulbbeq r0, r1, r0
    streqh r0, [r2]
    add r1, sb, r7, lsl #1
    ldrsh r1, [r1, #0xaa]
    add r2, r3, #0xce
    ldr r0, [sp, #0x60]
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    add r1, sb, r7, lsl #1
    ldrsh r1, [r1, #0xa6]
    str r0, [sp, #0x64]
    ldr r0, [sp, #0x68]
    add r1, r1, #0xd0
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    str r0, [r5]
    ldr r0, [sp, #0x64]
    str r0, [r5]
    str r4, [r5]
L7c074:
    ldr r0, [sp, #0x6c]
    ldr r1, [sp, #0x70]
    add r2, sp, #0xe0
    bl func_ov003_020638a8
    ldr r1, [sp, #0x74]
    ldr r0, =0x04000448
    str r1, [r0]
    ldr r0, [sp, #8]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #8]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #2
    blo L7bc24
L7c0b8:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #4
    blo L7bc08
    ldr r0, [sp, #4]
    ldrh r0, [r0, #0x82]
    cmp r0, #3
    bne L7c208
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
    mov r0, #5
    strh r2, [sp, #0xec]
    strh r1, [sp, #0xee]
    strh r2, [sp, #0xf0]
    strh r1, [sp, #0xf2]
    strh r0, [sp, #0xe4]
    ldrh r0, [sb, #0xa2]
    ldrh r2, [sb, #0xa4]
    add r1, r0, #7
    add r1, r10, r1, lsl #1
    add r1, r1, #0x8800
    ldrh r3, [r1, #8]
    cmp r2, #1
    mov r1, r3, lsl #6
    mul r1, r3, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #3
    add r1, r2, r1, lsr #28
    mov r1, r1, lsl #0xc
    mov r2, r1, asr #0x10
    bhi L7c1d4
    add r1, r10, #0x8600
    ldrh r1, [r1, #0xd4]
    cmp r1, #0
    bne L7c1d4
    mov r0, r0, lsl #1
    add r1, r0, #1
    ldr r0, =data_ov003_020dcf54
    mov r1, r1, lsl #1
    ldrsh r1, [r0, r1]
    mov r0, #1
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldrh r2, [sb, #0xa2]
    ldr r1, =data_ov003_020dcf54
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
    b L7c1ec
L7c1d4:
    ldr r1, =0x04000470
    mov r0, #0x1000
    str r0, [r1]
    str r0, [r1]
    mov r0, #0x14
    str r0, [r1]
L7c1ec:
    add r2, sp, #0xe0
    mov r0, #1
    mov r1, #0
    bl func_ov003_020638a8
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
L7c208:
    mov r0, #5
    str r0, [sp, #0x14]
    mov r0, #0x20
    str r0, [sp, #0x7c]
    mov r0, #0x40
    str r0, [sp, #0x80]
    mov r0, #0xa
    str r0, [sp, #0x84]
    mov r0, #3
    str r0, [sp, #0x88]
    mov r0, #2
    mov r6, #0xf
    mov r4, #1
    mov r5, #0
    str r0, [sp, #0x78]
L7c244:
    ldr r1, [sp, #4]
    ldr r0, [sp, #0x14]
    add r0, r1, r0, lsl #5
    ldrh r0, [r0, #2]
    cmp r0, #2
    bne L7c458
    ldr r0, [sp, #0x14]
    mov r7, r5
    sub r8, r0, #5
    mov r2, r8, lsl #1
    add r0, r2, #1
    mov r1, r0, lsl #1
    ldr r0, =data_ov003_020dcf68
    ldrsh r0, [r0, r1]
    mov r1, r2, lsl #1
    str r0, [sp, #0xc]
    ldr r0, =data_ov003_020dcf68
    ldrsh r0, [r0, r1]
    str r0, [sp, #0x10]
L7c290:
    bl func_02022738
    ldr r0, =0x04000444
    ldr r1, [sp, #0x78]
    str r5, [r0]
    ldr r0, =0x04000440
    cmp r7, #0
    str r5, [r0]
    ldr r0, =0x04000454
    str r5, [r0]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r0, =0x04000454
    add r1, sb, r7, lsl #1
    str r5, [r0]
    add r0, r10, r8, lsl #1
    add r0, r0, #0x8800
    ldrh r3, [r0, #8]
    ldrh r0, [r1, #0xae]
    mov r2, r3, lsl #6
    mul r2, r3, r2
    add r2, r2, r2, lsr #31
    mov r3, r2, asr #1
    mov r2, r3, asr #3
    add r2, r3, r2, lsr #28
    mov r3, r0, lsl #6
    mul r3, r0, r3
    add r0, r3, r3, lsr #31
    mov r3, r0, asr #1
    mov r0, r3, asr #3
    add r0, r3, r0, lsr #28
    mov r0, r0, asr #4
    strh r0, [r1, #0xa6]
    ldrh r3, [r1, #0xb2]
    mov r2, r2, lsl #0xc
    mov r2, r2, asr #0x10
    mov r0, r3, lsl #6
    mul r0, r3, r0
    add r0, r0, r0, lsr #31
    mov r3, r0, asr #1
    mov r0, r3, asr #4
    add r0, r3, r0, lsr #27
    mov r0, r0, asr #5
    strh r0, [r1, #0xaa]
    addeq r3, r1, #0xa6
    ldreqsh r1, [r3]
    mvneq r0, #0
    smulbbeq r0, r1, r0
    streqh r0, [r3]
    add r1, r2, r2, lsr #31
    ldr r0, [sp, #0xc]
    strh r8, [sp, #0xe4]
    sub r1, r0, r1, asr #1
    ldr r0, [sp, #0x7c]
    add r2, sb, r7, lsl #1
    strh r0, [sp, #0xec]
    ldr r0, [sp, #0x80]
    strh r0, [sp, #0xee]
    ldr r0, [sp, #0x7c]
    strh r0, [sp, #0xf0]
    ldr r0, [sp, #0x80]
    strh r0, [sp, #0xf2]
    ldrsh r2, [r2, #0xaa]
    mov r0, r4
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    add r1, sb, r7, lsl #1
    ldrsh r2, [r1, #0xa6]
    ldr r1, [sp, #0x10]
    mov r11, r0
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r0, r5
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldr r1, =0x04000470
    str r0, [r1]
    mov r0, r1
    ldr r1, [sp, #0x84]
    str r11, [r0]
    str r1, [r0]
    add r0, r10, r6, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0xb8]
    cmp r0, #0
    bne L7c410
    mov r0, r4
    mov r1, r5
    add r2, sp, #0xe0
    mov r3, r6
    bl func_ov003_02062a84
    add r0, r10, r6, lsl #1
    add r0, r0, #0x100
    strh r4, [r0, #0xb8]
    b L7c430
L7c410:
    ldr r0, =0x00000418
    add r1, r10, #0x3d4
    mul r2, r6, r0
    add r1, r1, r2
    add r2, r10, r2
    ldr r0, [sp, #0x88]
    ldr r2, [r2, #0x7d4]
    bl func_01ff854c
L7c430:
    ldr r0, =0x04000448
    str r4, [r0]
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #2
    blo L7c290
L7c458:
    ldr r0, [sp, #0x14]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #0x14]
    cmp r0, #0xa
    blo L7c244
    mov r8, #0x19
    mov sb, #0xa
    ldr r4, =0x04000470
    mov r5, #1
    mov r7, #0
    mov r11, #3
    mov r6, #0x100
    mov r0, #0x40
    str r0, [sp, #0x98]
    mov r0, #0x28
    str r0, [sp, #0x9c]
    mov r0, #0xe
    str r0, [sp, #0xa0]
    mov r0, #0x20
    str r0, [sp, #0x90]
    mov r0, #0xf
    str r0, [sp, #0x94]
    mov r0, #2
    str r0, [sp, #0x8c]
L7c4c0:
    bl func_02022738
    ldr r0, =0x04000444
    ldr r1, [sp, #0x8c]
    str r7, [r0]
    ldr r0, =0x04000440
    str r7, [r0]
    ldr r0, =0x04000454
    str r7, [r0]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r0, =0x04000454
    str r7, [r0]
    ldr r0, [sp, #4]
    add r0, r0, sb, lsl #5
    ldrh r0, [r0, #2]
    cmp r0, #0x14
    bne L7c6e8
    cmp sb, #0xa
    bne L7c52c
    ldr r0, [sp, #0x90]
    strh r6, [sp, #0xec]
    strh r0, [sp, #0xee]
    strh r0, [sp, #0xf2]
    ldr r0, [sp, #0x94]
    strh r6, [sp, #0xf0]
    strh r0, [sp, #0xe4]
    b L7c54c
L7c52c:
    ldr r0, [sp, #0x98]
    strh r6, [sp, #0xec]
    strh r0, [sp, #0xee]
    ldr r0, [sp, #0x9c]
    strh r6, [sp, #0xf0]
    strh r0, [sp, #0xf2]
    ldr r0, [sp, #0xa0]
    strh r0, [sp, #0xe4]
L7c54c:
    ldrh r0, [r10, #0x36]
    cmp r0, #1
    bne L7c610
    add r1, r10, #0x8800
    ldrh r2, [r1, #0x14]
    ldr r1, [sp, #4]
    mov r0, r5
    add r1, r1, sb, lsl #5
    ldrsh r1, [r1, #6]
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldr r1, [sp, #4]
    str r0, [sp, #0xa4]
    add r1, r1, sb, lsl #5
    ldrsh r1, [r1, #4]
    mov r0, r7
    bl func_ov003_020555b4
    str r0, [r4]
    ldr r0, [sp, #0xa4]
    str r0, [r4]
    add r0, r10, r8, lsl #1
    str sb, [r4]
    add r0, r0, #0x100
    ldrh r0, [r0, #0xb8]
    cmp r0, #0
    bne L7c5e0
    mov r0, r5
    mov r1, r7
    add r2, sp, #0xe0
    mov r3, r8
    bl func_ov003_02061a20
    add r0, r10, r8, lsl #1
    add r0, r0, #0x100
    strh r5, [r0, #0xb8]
    b L7c600
L7c5e0:
    ldr r0, =0x00000418
    add r1, r10, #0x3d4
    mul r2, r8, r0
    add r1, r1, r2
    add r2, r10, r2
    ldr r2, [r2, #0x7d4]
    mov r0, r11
    bl func_01ff854c
L7c600:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    b L7c6e8
L7c610:
    cmp r0, #2
    bne L7c6e8
    add r1, r10, #0x8800
    ldrh r2, [r1, #0x14]
    ldr r1, [sp, #4]
    mov r0, r5
    add r1, r1, sb, lsl #5
    ldrsh r1, [r1, #6]
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldr r1, [sp, #4]
    str r0, [sp, #0xa8]
    add r1, r1, sb, lsl #5
    ldrsh r1, [r1, #4]
    mov r0, r7
    bl func_ov003_020555b4
    str r0, [r4]
    ldr r0, [sp, #0xa8]
    str r0, [r4]
    ldr r0, [sp, #4]
    str sb, [r4]
    add r1, r0, sb, lsl #5
    ldrsh r0, [r1, #6]
    cmp r0, #0x130
    ldrltsh r0, [r1, #6]!
    addlt r0, r0, #2
    strlth r0, [r1]
    add r0, r10, r8, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0xb8]
    cmp r0, #0
    bne L7c6bc
    mov r0, r5
    mov r1, r7
    add r2, sp, #0xe0
    mov r3, r8
    bl func_ov003_02061a20
    add r0, r10, r8, lsl #1
    add r0, r0, #0x100
    strh r5, [r0, #0xb8]
    b L7c6dc
L7c6bc:
    ldr r0, =0x00000418
    add r1, r10, #0x3d4
    mul r2, r8, r0
    add r1, r1, r2
    add r2, r10, r2
    ldr r2, [r2, #0x7d4]
    mov r0, r11
    bl func_01ff854c
L7c6dc:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
L7c6e8:
    ldr r0, =0x04000448
    str r5, [r0]
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0xc
    blo L7c4c0
    bl func_02022738
    ldr r0, =0x04000444
    mov r3, #0
    str r3, [r0]
    ldr r2, =0x04000440
    ldr r1, =0x04000454
    str r3, [r2]
    str r3, [r1]
    mov r0, #2
    str r0, [r2]
    ldr r0, [sp, #4]
    str r3, [r1]
    add r1, r0, #0x100
    ldrh r0, [r1, #0x82]
    cmp r0, #0x14
    bne L7c8e4
    mov r0, #0x10
    mov r2, #0x100
    strh r2, [sp, #0xec]
    strh r0, [sp, #0xee]
    strh r2, [sp, #0xf0]
    strh r0, [sp, #0xf2]
    strh r0, [sp, #0xe4]
    ldrh r0, [r10, #0x36]
    cmp r0, #1
    bne L7c810
    add r0, r10, #0x8800
    ldrh r2, [r0, #0x12]
    ldrsh r1, [r1, #0x86]
    ldrh r3, [r0, #0x14]
    mov r0, #1
    add r1, r2, r1
    add r1, r3, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldr r1, [sp, #4]
    mov r4, r0
    add r1, r1, #0x100
    ldrsh r1, [r1, #0x84]
    mov r0, #0
    bl func_ov003_020555b4
    ldr r2, =0x04000470
    mov r1, #0xc
    str r0, [r2]
    str r4, [r2]
    str r1, [r2]
    add r0, r10, #0x100
    ldrh r0, [r0, #0xee]
    cmp r0, #0
    bne L7c7f4
    add r2, sp, #0xe0
    mov r0, #1
    mov r1, #0
    mov r3, #0x1b
    bl func_ov003_02061a20
    add r0, r10, #0x100
    mov r1, #1
    strh r1, [r0, #0xee]
    b L7c8e4
L7c7f4:
    add r1, r10, #0x7000
    ldr r0, =0x0000725c
    ldr r2, [r1, #0x65c]
    add r1, r10, r0
    mov r0, #3
    bl func_01ff854c
    b L7c8e4
L7c810:
    cmp r0, #2
    bne L7c8e4
    add r0, r10, #0x8800
    ldrh r2, [r0, #0x12]
    ldrsh r1, [r1, #0x86]
    ldrh r3, [r0, #0x14]
    mov r0, #1
    add r1, r2, r1
    add r1, r3, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldr r1, [sp, #4]
    mov r4, r0
    add r1, r1, #0x100
    ldrsh r1, [r1, #0x84]
    mov r0, #0
    bl func_ov003_020555b4
    ldr r2, =0x04000470
    mov r1, #0xc
    str r0, [r2]
    ldr r0, [sp, #4]
    str r4, [r2]
    str r1, [r2]
    add r0, r0, #0x100
    ldrsh r0, [r0, #0x86]
    cmp r0, #0x130
    bge L7c898
    ldr r1, =0x00000186
    ldr r0, [sp, #4]
    add r1, r0, r1
    ldrsh r0, [r1]
    add r0, r0, #4
    strh r0, [r1]
L7c898:
    add r0, r10, #0x100
    ldrh r0, [r0, #0xee]
    cmp r0, #0
    bne L7c8cc
    add r2, sp, #0xe0
    mov r0, #1
    mov r1, #0
    mov r3, #0x1b
    bl func_ov003_02061a20
    add r0, r10, #0x100
    mov r1, #1
    strh r1, [r0, #0xee]
    b L7c8e4
L7c8cc:
    add r1, r10, #0x7000
    ldr r0, =0x0000725c
    ldr r2, [r1, #0x65c]
    add r1, r10, r0
    mov r0, #3
    bl func_01ff854c
L7c8e4:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    add sp, sp, #0x11c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}