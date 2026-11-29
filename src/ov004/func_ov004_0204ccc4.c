#include "types.h"

extern u8 data_ov004_020690a4[];
extern u32 func_ov004_0204d8ec();
extern u32 func_ov004_0204d980();
extern u32 func_ov004_020528c0();
asm void func_ov004_0204ccc4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x194
    str r1, [sp, #4]
    movs r1, r0
    ldr r1, [sp, #0x1b8]
    ldr r4, =data_ov004_020690a4
    str r1, [sp, #0x1b8]
    ldr r1, [r4]
    str r0, [sp]
    str r2, [sp, #8]
    str r3, [sp, #0xc]
    str r1, [sp, #0x10]
    addeq sp, sp, #0x194
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    bl func_ov004_020528c0
    cmp r0, #0
    addeq sp, sp, #0x194
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sp]
    mov r11, #0
    add r0, r0, #0x90
    ldrh r4, [r0]
    str r0, [sp, #0x48]
    cmp r4, #0
    ble L4cee4
    add sb, sp, #0x50
    mov r10, r11
    mov r1, #0x40
    mov r2, #0x20
    mov r3, #0x10
    mov r5, #8
L4cd50:
    ldr r0, [sp, #0x48]
    ldr r7, [r0, #4]
    ldr r0, =0x000001ff
    add r8, r7, r10
    ldrh r6, [r8, #2]
    and r0, r6, r0
    strh r0, [sb]
    ldrh r6, [r7, r10]
    ldr r0, =0x000001ff
    and r0, r6, r0
    strh r0, [sb, #2]
    ldr r0, [sp]
    ldrh r6, [r8, #4]
    ldr lr, [r0, #0x64]
    ldr r12, [r0, #0x7c]
    ldr r0, =0x000003ff
    and r0, r6, r0
    sub r0, r0, lr
    add r0, r12, r0, lsl #6
    str r0, [sb, #0xc]
    ldrh r6, [r8, #2]
    ldrh r0, [r7, r10]
    and r6, r6, #0xc000
    and r0, r0, #0xc000
    mov r6, r6, asr #0xe
    movs r0, r0, asr #0xe
    beq L4cdd0
    cmp r0, #1
    beq L4ce1c
    cmp r0, #2
    beq L4ce68
    b L4ceb0
L4cdd0:
    cmp r6, #3
    addls pc, pc, r6, lsl #2
    b L4ceb0
    b L4cdec
    b L4cdf8
    b L4ce04
    b L4ce10
L4cdec:
    strh r5, [sb, #4]
    strh r5, [sb, #6]
    b L4ceb0
L4cdf8:
    strh r3, [sb, #4]
    strh r3, [sb, #6]
    b L4ceb0
L4ce04:
    strh r2, [sb, #4]
    strh r2, [sb, #6]
    b L4ceb0
L4ce10:
    strh r1, [sb, #4]
    strh r1, [sb, #6]
    b L4ceb0
L4ce1c:
    cmp r6, #3
    addls pc, pc, r6, lsl #2
    b L4ceb0
    b L4ce38
    b L4ce44
    b L4ce50
    b L4ce5c
L4ce38:
    strh r3, [sb, #4]
    strh r5, [sb, #6]
    b L4ceb0
L4ce44:
    strh r2, [sb, #4]
    strh r5, [sb, #6]
    b L4ceb0
L4ce50:
    strh r2, [sb, #4]
    strh r3, [sb, #6]
    b L4ceb0
L4ce5c:
    strh r1, [sb, #4]
    strh r2, [sb, #6]
    b L4ceb0
L4ce68:
    cmp r6, #3
    addls pc, pc, r6, lsl #2
    b L4ceb0
    b L4ce84
    b L4ce90
    b L4ce9c
    b L4cea8
L4ce84:
    strh r3, [sb, #6]
    strh r5, [sb, #4]
    b L4ceb0
L4ce90:
    strh r2, [sb, #6]
    strh r5, [sb, #4]
    b L4ceb0
L4ce9c:
    strh r2, [sb, #6]
    strh r3, [sb, #4]
    b L4ceb0
L4cea8:
    strh r1, [sb, #6]
    strh r2, [sb, #4]
L4ceb0:
    ldrsh r6, [sb]
    ldrsh r0, [sb, #4]
    add r10, r10, #6
    add r11, r11, #1
    add r0, r6, r0
    strh r0, [sb, #8]
    cmp r11, r4
    ldrsh r6, [sb, #2]
    ldrsh r0, [sb, #6]
    add r0, r6, r0
    strh r0, [sb, #0xa]
    add sb, sb, #0x14
    blt L4cd50
L4cee4:
    ldr r0, [sp, #0x10]
    mov r1, #0x18
    add r2, r0, #0xc
    ldr r0, [sp, #0x1bc]
    str r0, [sp, #0x24]
    ldr r0, [sp, #4]
    mla r1, r0, r1, r2
    ldr r0, [sp, #0x24]
    str r1, [sp, #0x14]
    cmp r0, #0
    mov r0, #0
    str r0, [sp, #0x1c]
    beq L4d1bc
    ldr r0, [sp, #0x24]
    ldrsb r1, [r0]
    ldr r0, [sp, #0x1c]
    str r0, [sp, #0x20]
    str r0, [sp, #0x28]
    cmp r1, #0
    beq L4d1bc
    str r0, [sp, #0x44]
    str r0, [sp, #0x40]
    str r0, [sp, #0x38]
    mvn r0, #0
    str r0, [sp, #0x3c]
    mov r0, #1
    str r0, [sp, #0x34]
L4cf50:
    ldr r0, [sp, #0x24]
    and r1, r1, #0xff
    ldrb r2, [r0, #1]
    orr r1, r2, r1, lsl #8
    mov r1, r1, lsl #0x10
    mov r5, r1, lsr #0x10
    bl func_ov004_0204d980
    cmp r0, #0
    beq L4cfb8
    ldr r1, [sp, #0x14]
    mov r0, r5
    ldrh r2, [r1, #0xc]
    ldrh r1, [r1, #0xe]
    strh r2, [sp, #0x4c]
    strh r1, [sp, #0x4e]
    bl func_ov004_0204d8ec
    ldr r1, [sp, #0x14]
    ldrsh r2, [r1, #0x14]
    ldr r3, [r1, #4]
    ldr r1, [sp, #0x24]
    mla r0, r2, r0, r3
    add r1, r1, #2
    str r1, [sp, #0x24]
    ldr r1, [sp, #0x34]
    str r0, [sp, #0x28]
    str r1, [sp, #0x20]
L4cfb8:
    ldr r0, [sp, #0x20]
    cmp r0, #0
    beq L4d1ac
    ldrsh r0, [sp, #0x4e]
    ldrsh r11, [sp, #0x4c]
    ldr r7, [sp, #0x38]
    str r0, [sp, #0x30]
    add r0, r11, #1
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x30]
    cmp r0, #0
    ble L4d18c
    mov r0, r7
    str r0, [sp, #0x2c]
L4cff8:
    cmp r11, #0
    ldr sb, [sp, #0x3c]
    ldr r10, [sp, #0x40]
    ble L4d16c
    ldr r1, [sp, #0x28]
    ldr r0, [sp, #0x2c]
    add r8, r1, r0
L4d014:
    ands r0, r10, #1
    addne r0, r10, r10, lsr #31
    ldrneb r0, [r8, r0, asr #1]
    ldr r2, [sp, #0x44]
    movne r0, r0, asr #4
    andne r5, r0, #0xf
    addeq r0, r10, r10, lsr #31
    ldreqb r0, [r8, r0, asr #1]
    andeq r5, r0, #0xf
    cmp r5, #0
    ldrne r0, [sp, #0x1b8]
    addne r5, r5, r0
    ldr r0, [sp, #8]
    cmp r4, #0
    ldrsh r3, [r0]
    ldrsh r1, [r0, #2]
    ldr r0, [sp, #0x1c]
    add r3, r3, r10
    add r3, r0, r3
    add r1, r1, r7
    ble L4d0ac
    add r0, sp, #0x50
L4d06c:
    ldrsh r6, [r0]
    cmp r3, r6
    blt L4d09c
    ldrsh r6, [r0, #8]
    cmp r3, r6
    bge L4d09c
    ldrsh r6, [r0, #2]
    cmp r1, r6
    blt L4d09c
    ldrsh r6, [r0, #0xa]
    cmp r1, r6
    movlt sb, r2
L4d09c:
    add r0, r0, #0x14
    add r2, r2, #1
    cmp r2, r4
    blt L4d06c
L4d0ac:
    cmp sb, #0
    blt L4d160
    mov r0, #0x14
    mul r6, sb, r0
    add r0, sp, #0x50
    and r2, r5, #0xf
    add r0, r0, r6
    add r5, sp, #0x50
    ldrsh r6, [r5, r6]
    ldrsh r5, [r0, #2]
    ldrsh r12, [r0, #4]
    sub r6, r3, r6
    sub r5, r1, r5
    mov r1, r5, asr #2
    add r1, r5, r1, lsr #29
    mov lr, r1, asr #3
    mov r1, r12, asr #2
    add r1, r12, r1, lsr #29
    mov r1, r1, asr #3
    ldr r3, [r0, #0xc]
    mov r0, r6, asr #2
    mul r1, lr, r1
    add r0, r6, r0, lsr #29
    add r0, r1, r0, asr #3
    mov r1, r6, lsr #0x1f
    mov r12, r0, lsl #4
    rsb r0, r1, r6, lsl #29
    mov r6, r5, lsr #0x1f
    add r0, r1, r0, ror #29
    rsb r1, r6, r5, lsl #29
    add r1, r6, r1, ror #29
    add r1, r0, r1, lsl #3
    mov r0, r1, asr #1
    add r0, r1, r0, lsr #30
    mov r5, r1, lsr #0x1f
    rsb r1, r5, r1, lsl #30
    add r0, r12, r0, asr #2
    add r1, r5, r1, ror #30
    mov r1, r1, lsl #2
    mov r1, r2, lsl r1
    mov r0, r0, lsl #1
    ldrh r2, [r3, r0]
    mov r1, r1, lsl #0x10
    orr r1, r2, r1, lsr #16
    strh r1, [r3, r0]
L4d160:
    add r10, r10, #1
    cmp r10, r11
    blt L4d014
L4d16c:
    ldr r1, [sp, #0x2c]
    ldr r0, [sp, #0x18]
    add r7, r7, #1
    add r0, r1, r0
    str r0, [sp, #0x2c]
    ldr r0, [sp, #0x30]
    cmp r7, r0
    blt L4cff8
L4d18c:
    ldr r0, [sp, #0xc]
    ldrsh r0, [r0]
    add r1, r11, r0
    ldr r0, [sp, #0x1c]
    add r0, r0, r1
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    str r0, [sp, #0x1c]
L4d1ac:
    ldr r0, [sp, #0x24]
    ldrsb r1, [r0]
    cmp r1, #0
    bne L4cf50
L4d1bc:
    mov r0, #1
    add sp, sp, #0x194
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}