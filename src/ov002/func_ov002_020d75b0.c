#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052608();
extern u32 func_ov002_02062b48();
extern u32 func_ov002_02062b68();
extern u32 func_ov002_020750ac();
extern u32 func_ov002_020759b0();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207b35c();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_0207ffa8();
extern u32 func_ov002_02080114();
extern u32 func_ov002_02081144();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020d6af4();
extern u32 func_ov002_020d6dbc();
extern u32 func_ov002_020d70b0();
extern u32 func_ov002_020d7360();
asm void func_ov002_020d75b0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    mov r10, r0
    mov r1, #0x158
    mul r2, r10, r1
    ldr r1, =data_ov002_02102070
    mov r3, #0x1c
    ldr r5, [r1]
    ldr r4, =0x00001824
    add r6, r5, r2
    ldrb sb, [r6, #0x2e6]
    add r6, r5, #0x274
    add r1, r5, #0x2e4
    add r8, r1, r2
    mla r7, sb, r3, r6
    ldrb r2, [r8, #0xd1]
    ldr r11, =0x00001e6c
    add r6, r5, r4
    ldr r1, =0x00003654
    add r4, r5, r11
    cmp r2, #5
    add r11, r5, r1
    addls pc, pc, r2, lsl #2
    b Ld7c9c
    b Ld7c9c
    b Ld7628
    b Ld77a0
    b Ld7898
    b Ld7954
    b Ld7a28
Ld7628:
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
    sub r0, r0, #3
    cmp r1, r0
    bge Ld76c0
    ldrh r0, [r7, #4]
    cmp r0, #4
    movhs r0, #3
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Ld76c0:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne Ld7700
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #4
    strh r0, [r7, #4]
    add r3, r7, #0x18
    ldr r1, [r3]
    mov r0, #0xc
    orr r2, r1, #2
    mov r1, #1
    str r2, [r3]
    bl func_ov002_020882b8
Ld7700:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Ld7734
    mov r0, r10
    bl func_ov002_020d7360
    ldr r1, [r6, #8]
    mov r0, #0x28
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
Ld7734:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0xb
    bne Ld7764
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ld7764:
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
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld77a0:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Ld77dc
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ld77dc:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Ld77f4
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Ld77f4:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Ld7864
    mov r0, r10
    bl func_ov002_020d70b0
    ldr r1, [r6, #8]
    mov r0, #0x28
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #1
    bl func_ov002_02076258
    movs r0, sb, lsr #1
    moveq r4, #1
    movne r4, #0
    add r0, r11, r4, lsl #2
    ldr r0, [r0, #0x40]
    cmp r0, #0
    ble Ld784c
    mov r0, r4
    bl func_ov002_0207b35c
Ld784c:
    and r0, r4, #0xff
    mov r1, #0
    bl func_ov002_02081144
    mov r0, r4
    mov r1, #0
    bl func_ov002_0207ffa8
Ld7864:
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
Ld7898:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Ld78d4
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ld78d4:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Ld78ec
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Ld78ec:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Ld7920
    mov r0, r10
    bl func_ov002_020d6dbc
    ldr r1, [r6, #8]
    mov r0, #0x28
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
Ld7920:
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
Ld7954:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #0xd
    bne Ld7990
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ld7990:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0xe
    bne Ld79e4
    mov r4, sb, lsr #1
    and r0, r4, #0xff
    mov r1, #0xc80000
    bl func_ov002_02080114
    cmp r4, #0
    bne Ld79c8
    mov r2, r10
    mov r0, #0x28
    mov r1, #3
    bl func_ov002_020759d4
    b Ld79d8
Ld79c8:
    mov r2, r10
    mov r0, #0x28
    mov r1, #3
    bl func_ov002_020759b0
Ld79d8:
    ldr r0, =0x000002f6
    mov r1, #0
    bl func_ov002_020882b8
Ld79e4:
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
Ld7a28:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [r8, #0xe4]
    cmp r1, #4
    addls pc, pc, r1, lsl #2
    b Ld7c9c
    b Ld7a5c
    b Ld7b20
    b Ld7b90
    b Ld7bec
    b Ld7c38
Ld7a5c:
    ldrsh r6, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r7, [r8, #0x90]
    ldr r0, [r8, #0x9c]
    cmp r6, r1
    movgt r6, r1
    sub r0, r0, r7
    mul r0, r6, r0
    bl _s32_div_f
    add r0, r7, r0
    str r0, [r8, #4]
    ldr r7, [r8, #0x94]
    ldr r0, [r8, #0xa0]
    ldrh r1, [r8, #0x8c]
    sub r0, r0, r7
    mul r0, r6, r0
    bl _s32_div_f
    add r0, r7, r0
    str r0, [r8, #8]
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8c]
    cmp r1, r0
    addne sp, sp, #0xc
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #1
    strb r0, [r8, #0xe4]
    mov r0, #0
    strh r0, [r8, #0x66]
    bl func_ov002_02052608
    mov r0, r10
    bl func_ov002_02062b68
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x33
    bl func_ov002_0204d22c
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
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld7b20:
    ldrsh r0, [r8, #0x66]
    cmp r0, #6
    bne Ld7b74
    ldrb r0, [r8, #2]
    cmp r0, #2
    bhs Ld7b58
    ldr r1, [r8, #0xc]
    mov r0, #0x28
    str r1, [sp]
    ldr r2, [r8, #4]
    ldr r3, [r8, #8]
    mov r1, #4
    bl func_ov002_02076258
    b Ld7b74
Ld7b58:
    ldr r1, [r8, #0xc]
    mov r0, #0x28
    str r1, [sp]
    ldr r2, [r8, #4]
    ldr r3, [r8, #8]
    mov r1, #4
    bl func_ov002_020750ac
Ld7b74:
    ldrsh r0, [r8, #0x66]
    add sp, sp, #0xc
    cmp r0, #0x14
    moveq r0, #2
    streqb r0, [r8, #0xe4]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld7b90:
    ldrsh r1, [r8, #0x66]
    ldr r3, [r8, #0x98]
    ldr r0, [r8, #0xa4]
    sub r1, r1, #0x14
    sub r0, r0, r3
    mul r2, r1, r0
    mov r0, r2, asr #4
    add r0, r2, r0, lsr #27
    add r0, r3, r0, asr #5
    str r0, [r8, #0xc]
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x34
    addne sp, sp, #0xc
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r2, #3
    mov r0, #0xc
    mov r1, #1
    strb r2, [r8, #0xe4]
    bl func_ov002_020882b8
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld7bec:
    ldrsh r1, [r8, #0x66]
    cmp r1, #0x3e
    addne sp, sp, #0xc
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r1, #4
    strb r1, [r8, #0xe4]
    bl func_ov002_020d6af4
    ldr r1, [r6, #8]
    mov r0, #0x28
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
    bl func_ov002_02062b48
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld7c38:
    ldrsh r1, [r8, #0x66]
    ldr r0, [r8, #0xc8]
    ldr r2, [r8, #0xa4]
    sub r3, r1, #0x3e
    mul r1, r0, r3
    mul r0, r3, r1
    add r0, r0, r0, lsr #31
    add r0, r2, r0, asr #1
    str r0, [r8, #0xc]
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldr r0, [r8, #0xc]
    cmp r0, #0
    addne sp, sp, #0xc
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
Ld7c9c:
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}