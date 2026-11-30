#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052650();
extern u32 func_ov002_0205a670();
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_020759b0();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207c4f8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020bb6d4();
extern u32 func_ov002_020bb930();
extern u32 func_ov002_020bbb90();
extern u32 func_ov002_020bbe54();
extern u32 func_ov002_020bc108();
asm void func_ov002_020bc3f4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    mov r10, r0
    mov r1, #0x158
    mul r6, r10, r1
    ldr r2, =data_ov002_02102070
    mov r1, #0x1c
    ldr r5, [r2]
    ldr r2, =0x00001824
    add r4, r5, r6
    ldrb sb, [r4, #0x2e6]
    add r4, r5, #0x274
    add r3, r5, #0x2e4
    add r8, r3, r6
    ldrb r11, [r8, #0xd1]
    mla r7, sb, r1, r4
    ldr r3, =0x00001e6c
    cmp r11, #5
    add r6, r5, r2
    add r4, r5, r3
    addls pc, pc, r11, lsl #2
    b Lbca2c
    b Lbca2c
    b Lbc464
    b Lbc57c
    b Lbc694
    b Lbc73c
    b Lbc8b8
Lbc464:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lbc4a0
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lbc4a0:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lbc4b8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lbc4b8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lbc548
    ldr r0, [r8, #0x4c]
    ands r0, r0, #4
    beq Lbc4e0
    mov r0, #2
    bl func_ov002_02062dbc
    b Lbc510
Lbc4e0:
    ldrb r0, [r8, #2]
    cmp r0, #2
    bhs Lbc500
    ldrh r0, [r8, #0x50]
    ands r0, r0, #0x40
    movne r0, #1
    moveq r0, #0
    b Lbc510
Lbc500:
    ldrh r0, [r8, #0x50]
    ands r0, r0, #0x80
    movne r0, #1
    moveq r0, #0
Lbc510:
    cmp r0, #0
    bne Lbc524
    mov r0, r10
    bl func_ov002_020bc108
    b Lbc52c
Lbc524:
    mov r0, r10
    bl func_ov002_020bb930
Lbc52c:
    ldr r1, [r6, #8]
    mov r0, #0x1a
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
Lbc548:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbc57c:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lbc5b8
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lbc5b8:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lbc5d0
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lbc5d0:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lbc660
    ldr r0, [r8, #0x4c]
    ands r0, r0, #4
    beq Lbc5f8
    mov r0, #2
    bl func_ov002_02062dbc
    b Lbc628
Lbc5f8:
    ldrb r0, [r8, #2]
    cmp r0, #2
    bhs Lbc618
    ldrh r0, [r8, #0x50]
    ands r0, r0, #0x40
    movne r0, #1
    moveq r0, #0
    b Lbc628
Lbc618:
    ldrh r0, [r8, #0x50]
    ands r0, r0, #0x80
    movne r0, #1
    moveq r0, #0
Lbc628:
    cmp r0, #0
    bne Lbc63c
    mov r0, r10
    bl func_ov002_020bbe54
    b Lbc644
Lbc63c:
    mov r0, r10
    bl func_ov002_020bb930
Lbc644:
    ldr r1, [r6, #8]
    mov r0, #0x1a
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
Lbc660:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbc694:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #1
    bne Lbc6d0
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lbc6d0:
    ldrsh r0, [r8, #0x66]
    cmp r0, #2
    bne Lbc6f8
    mov r0, r10
    mov r1, #7
    bl func_ov002_0207c4f8
    mov r2, r10
    mov r0, #0x1a
    mov r1, #4
    bl func_ov002_020759b0
Lbc6f8:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbc73c:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [r7, #2]
    cmp r1, #0xc
    beq Lbc7c4
    cmp r1, #0xf
    beq Lbc774
    cmp r1, #0x32
    beq Lbc850
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbc774:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    beq Lbc7b0
    ldrsh r0, [r8, #0x6a]
    cmp r0, #0x29
    bne Lbc7b0
    mov r0, #0
    strh r0, [r8, #0x68]
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xc
    bl func_ov002_0204d22c
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbc7b0:
    mov r0, r10
    bl func_ov002_02052650
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbc7c4:
    ldrsh r1, [r8, #0x68]
    cmp r1, #0
    bne Lbc7f0
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lbc7f0:
    ldrsh r0, [r8, #0x68]
    cmp r0, #0x10
    bne Lbc804
    mov r0, r10
    bl func_ov002_0205a670
Lbc804:
    ldrsh r0, [r8, #0x68]
    cmp r0, #0x3c
    addne r1, r8, #0x68
    ldrnesh r0, [r1]
    addne sp, sp, #0xc
    addne r0, r0, #1
    strneh r0, [r1]
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x32
    bl func_ov002_0204d270
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbc850:
    ldrsh r1, [r8, #0x66]
    cmp r1, #0x89
    bne Lbc884
    bl func_ov002_020bbb90
    ldr r1, [r6, #8]
    mov r0, sb, lsr #1
    str r1, [sp]
    add r0, r0, #5
    ldr r2, [r6]
    ldr r3, [r6, #4]
    and r1, r0, #0xff
    mov r0, #0x1a
    bl func_ov002_02076258
Lbc884:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbc8b8:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #4]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #4]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #8]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #8]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrsh r0, [r8, #0x66]
    cmp r0, #0xa
    bne Lbc958
    add r2, r5, #0x28
    ldr r0, [r2]
    ldr r1, =0x00000808
    orr r0, r0, #2
    str r0, [r2]
    ldr r2, [r4]
    mov r0, r10
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
Lbc958:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bge Lbc978
    mov r0, r7
    mov r1, #0
    bl func_ov002_0204c808
Lbc978:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne Lbc9c8
    ldr r1, [r6, #0x24]
    ldr r0, [r8, #4]
    cmp r1, r0
    bge Lbc9ac
    cmp sb, #2
    movlo r2, #0x1b
    movhs r2, #0x15
    b Lbc9b8
Lbc9ac:
    cmp sb, #2
    movlo r2, #0x15
    movhs r2, #0x1b
Lbc9b8:
    ldrb r1, [r8, #1]
    mov r0, sb
    and r2, r2, #0xff
    bl func_ov002_0204d270
Lbc9c8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lbc9fc
    mov r0, r10
    bl func_ov002_020bb6d4
    ldr r1, [r6, #8]
    mov r0, #0x1a
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #7
    bl func_ov002_02076258
Lbc9fc:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
Lbca2c:
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}