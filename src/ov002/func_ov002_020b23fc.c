#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052650();
extern u32 func_ov002_0205a670();
extern u32 func_ov002_0207510c();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_02078568();
extern u32 func_ov002_0207c4f8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_02088ab8();
extern u32 func_ov002_020b1a30();
extern u32 func_ov002_020b1e34();
extern u32 func_ov002_020b2174();
asm void func_ov002_020b23fc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    mov r2, #0x158
    mov r1, r0
    mul r3, r1, r2
    ldr r1, =data_ov002_02102070
    ldr r6, =0x00001744
    ldr r7, [r1]
    mov r2, #0x1c
    add r5, r7, r3
    add sb, r7, r6
    add r1, r7, #0x2e4
    add r4, r1, r3
    ldrb r1, [r4, #0xd1]
    ldrb r5, [r5, #0x2e6]
    add r10, r7, #0x274
    mov r6, #0x38
    mla r11, r5, r2, r10
    mov r2, r0
    mla r6, r2, r6, sb
    ldr r3, =0x00001824
    ldr r8, =0x00001e6c
    add r2, r7, r3
    str r2, [sp, #8]
    str r0, [sp, #4]
    cmp r1, #4
    add r2, r7, r8
    addls pc, pc, r1, lsl #2
    b Lb28cc
    b Lb28cc
    b Lb2484
    b Lb25fc
    b Lb2694
    b Lb2758
Lb2484:
    add r3, r4, #0x66
    ldrsh r1, [r3]
    add r1, r1, #1
    strh r1, [r3]
    ldrb r1, [r11, #2]
    cmp r1, #0xc
    beq Lb2508
    cmp r1, #0xe
    beq Lb2594
    cmp r1, #0xf
    addne sp, sp, #0xc
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [r11, #0x18]
    ands r0, r0, #4
    beq Lb24f4
    ldrsh r0, [r4, #0x6a]
    cmp r0, #0x29
    bne Lb24f4
    mov r0, #0
    strh r0, [r4, #0x68]
    ldrb r1, [r4, #1]
    mov r0, r5
    mov r2, #0xc
    bl func_ov002_0204d22c
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb24f4:
    ldr r0, [sp, #4]
    bl func_ov002_02052650
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb2508:
    ldrsh r1, [r4, #0x68]
    cmp r1, #0
    bne Lb2534
    add r3, r7, #0x28
    ldr r1, [r3]
    orr r1, r1, #2
    str r1, [r3]
    ldr r1, [r2]
    orr r1, r1, #8
    str r1, [r2]
    bl func_ov002_0207c584
Lb2534:
    ldrsh r0, [r4, #0x68]
    cmp r0, #0x10
    bne Lb2548
    ldr r0, [sp, #4]
    bl func_ov002_0205a670
Lb2548:
    ldrsh r0, [r4, #0x68]
    cmp r0, #0x3c
    addne r1, r4, #0x68
    ldrnesh r0, [r1]
    addne sp, sp, #0xc
    addne r0, r0, #1
    strneh r0, [r1]
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r1, [r4, #1]
    mov r0, r5
    mov r2, #0xe
    bl func_ov002_0204d270
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb2594:
    ldrsh r1, [r4, #0x66]
    cmp r1, #0x8a
    bne Lb25c8
    bl func_ov002_020b2174
    ldr r0, [sp, #8]
    ldr r1, [r0, #8]
    mov r0, #0x14
    str r1, [sp]
    ldr r1, [sp, #8]
    ldr r2, [r1]
    ldr r3, [r1, #4]
    mov r1, #0
    bl func_ov002_02076258
Lb25c8:
    ldr r0, [r11, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r4, #0xd1]
    ldrb r1, [r4, #1]
    mov r0, r5
    bl func_ov002_0204d350
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb25fc:
    add r3, r4, #0x66
    ldrsh r1, [r3]
    add r1, r1, #1
    strh r1, [r3]
    ldrsh r1, [r4, #0x66]
    cmp r1, #0xe
    bne Lb2638
    add r3, r7, #0x28
    ldr r1, [r3]
    orr r1, r1, #2
    str r1, [r3]
    ldr r1, [r2]
    orr r1, r1, #8
    str r1, [r2]
    bl func_ov002_0207c584
Lb2638:
    ldrsh r0, [r4, #0x66]
    cmp r0, #0xf
    bne Lb2650
    ldr r0, [sp, #4]
    mov r1, #3
    bl func_ov002_0207c4f8
Lb2650:
    ldr r0, [r11, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r7, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r4, #0xd1]
    ldrb r1, [r4, #1]
    mov r0, r5
    bl func_ov002_0204d350
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb2694:
    add r3, r4, #0x66
    ldrsh r1, [r3]
    add r1, r1, #1
    strh r1, [r3]
    ldrsh r1, [r4, #0x66]
    cmp r1, #7
    bne Lb26d0
    add r3, r7, #0x28
    ldr r1, [r3]
    orr r1, r1, #2
    str r1, [r3]
    ldr r1, [r2]
    orr r1, r1, #8
    str r1, [r2]
    bl func_ov002_0207c584
Lb26d0:
    ldrsh r0, [r4, #0x66]
    cmp r0, #8
    bne Lb26e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lb26e8:
    ldrsh r1, [r4, #0x66]
    ldrh r0, [r4, #0x8e]
    cmp r1, r0
    bne Lb2724
    ldr r0, [sp, #4]
    bl func_ov002_020b1e34
    ldr r0, [sp, #8]
    ldr r1, [r0, #8]
    mov r0, #0x14
    str r1, [sp]
    ldr r1, [sp, #8]
    ldr r2, [r1]
    ldr r3, [r1, #4]
    mov r1, #2
    bl func_ov002_02076258
Lb2724:
    ldr r0, [r11, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r4, #0xd1]
    ldrb r1, [r4, #1]
    mov r0, r5
    bl func_ov002_0204d350
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb2758:
    add r3, r4, #0x66
    ldrsh r1, [r3]
    add r1, r1, #1
    strh r1, [r3]
    ldrsh r1, [r4, #0x66]
    cmp r1, #7
    bne Lb2794
    ldr r3, [r7, #0x28]!
    ldr r1, =0x00000808
    orr r3, r3, #2
    str r3, [r7]
    ldr r3, [r2]
    orr r1, r3, r1
    str r1, [r2]
    bl func_ov002_0207c584
Lb2794:
    ldrsh r0, [r4, #0x66]
    cmp r0, #8
    bne Lb2868
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    bl func_ov002_02088ab8
    cmp r0, #0
    ble Lb2868
    ldr r0, [r4, #0x4c]
    mov r7, #0
    ands r0, r0, #4
    beq Lb27f0
    ldrb r0, [r6, #9]
    cmp r0, #0
    moveq r7, #0x30
    cmp r0, #2
    mvneq r7, #0x2f
    cmp r5, #1
    mvnhi r0, #0
    mulhi r0, r7, r0
    movhi r7, r0
    b Lb2804
Lb27f0:
    ldrh r1, [r4, #0x50]
    ands r0, r1, #0x80
    movne r7, #0x30
    ands r0, r1, #0x40
    mvnne r7, #0x2f
Lb2804:
    ldr r0, [sp, #4]
    mov r1, r7
    bl func_ov002_02078568
    mov r0, r5, lsr #1
    mov r0, r0, lsl #1
    sub r0, r0, #1
    rsb r0, r0, #0
    add r0, r7, r0, lsl #6
    mov r10, #0
    mov sb, r0, lsl #0x10
    mov r8, r10
    mov r7, #0x14
    mov r6, #4
Lb2838:
    rsb r1, r10, #1
    mvn r0, #0x63
    mul r2, r1, r0
    mov r0, r7
    mov r1, r6
    mov r3, sb
    mov r2, r2, lsl #0x10
    str r8, [sp]
    bl func_ov002_0207510c
    add r10, r10, #1
    cmp r10, #3
    blt Lb2838
Lb2868:
    ldrsh r1, [r4, #0x66]
    ldrh r0, [r4, #0x8e]
    cmp r1, r0
    bne Lb28a4
    ldr r0, [sp, #4]
    bl func_ov002_020b1a30
    ldr r0, [sp, #8]
    ldr r1, [r0, #8]
    mov r0, #0x14
    str r1, [sp]
    ldr r1, [sp, #8]
    ldr r2, [r1]
    ldr r3, [r1, #4]
    mov r1, #3
    bl func_ov002_02076258
Lb28a4:
    ldr r0, [r11, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r4, #0xd1]
    ldrb r1, [r4, #1]
    mov r0, r5
    bl func_ov002_0204d350
Lb28cc:
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}