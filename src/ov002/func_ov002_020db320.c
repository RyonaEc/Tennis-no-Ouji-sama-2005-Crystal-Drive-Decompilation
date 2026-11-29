#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_02062dbc();
asm void func_ov002_020db320(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    mov r1, #0x158
    mul lr, r0, r1
    ldr r0, =data_ov002_02102070
    ldr r4, =data_ov002_020fb544
    ldr r5, [r0]
    mov r2, #0x1c
    add r6, r5, #0x2e4
    add r0, r5, #0x1000
    add r1, r6, lr
    ldr r3, [r0, #0x8f0]
    ldrb r0, [r1, #2]
    sub r12, r3, #0xfe
    add r5, r5, #0x274
    ldrb lr, [r6, lr]
    mov r3, #0x34
    mla r2, r0, r2, r5
    mla r3, lr, r3, r4
    cmp r12, #8
    addls pc, pc, r12, lsl #2
    b Ldb61c
    b Ldb398
    b Ldb3a0
    b Ldb3a8
    b Ldb398
    b Ldb3a0
    b Ldb3a8
    b Ldb61c
    b Ldb3b0
    b Ldb4d8
Ldb398:
    mov r4, #0
    b Ldb628
Ldb3a0:
    mov r4, #1
    b Ldb628
Ldb3a8:
    mov r4, #2
    b Ldb628
Ldb3b0:
    ldrb r2, [r2, #2]
    cmp r2, #0x28
    bgt Ldb430
    cmp r2, #0x28
    bge Ldb4c0
    sub r1, r2, #8
    cmp r1, #0x16
    addls pc, pc, r1, lsl #2
    b Ldb4cc
    b Ldb4c0
    b Ldb4c0
    b Ldb4c0
    b Ldb4cc
    b Ldb4cc
    b Ldb4cc
    b Ldb4cc
    b Ldb4cc
    b Ldb4cc
    b Ldb4cc
    b Ldb4cc
    b Ldb4c0
    b Ldb488
    b Ldb488
    b Ldb488
    b Ldb4cc
    b Ldb4cc
    b Ldb4cc
    b Ldb450
    b Ldb450
    b Ldb450
    b Ldb488
    b Ldb450
Ldb430:
    cmp r2, #0x3d
    bgt Ldb444
    cmp r2, #0x3d
    beq Ldb4c0
    b Ldb4cc
Ldb444:
    cmp r2, #0x3f
    beq Ldb4c0
    b Ldb4cc
Ldb450:
    cmp r0, #2
    bhs Ldb470
    ldrb r0, [r3]
    cmp r0, #1
    bne Ldb4cc
    mov r0, #2
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ldb470:
    ldrb r0, [r3]
    cmp r0, #0
    bne Ldb4cc
    mov r0, #2
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ldb488:
    cmp r0, #2
    bhs Ldb4a8
    ldrb r0, [r3]
    cmp r0, #0
    bne Ldb4cc
    mov r0, #2
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ldb4a8:
    ldrb r0, [r3]
    cmp r0, #1
    bne Ldb4cc
    mov r0, #2
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ldb4c0:
    mov r0, #2
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ldb4cc:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ldb4d8:
    ldrb r1, [r2, #2]
    cmp r1, #0x27
    bgt Ldb574
    cmp r1, #0x27
    bge Ldb604
    cmp r1, #0x1e
    addls pc, pc, r1, lsl #2
    b Ldb610
    b Ldb610
    b Ldb610
    b Ldb610
    b Ldb610
    b Ldb610
    b Ldb604
    b Ldb604
    b Ldb604
    b Ldb610
    b Ldb610
    b Ldb610
    b Ldb610
    b Ldb610
    b Ldb610
    b Ldb610
    b Ldb610
    b Ldb610
    b Ldb610
    b Ldb604
    b Ldb610
    b Ldb5cc
    b Ldb5cc
    b Ldb5cc
    b Ldb610
    b Ldb610
    b Ldb610
    b Ldb594
    b Ldb594
    b Ldb594
    b Ldb5cc
    b Ldb594
Ldb574:
    cmp r1, #0x3c
    bgt Ldb588
    cmp r1, #0x3c
    beq Ldb604
    b Ldb610
Ldb588:
    cmp r1, #0x3e
    beq Ldb604
    b Ldb610
Ldb594:
    cmp r0, #2
    bhs Ldb5b4
    ldrb r0, [r3]
    cmp r0, #0
    bne Ldb610
    mov r0, #2
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ldb5b4:
    ldrb r0, [r3]
    cmp r0, #1
    bne Ldb610
    mov r0, #2
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ldb5cc:
    cmp r0, #2
    bhs Ldb5ec
    ldrb r0, [r3]
    cmp r0, #1
    bne Ldb610
    mov r0, #2
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ldb5ec:
    ldrb r0, [r3]
    cmp r0, #0
    bne Ldb610
    mov r0, #2
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ldb604:
    mov r0, #2
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ldb610:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ldb61c:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ldb628:
    ldr r0, [r1, #0x4c]
    ands r0, r0, #4
    beq Ldb640
    mov r0, #3
    bl func_ov002_02062dbc
    b Ldb65c
Ldb640:
    ldrh r1, [r1, #0x50]
    ands r0, r1, #0x40
    movne r0, #0
    bne Ldb65c
    ands r0, r1, #0x80
    movne r0, #2
    moveq r0, #1
Ldb65c:
    cmp r0, r4
    bne Ldb6a4
    cmp r0, #0
    beq Ldb680
    cmp r0, #1
    beq Ldb68c
    cmp r0, #2
    beq Ldb698
    b Ldb6b0
Ldb680:
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ldb68c:
    mov r0, #2
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ldb698:
    mov r0, #3
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ldb6a4:
    mov r0, #4
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ldb6b0:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}