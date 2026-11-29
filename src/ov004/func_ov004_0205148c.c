#include "types.h"

extern u8 data_ov004_020690a8[];
extern u32 func_ov004_020528c0();
asm void func_ov004_0205148c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x214
    ldr r4, =data_ov004_020690a8
    ldrh r6, [r1]
    ldrh r1, [r1, #2]
    ldr r5, [r4]
    ldr r4, =0x00003824
    strh r1, [sp, #0x52]
    movs r1, r0
    add r1, r5, r4
    str r0, [sp]
    str r2, [sp, #4]
    str r3, [sp, #8]
    strh r6, [sp, #0x50]
    str r1, [sp, #0xc]
    addeq sp, sp, #0x214
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    bl func_ov004_020528c0
    cmp r0, #0
    addeq sp, sp, #0x214
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sp, #4]
    ldrsh r2, [sp, #0x50]
    ldrsh r1, [r0]
    ldr r0, [sp]
    mov r11, #0
    add r0, r0, #0x90
    str r0, [sp, #0x48]
    add r0, r2, r1
    strh r0, [sp, #0x50]
    ldr r0, [sp, #0x48]
    ldrh sb, [r0]
    cmp sb, #0
    ble L516d0
    add r8, sp, #0x54
    mov r10, r11
    mov r1, #0x40
    mov r2, #0x20
    mov r3, #0x10
    mov r4, #8
L5153c:
    ldr r0, [sp, #0x48]
    ldr r6, [r0, #4]
    ldr r0, =0x000001ff
    add r7, r6, r10
    ldrh r5, [r7, #2]
    and r0, r5, r0
    strh r0, [r8]
    ldrh r5, [r6, r10]
    ldr r0, =0x000001ff
    and r0, r5, r0
    strh r0, [r8, #2]
    ldr r0, [sp]
    ldrh r5, [r7, #4]
    ldr lr, [r0, #0x64]
    ldr r12, [r0, #0x7c]
    ldr r0, =0x000003ff
    and r0, r5, r0
    sub r0, r0, lr
    add r0, r12, r0, lsl #6
    str r0, [r8, #0xc]
    ldrh r5, [r7, #2]
    ldrh r0, [r6, r10]
    and r5, r5, #0xc000
    and r0, r0, #0xc000
    mov r5, r5, asr #0xe
    movs r0, r0, asr #0xe
    beq L515bc
    cmp r0, #1
    beq L51608
    cmp r0, #2
    beq L51654
    b L5169c
L515bc:
    cmp r5, #3
    addls pc, pc, r5, lsl #2
    b L5169c
    b L515d8
    b L515e4
    b L515f0
    b L515fc
L515d8:
    strh r4, [r8, #4]
    strh r4, [r8, #6]
    b L5169c
L515e4:
    strh r3, [r8, #4]
    strh r3, [r8, #6]
    b L5169c
L515f0:
    strh r2, [r8, #4]
    strh r2, [r8, #6]
    b L5169c
L515fc:
    strh r1, [r8, #4]
    strh r1, [r8, #6]
    b L5169c
L51608:
    cmp r5, #3
    addls pc, pc, r5, lsl #2
    b L5169c
    b L51624
    b L51630
    b L5163c
    b L51648
L51624:
    strh r3, [r8, #4]
    strh r4, [r8, #6]
    b L5169c
L51630:
    strh r2, [r8, #4]
    strh r4, [r8, #6]
    b L5169c
L5163c:
    strh r2, [r8, #4]
    strh r3, [r8, #6]
    b L5169c
L51648:
    strh r1, [r8, #4]
    strh r2, [r8, #6]
    b L5169c
L51654:
    cmp r5, #3
    addls pc, pc, r5, lsl #2
    b L5169c
    b L51670
    b L5167c
    b L51688
    b L51694
L51670:
    strh r3, [r8, #6]
    strh r4, [r8, #4]
    b L5169c
L5167c:
    strh r2, [r8, #6]
    strh r4, [r8, #4]
    b L5169c
L51688:
    strh r2, [r8, #6]
    strh r3, [r8, #4]
    b L5169c
L51694:
    strh r1, [r8, #6]
    strh r2, [r8, #4]
L5169c:
    ldrsh r5, [r8]
    ldrsh r0, [r8, #4]
    add r10, r10, #6
    add r11, r11, #1
    add r0, r5, r0
    strh r0, [r8, #8]
    cmp r11, sb
    ldrsh r5, [r8, #2]
    ldrsh r0, [r8, #6]
    add r0, r5, r0
    strh r0, [r8, #0xa]
    add r8, r8, #0x14
    blt L5153c
L516d0:
    ldr r0, [sp, #8]
    mov r4, #0
    cmp r0, #0
    rsblt r2, r0, #0
    movge r2, r0
    add r3, r4, #1
    mov r0, #0xa
    cmp r2, #0
    str r0, [sp, #0x194]
    addeq r1, sp, #0x194
    str r3, [sp, #0x1c]
    addeq r0, r3, #1
    streq r0, [sp, #0x1c]
    streq r4, [r1, r3, lsl #2]
    beq L51764
    cmp r2, #0
    beq L51764
    ldr r0, =0x66666667
    ldr r5, =0x0000000a
    add r1, sp, #0x194
L51720:
    smull r3, r6, r0, r2
    mov r6, r6, asr #2
    mov r3, r2, lsr #0x1f
    add r6, r3, r6
    smull r3, r4, r5, r6
    mov r4, r2
    sub r6, r2, r3
    ldr r2, [sp, #0x1c]
    str r6, [r1, r2, lsl #2]
    smull r3, r2, r0, r4
    ldr r3, [sp, #0x1c]
    mov r4, r4, lsr #0x1f
    add r3, r3, #1
    mov r2, r2, asr #2
    str r3, [sp, #0x1c]
    adds r2, r4, r2
    bne L51720
L51764:
    ldr r0, [sp, #8]
    cmp r0, #0
    bge L51788
    ldr r0, [sp, #0x1c]
    add r1, sp, #0x194
    mov r2, #0xb
    str r2, [r1, r0, lsl #2]
    add r0, r0, #1
    str r0, [sp, #0x1c]
L51788:
    mov r0, #0
    str r0, [sp, #0x18]
    str r0, [sp, #0x14]
    ldr r0, [sp, #0x1c]
    cmp r0, #0
    ble L519fc
    ldrsh r0, [sp, #0x50]
    str r0, [sp, #0x24]
    ldrsh r0, [sp, #0x52]
    str r0, [sp, #0x28]
    ldr r0, [sp, #0x18]
    str r0, [sp, #0x44]
    str r0, [sp, #0x40]
    str r0, [sp, #0x38]
    mvn r0, #0
    str r0, [sp, #0x3c]
L517c8:
    ldr r0, [sp, #0xc]
    add r1, sp, #0x194
    add r2, r0, #8
    ldr r0, [sp, #0x14]
    ldr r1, [r1, r0, lsl #2]
    ldr r0, [sp, #0x38]
    add r3, r2, r1, lsl #3
    str r0, [sp, #0x34]
    mov r0, r1, lsl #3
    ldrh r1, [r2, r0]
    ldrh r0, [r3, #2]
    strh r1, [sp, #0x4c]
    strh r0, [sp, #0x4e]
    ldr r0, [r3, #4]
    ldrsh r11, [sp, #0x4c]
    str r0, [sp, #0x20]
    ldrsh r0, [sp, #0x4e]
    str r0, [sp, #0x30]
    add r0, r11, #1
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    str r0, [sp, #0x10]
    ldr r0, [sp, #0x30]
    cmp r0, #0
    ble L519c4
    ldr r0, [sp, #0x38]
    str r0, [sp, #0x2c]
L51834:
    cmp r11, #0
    ldr r7, [sp, #0x3c]
    ldr r10, [sp, #0x40]
    ble L5199c
    ldr r1, [sp, #0x20]
    ldr r0, [sp, #0x2c]
    add r6, r1, r0
    ldr r1, [sp, #0x28]
    ldr r0, [sp, #0x34]
    add r8, r1, r0
L5185c:
    ands r0, r10, #1
    addne r0, r10, r10, lsr #31
    ldrneb r0, [r6, r0, asr #1]
    ldr r2, [sp, #0x44]
    movne r0, r0, asr #4
    andne r3, r0, #0xf
    addeq r0, r10, r10, lsr #31
    ldreqb r0, [r6, r0, asr #1]
    andeq r3, r0, #0xf
    ldr r0, [sp, #0x24]
    cmp sb, #0
    add r1, r0, r10
    ldr r0, [sp, #0x18]
    add r1, r0, r1
    ble L518dc
    add r0, sp, #0x54
L5189c:
    ldrsh r4, [r0]
    cmp r1, r4
    blt L518cc
    ldrsh r4, [r0, #8]
    cmp r1, r4
    bge L518cc
    ldrsh r4, [r0, #2]
    cmp r8, r4
    blt L518cc
    ldrsh r4, [r0, #0xa]
    cmp r8, r4
    movlt r7, r2
L518cc:
    add r0, r0, #0x14
    add r2, r2, #1
    cmp r2, sb
    blt L5189c
L518dc:
    cmp r7, #0
    blt L51990
    mov r0, #0x14
    mul r4, r7, r0
    add r0, sp, #0x54
    and r2, r3, #0xf
    add r0, r0, r4
    add r3, sp, #0x54
    ldrsh r4, [r3, r4]
    ldrsh r3, [r0, #2]
    ldrsh r12, [r0, #4]
    sub r5, r1, r4
    sub r4, r8, r3
    mov r1, r4, asr #2
    add r1, r4, r1, lsr #29
    mov lr, r1, asr #3
    mov r1, r12, asr #2
    add r1, r12, r1, lsr #29
    mov r1, r1, asr #3
    ldr r3, [r0, #0xc]
    mov r0, r5, asr #2
    mul r1, lr, r1
    add r0, r5, r0, lsr #29
    add r0, r1, r0, asr #3
    mov r1, r5, lsr #0x1f
    mov r12, r0, lsl #4
    rsb r0, r1, r5, lsl #29
    mov r5, r4, lsr #0x1f
    add r0, r1, r0, ror #29
    rsb r1, r5, r4, lsl #29
    add r1, r5, r1, ror #29
    add r1, r0, r1, lsl #3
    mov r0, r1, asr #1
    add r0, r1, r0, lsr #30
    mov r4, r1, lsr #0x1f
    rsb r1, r4, r1, lsl #30
    add r0, r12, r0, asr #2
    add r1, r4, r1, ror #30
    mov r1, r1, lsl #2
    mov r1, r2, lsl r1
    mov r0, r0, lsl #1
    ldrh r2, [r3, r0]
    mov r1, r1, lsl #0x10
    orr r1, r2, r1, lsr #16
    strh r1, [r3, r0]
L51990:
    add r10, r10, #1
    cmp r10, r11
    blt L5185c
L5199c:
    ldr r1, [sp, #0x2c]
    ldr r0, [sp, #0x10]
    add r0, r1, r0
    str r0, [sp, #0x2c]
    ldr r0, [sp, #0x34]
    add r1, r0, #1
    ldr r0, [sp, #0x30]
    str r1, [sp, #0x34]
    cmp r1, r0
    blt L51834
L519c4:
    ldr r0, [sp, #4]
    ldrsh r2, [r0]
    ldr r0, [sp, #0x14]
    add r1, r0, #1
    ldr r0, [sp, #0x1c]
    str r1, [sp, #0x14]
    cmp r1, r0
    ldr r0, [sp, #0x18]
    add r1, r11, r2
    add r0, r0, r1
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    str r0, [sp, #0x18]
    blt L517c8
L519fc:
    mov r0, #1
    add sp, sp, #0x214
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}