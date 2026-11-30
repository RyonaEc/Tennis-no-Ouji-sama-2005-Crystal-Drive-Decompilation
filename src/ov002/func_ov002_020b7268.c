#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052520();
extern u32 func_ov002_02052608();
extern u32 func_ov002_0205911c();
extern u32 func_ov002_02074304();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020b6378();
extern u32 func_ov002_020b66c8();
extern u32 func_ov002_020b69bc();
extern u32 func_ov002_020b6a54();
extern u32 func_ov002_020b6cb8();
extern u32 func_ov002_020b6fac();
asm void func_ov002_020b7268(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    mov sb, r0
    mov r1, #0x158
    mul r4, sb, r1
    ldr r1, =data_ov002_02102070
    mov r2, #0x1c
    ldr r5, [r1]
    ldr r3, =0x00001824
    add r6, r5, r4
    ldrb r10, [r6, #0x2e6]
    add r6, r5, #0x274
    add r1, r5, #0x2e4
    add r8, r1, r4
    mla r7, r10, r2, r6
    ldrb r1, [r8, #0xd1]
    ldr r4, =0x00001e6c
    add r2, r8, #0x94
    str r2, [sp, #8]
    add r2, r8, #0x98
    cmp r1, #5
    add r6, r5, r3
    add r4, r5, r4
    add r11, r8, #0x90
    str r2, [sp, #0xc]
    addls pc, pc, r1, lsl #2
    b Lb7ccc
    b Lb7ccc
    b Lb72ec
    b Lb75e4
    b Lb77d0
    b Lb79a8
    b Lb7b00
Lb72ec:
    add r1, r8, #0x66
    ldrsh r2, [r1]
    add r2, r2, #1
    strh r2, [r1]
    ldr r2, [r11]
    cmp r2, #0
    beq Lb7324
    cmp r2, #1
    beq Lb73c8
    cmp r2, #2
    beq Lb75b0
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb7324:
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lb7350
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lb7350:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bge Lb7378
    ldrh r0, [r7, #4]
    cmp r0, #4
    movhs r0, #3
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Lb7378:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x3c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #1
    str r0, [r11]
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #4
    add r1, r7, #0x18
    strh r0, [r7, #4]
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
    bl func_ov002_02052608
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb73c8:
    ldrsh r2, [r1]
    sub r2, r2, #1
    strh r2, [r1]
    bl func_ov002_0205911c
    ldr r0, [sp, #8]
    ldr r0, [r0]
    cmp r0, #0
    bne Lb74ac
    ldr r0, [sp, #8]
    mov r1, #1
    str r1, [r0]
    ldrb r0, [r7, #2]
    sub r0, r0, #0x31
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b Lb746c
    b Lb7418
    b Lb7418
    b Lb7448
    b Lb7448
Lb7418:
    cmp r10, #2
    movhs r0, #0x120000
    strhs r0, [sp, #0x10]
    movhs r0, #0x110000
    strhs r0, [sp, #0x14]
    bhs Lb746c
    mov r0, #0x160000
    rsb r0, r0, #0
    str r0, [sp, #0x10]
    mov r0, #0x110000
    str r0, [sp, #0x14]
    b Lb746c
Lb7448:
    cmp r10, #2
    movlo r0, #0x100000
    strlo r0, [sp, #0x10]
    movlo r0, #0xe0000
    strlo r0, [sp, #0x14]
    movhs r0, #0xe0000
    strhs r0, [sp, #0x14]
    rsbhs r0, r0, #0
    strhs r0, [sp, #0x10]
Lb746c:
    ldr r2, [r8, #4]
    ldr r0, [sp, #0x10]
    ldr r3, [r8, #0xc]
    add r0, r2, r0
    ldr r2, [sp, #0x14]
    ldr r1, [r8, #8]
    add r2, r3, r2
    bl func_ov002_02052520
    ldr r1, [r6, #8]
    mov r0, #0x17
    str r1, [sp]
    str r11, [sp, #4]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02074304
Lb74ac:
    ldr r0, [r8, #0x4c]
    ands r0, r0, #4
    beq Lb74dc
    mov r0, sb
    mov r1, #1
    bl func_ov002_020b69bc
    cmp r0, #1
    bne Lb74d4
    mov r0, #0
    b Lb74e0
Lb74d4:
    mov r0, #1
    b Lb74e0
Lb74dc:
    ldrh r0, [r8, #0x50]
Lb74e0:
    ands r0, r0, #3
    beq Lb74f8
    ldr r0, [sp, #0xc]
    ldr r0, [r0]
    cmp r0, #0x78
    ble Lb7578
Lb74f8:
    mov r0, #2
    str r0, [r11]
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #5
    strh r0, [r7, #4]
    add r2, r7, #0x18
    ldr r1, [r2]
    mov r0, #0xc
    orr r1, r1, #2
    str r1, [r2]
    mov r1, #1
    bl func_ov002_020882b8
    ldrb r0, [r7, #2]
    sub r0, r0, #0x31
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b Lb7ccc
    b Lb7550
    b Lb7564
    b Lb7550
    b Lb7564
Lb7550:
    mov r0, sb
    bl func_ov002_020b6fac
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb7564:
    mov r0, sb
    bl func_ov002_020b6cb8
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb7578:
    ldrh r0, [r7, #4]
    cmp r0, #5
    movhs r0, #4
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
    ldr r0, [sp, #0xc]
    ldr r0, [r0]
    add r1, r0, #1
    ldr r0, [sp, #0xc]
    add sp, sp, #0x3c
    str r1, [r0]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb75b0:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x3c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb75e4:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x18]
    movhi r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x18]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x1c]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x1c]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrsh r1, [r8, #0x66]
    cmp r1, #0xf
    ble Lb7680
    ldr r0, [r8, #0xbc]
    sub r3, r1, #0xf
    mul r1, r0, r3
    ldr r2, [r8, #0xb0]
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
Lb7680:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bge Lb76b8
    ldrh r0, [r7, #4]
    cmp r0, #6
    movhs r0, #5
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Lb76b8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lb7740
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #6
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
    ldrb r0, [r7, #2]
    cmp r0, #0x35
    bne Lb771c
    mov r0, sb
    bl func_ov002_020b6fac
    ldr r1, [r6, #8]
    mov r0, #0x17
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #3
    bl func_ov002_02076258
    b Lb7740
Lb771c:
    mov r0, sb
    bl func_ov002_020b6a54
    ldr r1, [r6, #8]
    mov r0, #0x17
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #4
    bl func_ov002_02076258
Lb7740:
    ldrsh r0, [r8, #0x66]
    cmp r0, #3
    bne Lb7770
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lb7770:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lb778c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lb778c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x3c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r1, #0
    mov r0, sb
    str r1, [r8, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb77d0:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x20]
    movhi r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x20]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x24]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x24]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xa
    cmp r1, r0
    bge Lb7868
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Lb7868:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xa
    cmp r1, r0
    bne Lb789c
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lb789c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lb791c
    ldrb r0, [r7, #2]
    sub r0, r0, #0x2d
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b Lb791c
    b Lb78d0
    b Lb78f8
    b Lb78d0
    b Lb78f8
Lb78d0:
    mov r0, sb
    bl func_ov002_020b6fac
    ldr r1, [r6, #8]
    mov r0, #0x17
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #3
    bl func_ov002_02076258
    b Lb791c
Lb78f8:
    mov r0, sb
    bl func_ov002_020b6cb8
    ldr r1, [r6, #8]
    mov r0, #0x17
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #4
    bl func_ov002_02076258
Lb791c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lb794c
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lb794c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xa
    cmp r1, r0
    bne Lb796c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lb796c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x3c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb79a8:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x28]
    movhi r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x28]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x2c]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x2c]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrsh r0, [r8, #0x66]
    cmp r0, #2
    bne Lb7a44
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lb7a44:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #7
    cmp r1, r0
    bge Lb7a64
    mov r0, r7
    mov r1, #0
    bl func_ov002_0204c808
Lb7a64:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #7
    cmp r1, r0
    bne Lb7a90
    mov r0, r7
    mov r1, #1
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lb7a90:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lb7ac4
    mov r0, sb
    bl func_ov002_020b66c8
    ldr r1, [r6, #8]
    mov r0, #0x17
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #5
    bl func_ov002_02076258
Lb7ac4:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x3c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb7b00:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r8, #0x8c]
    ldrh r11, [r8, #0x66]
    ldr r2, [r8, #0x9c]
    add r0, r1, #0x18
    cmp r11, r0
    movgt r0, r0, lsl #0x10
    movgt r11, r0, lsr #0x10
    ldr r0, [r8, #0x90]
    str r0, [sp, #0x30]
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x30]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x34]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x34]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r1, [r8, #0x8e]
    ldrsh r3, [r8, #0x66]
    cmp r3, r1
    bge Lb7ba8
    ldr r0, [r8, #0xbc]
    ldr r2, [r8, #0xb0]
    mul r1, r0, r3
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
    b Lb7bc8
Lb7ba8:
    ldr r0, [r8, #0xc8]
    sub r2, r3, r1
    mul r1, r0, r2
    mul r0, r2, r1
    ldr r1, [r8, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
Lb7bc8:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bge Lb7bf8
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c808
Lb7bf8:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne Lb7c40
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
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c7e8
Lb7c40:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne Lb7c60
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lb7c60:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lb7c94
    mov r0, sb
    bl func_ov002_020b6378
    ldr r1, [r6, #8]
    mov r0, #0x17
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #6
    bl func_ov002_02076258
Lb7c94:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x3c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r1, #0
    mov r0, sb
    str r1, [r8, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
Lb7ccc:
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}