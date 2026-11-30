#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_0204e84c();
extern u32 func_ov002_02052520();
extern u32 func_ov002_02052608();
extern u32 func_ov002_0205911c();
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_0207495c();
extern u32 func_ov002_020750dc();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_02078d4c();
extern u32 func_ov002_02078d9c();
extern u32 func_ov002_02079124();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_0207c4f8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020f49e0();
extern u32 func_ov002_020f4c44();
extern u32 func_ov002_020f4f00();
extern u32 func_ov002_020f5294();
asm void func_ov002_020f5604(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov r10, r0
    mov r1, #0x158
    mul r2, r10, r1
    ldr r1, =data_ov002_02102070
    ldr r4, =0x00001744
    ldr r6, [r1]
    mov r8, #0x1c
    add r5, r6, r2
    ldrb r11, [r5, #0x2e6]
    add r5, r6, r4
    mov r4, #0x38
    add r7, r6, #0x274
    mla r4, r10, r4, r5
    add r1, r6, #0x2e4
    add sb, r1, r2
    ldrb r1, [sb, #0xd1]
    ldr r3, =0x00001e6c
    str r4, [sp, #0x10]
    mla r8, r11, r8, r7
    ldr r2, =0x00001824
    cmp r1, #5
    add r7, r6, r2
    add r2, sb, #0xac
    add r5, r6, r3
    str r2, [sp, #0x18]
    mov r4, #0
    addls pc, pc, r1, lsl #2
    b Lf6228
    b Lf6228
    b Lf5694
    b Lf58f8
    b Lf5a10
    b Lf5ac4
    b Lf5dd0
Lf5694:
    add r1, sb, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r0, [sb, #0x66]
    ldrh r1, [sb, #0x8c]
    ldr r2, [sb, #0x9c]
    str r0, [sp, #0x14]
    cmp r0, r1
    ldr r0, [sb, #0x90]
    strgt r1, [sp, #0x14]
    str r0, [sp, #0x1c]
    sub r0, r2, r0
    ldr r2, [sp, #0x14]
    mul r0, r2, r0
    bl _s32_div_f
    ldr r1, [sp, #0x1c]
    add r0, r1, r0
    str r0, [sb, #4]
    ldr r0, [sb, #0x94]
    ldr r2, [sb, #0xa0]
    str r0, [sp, #0x20]
    sub r0, r2, r0
    ldr r2, [sp, #0x14]
    ldrh r1, [sb, #0x8c]
    mul r0, r2, r0
    bl _s32_div_f
    ldr r1, [sp, #0x20]
    add r0, r1, r0
    str r0, [sb, #8]
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #9
    cmp r1, r0
    bne Lf5744
    add r2, r6, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r5]
    orr r1, r1, #8
    str r1, [r5]
    bl func_ov002_0207c584
Lf5744:
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bne Lf5808
    ldr r0, [sb, #0x4c]
    ands r0, r0, #4
    beq Lf5778
    mov r0, #2
    bl func_ov002_02062dbc
    cmp r0, #0
    moveq r4, #1
    b Lf57a0
Lf5778:
    ldrb r0, [sb, #2]
    cmp r0, #2
    bhs Lf5794
    ldrh r0, [sb, #0x50]
    ands r0, r0, #0x40
    movne r4, #1
    b Lf57a0
Lf5794:
    ldrh r0, [sb, #0x50]
    ands r0, r0, #0x80
    movne r4, #1
Lf57a0:
    ldr r0, [sp, #0x18]
    ldr r0, [r0]
    cmp r0, #0
    beq Lf57c4
    cmp r0, #1
    beq Lf57d4
    cmp r0, #2
    beq Lf57e4
    b Lf57f4
Lf57c4:
    cmp r4, #1
    moveq r2, #0x1c
    movne r2, #0x1b
    b Lf57f8
Lf57d4:
    cmp r4, #1
    moveq r2, #0x19
    movne r2, #0x18
    b Lf57f8
Lf57e4:
    cmp r4, #1
    moveq r2, #0x16
    movne r2, #0x15
    b Lf57f8
Lf57f4:
    mov r2, #0x18
Lf57f8:
    ldrb r1, [sb, #1]
    mov r0, r11
    and r2, r2, #0xff
    bl func_ov002_0204d270
Lf5808:
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8e]
    cmp r1, r0
    bne Lf5880
    ldrb r0, [r8, #2]
    cmp r0, #0x1b
    beq Lf5834
    cmp r0, #0x18
    beq Lf5834
    cmp r0, #0x15
    bne Lf585c
Lf5834:
    mov r0, r10
    bl func_ov002_020f5294
    ldr r1, [r7, #8]
    mov r0, #0x38
    str r1, [sp]
    ldr r2, [r7]
    ldr r3, [r7, #4]
    mov r1, #0
    bl func_ov002_02076258
    b Lf5880
Lf585c:
    mov r0, r10
    bl func_ov002_020f4f00
    ldr r1, [r7, #8]
    mov r0, #0x38
    str r1, [sp]
    ldr r2, [r7]
    ldr r3, [r7, #4]
    mov r1, #1
    bl func_ov002_02076258
Lf5880:
    ldrb r0, [r8, #2]
    cmp r0, #0x1c
    beq Lf58bc
    cmp r0, #0x1b
    beq Lf58bc
    cmp r0, #0x19
    beq Lf58bc
    cmp r0, #0x18
    beq Lf58bc
    add r0, r0, #0xeb
    and r0, r0, #0xff
    cmp r0, #1
    addhi sp, sp, #0x24
    ldmhiia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxhi lr
Lf58bc:
    ldr r0, [r8, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [sb, #0xd1]
    ldrb r1, [sb, #1]
    mov r0, r11
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf58f8:
    add r2, sb, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [sb, #0x66]
    cmp r1, #0x1e
    bne Lf5934
    add r2, r6, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r5]
    orr r1, r1, #8
    str r1, [r5]
    bl func_ov002_0207c584
Lf5934:
    ldrsh r0, [sb, #0x66]
    cmp r0, #0x1f
    bne Lf596c
    mov r0, #0
    strh r0, [r8, #6]
    mov r0, #7
    strh r0, [r8, #4]
    add r3, r8, #0x18
    ldr r1, [r3]
    mov r0, #0xc
    orr r2, r1, #2
    mov r1, #1
    str r2, [r3]
    bl func_ov002_020882b8
Lf596c:
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8c]
    cmp r1, r0
    bne Lf5980
    bl func_ov002_02052608
Lf5980:
    ldrh r0, [sb, #0x8c]
    ldrsh r1, [sb, #0x66]
    add r0, r0, #1
    cmp r1, r0
    bne Lf599c
    mov r0, r10
    bl func_ov002_0205911c
Lf599c:
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8e]
    cmp r1, r0
    bne Lf59dc
    mov r0, r10
    bl func_ov002_020f4c44
    ldr r1, [r7, #8]
    mov r0, #0x38
    str r1, [sp]
    ldr r2, [r7]
    ldr r3, [r7, #4]
    mov r1, #2
    bl func_ov002_02076258
    mov r0, #0x10
    mov r1, #4
    bl func_ov002_0204e84c
Lf59dc:
    ldr r0, [r8, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [sb, #0xd1]
    ldrb r1, [sb, #1]
    mov r0, r11
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf5a10:
    add r2, sb, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [sb, #0x66]
    cmp r1, #6
    bne Lf5a4c
    add r2, r6, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r5]
    orr r1, r1, #8
    str r1, [r5]
    bl func_ov002_0207c584
Lf5a4c:
    ldrsh r0, [sb, #0x66]
    cmp r0, #7
    bne Lf5a74
    ldr r1, [sb, #0xc]
    mov r0, #0x38
    str r1, [sp]
    ldr r2, [sb, #4]
    ldr r3, [sb, #8]
    mov r1, #3
    bl func_ov002_020750dc
Lf5a74:
    ldr r0, [r8, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r10
    mov r1, #4
    bl func_ov002_0207c4f8
    add r1, r6, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [sb, #0xd1]
    ldrb r1, [sb, #1]
    mov r0, r11
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf5ac4:
    add r2, sb, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [r8, #2]
    cmp r1, #0x33
    bgt Lf5b24
    cmp r1, #0x33
    bge Lf5c18
    cmp r1, #8
    addgt sp, sp, #0x24
    ldmgtia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxgt lr
    cmp r1, #5
    addlt sp, sp, #0x24
    ldmltia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlt lr
    cmp r1, #5
    beq Lf5b38
    cmp r1, #8
    beq Lf5b38
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf5b24:
    cmp r1, #0x34
    beq Lf5d9c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf5b38:
    ldrsh r0, [sb, #0x66]
    cmp r0, #7
    bne Lf5b68
    add r2, r6, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r5]
    orr r1, r1, #8
    str r1, [r5]
    bl func_ov002_0207c584
Lf5b68:
    ldrsh r0, [sb, #0x66]
    cmp r0, #8
    bne Lf5b80
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lf5b80:
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #0
    strh r0, [sb, #0x66]
    ldr r1, [r7, #8]
    mov r0, #0x38
    str r1, [sp]
    ldr r2, [r7]
    ldr r3, [r7, #4]
    mov r1, #4
    bl func_ov002_02076258
    bl func_ov002_02052608
    ldrb r1, [sb, #1]
    mov r0, r11
    mov r2, #0x33
    bl func_ov002_0204d270
    ldrb r0, [sb, #2]
    ldr r2, [sb, #0xc]
    ldr r1, [sb, #8]
    cmp r0, #2
    movlo r0, #0xe0000
    rsblo r4, r0, #0
    movlo r3, #0x20000
    movhs r0, #0x20000
    rsbhs r3, r0, #0
    ldr r0, [sb, #4]
    movhs r4, #0xa0000
    add r0, r0, r4
    add r1, r1, r3
    add r2, r2, #0x140000
    bl func_ov002_02052520
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf5c18:
    ldrsh r1, [sb, #0x66]
    cmp r1, #1
    bne Lf5cc0
    bl func_ov002_0205911c
    mov r0, #0x20
    strh r0, [sb, #0x8c]
    add r0, sb, #4
    add r3, sb, #0x90
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r4
    str r0, [sb, #0x9c]
    ldr r0, [sb, #0x4c]
    ands r0, r0, #4
    beq Lf5c84
    ldr r0, [sp, #0x10]
    ldrb r0, [r0, #8]
    cmp r0, #2
    moveq r0, #0x400000
    streq r0, [sb, #0x9c]
    ldr r0, [sp, #0x10]
    ldrb r0, [r0, #8]
    cmp r0, #0
    moveq r0, #0x400000
    rsbeq r0, r0, #0
    streq r0, [sb, #0x9c]
    b Lf5ca8
Lf5c84:
    ldrh r0, [sb, #0x50]
    ands r0, r0, #0x10
    movne r0, #0x400000
    strne r0, [sb, #0x9c]
    ldrh r0, [sb, #0x50]
    ands r0, r0, #0x20
    movne r0, #0x400000
    rsbne r0, r0, #0
    strne r0, [sb, #0x9c]
Lf5ca8:
    cmp r11, #2
    movlo r0, #0x100000
    rsblo r0, r0, #0
    strlo r0, [sb, #0xa0]
    movhs r0, #0x100000
    strhs r0, [sb, #0xa0]
Lf5cc0:
    ldr r4, [sb, #0x90]
    ldr r0, [sb, #0x9c]
    ldrsh r2, [sb, #0x66]
    sub r0, r0, r4
    ldrh r1, [sb, #0x8c]
    mul r0, r2, r0
    bl _s32_div_f
    add r0, r4, r0
    str r0, [sb, #4]
    ldr r4, [sb, #0x94]
    ldr r0, [sb, #0xa0]
    ldrsh r2, [sb, #0x66]
    sub r0, r0, r4
    ldrh r1, [sb, #0x8c]
    mul r0, r2, r0
    bl _s32_div_f
    add r0, r4, r0
    str r0, [sb, #8]
    ldrb r0, [sb, #2]
    ldr r2, [sb, #0xc]
    ldr r1, [sb, #8]
    cmp r0, #2
    movlo r0, #0xe0000
    rsblo r4, r0, #0
    movlo r3, #0x20000
    movhs r0, #0x20000
    rsbhs r3, r0, #0
    ldr r0, [sb, #4]
    movhs r4, #0xa0000
    add r0, r0, r4
    add r1, r1, r3
    add r2, r2, #0x140000
    bl func_ov002_02052520
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8c]
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, r10
    bl func_ov002_020f49e0
    ldrb r1, [sb, #1]
    mov r0, r11
    mov r2, #0x34
    bl func_ov002_0204d22c
    ldr r1, [r7, #8]
    mov r0, #0x38
    str r1, [sp]
    ldr r2, [r7]
    ldr r3, [r7, #4]
    mov r1, #5
    bl func_ov002_02076258
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf5d9c:
    ldr r0, [r8, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    strb r4, [sb, #0xd1]
    ldrb r1, [sb, #1]
    mov r0, r11
    mov r2, r4
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf5dd0:
    add r1, sb, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrb r0, [sb, #0xe4]
    cmp r0, #4
    addls pc, pc, r0, lsl #2
    b Lf6228
    b Lf5e04
    b Lf5f44
    b Lf5ffc
    b Lf6154
    b Lf61c8
Lf5e04:
    ldrsh r4, [sb, #0x66]
    ldrh r1, [sb, #0x8c]
    ldr r8, [sb, #0x90]
    ldr r0, [sb, #0x9c]
    cmp r4, r1
    movgt r4, r1
    sub r0, r0, r8
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r8, r0
    str r0, [sb, #4]
    ldr r8, [sb, #0x94]
    ldr r0, [sb, #0xa0]
    ldrh r1, [sb, #0x8c]
    sub r0, r0, r8
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r8, r0
    str r0, [sb, #8]
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #0xa
    cmp r1, r0
    bne Lf5e8c
    add r2, r6, #0x28
    ldr r0, [r2]
    ldr r1, =0x00000808
    orr r0, r0, #2
    str r0, [r2]
    ldr r2, [r5]
    mov r0, r10
    orr r1, r2, r1
    str r1, [r5]
    bl func_ov002_0207c584
Lf5e8c:
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #9
    cmp r1, r0
    bne Lf5eac
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lf5eac:
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #0x12
    cmp r1, r0
    bne Lf5ed0
    ldrb r1, [sb, #1]
    mov r0, r11
    mov r2, #0x12
    bl func_ov002_0204d22c
Lf5ed0:
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #1
    strb r0, [sb, #0xe4]
    mov r0, #0
    str r0, [sp]
    mov r0, #0x60
    str r0, [sp, #4]
    mov r0, #0x1000000
    str r0, [sp, #8]
    ldr r1, =0x00000172
    ldr r3, =0xffffea84
    str r1, [sp, #0xc]
    mov r0, r10
    mov r1, #6
    mov r2, #2
    bl func_ov002_02079124
    ldr r1, [r7]
    ldr r2, [r7, #4]
    ldr r3, [r7, #8]
    mov r0, #0
    bl func_ov002_020766c4
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf5f44:
    bl func_ov002_02078d4c
    cmp r0, #0
    bne Lf5f88
    add r2, r6, #0x38
    ldr r1, [r2]
    mov r0, r10
    bic r1, r1, #2
    str r1, [r2]
    bl func_ov002_020781d8
    mov r2, r4
    strb r2, [sb, #0xd1]
    ldrb r1, [sb, #1]
    mov r0, r11
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf5f88:
    ldr r1, [r6, #0x7c]
    mvn r0, #0
    cmp r1, r0
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #2
    strb r0, [sb, #0xe4]
    mov r0, r4
    strh r0, [sb, #0x66]
    ldrb r1, [sb, #1]
    mov r0, r11
    mov r2, #0x35
    bl func_ov002_0204d22c
    ldr r1, [r6, #0x7c]
    mov r0, #0x280000
    bl _s32_div_f
    str r0, [sb, #0xb0]
    ldr r2, [r6, #0x7c]
    mov r0, #0x280000
    mul r1, r2, r2
    rsb r0, r0, #0
    bl _s32_div_f
    ldr r1, =0xffffee39
    str r0, [sb, #0xbc]
    add sp, sp, #0x24
    str r1, [sb, #0xc8]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf5ffc:
    ldrb r1, [sb, #0xe5]
    cmp r1, #0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r2, r1, lsr #0x1f
    ldr r0, [r6, #0x7c]
    rsb r1, r2, r1, lsl #31
    adds r1, r2, r1, ror #31
    addne sp, sp, #0x24
    sub r0, r0, #0x12
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrsh r5, [sb, #0x66]
    ldr r1, [sb, #0xbc]
    ldr r3, [sb, #0xb0]
    mul r2, r1, r5
    mul r1, r5, r2
    mul r2, r3, r5
    add r1, r1, r1, lsr #31
    add r1, r2, r1, asr #1
    str r1, [sb, #0xc]
    ldr r1, [sb, #0xc]
    cmp r1, #0
    strlt r4, [sb, #0xc]
    cmp r0, #1
    ldrsh r2, [sb, #0x66]
    movlt r0, #1
    cmp r2, r0
    bge Lf608c
    mov r0, r8
    mov r1, #3
    bl func_ov002_0204c808
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf608c:
    ldr r1, [r6, #0x7c]
    cmp r2, r1
    bne Lf6120
    mov r0, r8
    mov r1, #4
    bl func_ov002_0204c7e8
    mov r3, #0
    strh r3, [sb, #0x66]
    mov r0, #0x140000
    str r0, [sp]
    mov r0, r10
    str r3, [sp, #4]
    mov r4, #0x1000000
    mov r1, #5
    mov r2, #1
    str r4, [sp, #8]
    bl func_ov002_02078d9c
    add r3, sb, #0xe5
    ldrb r2, [r3]
    mov r1, #3
    mov r0, #0x38
    add r2, r2, #1
    strb r2, [r3]
    strb r1, [sb, #0xe4]
    ldr r2, [r7, #8]
    mov r1, #6
    str r2, [sp]
    ldr r2, [r7]
    ldr r3, [r7, #4]
    bl func_ov002_02076258
    mov r0, #0x38
    mov r1, #7
    mov r2, #0x20
    bl func_ov002_0207495c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf6120:
    cmp r2, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, r8
    mov r1, #3
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf6154:
    ldrsh r2, [sb, #0x66]
    ldr r0, [sb, #0xc8]
    mul r1, r0, r2
    mul r0, r2, r1
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    add r0, r0, #0x140000
    str r0, [sb, #0xc]
    ldr r0, [sb, #0xc]
    cmp r0, #0
    strlt r4, [sb, #0xc]
    ldrsh r1, [sb, #0x66]
    ldr r0, [r6, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #4
    strb r0, [sb, #0xe4]
    ldrb r0, [r6, #0x78]
    ldr r1, =0x00000163
    bl func_ov002_02079c7c
    add r1, r6, #0x38
    ldr r0, [r1]
    add sp, sp, #0x24
    bic r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf61c8:
    ldrsh r2, [sb, #0x66]
    ldr r0, [sb, #0xc8]
    mul r1, r0, r2
    mul r0, r2, r1
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    add r0, r0, #0x140000
    str r0, [sb, #0xc]
    ldr r0, [sb, #0xc]
    cmp r0, #0
    strlt r4, [sb, #0xc]
    ldr r0, [r8, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    str r2, [sb, #0xc]
    strb r2, [sb, #0xd1]
    ldrb r1, [sb, #1]
    mov r0, r11
    bl func_ov002_0204d350
Lf6228:
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}