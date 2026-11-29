#include "types.h"

extern u8 data_ov004_020690a4[];
extern u32 func_ov004_0204d8ec();
extern u32 func_ov004_0204d96c();
extern u32 func_ov004_0204d980();
extern u32 func_ov004_0204d9dc();
asm void func_ov004_0204d56c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    mov r5, r0
    ldr r0, =data_ov004_020690a4
    ldr r1, [r5, #0x10]
    ldr r2, [r0]
    ldr r0, [r5, #0x28]
    cmp r1, #0
    str r0, [sp, #4]
    addeq sp, sp, #0x3c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [r5]
    cmp r0, #0
    addeq sp, sp, #0x3c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r5, #0xa
    ldrsh r0, [r1]
    ldrsh r3, [r5, #0xe]
    add r4, r2, #0xc
    add r0, r0, #1
    strh r0, [r1]
    mov r0, #0x18
    smlabb r0, r3, r0, r4
    ldrsh r2, [r5, #0xa]
    ldrsh r1, [r5, #8]
    str r0, [sp]
    cmp r2, r1
    addle sp, sp, #0x3c
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
    ldrsh r0, [r5, #0xc]
    ldr r1, [r5, #4]
    ldr r4, [r5, #0x24]
    adds r0, r1, r0
    str r0, [sp, #0x10]
    addeq sp, sp, #0x3c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #0
    str r0, [sp, #0xc]
    str r0, [sp, #0x14]
    str r0, [sp, #0x2c]
    str r0, [sp, #0x20]
    str r0, [sp, #0x24]
    str r0, [sp, #0x28]
    str r0, [sp, #0x30]
    mov r0, #1
    str r0, [sp, #0x1c]
    b L4d898
L4d638:
    ldr r0, [sp, #0x10]
    and r1, r2, #0xff
    ldrb r2, [r0, #1]
    orr r1, r2, r1, lsl #8
    mov r1, r1, lsl #0x10
    mov r6, r1, lsr #0x10
    bl func_ov004_0204d980
    cmp r0, #0
    beq L4d6b4
    ldr r0, [sp]
    ldrh r2, [r0, #0xc]
    ldrh r1, [r0, #0xe]
    mov r0, r6
    strh r2, [sp, #0x34]
    strh r1, [sp, #0x36]
    bl func_ov004_0204d8ec
    ldr r1, [sp]
    add r3, r5, #0xc
    ldrsh r6, [r1, #0x14]
    ldr r7, [r1, #4]
    ldrsh r2, [r3]
    mla r0, r6, r0, r7
    ldr r1, [sp, #0x10]
    str r0, [sp, #0x14]
    ldr r0, [sp, #0x1c]
    add r2, r2, #2
    add r1, r1, #2
    str r1, [sp, #0x10]
    strh r2, [r3]
    str r0, [sp, #0xc]
    b L4d740
L4d6b4:
    ldr r0, [sp, #0x10]
    bl func_ov004_0204d96c
    cmp r0, #0
    beq L4d740
    add r1, r5, #0xc
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldr r0, [sp, #0x10]
    ldrsb r0, [r0, #1]
    cmp r0, #6
    bne L4d71c
    ldr r0, [sp]
    add r3, r5, #0x22
    ldrh r1, [r0, #0xc]
    ldrh r0, [r0, #0xe]
    strh r0, [sp, #0x36]
    ldr r0, [sp, #0x20]
    strh r1, [sp, #0x34]
    strh r0, [r5, #0x20]
    ldrsh r1, [sp, #0x36]
    ldrsh r0, [r5, #0x1e]
    ldrsh r2, [r3]
    add r0, r1, r0
    add r0, r2, r0
    strh r0, [r3]
L4d71c:
    ldr r0, [sp, #0x10]
    add r2, r5, #0xc
    add r0, r0, #2
    str r0, [sp, #0x10]
    ldr r0, [sp, #0x24]
    ldrsh r1, [r2]
    str r0, [sp, #0xc]
    add r0, r1, #1
    strh r0, [r2]
L4d740:
    ldr r0, [sp, #0xc]
    cmp r0, #0
    beq L4d890
    ldrsh r0, [sp, #0x36]
    ldrsh lr, [sp, #0x34]
    ldr r7, [sp, #0x28]
    str r0, [sp, #0x18]
    add r0, lr, #1
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    str r0, [sp, #8]
    ldr r0, [sp, #0x18]
    cmp r0, #0
    ble L4d878
    mov r11, r7
L4d77c:
    cmp lr, #0
    ldr r6, [sp, #0x2c]
    ble L4d860
    ldr r0, [sp, #0x14]
    add r12, r0, r11
L4d790:
    ldrsh r3, [r5, #0x14]
    ldrsh r1, [r5, #0x16]
    ldrsh r8, [r5, #0x20]
    add r3, r3, r6
    ldrsh r2, [r5, #0x22]
    add sb, r8, r3
    add r1, r1, r7
    add r3, r2, r1
    mov r1, sb, asr #2
    add r8, sb, r1, lsr #29
    mov r1, r3, asr #2
    add r1, r3, r1, lsr #29
    mov r2, r1, asr #3
    mov r10, sb, lsr #0x1f
    rsb sb, r10, sb, lsl #29
    ldr r1, [r5, #0x2c]
    add r10, r10, sb, ror #29
    mov sb, r1, asr #2
    add r1, r1, sb, lsr #29
    mov r1, r1, asr #3
    mul r1, r2, r1
    add r1, r1, r8, asr #3
    ands r0, r6, #1
    addne r0, r6, r6, lsr #31
    ldrneb r0, [r12, r0, asr #1]
    mov r8, r3, lsr #0x1f
    rsb r2, r8, r3, lsl #29
    movne r0, r0, asr #4
    add r2, r8, r2, ror #29
    andne r0, r0, #0xf
    addeq r0, r6, r6, lsr #31
    add r2, r10, r2, lsl #3
    mov r3, r2, asr #1
    ldreqb r0, [r12, r0, asr #1]
    mov r1, r1, lsl #4
    add r3, r2, r3, lsr #30
    add r1, r1, r3, asr #2
    mov r3, r2, lsr #0x1f
    rsb r2, r3, r2, lsl #30
    andeq r0, r0, #0xf
    add r2, r3, r2, ror #30
    add r6, r6, #1
    and r0, r0, #0xf
    mov r2, r2, lsl #2
    mov r0, r0, lsl r2
    mov r1, r1, lsl #1
    ldrh r2, [r4, r1]
    mov r0, r0, lsl #0x10
    cmp r6, lr
    orr r0, r2, r0, lsr #16
    strh r0, [r4, r1]
    blt L4d790
L4d860:
    ldr r0, [sp, #8]
    add r7, r7, #1
    add r11, r11, r0
    ldr r0, [sp, #0x18]
    cmp r7, r0
    blt L4d77c
L4d878:
    add r2, r5, #0x20
    ldrsh r1, [r2]
    ldrsh r0, [r5, #0x1c]
    add r0, lr, r0
    add r0, r1, r0
    strh r0, [r2]
L4d890:
    ldr r0, [sp, #0x30]
    strh r0, [r5, #0xa]
L4d898:
    ldr r0, [sp, #0x10]
    ldrsb r2, [r0]
    cmp r2, #0
    beq L4d8b8
    ldrsh r1, [r5, #0xa]
    ldrsh r0, [r5, #8]
    cmp r1, r0
    bgt L4d638
L4d8b8:
    cmp r2, #0
    bne L4d8c8
    mov r0, r5
    bl func_ov004_0204d9dc
L4d8c8:
    ldr r0, [sp, #4]
    add r1, r0, #0x30
    ldr r0, [r1]
    orr r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}