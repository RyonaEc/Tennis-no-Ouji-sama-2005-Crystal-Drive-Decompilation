#include "types.h"

asm void func_ov004_020520b8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr lr, [sp, #0x1c]
    ldrh r5, [r1]
    add r7, r0, #0x10
    ldrh r4, [r1, #2]
    mov r6, lr, lsl #5
    add r12, r7, lr, lsl #5
    strh r5, [r7, r6]
    strh r4, [r12, #2]
    ldrh r5, [r1, #4]
    ldrh r1, [r1, #6]
    mov r6, #1
    ldrsh r4, [sp, #0x20]
    strh r5, [r12, #4]
    strh r1, [r12, #6]
    ldrh r8, [r2]
    ldrh r7, [r2, #2]
    mov r5, #0
    ldr r1, [sp, #0x18]
    strh r8, [r12, #8]
    strh r7, [r12, #0xa]
    ldrh r7, [r2, #4]
    ldrh r2, [r2, #6]
    cmp lr, #0
    strh r7, [r12, #0xc]
    strh r2, [r12, #0xe]
    str r6, [r12, #0x10]
    str r3, [r12, #0x14]
    str r5, [r12, #0x18]
    strh r4, [r12, #0x1c]
    strh r5, [r12, #0x1e]
    str r1, [r0, #4]
    beq L5215c
    cmp lr, #1
    beq L52170
    cmp lr, #2
    addeq r2, r0, #8
    ldreq r1, [r2]
    orreq r1, r1, #4
    streq r1, [r2]
    b L52180
L5215c:
    add r2, r0, #8
    ldr r1, [r2]
    orr r1, r1, #1
    str r1, [r2]
    b L52180
L52170:
    add r2, r0, #8
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
L52180:
    ldr r1, [r0]
    cmp r1, #0
    beq L52198
    cmp r1, #1
    beq L522a0
    b L523a4
L52198:
    cmp lr, #0
    beq L521b4
    cmp lr, #1
    beq L52210
    cmp lr, #2
    beq L5226c
    b L52284
L521b4:
    ldr r5, =0x04000048
    ldr r2, [r12, #0x14]
    ldrh r3, [r5]
    ldr r4, =0x04000040
    ldr r1, =0x04000044
    bic r3, r3, #0x3f
    orr r2, r3, r2
    strh r2, [r5]
    ldrsh r2, [r12]
    ldrsh lr, [r12, #2]
    ldrsh r3, [r12, #4]
    ldrsh r12, [r12, #6]
    mov r5, r2, lsl #8
    mov r2, lr, lsl #8
    and r5, r5, #0xff00
    and r3, r3, #0xff
    orr r5, r5, r3
    and r3, r2, #0xff00
    and r2, r12, #0xff
    strh r5, [r4]
    orr r2, r3, r2
    strh r2, [r1]
    b L52284
L52210:
    ldr r5, =0x04000048
    ldr r2, [r12, #0x14]
    ldrh r3, [r5]
    ldr r4, =0x04000042
    ldr r1, =0x04000046
    bic r3, r3, #0x3f00
    orr r2, r3, r2, lsl #8
    strh r2, [r5]
    ldrsh r2, [r12]
    ldrsh lr, [r12, #2]
    ldrsh r3, [r12, #4]
    ldrsh r12, [r12, #6]
    mov r5, r2, lsl #8
    mov r2, lr, lsl #8
    and r5, r5, #0xff00
    and r3, r3, #0xff
    orr r5, r5, r3
    and r3, r2, #0xff00
    and r2, r12, #0xff
    strh r5, [r4]
    orr r2, r3, r2
    strh r2, [r1]
    b L52284
L5226c:
    ldr r3, =0x0400004a
    ldr r1, [r12, #0x14]
    ldrh r2, [r3]
    bic r2, r2, #0x3f00
    orr r1, r2, r1, lsl #8
    strh r1, [r3]
L52284:
    ldr r3, =0x0400004a
    ldr r1, [r0, #4]
    ldrh r2, [r3]
    bic r2, r2, #0x3f
    orr r1, r2, r1
    strh r1, [r3]
    b L523a4
L522a0:
    cmp lr, #0
    beq L522bc
    cmp lr, #1
    beq L52318
    cmp lr, #2
    beq L52374
    b L5238c
L522bc:
    ldr r5, =0x04001048
    ldr r2, [r12, #0x14]
    ldrh r3, [r5]
    ldr r4, =0x04001040
    ldr r1, =0x04001044
    bic r3, r3, #0x3f
    orr r2, r3, r2
    strh r2, [r5]
    ldrsh r2, [r12]
    ldrsh lr, [r12, #2]
    ldrsh r3, [r12, #4]
    ldrsh r12, [r12, #6]
    mov r5, r2, lsl #8
    mov r2, lr, lsl #8
    and r5, r5, #0xff00
    and r3, r3, #0xff
    orr r5, r5, r3
    and r3, r2, #0xff00
    and r2, r12, #0xff
    strh r5, [r4]
    orr r2, r3, r2
    strh r2, [r1]
    b L5238c
L52318:
    ldr r4, =0x04001048
    ldr r2, [r12, #0x14]
    ldrh r3, [r4]
    ldr lr, =0x04001042
    ldr r1, =0x04001046
    bic r3, r3, #0x3f00
    orr r2, r3, r2, lsl #8
    strh r2, [r4]
    ldrsh r2, [r12]
    ldrsh r4, [r12, #2]
    ldrsh r3, [r12, #4]
    ldrsh r5, [r12, #6]
    mov r12, r2, lsl #8
    mov r2, r4, lsl #8
    and r12, r12, #0xff00
    and r3, r3, #0xff
    orr r12, r12, r3
    and r3, r2, #0xff00
    and r2, r5, #0xff
    strh r12, [lr]
    orr r2, r3, r2
    strh r2, [r1]
    b L5238c
L52374:
    ldr r3, =0x0400104a
    ldr r1, [r12, #0x14]
    ldrh r2, [r3]
    bic r2, r2, #0x3f00
    orr r1, r2, r1, lsl #8
    strh r1, [r3]
L5238c:
    ldr r3, =0x0400104a
    ldr r1, [r0, #4]
    ldrh r2, [r3]
    bic r2, r2, #0x3f
    orr r1, r2, r1
    strh r1, [r3]
L523a4:
    mov r2, #0x4000000
    ldr r1, [r2]
    ldr r0, [r0, #8]
    bic r1, r1, #0xe000
    orr r0, r1, r0, lsl #13
    str r0, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}