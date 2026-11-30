#include "types.h"

extern u8 data_ov005_020c7774[];
extern u8 data_ov005_020c779c[];
extern u8 data_ov005_020c77c4[];
extern u8 data_ov005_020c77ec[];
extern u8 data_ov005_020c96dc[];
extern u8 data_ov005_020c96e8[];
extern u8 data_ov005_020c9740[];
extern u32 func_0200fdf4();
extern u32 func_02022738();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov005_02051a94();
extern u32 func_ov005_02055e0c();
extern u32 func_ov005_02056174();
asm void func_ov005_02061f6c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x16c
    ldr r0, =data_ov005_020c9740
    mov r4, #0
    ldr r5, [r0]
    add r0, sp, #0xba
    strh r4, [r0]
    strh r4, [r0, #2]
    strh r4, [sp, #0xb8]
    ldrh r0, [sp, #0xb8]
    ldr r3, =0x0000774c
    add r1, sp, #0xc0
    mov r2, #0x30
    str r4, [sp, #0xc]
    add r10, r5, r3
    bl func_020269b8
    ldr r5, =0x04000060
    ldr r1, =0x04000448
    ldrh r2, [r5]
    mov r3, #1
    ldr r0, =data_ov005_020c96dc
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r5]
    str r3, [r1]
    add r8, sp, #0x148
    ldmia r0, {r0, r1, r2}
    stmia r8, {r0, r1, r2}
    add r7, sp, #0x154
    mov r6, r4
    str r6, [r7]
    str r6, [r7, #4]
    ldr r0, =data_ov005_020c96e8
    str r6, [r7, #8]
    add r5, sp, #0x160
    ldmia r0, {r0, r1, r2}
    stmia r5, {r0, r1, r2}
    mov r0, r8
    mov r1, r5
    mov r2, r7
    str r6, [sp]
    bl func_02022994
    ldr r0, =0x040004c8
    mov r1, #0x80000
    str r1, [r0]
    ldr r1, =0x00007fff
    ldr r0, =0x040004cc
    str r1, [r0]
    bl func_02022738
    ldr r0, =0x04000444
    mov r3, r4
    str r3, [r0]
    ldr r2, =0x04000440
    ldr r1, =0x04000454
    str r3, [r2]
    str r3, [r1]
    mov r0, #2
    str r0, [r2]
    str r3, [r1]
    mov r1, #0x100
    add r0, sp, #0xb8
    strh r3, [sp, #0xf4]
    strh r1, [sp, #0xfc]
    strh r1, [sp, #0xfe]
    strh r1, [r0, #0x48]
    mov r1, #0xa8
    strh r1, [r0, #0x4a]
    ldrh r0, [r10, #6]
    add r0, r10, r0, lsl #1
    ldrh r0, [r0, #0x64]
    cmp r0, #0
    addeq r0, sp, #0xb8
    streqh r1, [r0, #0x4a]
    ldrh r0, [r10, #6]
    add r0, r10, r0, lsl #1
    ldrh r0, [r0, #0x64]
    cmp r0, #1
    moveq r1, #0xa8
    addeq r0, sp, #0xb8
    streqh r1, [r0, #0x4a]
    ldrh r0, [r10, #6]
    add r0, r10, r0, lsl #1
    ldrh r0, [r0, #0x64]
    cmp r0, #2
    moveq r1, #0xa8
    addeq r0, sp, #0xb8
    streqh r1, [r0, #0x4a]
    ldrh r0, [r10, #6]
    add r0, r10, r0, lsl #1
    ldrh r0, [r0, #0x64]
    cmp r0, #3
    moveq r1, #0xa8
    addeq r0, sp, #0xb8
    streqh r1, [r0, #0x4a]
    ldrh r0, [r10, #6]
    add r0, r10, r0, lsl #1
    ldrh r0, [r0, #0x64]
    cmp r0, #4
    moveq r1, #0xa8
    addeq r0, sp, #0xb8
    streqh r1, [r0, #0x4a]
    ldrh r0, [r10, #6]
    add r0, r10, r0, lsl #1
    ldrh r0, [r0, #0x64]
    cmp r0, #0
    moveq r4, #0xec
    cmp r0, #1
    moveq r4, #0xec
    cmp r0, #2
    moveq r4, #0xec
    cmp r0, #3
    moveq r4, #0xec
    cmp r0, #4
    add r0, r10, r0, lsl #1
    ldrh r5, [r0, #0x34]
    moveq r4, #0xec
    mov r1, r4
    mov r0, #1
    bl func_ov005_02051a94
    mov r1, r5, lsl #6
    mul r1, r5, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #4
    add r1, r2, r1, lsr #27
    mov r1, r1, lsl #0xb
    mov r1, r1, asr #0x10
    add r1, r1, #0x80
    mov r1, r1, lsl #0x10
    mov r5, r0
    mov r1, r1, asr #0x10
    mov r0, #0
    bl func_ov005_02051a94
    ldr r4, =0x04000470
    add r2, sp, #0xf0
    str r0, [r4]
    mov r0, #0
    mov r1, r0
    str r5, [r4]
    mov r3, #0x1e
    str r3, [r4]
    bl func_ov005_02056174
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    mov r0, #0
    ldrh r1, [r10, #6]
    str r0, [sp, #8]
    mov r4, #1
    add r0, r10, r1, lsl #1
    ldrh r1, [r0, #0x64]
    cmp r1, #0
    addeq r0, r10, #0x100
    ldreqh r0, [r0, #0x6a]
    streq r0, [sp, #8]
    cmp r1, #1
    addeq r0, r10, #0x100
    ldreqh r0, [r0, #0x6c]
    streq r0, [sp, #8]
    cmp r1, #2
    addeq r0, r10, #0x100
    ldreqh r0, [r0, #0x6e]
    streq r0, [sp, #8]
    cmp r1, #3
    addeq r0, r10, #0x100
    ldreqh r0, [r0, #0x70]
    streq r0, [sp, #8]
    cmp r1, #4
    addeq r0, r10, #0x100
    ldreqh r0, [r0, #0x72]
    streq r0, [sp, #8]
    ldr r0, [sp, #8]
    add sb, r0, #1
    cmp sb, #1
    ble L62524
    mov r0, #0x23
    str r0, [sp, #0x18]
    mov r0, #0x24
    str r0, [sp, #0x1c]
    mov r0, #0x25
    str r0, [sp, #0x20]
    mov r0, #0x26
    str r0, [sp, #0x24]
    mov r0, #0x27
    str r0, [sp, #0x28]
    mov r0, #0x10
    ldr r5, =0x04000470
    str r4, [sp, #0x2c]
    str r4, [sp, #0x30]
    mov r8, #0
    mov r11, #2
    mov r7, #0x100
    str r0, [sp, #0x14]
L62270:
    bl func_02022738
    ldr r0, =0x04000444
    ldr r1, [sp, #0x14]
    str r8, [r0]
    ldr r0, =0x04000440
    str r8, [r0]
    ldr r0, =0x04000454
    str r8, [r0]
    ldr r0, =0x04000440
    str r11, [r0]
    ldr r0, =0x04000454
    str r8, [r0]
    ldr r0, [sp, #0x14]
    strh r7, [sp, #0xfc]
    strh r0, [sp, #0xfe]
    add r0, sp, #0xb8
    strh r1, [r0, #0x4a]
    strh r7, [r0, #0x48]
    sub r0, r4, #1
    add r3, r10, r0, lsl #1
    ldrh r2, [r3, #0x10]
    add r1, sp, #0xb8
    strh r2, [r1, #0x54]
    ldrh r3, [r3, #0x44]
    ldrh r2, [r10, #6]
    mov r1, r3, lsl #6
    mul r1, r3, r1
    add r1, r1, r1, lsr #31
    mov r3, r1, asr #1
    add r1, r10, r2, lsl #1
    ldrh r2, [r1, #0x64]
    mov r1, r3, asr #3
    add r1, r3, r1, lsr #28
    mov r1, r1, lsl #0xc
    cmp r2, #0
    mov r6, r1, asr #0x10
    ldreqh r1, [r10, #8]
    addeq r1, r1, #1
    streqh r1, [sp, #0xf4]
    ldrh r1, [r10, #6]
    add r1, r10, r1, lsl #1
    ldrh r1, [r1, #0x64]
    cmp r1, #1
    ldreqh r1, [r10, #8]
    addeq r1, r1, #7
    streqh r1, [sp, #0xf4]
    ldrh r1, [r10, #6]
    add r1, r10, r1, lsl #1
    ldrh r1, [r1, #0x64]
    cmp r1, #2
    ldreqh r1, [r10, #8]
    addeq r1, r1, #0xa
    streqh r1, [sp, #0xf4]
    ldrh r1, [r10, #6]
    add r1, r10, r1, lsl #1
    ldrh r1, [r1, #0x64]
    cmp r1, #3
    ldreqh r1, [r10, #8]
    addeq r1, r1, #0xd
    streqh r1, [sp, #0xf4]
    ldrh r1, [r10, #6]
    add r1, r10, r1, lsl #1
    ldrh r1, [r1, #0x64]
    cmp r1, #4
    ldreqh r1, [r10, #8]
    addeq r1, r1, #0x10
    streqh r1, [sp, #0xf4]
    ldrh r1, [r10, #6]
    add r1, r10, r1, lsl #1
    ldrh r1, [r1, #0x64]
    cmp r1, #0
    bne L623a8
    add r1, r10, r0, lsl #1
    ldrh r1, [r1, #0x84]
    cmp r1, #0xb
    ldreqh r1, [r10, #8]
    addeq r1, r1, #4
    streqh r1, [sp, #0xf4]
L623a8:
    ldrh r1, [r10, #6]
    add r1, r10, r1, lsl #1
    ldrh r1, [r1, #0x64]
    add r1, r1, #1
    add r1, r10, r1, lsl #5
    add r1, r1, r0, lsl #1
    ldrh r1, [r1, #0x64]
    cmp r1, #0xa
    bne L623dc
    ldrh r1, [r10, #8]
    cmp r1, #2
    ldrne r1, [sp, #0x18]
    strneh r1, [sp, #0xf4]
L623dc:
    ldrh r1, [r10, #6]
    add r1, r10, r1, lsl #1
    ldrh r1, [r1, #0x64]
    add r1, r1, #1
    add r1, r10, r1, lsl #5
    add r1, r1, r0, lsl #1
    ldrh r1, [r1, #0x64]
    cmp r1, #0x13
    bne L62410
    ldrh r1, [r10, #8]
    cmp r1, #2
    ldrne r1, [sp, #0x1c]
    strneh r1, [sp, #0xf4]
L62410:
    ldrh r1, [r10, #6]
    add r1, r10, r1, lsl #1
    ldrh r1, [r1, #0x64]
    add r1, r1, #1
    add r1, r10, r1, lsl #5
    add r1, r1, r0, lsl #1
    ldrh r1, [r1, #0x64]
    cmp r1, #0x19
    bne L62444
    ldrh r1, [r10, #8]
    cmp r1, #2
    ldrne r1, [sp, #0x20]
    strneh r1, [sp, #0xf4]
L62444:
    ldrh r1, [r10, #6]
    add r1, r10, r1, lsl #1
    ldrh r1, [r1, #0x64]
    add r1, r1, #1
    add r1, r10, r1, lsl #5
    add r1, r1, r0, lsl #1
    ldrh r1, [r1, #0x64]
    cmp r1, #0x1c
    bne L62478
    ldrh r1, [r10, #8]
    cmp r1, #2
    ldrne r1, [sp, #0x24]
    strneh r1, [sp, #0xf4]
L62478:
    ldrh r1, [r10, #6]
    add r1, r10, r1, lsl #1
    ldrh r1, [r1, #0x64]
    add r1, r1, #1
    add r1, r10, r1, lsl #5
    add r1, r1, r0, lsl #1
    ldrh r1, [r1, #0x64]
    cmp r1, #0x23
    bne L624ac
    ldrh r1, [r10, #8]
    cmp r1, #2
    ldrne r1, [sp, #0x28]
    strneh r1, [sp, #0xf4]
L624ac:
    mov r1, r0, lsl #1
    ldr r0, =data_ov005_020c77ec
    ldrsh r1, [r0, r1]
    ldr r0, [sp, #0x2c]
    bl func_ov005_02051a94
    add r1, r6, #0x80
    mov r1, r1, lsl #0x10
    mov r6, r0
    mov r1, r1, asr #0x10
    mov r0, r8
    bl func_ov005_02051a94
    str r0, [r5]
    str r6, [r5]
    str r8, [r5]
    add r0, sp, #0xb8
    ldrh r0, [r0, #0x54]
    cmp r0, #0
    beq L62504
    mov r0, r8
    mov r1, r8
    add r2, sp, #0xf0
    bl func_ov005_02056174
L62504:
    ldr r1, [sp, #0x30]
    ldr r0, =0x04000448
    str r1, [r0]
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, sb
    blt L62270
L62524:
    mov r2, #0
    mov r1, #1
L6252c:
    add r0, r10, r2, lsl #1
    ldrh r0, [r0, #0x34]
    cmp r0, #0
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    strne r1, [sp, #0xc]
    cmp r2, #6
    blo L6252c
    ldr r0, [sp, #0xc]
    cmp r0, #0
    addne sp, sp, #0x16c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [sp, #8]
    mov r8, #0
    cmp r0, #0
    bls L62710
    mov r0, #2
    str r0, [sp, #0x38]
    mov r0, #0x10
    str r0, [sp, #0x3c]
    mov r0, #0x13
    str r0, [sp, #0x40]
    mov r0, #0xab
    str r0, [sp, #0x4c]
    mvn r0, #9
    ldr r11, =0x04000470
    str r8, [sp, #0x34]
    mov r7, #0x100
    str r8, [sp, #0x44]
    mov r6, #1
    str r8, [sp, #0x48]
    str r0, [sp, #0x50]
    mov r4, r8
L625b8:
    ldrh r0, [r10, #6]
    add r1, sp, #0x138
    add r0, r10, r0, lsl #1
    ldrh r0, [r0, #0x64]
    add r0, r0, #1
    add r0, r10, r0, lsl #5
    add r0, r0, r8, lsl #1
    ldrh r0, [r0, #0x64]
    bl func_0200fdf4
    ldrh r1, [r10, #8]
    add r0, sp, #0x138
    ldrb r0, [r0, r1]
    ands r0, r0, #1
    beq L626f8
    bl func_02022738
    ldr r1, [sp, #0x34]
    ldr r0, =0x04000444
    add r2, r10, r8, lsl #1
    str r1, [r0]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r0, =0x04000454
    str r1, [r0]
    ldr r1, [sp, #0x38]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r1, [sp, #0x34]
    ldr r0, =0x04000454
    str r1, [r0]
    ldr r0, [sp, #0x3c]
    strh r7, [sp, #0xfe]
    strh r0, [sp, #0xfc]
    mov r1, r0
    add r0, sp, #0xb8
    strh r1, [r0, #0x48]
    strh r7, [r0, #0x4a]
    ldr r0, [sp, #0x40]
    strh r0, [sp, #0xf4]
    ldrh r1, [r2, #0x10]
    add r0, sp, #0xb8
    strh r1, [r0, #0x54]
    ldrh r0, [r10, #6]
    add r0, r10, r0, lsl #1
    ldrh r0, [r0, #0x64]
    cmp r0, #0
    bne L62680
    ldrh r0, [r2, #0x84]
    cmp r0, #0xb
    moveq sb, r6
    beq L62684
L62680:
    ldr sb, [sp, #0x44]
L62684:
    ldr r1, =data_ov005_020c779c
    mov r2, r8, lsl #1
    ldrsh r1, [r1, r2]
    mov r0, r6
    sub r1, r1, #9
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov005_02051a94
    mov r5, r0
    ldr r0, [sp, #0x48]
    ldr r1, [sp, #0x4c]
    bl func_ov005_02051a94
    str r0, [r11]
    ldr r0, [sp, #0x50]
    str r5, [r11]
    str r0, [r11]
    ldr r0, =0x0400046c
    ldr r1, =0x00000155
    str r7, [r0]
    str r1, [r0]
    cmp sb, #0
    str r4, [r0]
    bne L626f0
    mov r0, r4
    mov r1, r4
    add r2, sp, #0xf0
    bl func_ov005_02055e0c
L626f0:
    ldr r0, =0x04000448
    str r6, [r0]
L626f8:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    ldr r0, [sp, #8]
    cmp r8, r0
    blo L625b8
L62710:
    ldr r0, [sp, #8]
    mov r8, #0
    cmp r0, #0
    bls L628bc
    mov r0, #2
    str r0, [sp, #0x58]
    mov r0, #0x10
    str r0, [sp, #0x5c]
    mov r0, #0x14
    str r0, [sp, #0x60]
    mov r0, #0xb4
    str r0, [sp, #0x6c]
    mvn r0, #9
    ldr r11, =0x04000470
    str r8, [sp, #0x54]
    mov r7, #0x100
    str r8, [sp, #0x64]
    mov r6, #1
    str r8, [sp, #0x68]
    str r0, [sp, #0x70]
    mov r4, r8
L62764:
    ldrh r0, [r10, #6]
    add r1, sp, #0x138
    add r0, r10, r0, lsl #1
    ldrh r0, [r0, #0x64]
    add r0, r0, #1
    add r0, r10, r0, lsl #5
    add r0, r0, r8, lsl #1
    ldrh r0, [r0, #0x64]
    bl func_0200fdf4
    ldrh r1, [r10, #8]
    add r0, sp, #0x138
    ldrb r0, [r0, r1]
    ands r0, r0, #2
    beq L628a4
    bl func_02022738
    ldr r1, [sp, #0x54]
    ldr r0, =0x04000444
    add r2, r10, r8, lsl #1
    str r1, [r0]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r0, =0x04000454
    str r1, [r0]
    ldr r1, [sp, #0x58]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r1, [sp, #0x54]
    ldr r0, =0x04000454
    str r1, [r0]
    ldr r0, [sp, #0x5c]
    strh r7, [sp, #0xfe]
    strh r0, [sp, #0xfc]
    mov r1, r0
    add r0, sp, #0xb8
    strh r1, [r0, #0x48]
    strh r7, [r0, #0x4a]
    ldr r0, [sp, #0x60]
    strh r0, [sp, #0xf4]
    ldrh r1, [r2, #0x10]
    add r0, sp, #0xb8
    strh r1, [r0, #0x54]
    ldrh r0, [r10, #6]
    add r0, r10, r0, lsl #1
    ldrh r0, [r0, #0x64]
    cmp r0, #0
    bne L6282c
    ldrh r0, [r2, #0x84]
    cmp r0, #0xb
    moveq sb, r6
    beq L62830
L6282c:
    ldr sb, [sp, #0x64]
L62830:
    ldr r1, =data_ov005_020c779c
    mov r2, r8, lsl #1
    ldrsh r1, [r1, r2]
    mov r0, r6
    sub r1, r1, #9
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov005_02051a94
    mov r5, r0
    ldr r0, [sp, #0x68]
    ldr r1, [sp, #0x6c]
    bl func_ov005_02051a94
    str r0, [r11]
    ldr r0, [sp, #0x70]
    str r5, [r11]
    str r0, [r11]
    ldr r0, =0x0400046c
    ldr r1, =0x00000155
    str r7, [r0]
    str r1, [r0]
    cmp sb, #0
    str r4, [r0]
    bne L6289c
    mov r0, r4
    mov r1, r4
    add r2, sp, #0xf0
    bl func_ov005_02055e0c
L6289c:
    ldr r0, =0x04000448
    str r6, [r0]
L628a4:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    ldr r0, [sp, #8]
    cmp r8, r0
    blo L62764
L628bc:
    ldr r0, [sp, #8]
    mov r8, #0
    cmp r0, #0
    bls L62a64
    mov r0, #2
    str r0, [sp, #0x78]
    mov r0, #0x10
    str r0, [sp, #0x7c]
    mov r0, #0x15
    str r0, [sp, #0x80]
    mov r0, #0xbd
    str r0, [sp, #0x8c]
    mvn r0, #9
    ldr r11, =0x04000470
    str r8, [sp, #0x74]
    mov r7, #0x100
    str r8, [sp, #0x84]
    mov r6, #1
    str r8, [sp, #0x88]
    str r0, [sp, #0x90]
    mov r4, r8
L62910:
    ldrh r0, [r10, #6]
    add r1, sp, #0x138
    add r0, r10, r0, lsl #1
    ldrh r0, [r0, #0x64]
    add r0, r0, #1
    add r0, r10, r0, lsl #5
    add r0, r0, r8, lsl #1
    ldrh r0, [r0, #0x64]
    bl func_0200fdf4
    ldrh r1, [r10, #8]
    add r0, sp, #0x138
    ldrb r0, [r0, r1]
    ands r0, r0, #4
    beq L62a4c
    bl func_02022738
    ldr r1, [sp, #0x74]
    ldr r0, =0x04000444
    add r2, r10, r8, lsl #1
    str r1, [r0]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r0, =0x04000454
    str r1, [r0]
    ldr r1, [sp, #0x78]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r1, [sp, #0x74]
    ldr r0, =0x04000454
    str r1, [r0]
    ldr r0, [sp, #0x7c]
    strh r7, [sp, #0xfe]
    strh r0, [sp, #0xfc]
    mov r1, r0
    add r0, sp, #0xb8
    strh r7, [r0, #0x4a]
    strh r1, [r0, #0x48]
    ldrh r1, [r2, #0x10]
    strh r1, [r0, #0x54]
    ldr r0, [sp, #0x80]
    strh r0, [sp, #0xf4]
    ldrh r0, [r10, #6]
    add r0, r10, r0, lsl #1
    ldrh r0, [r0, #0x64]
    cmp r0, #0
    bne L629d4
    ldrh r0, [r2, #0x84]
    cmp r0, #0xb
    moveq sb, r6
    beq L629d8
L629d4:
    ldr sb, [sp, #0x84]
L629d8:
    ldr r1, =data_ov005_020c779c
    mov r2, r8, lsl #1
    ldrsh r1, [r1, r2]
    mov r0, r6
    sub r1, r1, #9
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov005_02051a94
    mov r5, r0
    ldr r0, [sp, #0x88]
    ldr r1, [sp, #0x8c]
    bl func_ov005_02051a94
    str r0, [r11]
    ldr r0, [sp, #0x90]
    str r5, [r11]
    str r0, [r11]
    ldr r0, =0x0400046c
    ldr r1, =0x00000155
    str r7, [r0]
    str r1, [r0]
    cmp sb, #0
    str r4, [r0]
    bne L62a44
    mov r0, r4
    mov r1, r4
    add r2, sp, #0xf0
    bl func_ov005_02055e0c
L62a44:
    ldr r0, =0x04000448
    str r6, [r0]
L62a4c:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    ldr r0, [sp, #8]
    cmp r8, r0
    blo L62910
L62a64:
    ldr r0, [sp, #8]
    cmp r0, #0
    mov r0, #0
    str r0, [sp, #4]
    addls sp, sp, #0x16c
    ldmlsia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxls lr
    mov r0, #0x16
    str r0, [sp, #0xa8]
    ldr r0, [sp, #4]
    mov r4, #1
    str r0, [sp, #0xac]
    mvn r0, #9
    str r0, [sp, #0xb0]
    ldr r0, [sp, #4]
    mov r5, #0x100
    str r0, [sp, #0xb4]
    str r0, [sp, #0x9c]
    mov r0, #2
    str r0, [sp, #0xa0]
    mov r0, #0x10
    str r0, [sp, #0xa4]
    ldr r0, [sp, #4]
    str r0, [sp, #0x94]
    str r0, [sp, #0x98]
L62ac8:
    ldrh r0, [r10, #6]
    add r1, sp, #0x138
    add r0, r10, r0, lsl #1
    ldrh r0, [r0, #0x64]
    add r0, r0, #1
    add r2, r10, r0, lsl #5
    ldr r0, [sp, #4]
    add r0, r2, r0, lsl #1
    ldrh r0, [r0, #0x64]
    bl func_0200fdf4
    ldrh r0, [r10, #6]
    add r0, r10, r0, lsl #1
    ldrh r0, [r0, #0x64]
    add r0, r0, #1
    add r1, r10, r0, lsl #5
    ldr r0, [sp, #4]
    add r0, r1, r0, lsl #1
    ldrh r1, [r0, #0x64]
    cmp r1, #0xb
    beq L62b7c
    cmp r1, #0xa
    bne L62b2c
    ldrh r0, [r10, #8]
    cmp r0, #2
    bne L62b7c
L62b2c:
    cmp r1, #0x13
    bne L62b40
    ldrh r0, [r10, #8]
    cmp r0, #2
    bne L62b7c
L62b40:
    cmp r1, #0x19
    bne L62b54
    ldrh r0, [r10, #8]
    cmp r0, #2
    bne L62b7c
L62b54:
    cmp r1, #0x1c
    bne L62b68
    ldrh r0, [r10, #8]
    cmp r0, #2
    bne L62b7c
L62b68:
    cmp r1, #0x23
    bne L62b84
    ldrh r0, [r10, #8]
    cmp r0, #2
    beq L62b84
L62b7c:
    ldr r1, [sp, #0x94]
    b L62b88
L62b84:
    ldr r1, [sp, #0x144]
L62b88:
    ldr r0, =0x36b06e71
    ldr r6, [sp, #0x98]
    umull r0, sb, r1, r0
    sub r0, r1, sb
    add sb, sb, r0, lsr #1
    ldr r0, =0x00034bc0
    mov sb, sb, lsr #0x11
    mul r0, sb, r0
    sub r1, r1, r0
    ldr r0, =0x91a2b3c5
    umull r0, r8, r1, r0
    mov r8, r8, lsr #0xb
    mov r0, #0xe10
    mul r0, r8, r0
    sub r1, r1, r0
    ldr r0, =0x88888889
    umull r0, r7, r1, r0
    ldr r0, =0xcccccccd
    mov r7, r7, lsr #5
    umull r0, r3, sb, r0
    ldr r0, =0xcccccccd
    mov r3, r3, lsr #3
    umull r0, r1, r3, r0
    ldr r0, =0x0000000a
    mov r1, r1, lsr #3
    umull r1, r2, r0, r1
    sub r1, r3, r1
    ldr r0, =0xcccccccd
    str r1, [sp, #0x110]
    umull r0, r1, sb, r0
    ldr r0, =0x0000000a
    mov r1, r1, lsr #3
    umull r1, r2, r0, r1
    ldr r0, =0xcccccccd
    sub r1, sb, r1
    umull r0, r3, r8, r0
    ldr r0, =0xcccccccd
    mov r3, r3, lsr #3
    str r1, [sp, #0x114]
    umull r0, r1, r3, r0
    ldr r0, =0x0000000a
    mov r1, r1, lsr #3
    umull r1, r2, r0, r1
    sub r1, r3, r1
    ldr r0, =0xcccccccd
    str r1, [sp, #0x118]
    umull r0, r1, r8, r0
    ldr r0, =0x0000000a
    mov r1, r1, lsr #3
    umull r1, r2, r0, r1
    ldr r0, =0xcccccccd
    sub r1, r8, r1
    umull r0, r3, r7, r0
    ldr r0, =0xcccccccd
    mov r3, r3, lsr #3
    str r1, [sp, #0x11c]
    umull r0, r1, r3, r0
    ldr r0, =0x0000000a
    mov r1, r1, lsr #3
    umull r1, r2, r0, r1
    sub r1, r3, r1
    ldr r0, =0xcccccccd
    str r1, [sp, #0x120]
    umull r0, r1, r7, r0
    ldr r0, =0x0000000a
    mov r1, r1, lsr #3
    umull r1, r2, r0, r1
    sub r1, r7, r1
    ldr r0, [sp, #4]
    str r1, [sp, #0x124]
    mov r1, r0, lsl #1
    ldr r0, =data_ov005_020c7774
    ldrsh r0, [r0, r1]
    sub r0, r0, #7
    str r0, [sp, #0x10]
L62cb4:
    bl func_02022738
    ldr r1, [sp, #0x9c]
    ldr r0, =0x04000444
    cmp r7, #0
    str r1, [r0]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r0, =0x04000454
    str r1, [r0]
    ldr r1, [sp, #0xa0]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r1, [sp, #0x9c]
    ldr r0, =0x04000454
    str r1, [r0]
    ldr r0, [sp, #0xa4]
    strh r5, [sp, #0xfe]
    strh r0, [sp, #0xfc]
    mov r1, r0
    add r0, sp, #0xb8
    strh r1, [r0, #0x48]
    strh r5, [r0, #0x4a]
    bne L62d28
    cmp r8, #0
    bne L62d28
    cmp sb, #0
    ldreq r0, [sp, #0xa8]
    streqh r0, [sp, #0xf4]
    beq L62d38
L62d28:
    add r0, sp, #0x110
    ldr r0, [r0, r6, lsl #2]
    add r0, r0, #0x17
    strh r0, [sp, #0xf4]
L62d38:
    add r0, r10, r6, lsl #1
    ldrh r3, [r0, #0x10]
    ldr r1, [sp, #0x10]
    mov r0, r4
    mov r2, r1, lsl #0x10
    add r1, sp, #0xb8
    strh r3, [r1, #0x54]
    mov r1, r2, asr #0x10
    bl func_ov005_02051a94
    mov r11, r0
    ldr r1, =data_ov005_020c77c4
    mov r2, r6, lsl #1
    ldrsh r1, [r1, r2]
    ldr r0, [sp, #0xac]
    add r1, r1, #0x85
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov005_02051a94
    ldr r1, =0x04000470
    add r2, sp, #0xf0
    str r0, [r1]
    mov r0, r1
    ldr r1, [sp, #0xb0]
    str r11, [r0]
    str r1, [r0]
    ldr r0, =0x0400046c
    ldr r1, =0x00000155
    str r5, [r0]
    str r1, [r0]
    ldr r1, [sp, #0xb4]
    str r1, [r0]
    mov r0, r1
    bl func_ov005_02055e0c
    ldr r0, =0x04000448
    str r4, [r0]
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #6
    blo L62cb4
    ldr r0, [sp, #4]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    ldr r0, [sp, #8]
    str r1, [sp, #4]
    cmp r1, r0
    blo L62ac8
    add sp, sp, #0x16c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}