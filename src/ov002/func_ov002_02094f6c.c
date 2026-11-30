#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_020730ac();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020934b0();
extern u32 func_ov002_02093b58();
extern u32 func_ov002_0209401c();
extern u32 func_ov002_02094398();
extern u32 func_ov002_020945e4();
extern u32 func_ov002_02094864();
extern u32 func_ov002_02094ad8();
extern u32 func_ov002_02094cf8();
asm void func_ov002_02094f6c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    mov sb, r0
    mov r1, #0x158
    mul r2, sb, r1
    ldr r1, =data_ov002_02102070
    mov r3, #0x1c
    ldr r5, [r1]
    ldr r4, =0x00001824
    add r6, r5, r2
    ldrb r10, [r6, #0x2e6]
    add r6, r5, #0x274
    add r1, r5, #0x2e4
    add r8, r1, r2
    mla r7, r10, r3, r6
    ldrb r2, [r8, #0xd1]
    ldr r11, =0x00001e6c
    add r6, r5, r4
    ldr r1, =0x00004bbc
    add r4, r5, r11
    cmp r2, #8
    add r11, r5, r1
    addls pc, pc, r2, lsl #2
    b L95988
    b L95988
    b L94ff0
    b L950ac
    b L95168
    b L9533c
    b L953f8
    b L95618
    b L956e0
    b L95818
L94ff0:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne L9502c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L9502c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne L95044
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L95044:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L95078
    mov r0, sb
    bl func_ov002_02094cf8
    ldr r1, [r6, #8]
    mov r0, #3
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
L95078:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L950ac:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne L950e8
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L950e8:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne L95100
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L95100:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L95134
    mov r0, sb
    bl func_ov002_02094ad8
    ldr r1, [r6, #8]
    mov r0, #3
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #1
    bl func_ov002_02076258
L95134:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L95168:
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
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0x15
    cmp r1, r0
    bne L95258
    ldr r0, [r8, #0xa8]
    cmp r0, #0
    bne L95228
    ldrb r0, [r8, #2]
    cmp r0, #2
    bhs L95214
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x2e
    bl func_ov002_0204d270
    b L95258
L95214:
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x2d
    bl func_ov002_0204d270
    b L95258
L95228:
    ldrb r0, [r8, #2]
    cmp r0, #2
    bhs L95248
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x2d
    bl func_ov002_0204d270
    b L95258
L95248:
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x2e
    bl func_ov002_0204d270
L95258:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L9528c
    mov r0, sb
    bl func_ov002_02094864
    ldr r1, [r6, #8]
    mov r0, #3
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, r0
    bl func_ov002_02076258
L9528c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xe
    cmp r1, r0
    bne L952c4
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L952c4:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xd
    cmp r1, r0
    bne L952e4
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L952e4:
    ldrb r0, [r7, #2]
    add r0, r0, #0xd3
    and r0, r0, #0xff
    cmp r0, #1
    addhi sp, sp, #0x14
    ldmhiia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxhi lr
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9533c:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne L95378
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L95378:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne L95390
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L95390:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L953c4
    mov r0, sb
    bl func_ov002_020945e4
    ldr r1, [r6, #8]
    mov r0, #3
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #4
    bl func_ov002_02076258
L953c4:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L953f8:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r8, #0x8c]
    ldrsh r0, [r8, #0x66]
    cmp r0, r1
    ble L95488
    sub r0, r0, r1
    cmp r0, #0x12
    bge L95488
    ldr r2, [r8, #0xb4]
    ldr r1, [r8, #0xa8]
    ldr r3, [r8, #0x90]
    mla r2, r1, r0, r2
    mul r1, r0, r2
    add r1, r3, r1, lsl #8
    str r1, [r8, #4]
    ldr r2, [r8, #0xb8]
    ldr r1, [r8, #0xac]
    ldr r3, [r8, #0x94]
    mla r2, r1, r0, r2
    mul r1, r0, r2
    add r0, r3, r1, lsl #8
    str r0, [r8, #8]
    ldr r0, [r8, #8]
    bl func_02034148
    cmp r0, #0x240000
    bge L95488
    ldrb r0, [r8, #2]
    cmp r0, #2
    movlo r0, #0x240000
    rsblo r0, r0, #0
    strlo r0, [r8, #8]
    movhs r0, #0x240000
    strhs r0, [r8, #8]
L95488:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #7
    cmp r1, r0
    bge L954b0
    ldrh r0, [r7, #4]
    cmp r0, #1
    movhs r0, #0
    strhsh r0, [r7, #4]
    strhsh r0, [r7, #6]
L954b0:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #7
    cmp r1, r0
    bne L954e4
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #1
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
L954e4:
    ldrh r2, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r2, #7
    cmp r1, r0
    ble L9551c
    sub r0, r2, #4
    cmp r1, r0
    bge L9551c
    ldrh r0, [r7, #4]
    cmp r0, #2
    movhs r0, #1
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
L9551c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne L95550
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #2
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
L95550:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L95584
    mov r0, sb
    bl func_ov002_02094398
    ldr r1, [r6, #8]
    mov r0, #3
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
L95584:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bne L955bc
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L955bc:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne L955dc
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L955dc:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L95618:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne L95654
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L95654:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne L9566c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L9566c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L956ac
    mov r0, sb
    bl func_ov002_0209401c
    ldr r1, [r6, #8]
    mov r0, #3
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #5
    bl func_ov002_02076258
    mov r1, r6
    mov r0, #0x14
    bl func_ov002_020730ac
L956ac:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L956e0:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne L9571c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L9571c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne L95734
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L95734:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L95768
    mov r0, sb
    bl func_ov002_02093b58
    ldr r1, [r6, #8]
    mov r0, #3
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #6
    bl func_ov002_02076258
L95768:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [r7, #2]
    cmp r0, #5
    beq L95790
    cmp r0, #8
    bne L957f8
L95790:
    add r1, r11, sb
    ldr r0, =data_ov002_02102070
    ldrb r1, [r1, #4]
    ldr r2, [r0]
    mov r0, #0x158
    mla r0, r1, r0, r2
    ldr r1, [r8, #4]
    ldr r0, [r0, #0x2e8]
    cmp r1, r0
    ble L957cc
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x30
    bl func_ov002_0204d270
    b L957dc
L957cc:
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x31
    bl func_ov002_0204d270
L957dc:
    mov r2, sb
    mov r0, #3
    mov r1, #7
    bl func_ov002_020759d4
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L957f8:
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L95818:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #0xc]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0xc]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x10]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x10]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xa
    cmp r1, r0
    bne L958c0
    add r2, r5, #0x28
    ldr r0, [r2]
    ldr r1, =0x00000808
    orr r0, r0, #2
    str r0, [r2]
    ldr r2, [r4]
    mov r0, sb
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
L958c0:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #9
    cmp r1, r0
    bne L958e0
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L958e0:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0x12
    cmp r1, r0
    bne L95904
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x12
    bl func_ov002_0204d270
L95904:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L95944
    mov r0, sb
    bl func_ov002_020934b0
    ldr r1, [r6, #8]
    mov r0, #3
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #8
    bl func_ov002_02076258
    ldr r0, [r6, #0xcc]
    mov r1, r6
    bl func_ov002_020730ac
L95944:
    ldrb r0, [r7, #2]
    cmp r0, #0x12
    addne sp, sp, #0x14
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
L95988:
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}