#include "types.h"

extern u8 data_ov009_020532dc[];
extern u8 data_ov009_02054f84[];
extern u32 func_02023eb8();
extern u32 func_02025c94();
extern u32 func_020269ec();
extern u32 func_02026a50();
asm void func_ov009_02051628(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r0, =data_ov009_02054f84
    ldr r2, =0x0000ffa0
    ldr r5, [r0]
    ldr r0, =0x00003714
    add r1, r5, #0x200
    ldrh r1, [r1, #0xfa]
    add r4, r5, r0
    add r0, r1, r2
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L51768
    add r0, r5, #0x3200
    ldrh r3, [r0, #0x98]
    ldr r1, =0x88888889
    ldr r2, =0x0000001e
    smull r0, r12, r1, r3
    add r12, r3, r12
    mov r12, r12, asr #4
    mov r0, r3, lsr #0x1f
    add r12, r0, r12
    smull r0, r1, r2, r12
    sub r12, r3, r0
    mov r0, r12, lsl #0x10
    ldr r2, =data_ov009_020532dc
    mov r3, r0, lsr #0xf
    add r0, r5, #0x620
    mov r1, #0x400
    ldrh r6, [r2, r3]
    bl func_02025c94
    add r0, r5, #0x620
    mov r1, #0x7000000
    mov r2, #0x400
    bl func_02026a50
    add r0, r5, #0xa20
    mov r1, #0x400
    bl func_02025c94
    add r0, r5, #0xa20
    mov r1, #0
    mov r2, #0x400
    bl func_02023eb8
    add r0, r4, #0x30
    add r4, r0, r6, lsl #5
    mov r0, r4
    mov r1, #0x20
    bl func_02025c94
    mov r0, r4
    ldr r1, =0x05000200
    mov r2, #0x20
    bl func_020269ec
    add r1, r5, #0x2a00
    ldrh r3, [r1, #0x30]
    ldr r0, =0x000001ff
    ldr r2, =0x04001010
    and r3, r3, r0
    orr r3, r3, #0x1fc0000
    str r3, [r2]
    ldrh r4, [r1, #0x34]
    ldrh r3, [r1, #0x36]
    ldr r2, =0x01ff0000
    and r4, r4, r0
    and r3, r2, r3, lsl #16
    orr r12, r4, r3
    ldr r3, =0x04001014
    ldr r4, =0x04001018
    str r12, [r3]
    ldrh lr, [r1, #0x38]
    ldrh r12, [r1, #0x3a]
    ldr r3, =0x0400101c
    and lr, lr, r0
    and r12, r2, r12, lsl #16
    orr r12, lr, r12
    str r12, [r4]
    ldrh r4, [r1, #0x3c]
    ldrh r1, [r1, #0x3e]
    and r4, r4, r0
    and r0, r2, r1, lsl #16
    orr r0, r4, r0
    str r0, [r3]
L51768:
    add r1, r5, #0x2a00
    ldrh r4, [r1, #0x24]
    ldr r0, =0x000001ff
    ldrh r3, [r1, #0x26]
    ldr r2, =0x01ff0000
    and r5, r4, r0
    and r4, r2, r3, lsl #16
    ldr r3, =0x04000014
    orr r4, r5, r4
    str r4, [r3]
    ldrh r4, [r1, #0x28]
    ldrh r3, [r1, #0x2a]
    ldr r1, =0x04000018
    and r4, r4, r0
    and r0, r2, r3, lsl #16
    orr r0, r4, r0
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}