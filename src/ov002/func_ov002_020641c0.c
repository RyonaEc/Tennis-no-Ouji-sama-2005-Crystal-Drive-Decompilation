#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0207a93c();
asm void func_ov002_020641c0(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    mov r1, #0x158
    mul r6, r0, r1
    ldr r2, =data_ov002_02102070
    ldr r1, =0x00001744
    ldr r3, [r2]
    ldr r4, =0x00001824
    add r12, r3, #0x2e4
    add r2, r12, r6
    ldrb r12, [r12, r6]
    add r6, r3, r1
    mov r1, #0x38
    ldrb r5, [r2, #2]
    mla r1, r0, r1, r6
    mov lr, r5, lsr #1
    add r5, r3, r4
    cmp r12, #0x37
    mov r4, lr, lsl #1
    addls pc, pc, r12, lsl #2
    b L648c4
    b L648c4
    b L642f0
    b L64314
    b L648c4
    b L648c4
    b L64340
    b L64388
    b L648c4
    b L643d0
    b L648c4
    b L64418
    b L64468
    b L648c4
    b L648c4
    b L648c4
    b L648c4
    b L648c4
    b L648c4
    b L648c4
    b L644b0
    b L648c4
    b L644f8
    b L648c4
    b L64540
    b L648c4
    b L64588
    b L648c4
    b L648c4
    b L648c4
    b L648c4
    b L648c4
    b L648c4
    b L645c4
    b L6485c
    b L648c4
    b L648c4
    b L648c4
    b L648c4
    b L6460c
    b L64880
    b L64654
    b L648c4
    b L648c4
    b L64678
    b L646c0
    b L64708
    b L64750
    b L64798
    b L648c4
    b L648c4
    b L648c4
    b L648c4
    b L648c4
    b L648c4
    b L647cc
    b L64814
L642f0:
    ldr r0, [r1, #0x24]
    ands r0, r0, #0x10000
    beq L648c4
    ldr r0, [r2, #0xd4]
    ands r0, r0, #0x18
    beq L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L64314:
    ldr r2, [r2, #0xd4]
    ands r0, r2, #4
    beq L648c4
    ldr r0, [r1, #0x24]
    ands r0, r0, #0x10000
    beq L648c4
    ands r0, r2, #0x48
    bne L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L64340:
    ldr r2, [r2, #0xd4]
    ands r0, r2, #0x18
    beq L648c4
    ldr r0, [r1, #0x24]
    ands r0, r0, #0x10000
    beq L6436c
    ands r0, r2, #0x23
    bne L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L6436c:
    ldr r0, [r5, #0xb8]
    and r0, r0, #2
    cmp r0, r4
    beq L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L64388:
    ldr r2, [r2, #0xd4]
    ands r0, r2, #8
    beq L648c4
    ldr r0, [r1, #0x24]
    ands r0, r0, #0x10000
    beq L643b4
    ands r0, r2, #4
    bne L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L643b4:
    ldr r0, [r5, #0xb8]
    and r0, r0, #2
    cmp r0, r4
    beq L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L643d0:
    ldr r2, [r2, #0xd4]
    ands r0, r2, #4
    beq L648c4
    ldr r0, [r1, #0x24]
    ands r0, r0, #0x10000
    beq L643fc
    ands r0, r2, #0x12
    bne L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L643fc:
    ldr r0, [r5, #0xb8]
    and r0, r0, #2
    cmp r0, r4
    beq L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L64418:
    ldr r2, [r2, #0xd4]
    ands r0, r2, #9
    beq L648c4
    ldr r0, [r1, #0x24]
    ands r0, r0, #0x10000
    beq L64444
    ands r0, r2, #0x12
    bne L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L64444:
    ands r0, r2, #8
    bne L648c4
    ldr r0, [r5, #0xb8]
    and r0, r0, #2
    cmp r0, r4
    beq L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L64468:
    ldr r2, [r2, #0xd4]
    ands r0, r2, #4
    beq L648c4
    ldr r0, [r1, #0x24]
    ands r0, r0, #0x10000
    beq L64494
    ands r0, r2, #0xa
    bne L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L64494:
    ldr r0, [r5, #0xb8]
    and r0, r0, #2
    cmp r0, r4
    beq L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L644b0:
    ldr r2, [r2, #0xd4]
    ands r0, r2, #2
    beq L648c4
    ldr r0, [r1, #0x24]
    ands r0, r0, #0x10000
    beq L644dc
    ands r0, r2, #0xc
    bne L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L644dc:
    ldr r0, [r5, #0xb8]
    and r0, r0, #2
    cmp r0, r4
    beq L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L644f8:
    ldr r2, [r2, #0xd4]
    ands r0, r2, #0x10
    beq L648c4
    ldr r0, [r1, #0x24]
    ands r0, r0, #0x10000
    beq L64524
    ands r0, r2, #0x28
    bne L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L64524:
    ldr r0, [r5, #0xb8]
    and r0, r0, #2
    cmp r0, r4
    beq L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L64540:
    ldr r2, [r2, #0xd4]
    ands r0, r2, #0x1c
    beq L648c4
    ldr r0, [r1, #0x24]
    ands r0, r0, #0x10000
    beq L6456c
    ands r0, r2, #0x23
    bne L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L6456c:
    ldr r0, [r5, #0xb8]
    and r0, r0, #2
    cmp r0, r4
    beq L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L64588:
    ldr r0, [r2, #0xd4]
    ands r0, r0, #4
    beq L648c4
    ldr r0, [r1, #0x24]
    ands r0, r0, #0x10000
    movne r0, #1
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, [r5, #0xb8]
    and r0, r0, #2
    cmp r0, r4
    beq L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L645c4:
    ldr r2, [r2, #0xd4]
    ands r0, r2, #8
    beq L648c4
    ldr r0, [r1, #0x24]
    ands r0, r0, #0x10000
    beq L645f0
    ands r0, r2, #0x12
    bne L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L645f0:
    ldr r0, [r5, #0xb8]
    and r0, r0, #2
    cmp r0, r4
    beq L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L6460c:
    ldr r2, [r2, #0xd4]
    ands r0, r2, #1
    beq L648c4
    ldr r0, [r1, #0x24]
    ands r0, r0, #0x10000
    beq L64638
    ands r0, r2, #0xe
    bne L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L64638:
    ldr r0, [r5, #0xb8]
    and r0, r0, #2
    cmp r0, r4
    beq L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L64654:
    ldr r0, [r1, #0x24]
    ands r0, r0, #0x10000
    beq L648c4
    ldr r0, [r2, #0xd4]
    ands r0, r0, #0x10
    beq L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L64678:
    ldr r2, [r2, #0xd4]
    ands r0, r2, #7
    beq L648c4
    ldr r0, [r1, #0x24]
    ands r0, r0, #0x10000
    beq L646a4
    ands r0, r2, #0x38
    bne L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L646a4:
    ldr r0, [r5, #0xb8]
    and r0, r0, #2
    cmp r0, r4
    beq L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L646c0:
    ldr r2, [r2, #0xd4]
    ands r0, r2, #0xa
    beq L648c4
    ldr r0, [r1, #0x24]
    ands r0, r0, #0x10000
    beq L646ec
    ands r0, r2, #0x34
    bne L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L646ec:
    ldr r0, [r5, #0xb8]
    and r0, r0, #2
    cmp r0, r4
    beq L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L64708:
    ldr r2, [r2, #0xd4]
    ands r0, r2, #8
    beq L648c4
    ldr r0, [r1, #0x24]
    ands r0, r0, #0x10000
    beq L64734
    ands r0, r2, #4
    bne L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L64734:
    ldr r0, [r5, #0xb8]
    and r0, r0, #2
    cmp r0, r4
    beq L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L64750:
    ldr r2, [r2, #0xd4]
    ands r0, r2, #0xc
    beq L648c4
    ldr r0, [r1, #0x24]
    ands r0, r0, #0x10000
    beq L6477c
    ands r0, r2, #3
    bne L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L6477c:
    ldr r0, [r5, #0xb8]
    and r0, r0, #2
    cmp r0, r4
    beq L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L64798:
    ldr r0, [r2, #0xd4]
    ands r0, r0, #0x41
    beq L648c4
    bl func_ov002_0207a93c
    cmp r0, #0
    bne L648c4
    ldr r0, [r5, #0xb8]
    and r0, r0, #2
    cmp r0, r4
    beq L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L647cc:
    ldr r2, [r2, #0xd4]
    ands r0, r2, #8
    beq L648c4
    ldr r0, [r1, #0x24]
    ands r0, r0, #0x10000
    beq L647f8
    ands r0, r2, #0x13
    bne L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L647f8:
    ldr r0, [r5, #0xb8]
    and r0, r0, #2
    cmp r0, r4
    beq L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L64814:
    ldr r2, [r2, #0xd4]
    ands r0, r2, #4
    beq L648c4
    ldr r0, [r1, #0x24]
    ands r0, r0, #0x10000
    beq L64840
    ands r0, r2, #0x1b
    bne L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L64840:
    ldr r0, [r5, #0xb8]
    and r0, r0, #2
    cmp r0, r4
    beq L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L6485c:
    ldr r0, [r1, #0x24]
    ands r0, r0, #0x10000
    beq L648c4
    ldr r0, [r2, #0xd4]
    ands r0, r0, #0x11
    beq L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L64880:
    ldr r2, [r2, #0xd4]
    ands r0, r2, #8
    beq L648c4
    ldr r0, [r1, #0x24]
    ands r0, r0, #0x10000
    beq L648ac
    ands r0, r2, #0x16
    bne L648c4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L648ac:
    ldr r0, [r5, #0xb8]
    and r0, r0, #2
    cmp r0, r4
    movne r0, #1
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
L648c4:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}