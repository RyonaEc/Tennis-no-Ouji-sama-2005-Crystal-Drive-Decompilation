#include "types.h"

extern u8 data_ov004_020690a4[];
extern u32 func_020048e8();
asm void func_ov004_0204dcfc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #8
    ldr r4, =data_ov004_020690a4
    mov r5, #0
    ldr sb, [r4]
    mov r7, r2
    ldr r2, [sb, #4]
    mov r6, r3
    mov r4, r5
    mov r8, r5
    cmp r2, #0
    ble L4dd68
    ldr r3, [sb, #0x9c]
    mov r12, r5
    mov lr, r3
L4dd38:
    ldr sb, [lr, #8]
    cmp r0, sb
    bne L4dd54
    add r10, r3, r12
    ldr sb, [r10, #4]
    cmp r1, sb
    moveq r5, r10
L4dd54:
    add r8, r8, #1
    cmp r8, r2
    add lr, lr, #0x1c0
    add r12, r12, #0x1c0
    blt L4dd38
L4dd68:
    cmp r5, #0
    addeq sp, sp, #8
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    mov r3, r5
    add r2, r5, #0x40
    mov r1, #0
L4dd88:
    cmp r4, #0
    bne L4ddb0
    ldr r0, [r3, #0x50]
    add r1, r1, #1
    cmp r0, #0
    moveq r4, r2
    cmp r1, #8
    add r3, r3, #0x30
    add r2, r2, #0x30
    blt L4dd88
L4ddb0:
    cmp r4, #0
    addeq sp, sp, #8
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    mov r0, #0
    str r0, [sp]
    ldr r0, [sp]
    mov r1, r4
    mov r2, #0x30
    bl func_020048e8
    mov r0, #1
    str r0, [r4, #0x10]
    strh r7, [r4, #0xe]
    ldrh r3, [r6]
    ldrh r2, [r6, #2]
    ldr r1, [sp, #0x28]
    ldr r0, [sp, #0x2c]
    strh r3, [r4, #0x14]
    strh r2, [r4, #0x16]
    ldrh r6, [r1]
    ldrh r3, [r1, #2]
    mov r2, #2
    mov r1, #0
    strh r6, [r4, #0x18]
    strh r3, [r4, #0x1a]
    ldrh r6, [r0]
    ldrh r3, [r0, #2]
    mov r0, r4
    strh r6, [r4, #0x1c]
    strh r3, [r4, #0x1e]
    strh r2, [r4, #8]
    strh r2, [r4, #0xa]
    ldr r2, [r5, #0x24]
    str r2, [r4, #0x24]
    strh r1, [r4, #0x20]
    strh r1, [r4, #0x22]
    ldrsh r1, [r5, #0x2c]
    str r1, [r4, #0x2c]
    str r5, [r4, #0x28]
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}