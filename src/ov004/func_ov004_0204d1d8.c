#include "types.h"

extern u8 data_ov004_020690a4[];
extern u8 data_ov004_020690a8[];
asm void func_ov004_0204d1d8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xbc
    ldr r4, =data_ov004_020690a4
    ldrh r7, [r2]
    ldrh r6, [r2, #2]
    ldr r2, [r4]
    mov r4, #0
    strh r6, [sp, #0x36]
    ldr r5, =data_ov004_020690a8
    strh r7, [sp, #0x34]
    str r4, [sp, #4]
    ldr r7, [r5]
    ldr r6, =0x00003824
    ldr r4, [r2, #4]
    add r6, r7, r6
    str r6, [sp]
    ldr r5, [sp, #4]
    cmp r4, #0
    ldr r6, [sp, #0xe0]
    ble L4d264
    ldr r8, [r2, #0x9c]
    mov sb, r5
    mov r10, r8
L4d234:
    ldr r2, [r10, #8]
    cmp r0, r2
    bne L4d250
    add r7, r8, sb
    ldr r2, [r7, #4]
    cmp r1, r2
    streq r7, [sp, #4]
L4d250:
    add r5, r5, #1
    cmp r5, r4
    add r10, r10, #0x1c0
    add sb, sb, #0x1c0
    blt L4d234
L4d264:
    ldr r0, [sp, #4]
    cmp r0, #0
    addeq sp, sp, #0xbc
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrsh r1, [sp, #0x34]
    ldrsh r0, [r3]
    cmp r6, #0
    rsblt r2, r6, #0
    add r0, r1, r0
    strh r0, [sp, #0x34]
    mov r0, #0
    ldr r1, [sp, #0xe4]
    movge r2, r6
    str r0, [sp, #0x10]
    cmp r1, #0
    movne r0, #0xa
    strne r0, [sp, #0x38]
    ldrne r0, [sp, #0x10]
    addne r0, r0, #1
    strne r0, [sp, #0x10]
    cmp r2, #0
    bne L4d2e0
    ldr r0, [sp, #0x10]
    add r1, sp, #0x38
    mov r2, #0
    str r2, [r1, r0, lsl #2]
    add r0, r0, #1
    str r0, [sp, #0x10]
    b L4d338
L4d2e0:
    cmp r2, #0
    beq L4d338
    ldr r0, =0x66666667
    ldr r7, =0x0000000a
    add r1, sp, #0x38
L4d2f4:
    smull r4, r8, r0, r2
    mov r8, r8, asr #2
    mov r4, r2, lsr #0x1f
    add r8, r4, r8
    smull r4, r5, r7, r8
    mov r5, r2
    sub r8, r2, r4
    ldr r2, [sp, #0x10]
    str r8, [r1, r2, lsl #2]
    smull r4, r2, r0, r5
    ldr r4, [sp, #0x10]
    mov r5, r5, lsr #0x1f
    add r4, r4, #1
    mov r2, r2, asr #2
    str r4, [sp, #0x10]
    adds r2, r5, r2
    bne L4d2f4
L4d338:
    cmp r6, #0
    bge L4d358
    ldr r0, [sp, #0x10]
    add r1, sp, #0x38
    mov r2, #0xb
    str r2, [r1, r0, lsl #2]
    add r0, r0, #1
    str r0, [sp, #0x10]
L4d358:
    ldr r0, [sp, #0x10]
    mov r5, #0
    cmp r0, #0
    ldr r0, [sp, #4]
    str r5, [sp, #0xc]
    ldr r7, [r0, #0x24]
    ble L4d548
    ldrsh r0, [sp, #0x36]
    ldrsh r11, [sp, #0x34]
    str r5, [sp, #0x2c]
    str r0, [sp, #0x18]
    str r5, [sp, #0x28]
L4d388:
    ldr r0, [sp, #0xc]
    add r1, sp, #0x38
    ldr r1, [r1, r0, lsl #2]
    ldr r0, [sp]
    add r2, r0, #8
    mov r0, r1, lsl #3
    add r4, r2, r1, lsl #3
    ldrh r2, [r2, r0]
    ldrh r1, [r4, #2]
    ldr r0, [sp, #0x28]
    strh r2, [sp, #0x30]
    strh r1, [sp, #0x32]
    str r0, [sp, #0x24]
    ldr r0, [r4, #4]
    ldrsh r4, [sp, #0x30]
    str r0, [sp, #0x14]
    ldrsh r0, [sp, #0x32]
    str r0, [sp, #0x20]
    add r0, r4, #1
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    str r0, [sp, #8]
    ldr r0, [sp, #0x20]
    cmp r0, #0
    ble L4d508
    ldr r0, [sp, #0x28]
    str r0, [sp, #0x1c]
L4d3f4:
    cmp r4, #0
    ldr r6, [sp, #0x2c]
    ble L4d4e0
    ldr r1, [sp, #0x18]
    ldr r0, [sp, #0x24]
    cmp r4, #0
    add r0, r1, r0
    ble L4d4e0
    ldr r2, [sp, #0x14]
    ldr r1, [sp, #0x1c]
    add lr, r2, r1
    mov r1, r0, asr #2
    add r1, r0, r1, lsr #29
    mov r12, r1, asr #3
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #29
    add r0, r1, r0, ror #29
    mov r2, r0, lsl #3
L4d43c:
    add r1, r11, r6
    add sb, r5, r1
    mov r1, sb, asr #2
    add r8, sb, r1, lsr #29
    ldr r1, [sp, #4]
    mov r10, sb, lsr #0x1f
    rsb sb, r10, sb, lsl #29
    add sb, r10, sb, ror #29
    ldrsh r1, [r1, #0x2c]
    add r10, sb, r2
    ands r0, r6, #1
    mov sb, r1, asr #2
    add r1, r1, sb, lsr #29
    mov r1, r1, asr #3
    mul r1, r12, r1
    add r1, r1, r8, asr #3
    addne r0, r6, r6, lsr #31
    ldrneb r0, [lr, r0, asr #1]
    mov r8, r10, asr #1
    mov r1, r1, lsl #4
    movne r0, r0, asr #4
    andne r0, r0, #0xf
    addeq r0, r6, r6, lsr #31
    add r8, r10, r8, lsr #30
    ldreqb r0, [lr, r0, asr #1]
    add r1, r1, r8, asr #2
    mov r8, r1, lsl #1
    mov r1, r10, lsr #0x1f
    rsb sb, r1, r10, lsl #30
    andeq r0, r0, #0xf
    add r1, r1, sb, ror #30
    add r6, r6, #1
    and r0, r0, #0xf
    mov r1, r1, lsl #2
    mov r0, r0, lsl r1
    ldrh r1, [r7, r8]
    mov r0, r0, lsl #0x10
    cmp r6, r4
    orr r0, r1, r0, lsr #16
    strh r0, [r7, r8]
    blt L4d43c
L4d4e0:
    ldr r1, [sp, #0x1c]
    ldr r0, [sp, #8]
    add r0, r1, r0
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x24]
    add r1, r0, #1
    ldr r0, [sp, #0x20]
    str r1, [sp, #0x24]
    cmp r1, r0
    blt L4d3f4
L4d508:
    ldrsh r6, [r3]
    ldr r0, [sp, #4]
    add r2, r0, #0x30
    add r0, r4, r6
    add r0, r5, r0
    mov r0, r0, lsl #0x10
    ldr r1, [r2]
    mov r5, r0, asr #0x10
    orr r0, r1, #1
    str r0, [r2]
    ldr r0, [sp, #0xc]
    add r1, r0, #1
    ldr r0, [sp, #0x10]
    str r1, [sp, #0xc]
    cmp r1, r0
    blt L4d388
L4d548:
    mov r0, #1
    add sp, sp, #0xbc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}