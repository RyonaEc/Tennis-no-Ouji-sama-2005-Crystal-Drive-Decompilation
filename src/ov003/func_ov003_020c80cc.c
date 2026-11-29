#include "types.h"

extern u8 data_ov003_020e8fcc[];
extern u8 data_ov003_020eb720[];
asm void func_ov003_020c80cc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    ldr r3, =data_ov003_020eb720
    ldr r2, =0x0000b8dc
    ldr r4, [r3]
    ldr r3, =data_ov003_020e8fcc
    add lr, r4, r2
    add r2, lr, r0, lsl #1
    add r2, r2, #0x100
    ldrsh r5, [r2, #0xc6]
    mov r2, #0
    str r2, [sp, #4]
    mov r2, r5, lsl #1
    ldrh r2, [r3, r2]
    str r2, [sp]
    cmp r2, #0
    bls Lc8a18
    mov r2, #9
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
    str r2, [sp, #8]
    add r11, r2, #1
    ldr r12, =0x00000167
    ldr r0, =0x0000b626
    ldr r3, =0xb60b60b7
    ldr r2, =0x00000168
Lc8184:
    cmp r1, #0
    beq Lc8198
    cmp r1, #1
    beq Lc8570
    b Lc89f8
Lc8198:
    add r5, lr, #0x100
    ldrh r5, [r5, #0x9c]
    add r5, lr, r5, lsl #1
    ldrh r5, [r5, #0xf6]
    cmp r5, #0
    bne Lc8214
    add sb, r4, r0
    ldrh r7, [sb]
    ldr r6, [sp, #8]
    add r5, r4, #0xb600
    add r7, r7, #1
    strh r7, [sb]
    ldrh r7, [sb]
    add r6, lr, r6, lsl #1
    add r6, r6, #0x100
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    sub r8, r7, r8
    strh r8, [sb]
    ldrh r7, [r5, #0x26]
    ldrsh r5, [r6, #0xe6]
    cmp r7, r5
    bne Lc89f8
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc8214:
    cmp r5, #1
    bne Lc827c
    add sb, r4, r0
    ldrh r7, [sb]
    add r5, r4, #0xb600
    add r6, lr, r11, lsl #1
    add r7, r7, #1
    strh r7, [sb]
    add r6, r6, #0x100
    ldrh r7, [sb]
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    sub r8, r7, r8
    strh r8, [sb]
    ldrh r7, [r5, #0x26]
    ldrsh r5, [r6, #0xe6]
    cmp r7, r5
    bne Lc89f8
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc827c:
    cmp r5, #2
    bne Lc82e8
    add sb, r4, r0
    ldrh r7, [sb]
    ldr r6, [sp, #0xc]
    add r5, r4, #0xb600
    add r7, r7, #1
    strh r7, [sb]
    ldrh r7, [sb]
    add r6, lr, r6, lsl #1
    add r6, r6, #0x100
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    sub r8, r7, r8
    strh r8, [sb]
    ldrh r7, [r5, #0x26]
    ldrsh r5, [r6, #0xe6]
    cmp r7, r5
    bne Lc89f8
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc82e8:
    cmp r5, #3
    bne Lc8354
    add sb, r4, r0
    ldrh r7, [sb]
    ldr r6, [sp, #0x10]
    add r5, r4, #0xb600
    add r7, r7, #1
    strh r7, [sb]
    ldrh r7, [sb]
    add r6, lr, r6, lsl #1
    add r6, r6, #0x100
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    sub r8, r7, r8
    strh r8, [sb]
    ldrh r7, [r5, #0x26]
    ldrsh r5, [r6, #0xe6]
    cmp r7, r5
    bne Lc89f8
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc8354:
    cmp r5, #4
    bne Lc83c0
    add sb, r4, r0
    ldrh r7, [sb]
    ldr r6, [sp, #0x14]
    add r5, r4, #0xb600
    add r7, r7, #1
    strh r7, [sb]
    ldrh r7, [sb]
    add r6, lr, r6, lsl #1
    add r6, r6, #0x100
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    sub r8, r7, r8
    strh r8, [sb]
    ldrh r7, [r5, #0x26]
    ldrsh r5, [r6, #0xe6]
    cmp r7, r5
    bne Lc89f8
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc83c0:
    cmp r5, #5
    bne Lc842c
    add sb, r4, r0
    ldrh r7, [sb]
    ldr r6, [sp, #0x18]
    add r5, r4, #0xb600
    add r7, r7, #1
    strh r7, [sb]
    ldrh r7, [sb]
    add r6, lr, r6, lsl #1
    add r6, r6, #0x100
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    sub r8, r7, r8
    strh r8, [sb]
    ldrh r7, [r5, #0x26]
    ldrsh r5, [r6, #0xe6]
    cmp r7, r5
    bne Lc89f8
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc842c:
    cmp r5, #6
    bne Lc8498
    add sb, r4, r0
    ldrh r7, [sb]
    ldr r6, [sp, #0x1c]
    add r5, r4, #0xb600
    add r7, r7, #1
    strh r7, [sb]
    ldrh r7, [sb]
    add r6, lr, r6, lsl #1
    add r6, r6, #0x100
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    sub r8, r7, r8
    strh r8, [sb]
    ldrh r7, [r5, #0x26]
    ldrsh r5, [r6, #0xe6]
    cmp r7, r5
    bne Lc89f8
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc8498:
    cmp r5, #7
    bne Lc8504
    add sb, r4, r0
    ldrh r7, [sb]
    ldr r6, [sp, #0x20]
    add r5, r4, #0xb600
    add r7, r7, #1
    strh r7, [sb]
    ldrh r7, [sb]
    add r6, lr, r6, lsl #1
    add r6, r6, #0x100
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    sub r8, r7, r8
    strh r8, [sb]
    ldrh r7, [r5, #0x26]
    ldrsh r5, [r6, #0xe6]
    cmp r7, r5
    bne Lc89f8
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc8504:
    cmp r5, #8
    bne Lc89f8
    add sb, r4, r0
    ldrh r7, [sb]
    ldr r6, [sp, #0x24]
    add r5, r4, #0xb600
    add r7, r7, #1
    strh r7, [sb]
    ldrh r7, [sb]
    add r6, lr, r6, lsl #1
    add r6, r6, #0x100
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    sub r8, r7, r8
    strh r8, [sb]
    ldrh r7, [r5, #0x26]
    ldrsh r5, [r6, #0xe6]
    cmp r7, r5
    bne Lc89f8
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc8570:
    add r5, lr, #0x100
    ldrh r5, [r5, #0x9c]
    add r5, lr, r5, lsl #1
    ldrh r5, [r5, #0xf6]
    cmp r5, #0
    bne Lc8600
    add r5, r4, #0xb600
    ldrh r6, [r5, #0x26]
    add sb, r4, r0
    cmp r6, #0
    addne r6, r4, r0
    ldrneh r5, [r6]
    subne r5, r5, #1
    strneh r5, [r6]
    streqh r12, [r5, #0x26]
    ldrh r7, [sb]
    ldr r6, [sp, #8]
    add r5, r4, #0xb600
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    add r6, lr, r6, lsl #1
    sub r8, r7, r8
    strh r8, [sb]
    add r6, r6, #0x100
    ldrh r7, [r5, #0x26]
    ldrsh r5, [r6, #0xe6]
    cmp r7, r5
    bne Lc89f8
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc8600:
    cmp r5, #1
    bne Lc867c
    add r5, r4, #0xb600
    ldrh r6, [r5, #0x26]
    add sb, r4, r0
    cmp r6, #0
    addne r6, r4, r0
    ldrneh r5, [r6]
    subne r5, r5, #1
    strneh r5, [r6]
    streqh r12, [r5, #0x26]
    ldrh r7, [sb]
    add r6, lr, r11, lsl #1
    add r5, r4, #0xb600
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    sub r8, r7, r8
    strh r8, [sb]
    add r6, r6, #0x100
    ldrh r7, [r5, #0x26]
    ldrsh r5, [r6, #0xe6]
    cmp r7, r5
    bne Lc89f8
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc867c:
    cmp r5, #2
    bne Lc86fc
    add r5, r4, #0xb600
    ldrh r6, [r5, #0x26]
    add sb, r4, r0
    cmp r6, #0
    addne r6, r4, r0
    ldrneh r5, [r6]
    subne r5, r5, #1
    strneh r5, [r6]
    streqh r12, [r5, #0x26]
    ldrh r7, [sb]
    ldr r6, [sp, #0xc]
    add r5, r4, #0xb600
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    add r6, lr, r6, lsl #1
    sub r8, r7, r8
    strh r8, [sb]
    add r6, r6, #0x100
    ldrh r7, [r5, #0x26]
    ldrsh r5, [r6, #0xe6]
    cmp r7, r5
    bne Lc89f8
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc86fc:
    cmp r5, #3
    bne Lc877c
    add r5, r4, #0xb600
    ldrh r6, [r5, #0x26]
    add sb, r4, r0
    cmp r6, #0
    addne r6, r4, r0
    ldrneh r5, [r6]
    subne r5, r5, #1
    strneh r5, [r6]
    streqh r12, [r5, #0x26]
    ldrh r7, [sb]
    ldr r6, [sp, #0x10]
    add r5, r4, #0xb600
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    add r6, lr, r6, lsl #1
    sub r8, r7, r8
    strh r8, [sb]
    add r6, r6, #0x100
    ldrh r7, [r5, #0x26]
    ldrsh r5, [r6, #0xe6]
    cmp r7, r5
    bne Lc89f8
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc877c:
    cmp r5, #4
    bne Lc87fc
    add r5, r4, #0xb600
    ldrh r6, [r5, #0x26]
    add sb, r4, r0
    cmp r6, #0
    addne r6, r4, r0
    ldrneh r5, [r6]
    subne r5, r5, #1
    strneh r5, [r6]
    streqh r12, [r5, #0x26]
    ldrh r7, [sb]
    ldr r6, [sp, #0x14]
    add r5, r4, #0xb600
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    add r6, lr, r6, lsl #1
    sub r8, r7, r8
    strh r8, [sb]
    add r6, r6, #0x100
    ldrh r7, [r5, #0x26]
    ldrsh r5, [r6, #0xe6]
    cmp r7, r5
    bne Lc89f8
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc87fc:
    cmp r5, #5
    bne Lc887c
    add r5, r4, #0xb600
    ldrh r6, [r5, #0x26]
    add sb, r4, r0
    cmp r6, #0
    addne r6, r4, r0
    ldrneh r5, [r6]
    subne r5, r5, #1
    strneh r5, [r6]
    streqh r12, [r5, #0x26]
    ldrh r7, [sb]
    ldr r6, [sp, #0x18]
    add r5, r4, #0xb600
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    add r6, lr, r6, lsl #1
    sub r8, r7, r8
    strh r8, [sb]
    add r6, r6, #0x100
    ldrh r7, [r5, #0x26]
    ldrsh r5, [r6, #0xe6]
    cmp r7, r5
    bne Lc89f8
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc887c:
    cmp r5, #6
    bne Lc88fc
    add r5, r4, #0xb600
    ldrh r6, [r5, #0x26]
    add sb, r4, r0
    cmp r6, #0
    addne r6, r4, r0
    ldrneh r5, [r6]
    subne r5, r5, #1
    strneh r5, [r6]
    streqh r12, [r5, #0x26]
    ldrh r7, [sb]
    ldr r6, [sp, #0x1c]
    add r5, r4, #0xb600
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    add r6, lr, r6, lsl #1
    sub r8, r7, r8
    strh r8, [sb]
    add r6, r6, #0x100
    ldrh r7, [r5, #0x26]
    ldrsh r5, [r6, #0xe6]
    cmp r7, r5
    bne Lc89f8
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc88fc:
    cmp r5, #7
    bne Lc897c
    add r5, r4, #0xb600
    ldrh r6, [r5, #0x26]
    add sb, r4, r0
    cmp r6, #0
    addne r6, r4, r0
    ldrneh r5, [r6]
    subne r5, r5, #1
    strneh r5, [r6]
    streqh r12, [r5, #0x26]
    ldrh r7, [sb]
    ldr r6, [sp, #0x20]
    add r5, r4, #0xb600
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    add r6, lr, r6, lsl #1
    sub r8, r7, r8
    strh r8, [sb]
    add r6, r6, #0x100
    ldrh r7, [r5, #0x26]
    ldrsh r5, [r6, #0xe6]
    cmp r7, r5
    bne Lc89f8
    add sp, sp, #0x2c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc897c:
    cmp r5, #8
    bne Lc89f8
    add r5, r4, #0xb600
    ldrh r6, [r5, #0x26]
    add sb, r4, r0
    cmp r6, #0
    addne r6, r4, r0
    ldrneh r5, [r6]
    subne r5, r5, #1
    strneh r5, [r6]
    streqh r12, [r5, #0x26]
    ldrh r7, [sb]
    ldr r6, [sp, #0x24]
    add r5, r4, #0xb600
    smull r10, r8, r3, r7
    add r8, r7, r8
    mov r8, r8, asr #8
    mov r10, r7, lsr #0x1f
    add r8, r10, r8
    smull r8, r10, r2, r8
    add r6, lr, r6, lsl #1
    sub r8, r7, r8
    strh r8, [sb]
    add r6, r6, #0x100
    ldrh r7, [r5, #0x26]
    ldrsh r5, [r6, #0xe6]
    cmp r7, r5
    addeq sp, sp, #0x2c
    moveq r0, #1
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
Lc89f8:
    ldr r5, [sp, #4]
    add r5, r5, #1
    mov r5, r5, lsl #0x10
    mov r6, r5, lsr #0x10
    ldr r5, [sp]
    str r6, [sp, #4]
    cmp r6, r5
    blo Lc8184
Lc8a18:
    mov r0, #0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}