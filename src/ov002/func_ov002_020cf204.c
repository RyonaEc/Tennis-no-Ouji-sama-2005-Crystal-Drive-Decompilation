#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052520();
extern u32 func_ov002_02052608();
extern u32 func_ov002_0205911c();
extern u32 func_ov002_0206de54();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_02078568();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_02088ab8();
extern u32 func_ov002_020cdf90();
extern u32 func_ov002_020ce394();
extern u32 func_ov002_020ce638();
extern u32 func_ov002_020ce9d4();
extern u32 func_ov002_020cecc0();
extern u32 func_ov002_020cefa4();
asm void func_ov002_020cf204(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    mov sb, r0
    mov r1, #0x158
    mul r5, sb, r1
    ldr r2, =data_ov002_02102070
    ldr r1, =0x00001744
    ldr r12, [r2]
    mov r3, #0x38
    add r6, r12, r1
    add r4, r12, r5
    ldrb r8, [r4, #0x2e6]
    add r2, r12, #0x2e4
    add r7, r2, r5
    ldrb r2, [r7, #0xd1]
    add r5, r12, #0x274
    mov r4, #0x1c
    mla r6, sb, r3, r6
    ldr r1, =0x00001e6c
    mla r5, r8, r4, r5
    ldr lr, =0x00001824
    cmp r2, #6
    add r4, r12, lr
    add r3, r12, r1
    addls pc, pc, r2, lsl #2
    b Lcf974
    b Lcf974
    b Lcf288
    b Lcf384
    b Lcf480
    b Lcf57c
    b Lcf678
    b Lcf830
Lcf288:
    add r2, r7, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r7, #0x66]
    cmp r1, #7
    bne Lcf2e4
    add r6, r12, #0x28
    ldr r1, [r6]
    mov r2, #0
    orr r1, r1, #2
    str r1, [r6]
    ldr r6, [r3]
    mov r1, #2
    orr r6, r6, #8
    str r6, [r3]
    strh r2, [r5, #6]
    strh r1, [r5, #4]
    add r2, r5, #0x18
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    bl func_ov002_0207c584
Lcf2e4:
    ldrsh r0, [r7, #0x66]
    cmp r0, #8
    bne Lcf31c
    mov r0, #0
    strh r0, [r5, #6]
    mov r0, #3
    strh r0, [r5, #4]
    add r3, r5, #0x18
    ldr r1, [r3]
    mov r0, #0xc
    orr r2, r1, #2
    mov r1, #1
    str r2, [r3]
    bl func_ov002_020882b8
Lcf31c:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne Lcf350
    mov r0, sb
    bl func_ov002_020cefa4
    ldr r1, [r4, #8]
    mov r0, #0x23
    str r1, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r1, #0
    bl func_ov002_02076258
Lcf350:
    ldr r0, [r5, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
Lcf384:
    add r2, r7, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r7, #0x66]
    cmp r1, #7
    bne Lcf3e0
    add r6, r12, #0x28
    ldr r1, [r6]
    mov r2, #0
    orr r1, r1, #2
    str r1, [r6]
    ldr r6, [r3]
    mov r1, #2
    orr r6, r6, #8
    str r6, [r3]
    strh r2, [r5, #6]
    strh r1, [r5, #4]
    add r2, r5, #0x18
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    bl func_ov002_0207c584
Lcf3e0:
    ldrsh r0, [r7, #0x66]
    cmp r0, #8
    bne Lcf418
    mov r0, #0
    strh r0, [r5, #6]
    mov r0, #3
    strh r0, [r5, #4]
    add r3, r5, #0x18
    ldr r1, [r3]
    mov r0, #0xc
    orr r2, r1, #2
    mov r1, #1
    str r2, [r3]
    bl func_ov002_020882b8
Lcf418:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne Lcf44c
    mov r0, sb
    bl func_ov002_020cecc0
    ldr r1, [r4, #8]
    mov r0, #0x23
    str r1, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r1, #1
    bl func_ov002_02076258
Lcf44c:
    ldr r0, [r5, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
Lcf480:
    add r2, r7, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r7, #0x66]
    cmp r1, #7
    bne Lcf4dc
    add r6, r12, #0x28
    ldr r1, [r6]
    mov r2, #0
    orr r1, r1, #2
    str r1, [r6]
    ldr r6, [r3]
    mov r1, #2
    orr r6, r6, #8
    str r6, [r3]
    strh r2, [r5, #6]
    strh r1, [r5, #4]
    add r2, r5, #0x18
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    bl func_ov002_0207c584
Lcf4dc:
    ldrsh r0, [r7, #0x66]
    cmp r0, #8
    bne Lcf514
    mov r0, #0
    strh r0, [r5, #6]
    mov r0, #3
    strh r0, [r5, #4]
    add r3, r5, #0x18
    ldr r1, [r3]
    mov r0, #0xc
    orr r2, r1, #2
    mov r1, #1
    str r2, [r3]
    bl func_ov002_020882b8
Lcf514:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne Lcf548
    mov r0, sb
    bl func_ov002_020ce9d4
    ldr r1, [r4, #8]
    mov r0, #0x23
    str r1, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r1, #2
    bl func_ov002_02076258
Lcf548:
    ldr r0, [r5, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
Lcf57c:
    add r2, r7, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r7, #0x66]
    cmp r1, #7
    bne Lcf5d8
    add r6, r12, #0x28
    ldr r1, [r6]
    mov r2, #0
    orr r1, r1, #2
    str r1, [r6]
    ldr r6, [r3]
    mov r1, #2
    orr r6, r6, #8
    str r6, [r3]
    strh r2, [r5, #6]
    strh r1, [r5, #4]
    add r2, r5, #0x18
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    bl func_ov002_0207c584
Lcf5d8:
    ldrsh r0, [r7, #0x66]
    cmp r0, #8
    bne Lcf610
    mov r0, #0
    strh r0, [r5, #6]
    mov r0, #3
    strh r0, [r5, #4]
    add r3, r5, #0x18
    ldr r1, [r3]
    mov r0, #0xc
    orr r2, r1, #2
    mov r1, #1
    str r2, [r3]
    bl func_ov002_020882b8
Lcf610:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne Lcf644
    mov r0, sb
    bl func_ov002_020ce638
    ldr r1, [r4, #8]
    mov r0, #0x23
    str r1, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r1, #3
    bl func_ov002_02076258
Lcf644:
    ldr r0, [r5, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
Lcf678:
    add r2, r7, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r7, #0x66]
    cmp r1, #8
    bne Lcf6b4
    add r2, r12, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r3]
    orr r1, r1, #8
    str r1, [r3]
    bl func_ov002_0207c584
Lcf6b4:
    ldrsh r0, [r7, #0x66]
    cmp r0, #9
    bne Lcf6cc
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lcf6cc:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bge Lcf6ec
    mov r0, r5
    mov r1, #2
    bl func_ov002_0204c808
Lcf6ec:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne Lcf70c
    mov r0, r5
    mov r1, #3
    bl func_ov002_0204c7e8
Lcf70c:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    sub r0, r1, r0
    cmp r0, #0x10
    bgt Lcf74c
    cmp r0, #0x10
    bge Lcf76c
    cmp r0, #1
    bgt Lcf7fc
    cmp r0, #0
    blt Lcf7fc
    cmp r0, #0
    beq Lcf758
    cmp r0, #1
    beq Lcf760
    b Lcf7fc
Lcf74c:
    cmp r0, #0x1a
    beq Lcf7d8
    b Lcf7fc
Lcf758:
    bl func_ov002_02052608
    b Lcf7fc
Lcf760:
    mov r0, sb
    bl func_ov002_0205911c
    b Lcf7fc
Lcf76c:
    ldr r0, [r7, #0x4c]
    mov sb, #0
    ands r0, r0, #4
    beq Lcf798
    ldrb r0, [r6, #8]
    cmp r0, #2
    moveq sb, #0x600000
    cmp r0, #0
    moveq r0, #0x600000
    rsbeq sb, r0, #0
    b Lcf7b0
Lcf798:
    ldrh r1, [r7, #0x50]
    ands r0, r1, #0x10
    movne sb, #0x600000
    ands r0, r1, #0x20
    movne r0, #0x600000
    rsbne sb, r0, #0
Lcf7b0:
    ldr r1, [r4]
    ldr r0, [r7, #4]
    add r3, r1, sb
    ldr r1, [r4, #4]
    ldr r2, [r4, #8]
    sub r0, r3, r0
    bl func_ov002_02052520
    str sb, [r7, #4]
    bl func_ov002_0206de54
    b Lcf7fc
Lcf7d8:
    mov r0, sb
    bl func_ov002_020ce394
    ldr r1, [r4, #8]
    mov r0, #0x23
    str r1, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r1, #4
    bl func_ov002_02076258
Lcf7fc:
    ldr r0, [r5, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
Lcf830:
    add r1, r7, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r0, [r7, #0x66]
    cmp r0, #7
    bne Lcf880
    add r2, r12, #0x28
    ldr r0, [r2]
    ldr r1, =0x00000808
    orr r0, r0, #2
    str r0, [r2]
    ldr r2, [r3]
    mov r0, r5
    orr r2, r2, r1
    mov r1, #2
    str r2, [r3]
    bl func_ov002_0204c7e8
    mov r0, sb
    bl func_ov002_0207c584
Lcf880:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne Lcf8ac
    bl func_ov002_02052608
    bl func_ov002_02088ab8
    cmp r0, #0
    ble Lcf8ac
    mov r0, sb
    mov r1, #0
    bl func_ov002_02078568
Lcf8ac:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    add r0, r0, #1
    cmp r1, r0
    bne Lcf8c8
    mov r0, sb
    bl func_ov002_0205911c
Lcf8c8:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    add r0, r0, #0x20
    cmp r1, r0
    bge Lcf8e8
    mov r0, r5
    mov r1, #2
    bl func_ov002_0204c808
Lcf8e8:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    add r0, r0, #0x20
    cmp r1, r0
    bne Lcf914
    mov r0, r5
    mov r1, #3
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lcf914:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    add r0, r0, #0x24
    cmp r1, r0
    bne Lcf94c
    mov r0, sb
    bl func_ov002_020cdf90
    ldr r1, [r4, #8]
    mov r0, #0x23
    str r1, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r1, #6
    bl func_ov002_02076258
Lcf94c:
    ldr r0, [r5, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
Lcf974:
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}