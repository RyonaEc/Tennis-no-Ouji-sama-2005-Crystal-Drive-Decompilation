#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052650();
extern u32 func_ov002_0205a670();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_0207ffa8();
extern u32 func_ov002_02081144();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020d1dac();
extern u32 func_ov002_020d20b0();
extern u32 func_ov002_020d23d0();
asm void func_ov002_020d264c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    mov r10, r0
    mov r1, #0x158
    mul r4, r10, r1
    ldr r1, =data_ov002_02102070
    mov r2, #0x1c
    ldr r5, [r1]
    ldr r3, =0x00001824
    add r6, r5, r4
    ldrb sb, [r6, #0x2e6]
    add r6, r5, #0x274
    add r1, r5, #0x2e4
    add r8, r1, r4
    mla r7, sb, r2, r6
    ldrb r1, [r8, #0xd1]
    ldr r4, =0x00001e6c
    add r6, r5, r3
    cmp r1, #4
    add r4, r5, r4
    add r11, r8, #0xb4
    addls pc, pc, r1, lsl #2
    b Ld2c4c
    b Ld2c4c
    b Ld26bc
    b Ld2830
    b Ld29a4
    b Ld2a90
Ld26bc:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [r7, #2]
    cmp r1, #0xc
    beq Ld2744
    cmp r1, #0xf
    beq Ld26f4
    cmp r1, #0x2d
    beq Ld27d0
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld26f4:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    beq Ld2730
    ldrsh r0, [r8, #0x6a]
    cmp r0, #0x29
    bne Ld2730
    mov r0, #0
    strh r0, [r8, #0x68]
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xc
    bl func_ov002_0204d22c
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld2730:
    mov r0, r10
    bl func_ov002_02052650
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld2744:
    ldrsh r1, [r8, #0x68]
    cmp r1, #0
    bne Ld2770
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ld2770:
    ldrsh r0, [r8, #0x68]
    cmp r0, #0x10
    bne Ld2784
    mov r0, r10
    bl func_ov002_0205a670
Ld2784:
    ldrsh r0, [r8, #0x68]
    cmp r0, #0x3c
    addne r1, r8, #0x68
    ldrnesh r0, [r1]
    addne sp, sp, #0x14
    addne r0, r0, #1
    strneh r0, [r1]
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x2d
    bl func_ov002_0204d270
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld27d0:
    ldrsh r1, [r8, #0x66]
    cmp r1, #0x89
    bne Ld27fc
    bl func_ov002_020d23d0
    ldr r1, [r6, #8]
    mov r0, #0x25
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
Ld27fc:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld2830:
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
    cmp r0, #2
    bne Ld28cc
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ld28cc:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bge Ld28f4
    ldrh r0, [r7, #4]
    cmp r0, #4
    movhs r0, #0
    strhsh r0, [r7, #4]
    strhsh r0, [r7, #6]
Ld28f4:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne Ld2934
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
Ld2934:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Ld2968
    mov r0, r10
    bl func_ov002_020d20b0
    ldr r1, [r6, #8]
    mov r0, #0x25
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #1
    bl func_ov002_02076258
Ld2968:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld29a4:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #0x12
    bne Ld29e0
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ld29e0:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x13
    bne Ld2a24
    mov r4, sb, lsr #1
    and r0, r4, #0xff
    mov r1, #0x640000
    bl func_ov002_02081144
    mov r0, r4
    mov r1, #3
    bl func_ov002_0207ffa8
    mov r0, #6
    mov r1, #0
    bl func_ov002_020882b8
    mov r2, r10
    mov r0, #0x25
    mov r1, #2
    bl func_ov002_020759d4
Ld2a24:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldr r0, [r11]
    cmp r0, #0
    bne Ld2a78
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld2a78:
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld2a90:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r8, #0x8c]
    ldrsh r11, [r8, #0x66]
    ldr r2, [r8, #0x9c]
    add r0, r1, #0x18
    cmp r11, r0
    movgt r11, r0
    ldr r0, [r8, #0x90]
    str r0, [sp, #0xc]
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
    ldrh r1, [r8, #0x8e]
    ldrsh r3, [r8, #0x66]
    cmp r3, r1
    bge Ld2b34
    ldr r0, [r8, #0xbc]
    ldr r2, [r8, #0xb0]
    mul r1, r0, r3
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
    b Ld2b54
Ld2b34:
    ldr r0, [r8, #0xc8]
    sub r2, r3, r1
    mul r1, r0, r2
    mul r0, r2, r1
    ldr r1, [r8, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
Ld2b54:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bne Ld2bac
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
    mov r0, r7
    mov r1, #4
    bl func_ov002_0204c7e8
Ld2bac:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bge Ld2bc8
    mov r0, r7
    mov r1, #4
    bl func_ov002_0204c808
Ld2bc8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Ld2c14
    mov r0, r10
    bl func_ov002_020d1dac
    mov r0, r7
    mov r1, #5
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    ldr r1, [r6, #8]
    mov r0, #0x25
    str r1, [sp]
    mov r1, #3
    ldr r2, [r6]
    ldr r3, [r6, #4]
    bl func_ov002_02076258
Ld2c14:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r1, #0
    mov r0, r10
    str r1, [r8, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
Ld2c4c:
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}