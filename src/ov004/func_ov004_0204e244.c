#include "types.h"

extern u8 data_ov004_02063120[];
extern u8 data_ov004_020690a4[];
extern u32 func_020048e8();
extern u32 func_02017b60();
extern u32 func_020263cc();
asm void func_ov004_0204e244(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r4, =data_ov004_020690a4
    mov r6, r0
    ldr r7, [r4]
    mov r0, #0x1c0
    ldr r4, [r7, #0x9c]
    mov r12, #0
    mla r4, r6, r0, r4
    mov r5, r1
    cmp r3, #0
    ldr r7, [r7, #8]
    beq L4e290
    cmp r3, #1
    moveq r0, #0x200
    streq r0, [r4, #0x18]
    streq r12, [r4, #0x1c]
    moveq r12, #0x40
    b L4e2a0
L4e290:
    mov r12, #0x20
    ldr r0, [sp, #0x18]
    str r12, [r4, #0x18]
    str r0, [r4, #0x1c]
L4e2a0:
    cmp r2, #3
    addls pc, pc, r2, lsl #2
    b L4e300
    b L4e2bc
    b L4e2cc
    b L4e2e0
    b L4e2f4
L4e2bc:
    mov r0, #0x20
    strh r0, [r4, #0x2c]
    strh r0, [r4, #0x2e]
    b L4e300
L4e2cc:
    mov r0, #0x40
    strh r0, [r4, #0x2c]
    mov r0, #0x20
    strh r0, [r4, #0x2e]
    b L4e300
L4e2e0:
    mov r0, #0x20
    strh r0, [r4, #0x2c]
    mov r0, #0x40
    strh r0, [r4, #0x2e]
    b L4e300
L4e2f4:
    mov r0, #0x40
    strh r0, [r4, #0x2c]
    strh r0, [r4, #0x2e]
L4e300:
    ldrsh r3, [r4, #0x2c]
    ldrsh r0, [r4, #0x2e]
    add r2, r4, #0x2c
    add r1, r4, #0x2e
    smulbb r0, r3, r0
    mov r0, r0, lsl #1
    str r0, [r4, #0x10]
    ldrsh r3, [r4, #0x2c]
    ldrsh r0, [r4, #0x2e]
    smulbb r0, r3, r0
    mul r0, r12, r0
    str r0, [r4, #0x14]
    ldrsh r0, [r2]
    mov r0, r0, lsl #3
    strh r0, [r2]
    ldrsh r0, [r1]
    mov r0, r0, lsl #3
    strh r0, [r1]
    ldr r0, [r4, #0x20]
    cmp r0, #0
    bne L4e388
    ldr r1, [r4, #0x10]
    mov r0, r7
    mov r2, #0x20
    bl func_02017b60
    str r0, [r4, #0x20]
    ldr r0, [r4, #0x20]
    cmp r0, #0
    bne L4e388
    bl func_020263cc
    add sp, sp, #4
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L4e388:
    ldr r0, [r4, #0x24]
    cmp r0, #0
    bne L4e3c8
    ldr r1, [r4, #0x14]
    mov r0, r7
    mov r2, #0x20
    bl func_02017b60
    str r0, [r4, #0x24]
    ldr r0, [r4, #0x24]
    cmp r0, #0
    bne L4e3c8
    bl func_020263cc
    add sp, sp, #4
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L4e3c8:
    ldr r0, [r4, #0x28]
    cmp r0, #0
    bne L4e408
    ldr r1, [r4, #0x18]
    mov r0, r7
    mov r2, #0x20
    bl func_02017b60
    str r0, [r4, #0x28]
    ldr r0, [r4, #0x28]
    cmp r0, #0
    bne L4e408
    bl func_020263cc
    add sp, sp, #4
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L4e408:
    ldr r1, [r4, #0x10]
    mov r0, #0
    movs r1, r1, lsr #1
    beq L4e448
L4e418:
    ldr r1, [r4, #0x20]
    mov r7, r0, lsl #1
    strh r0, [r1, r7]
    ldr r3, [r4, #0x20]
    ldr r1, [r4, #0x1c]
    ldrh r2, [r3, r7]
    add r0, r0, #1
    orr r1, r2, r1, lsl #12
    strh r1, [r3, r7]
    ldr r1, [r4, #0x10]
    cmp r0, r1, lsr #1
    blo L4e418
L4e448:
    mov r0, #0
    str r0, [sp]
    ldr r0, [sp]
    ldr r1, [r4, #0x24]
    ldr r2, [r4, #0x14]
    bl func_020048e8
    ldr r1, [r4, #0x18]
    mov r0, #0
    movs r1, r1, lsr #1
    beq L4e558
    ldr r3, =data_ov004_02063120
L4e474:
    mov r2, r0, lsr #0x1f
    rsb r1, r2, r0, lsl #29
    add r1, r2, r1, ror #29
    cmp r1, #7
    addls pc, pc, r1, lsl #2
    b L4e548
    b L4e4ac
    b L4e4c0
    b L4e4d4
    b L4e4e8
    b L4e4fc
    b L4e510
    b L4e524
    b L4e538
L4e4ac:
    ldrh r7, [r3]
    ldr r2, [r4, #0x28]
    mov r1, r0, lsl #1
    strh r7, [r2, r1]
    b L4e548
L4e4c0:
    ldrh r7, [r3, #2]
    ldr r2, [r4, #0x28]
    mov r1, r0, lsl #1
    strh r7, [r2, r1]
    b L4e548
L4e4d4:
    ldrh r7, [r3, #4]
    ldr r2, [r4, #0x28]
    mov r1, r0, lsl #1
    strh r7, [r2, r1]
    b L4e548
L4e4e8:
    ldrh r7, [r3, #6]
    ldr r2, [r4, #0x28]
    mov r1, r0, lsl #1
    strh r7, [r2, r1]
    b L4e548
L4e4fc:
    ldrh r7, [r3, #8]
    ldr r2, [r4, #0x28]
    mov r1, r0, lsl #1
    strh r7, [r2, r1]
    b L4e548
L4e510:
    ldrh r7, [r3, #0xa]
    ldr r2, [r4, #0x28]
    mov r1, r0, lsl #1
    strh r7, [r2, r1]
    b L4e548
L4e524:
    ldrh r7, [r3, #0xc]
    ldr r2, [r4, #0x28]
    mov r1, r0, lsl #1
    strh r7, [r2, r1]
    b L4e548
L4e538:
    ldrh r7, [r3, #0xe]
    ldr r2, [r4, #0x28]
    mov r1, r0, lsl #1
    strh r7, [r2, r1]
L4e548:
    ldr r1, [r4, #0x18]
    add r0, r0, #1
    cmp r0, r1, lsr #1
    blo L4e474
L4e558:
    add r2, r4, #0x30
    ldr r1, [r2]
    mov r0, #1
    orr r1, r1, #7
    str r1, [r2]
    str r0, [r4]
    str r5, [r4, #4]
    str r6, [r4, #8]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}