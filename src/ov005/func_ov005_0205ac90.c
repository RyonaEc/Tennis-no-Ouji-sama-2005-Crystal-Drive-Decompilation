#include "types.h"

extern u8 data_ov005_020c72d8[];
extern u8 data_ov005_020c9740[];
asm void func_ov005_0205ac90(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    ldr r3, =data_ov005_020c9740
    ldr r2, =0x0000774c
    ldr r4, [r3]
    ldr r3, =data_ov005_020c72d8
    add lr, r4, r2
    add r2, lr, r0, lsl #1
    add r2, r2, #0x400
    ldrsh r5, [r2, #4]
    mov r2, #0
    str r2, [sp, #4]
    mov r2, r5, lsl #1
    ldrh r2, [r3, r2]
    str r2, [sp]
    cmp r2, #0
    bls L5b6dc
    mov r2, #0xa
    mul r2, r0, r2
    mov r0, r2
    add r0, r0, #2
    str r0, [sp, #0xc]
    mov r0, r2
    add r0, r0, #3
    str r0, [sp, #0x10]
    mov r0, r2
    add r0, r0, #4
    str r0, [sp, #0x14]
    mov r0, r2
    add r0, r0, #5
    str r0, [sp, #0x18]
    mov r0, r2
    add r0, r0, #6
    str r0, [sp, #0x1c]
    mov r0, r2
    add r0, r0, #7
    str r0, [sp, #0x20]
    mov r0, r2
    add r0, r0, #8
    str r0, [sp, #0x24]
    mov r0, r2
    add r0, r0, #9
    str r0, [sp, #0x28]
    str r2, [sp, #8]
    add r11, r2, #1
    ldr r12, =0x00000167
    ldr r0, =0x00007296
    ldr r3, =0xb60b60b7
    ldr r2, =0x00000168
L5ad54:
    cmp r1, #0
    beq L5ad68
    cmp r1, #1
    beq L5b1b0
    b L5b6bc
L5ad68:
    add r5, lr, #0x300
    ldrh r5, [r5, #0xd6]
    add r5, lr, r5, lsl #1
    add r5, r5, #0x300
    ldrh r5, [r5, #0x30]
    cmp r5, #0
    bne L5ade8
    add sb, r4, r0
    ldrh r7, [sb]
    ldr r6, [sp, #8]
    add r5, r4, #0x7200
    add r7, r7, #1
    strh r7, [sb]
    ldrh r7, [sb]
    add r6, lr, r6, lsl #1
    add r6, r6, #0x400
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    sub r8, r7, r8
    strh r8, [sb]
    ldrh r7, [r5, #0x96]
    ldrsh r5, [r6, #0x24]
    cmp r7, r5
    bne L5b6bc
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5ade8:
    cmp r5, #1
    bne L5ae50
    add sb, r4, r0
    ldrh r7, [sb]
    add r5, r4, #0x7200
    add r6, lr, r11, lsl #1
    add r7, r7, #1
    strh r7, [sb]
    add r6, r6, #0x400
    ldrh r7, [sb]
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    sub r8, r7, r8
    strh r8, [sb]
    ldrh r7, [r5, #0x96]
    ldrsh r5, [r6, #0x24]
    cmp r7, r5
    bne L5b6bc
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5ae50:
    cmp r5, #2
    bne L5aebc
    add sb, r4, r0
    ldrh r7, [sb]
    ldr r6, [sp, #0xc]
    add r5, r4, #0x7200
    add r7, r7, #1
    strh r7, [sb]
    ldrh r7, [sb]
    add r6, lr, r6, lsl #1
    add r6, r6, #0x400
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    sub r8, r7, r8
    strh r8, [sb]
    ldrh r7, [r5, #0x96]
    ldrsh r5, [r6, #0x24]
    cmp r7, r5
    bne L5b6bc
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5aebc:
    cmp r5, #3
    bne L5af28
    add sb, r4, r0
    ldrh r7, [sb]
    ldr r6, [sp, #0x10]
    add r5, r4, #0x7200
    add r7, r7, #1
    strh r7, [sb]
    ldrh r7, [sb]
    add r6, lr, r6, lsl #1
    add r6, r6, #0x400
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    sub r8, r7, r8
    strh r8, [sb]
    ldrh r7, [r5, #0x96]
    ldrsh r5, [r6, #0x24]
    cmp r7, r5
    bne L5b6bc
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5af28:
    cmp r5, #4
    bne L5af94
    add sb, r4, r0
    ldrh r7, [sb]
    ldr r6, [sp, #0x14]
    add r5, r4, #0x7200
    add r7, r7, #1
    strh r7, [sb]
    ldrh r7, [sb]
    add r6, lr, r6, lsl #1
    add r6, r6, #0x400
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    sub r8, r7, r8
    strh r8, [sb]
    ldrh r7, [r5, #0x96]
    ldrsh r5, [r6, #0x24]
    cmp r7, r5
    bne L5b6bc
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5af94:
    cmp r5, #5
    bne L5b000
    add sb, r4, r0
    ldrh r7, [sb]
    ldr r6, [sp, #0x18]
    add r5, r4, #0x7200
    add r7, r7, #1
    strh r7, [sb]
    ldrh r7, [sb]
    add r6, lr, r6, lsl #1
    add r6, r6, #0x400
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    sub r8, r7, r8
    strh r8, [sb]
    ldrh r7, [r5, #0x96]
    ldrsh r5, [r6, #0x24]
    cmp r7, r5
    bne L5b6bc
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5b000:
    cmp r5, #6
    bne L5b06c
    add sb, r4, r0
    ldrh r7, [sb]
    ldr r6, [sp, #0x1c]
    add r5, r4, #0x7200
    add r7, r7, #1
    strh r7, [sb]
    ldrh r7, [sb]
    add r6, lr, r6, lsl #1
    add r6, r6, #0x400
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    sub r8, r7, r8
    strh r8, [sb]
    ldrh r7, [r5, #0x96]
    ldrsh r5, [r6, #0x24]
    cmp r7, r5
    bne L5b6bc
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5b06c:
    cmp r5, #7
    bne L5b0d8
    add sb, r4, r0
    ldrh r7, [sb]
    ldr r6, [sp, #0x20]
    add r5, r4, #0x7200
    add r7, r7, #1
    strh r7, [sb]
    ldrh r7, [sb]
    add r6, lr, r6, lsl #1
    add r6, r6, #0x400
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    sub r8, r7, r8
    strh r8, [sb]
    ldrh r7, [r5, #0x96]
    ldrsh r5, [r6, #0x24]
    cmp r7, r5
    bne L5b6bc
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5b0d8:
    cmp r5, #8
    bne L5b144
    add sb, r4, r0
    ldrh r7, [sb]
    ldr r6, [sp, #0x24]
    add r5, r4, #0x7200
    add r7, r7, #1
    strh r7, [sb]
    ldrh r7, [sb]
    add r6, lr, r6, lsl #1
    add r6, r6, #0x400
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    sub r8, r7, r8
    strh r8, [sb]
    ldrh r7, [r5, #0x96]
    ldrsh r5, [r6, #0x24]
    cmp r7, r5
    bne L5b6bc
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5b144:
    cmp r5, #9
    bne L5b6bc
    add sb, r4, r0
    ldrh r7, [sb]
    ldr r6, [sp, #0x28]
    add r5, r4, #0x7200
    add r7, r7, #1
    strh r7, [sb]
    ldrh r7, [sb]
    add r6, lr, r6, lsl #1
    add r6, r6, #0x400
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    sub r8, r7, r8
    strh r8, [sb]
    ldrh r7, [r5, #0x96]
    ldrsh r5, [r6, #0x24]
    cmp r7, r5
    bne L5b6bc
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5b1b0:
    add r5, lr, #0x300
    ldrh r5, [r5, #0xd6]
    add r5, lr, r5, lsl #1
    add r5, r5, #0x300
    ldrh r5, [r5, #0x30]
    cmp r5, #0
    bne L5b244
    add r5, r4, #0x7200
    ldrh r6, [r5, #0x96]
    add sb, r4, r0
    cmp r6, #0
    addne r6, r4, r0
    ldrneh r5, [r6]
    subne r5, r5, #1
    strneh r5, [r6]
    streqh r12, [r5, #0x96]
    ldrh r7, [sb]
    ldr r6, [sp, #8]
    add r5, r4, #0x7200
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    add r6, lr, r6, lsl #1
    sub r8, r7, r8
    strh r8, [sb]
    add r6, r6, #0x400
    ldrh r7, [r5, #0x96]
    ldrsh r5, [r6, #0x24]
    cmp r7, r5
    bne L5b6bc
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5b244:
    cmp r5, #1
    bne L5b2c0
    add r5, r4, #0x7200
    ldrh r6, [r5, #0x96]
    add sb, r4, r0
    cmp r6, #0
    addne r6, r4, r0
    ldrneh r5, [r6]
    subne r5, r5, #1
    strneh r5, [r6]
    streqh r12, [r5, #0x96]
    ldrh r7, [sb]
    add r6, lr, r11, lsl #1
    add r5, r4, #0x7200
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    sub r8, r7, r8
    strh r8, [sb]
    add r6, r6, #0x400
    ldrh r7, [r5, #0x96]
    ldrsh r5, [r6, #0x24]
    cmp r7, r5
    bne L5b6bc
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5b2c0:
    cmp r5, #2
    bne L5b340
    add r5, r4, #0x7200
    ldrh r6, [r5, #0x96]
    add sb, r4, r0
    cmp r6, #0
    addne r6, r4, r0
    ldrneh r5, [r6]
    subne r5, r5, #1
    strneh r5, [r6]
    streqh r12, [r5, #0x96]
    ldrh r7, [sb]
    ldr r6, [sp, #0xc]
    add r5, r4, #0x7200
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    add r6, lr, r6, lsl #1
    sub r8, r7, r8
    strh r8, [sb]
    add r6, r6, #0x400
    ldrh r7, [r5, #0x96]
    ldrsh r5, [r6, #0x24]
    cmp r7, r5
    bne L5b6bc
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5b340:
    cmp r5, #3
    bne L5b3c0
    add r5, r4, #0x7200
    ldrh r6, [r5, #0x96]
    add sb, r4, r0
    cmp r6, #0
    addne r6, r4, r0
    ldrneh r5, [r6]
    subne r5, r5, #1
    strneh r5, [r6]
    streqh r12, [r5, #0x96]
    ldrh r7, [sb]
    ldr r6, [sp, #0x10]
    add r5, r4, #0x7200
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    add r6, lr, r6, lsl #1
    sub r8, r7, r8
    strh r8, [sb]
    add r6, r6, #0x400
    ldrh r7, [r5, #0x96]
    ldrsh r5, [r6, #0x24]
    cmp r7, r5
    bne L5b6bc
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5b3c0:
    cmp r5, #4
    bne L5b440
    add r5, r4, #0x7200
    ldrh r6, [r5, #0x96]
    add sb, r4, r0
    cmp r6, #0
    addne r6, r4, r0
    ldrneh r5, [r6]
    subne r5, r5, #1
    strneh r5, [r6]
    streqh r12, [r5, #0x96]
    ldrh r7, [sb]
    ldr r6, [sp, #0x14]
    add r5, r4, #0x7200
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    add r6, lr, r6, lsl #1
    sub r8, r7, r8
    strh r8, [sb]
    add r6, r6, #0x400
    ldrh r7, [r5, #0x96]
    ldrsh r5, [r6, #0x24]
    cmp r7, r5
    bne L5b6bc
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5b440:
    cmp r5, #5
    bne L5b4c0
    add r5, r4, #0x7200
    ldrh r6, [r5, #0x96]
    add sb, r4, r0
    cmp r6, #0
    addne r6, r4, r0
    ldrneh r5, [r6]
    subne r5, r5, #1
    strneh r5, [r6]
    streqh r12, [r5, #0x96]
    ldrh r7, [sb]
    ldr r6, [sp, #0x18]
    add r5, r4, #0x7200
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    add r6, lr, r6, lsl #1
    sub r8, r7, r8
    strh r8, [sb]
    add r6, r6, #0x400
    ldrh r7, [r5, #0x96]
    ldrsh r5, [r6, #0x24]
    cmp r7, r5
    bne L5b6bc
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5b4c0:
    cmp r5, #6
    bne L5b540
    add r5, r4, #0x7200
    ldrh r6, [r5, #0x96]
    add sb, r4, r0
    cmp r6, #0
    addne r6, r4, r0
    ldrneh r5, [r6]
    subne r5, r5, #1
    strneh r5, [r6]
    streqh r12, [r5, #0x96]
    ldrh r7, [sb]
    ldr r6, [sp, #0x1c]
    add r5, r4, #0x7200
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    add r6, lr, r6, lsl #1
    sub r8, r7, r8
    strh r8, [sb]
    add r6, r6, #0x400
    ldrh r7, [r5, #0x96]
    ldrsh r5, [r6, #0x24]
    cmp r7, r5
    bne L5b6bc
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5b540:
    cmp r5, #7
    bne L5b5c0
    add r5, r4, #0x7200
    ldrh r6, [r5, #0x96]
    add sb, r4, r0
    cmp r6, #0
    addne r6, r4, r0
    ldrneh r5, [r6]
    subne r5, r5, #1
    strneh r5, [r6]
    streqh r12, [r5, #0x96]
    ldrh r7, [sb]
    ldr r6, [sp, #0x20]
    add r5, r4, #0x7200
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    add r6, lr, r6, lsl #1
    sub r8, r7, r8
    strh r8, [sb]
    add r6, r6, #0x400
    ldrh r7, [r5, #0x96]
    ldrsh r5, [r6, #0x24]
    cmp r7, r5
    bne L5b6bc
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5b5c0:
    cmp r5, #8
    bne L5b640
    add r5, r4, #0x7200
    ldrh r6, [r5, #0x96]
    add sb, r4, r0
    cmp r6, #0
    addne r6, r4, r0
    ldrneh r5, [r6]
    subne r5, r5, #1
    strneh r5, [r6]
    streqh r12, [r5, #0x96]
    ldrh r7, [sb]
    ldr r6, [sp, #0x24]
    add r5, r4, #0x7200
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    add r6, lr, r6, lsl #1
    sub r8, r7, r8
    strh r8, [sb]
    add r6, r6, #0x400
    ldrh r7, [r5, #0x96]
    ldrsh r5, [r6, #0x24]
    cmp r7, r5
    bne L5b6bc
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5b640:
    cmp r5, #9
    bne L5b6bc
    add r5, r4, #0x7200
    ldrh r6, [r5, #0x96]
    add sb, r4, r0
    cmp r6, #0
    addne r6, r4, r0
    ldrneh r5, [r6]
    subne r5, r5, #1
    strneh r5, [r6]
    streqh r12, [r5, #0x96]
    ldrh r7, [sb]
    ldr r6, [sp, #0x28]
    add r5, r4, #0x7200
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    add r6, lr, r6, lsl #1
    sub r8, r7, r8
    strh r8, [sb]
    add r6, r6, #0x400
    ldrh r7, [r5, #0x96]
    ldrsh r5, [r6, #0x24]
    cmp r7, r5
    addeq sp, sp, #0x2c
    moveq r0, #1
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
L5b6bc:
    ldr r5, [sp, #4]
    add r5, r5, #1
    mov r5, r5, lsl #0x10
    mov r6, r5, lsr #0x10
    ldr r5, [sp]
    str r6, [sp, #4]
    cmp r6, r5
    blo L5ad54
L5b6dc:
    mov r0, #0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}