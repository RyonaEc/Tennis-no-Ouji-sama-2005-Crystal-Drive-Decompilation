#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d2b4();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_0204e024();
extern u32 func_ov002_0204e84c();
extern u32 func_ov002_02052520();
extern u32 func_ov002_02057e58();
extern u32 func_ov002_02057f48();
extern u32 func_ov002_0206d600();
extern u32 func_ov002_020733c8();
extern u32 func_ov002_02074804();
extern u32 func_ov002_0207495c();
extern u32 func_ov002_0207510c();
extern u32 func_ov002_020759b0();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_02078858();
extern u32 func_ov002_02078d4c();
extern u32 func_ov002_02078d9c();
extern u32 func_ov002_02079124();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_0207ffa8();
extern u32 func_ov002_02080114();
extern u32 func_ov002_02081144();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020db6c4();
extern u32 func_ov002_020db990();
extern u32 func_ov002_020dbc64();
extern u32 func_ov002_020dbfd0();
extern u32 func_ov002_020dc090();
asm void func_ov002_020dc350(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x54
    mov r10, r0
    mov r1, #0x158
    mul r2, r10, r1
    ldr r1, [pc, #0xe94]
    ldr r4, [pc, #0xe94]
    ldr r5, [r1]
    mov r3, #0x1c
    add r1, r5, #0x2e4
    add r6, r5, r2
    add r8, r1, r2
    str r1, [sp, #0x14]
    ldrb sb, [r6, #0x2e6]
    ldrb r2, [r8, #0xd1]
    ldr r1, [pc, #0xe74]
    add r6, r5, r4
    add r4, r5, r1
    add r1, r5, #0x274
    mla r7, sb, r3, r1
    ldr r3, [pc, #0xe64]
    cmp r2, #6
    add r3, r5, r3
    str r3, [sp, #0x18]
    add r3, r8, #0xac
    add r1, r8, #0xa8
    str r3, [sp, #0x1c]
    addls pc, pc, r2, lsl #2
    b Ldd56c
    b Ldd56c
    b Ldc3e0
    b Ldc5e4
    b Ldc760
    b Ldc81c
    b Ldc8d8
    b Ldcb54
Ldc3e0:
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
    str r0, [sp, #0x34]
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x34]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x38]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x38]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r1, [r8, #0x8e]
    ldrsh r3, [r8, #0x66]
    cmp r3, r1
    bge Ldc484
    ldr r0, [r8, #0xbc]
    ldr r2, [r8, #0xb0]
    mul r1, r0, r3
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
    b Ldc4a4
Ldc484:
    ldr r0, [r8, #0xc8]
    sub r2, r3, r1
    mul r1, r0, r2
    mul r0, r2, r1
    ldr r1, [r8, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
Ldc4a4:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bge Ldc4dc
    ldrh r0, [r7, #4]
    cmp r0, #4
    movhs r0, #3
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Ldc4dc:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Ldc50c
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #4
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Ldc50c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Ldc54c
    ldr r1, [r6, #8]
    mov r0, #0x2a
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_0207510c
    mov r0, r10
    bl func_ov002_020dc090
    mov r0, #0x10
    mov r1, #4
    bl func_ov002_0204e84c
Ldc54c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bne Ldc584
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ldc584:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Ldc5a0
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Ldc5a0:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x54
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
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldc5e4:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [r7, #2]
    cmp r1, #0x2e
    beq Ldc614
    cmp r1, #0x2f
    beq Ldc700
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldc614:
    ldrsh r1, [r8, #0x66]
    cmp r1, #8
    bne Ldc66c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
    ldrb r0, [r8, #2]
    cmp r0, #2
    ldr r0, [r8, #0xc]
    movlo r1, #6
    str r0, [sp]
    movhs r1, #7
    ldr r2, [r8, #4]
    ldr r3, [r8, #8]
    and r1, r1, #0xff
    mov r0, #0x2a
    bl func_ov002_020733c8
Ldc66c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #9
    bne Ldc698
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Ldc698:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x2d
    bne Ldc6bc
    mov r0, r10
    bl func_ov002_020dbfd0
    mov r0, #0x2a
    mov r1, #1
    mov r2, #0x20
    bl func_ov002_0207495c
Ldc6bc:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x5a
    addne sp, sp, #0x54
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x2f
    bl func_ov002_0204d270
    mov r2, #0
    mov r0, #0xc
    mov r1, #1
    strh r2, [r8, #0x66]
    bl func_ov002_020882b8
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldc700:
    ldrsh r1, [r8, #0x66]
    cmp r1, #8
    bne Ldc72c
    bl func_ov002_020dbc64
    ldr r1, [r6, #8]
    mov r0, #0x2a
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
Ldc72c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x54
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldc760:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Ldc79c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ldc79c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Ldc7b4
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Ldc7b4:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Ldc7e8
    mov r0, r10
    bl func_ov002_020db990
    ldr r1, [r6, #8]
    mov r0, #0x2a
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #4
    bl func_ov002_02076258
Ldc7e8:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x54
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldc81c:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Ldc858
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ldc858:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Ldc870
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Ldc870:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Ldc8a4
    mov r0, r10
    bl func_ov002_020db6c4
    ldr r1, [r6, #8]
    mov r0, #0x2a
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0xb
    bl func_ov002_02076258
Ldc8a4:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x54
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldc8d8:
    add r3, r8, #0x66
    ldrsh r2, [r3]
    add r2, r2, #1
    strh r2, [r3]
    ldr r2, [sp, #0x1c]
    ldr r2, [r2]
    cmp r2, #0
    beq Ldc914
    cmp r2, #1
    beq Ldc99c
    cmp r2, #2
    beq Ldcaa4
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldc914:
    ldrsh r0, [r8, #0x66]
    ldr r3, [r8, #0x90]
    ldr r1, [r8, #0x9c]
    sub r1, r1, r3
    mul r2, r0, r1
    mov r1, r2, asr #4
    add r1, r2, r1, lsr #27
    add r1, r3, r1, asr #5
    str r1, [r8, #4]
    ldr r2, [r8, #0x94]
    ldr r1, [r8, #0xa0]
    sub r1, r1, r2
    mul r1, r0, r1
    mov r0, r1, asr #4
    add r0, r1, r0, lsr #27
    add r0, r2, r0, asr #5
    str r0, [r8, #8]
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x20
    addne sp, sp, #0x54
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [sp, #0x1c]
    mov r1, #1
    str r1, [r0]
    mov r0, #0
    strh r0, [r8, #0x66]
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x32
    bl func_ov002_0204d270
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldc99c:
    ldrsh r1, [r8, #0x66]
    cmp r1, #1
    bne Ldc9c8
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ldc9c8:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x10
    bne Ldca2c
    mov r4, sb, lsr #1
    and r0, r4, #0xff
    mov r1, #0x640000
    bl func_ov002_02081144
    mov r0, r4
    mov r1, #3
    bl func_ov002_0207ffa8
    and r0, r4, #0xff
    mov r1, #0xc80000
    bl func_ov002_02080114
    ldr r1, [r8, #0xc]
    mov r0, #0x2a
    add r1, r1, #0xa0000
    str r1, [sp]
    mov r1, #0xa
    ldr r2, [r8, #4]
    ldr r3, [r8, #8]
    add r3, r3, r3, lsr #31
    mov r3, r3, asr #1
    bl func_ov002_02076258
    mov r0, r4
    bl func_ov002_0204e024
Ldca2c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x54
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sp, #0x1c]
    mov r1, #2
    str r1, [r0]
    mov r0, #0
    strh r0, [r8, #0x66]
    ldrb r2, [r8, #1]
    ldr r3, [r8, #0x94]
    mov r1, r2, lsr #0x1f
    rsb r0, r1, r2, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    addeq r4, r2, #1
    subne r4, r2, #1
    ldr r0, [r8, #0x9c]
    ldr r1, [r8, #0xa0]
    ldr r2, [r8, #0x90]
    bl func_ov002_02078858
    mov r2, r0
    mov r0, sb
    and r1, r4, #0xff
    and r2, r2, #0xff
    bl func_ov002_0204d270
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldcaa4:
    ldrsh r0, [r8, #0x66]
    ldr r4, [r8, #0x9c]
    ldr r2, [r8, #0x90]
    sub r2, r2, r4
    mul r3, r0, r2
    mov r2, r3, asr #4
    add r2, r3, r2, lsr #27
    add r2, r4, r2, asr #5
    str r2, [r8, #4]
    ldr r3, [r8, #0xa0]
    ldr r2, [r8, #0x94]
    sub r2, r2, r3
    mul r2, r0, r2
    mov r0, r2, asr #4
    add r0, r2, r0, lsr #27
    add r0, r3, r0, asr #5
    str r0, [r8, #8]
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x20
    addne sp, sp, #0x54
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r3, r5, #0x38
    ldr r0, [r3]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r3]
    strb r2, [r8, #0xd1]
    ldr r0, [r1]
    cmp r0, #0
    bne Ldcb3c
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldcb3c:
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldcb54:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [r8, #0xe4]
    cmp r1, #4
    addls pc, pc, r1, lsl #2
    b Ldd56c
    b Ldcb88
    b Ldccd8
    b Ldcd50
    b Ldd4f0
    b Ldd540
Ldcb88:
    ldrsh sb, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r11, [r8, #0x90]
    ldr r0, [r8, #0x9c]
    cmp sb, r1
    movgt sb, r1
    sub r0, r0, r11
    mul r0, sb, r0
    bl _s32_div_f
    add r0, r11, r0
    str r0, [r8, #4]
    ldr r11, [r8, #0x94]
    ldr r0, [r8, #0xa0]
    ldrh r1, [r8, #0x8c]
    sub r0, r0, r11
    mul r0, sb, r0
    bl _s32_div_f
    add r0, r11, r0
    str r0, [r8, #8]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bge Ldcbf4
    mov r0, r7
    mov r1, #0
    bl func_ov002_0204c808
Ldcbf4:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bne Ldcc3c
    add r2, r5, #0x28
    ldr r0, [r2]
    ldr r1, [pc, #0x5f8]
    orr r0, r0, #2
    str r0, [r2]
    ldr r2, [r4]
    mov r0, r10
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
    mov r0, r7
    mov r1, #0
    bl func_ov002_0204c7e8
Ldcc3c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #7
    cmp r1, r0
    bne Ldcc5c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Ldcc5c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x54
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #1
    strb r0, [r8, #0xe4]
    mov r0, #0
    str r0, [sp]
    mov r0, #0x76
    str r0, [sp, #4]
    mov r0, #0x40000000
    str r0, [sp, #8]
    ldr r1, [pc, #0x578]
    ldr r3, [pc, #0x578]
    str r1, [sp, #0xc]
    mov r0, r10
    mov r1, #0xf
    mov r2, #8
    bl func_ov002_02079124
    ldr r1, [r6, #8]
    mov r0, #0x2a
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0xe
    bl func_ov002_02076258
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldccd8:
    bl func_ov002_02078d4c
    cmp r0, #0
    bne Ldcd1c
    add r2, r5, #0x38
    ldr r1, [r2]
    mov r0, r10
    bic r1, r1, #2
    str r1, [r2]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldcd1c:
    ldr r1, [r5, #0x7c]
    mvn r0, #0
    cmp r1, r0
    movne r0, #2
    strneb r0, [r8, #0xe4]
    movne r0, #0
    strneh r0, [r8, #0x66]
    mov r0, r7
    mov r1, #8
    bl func_ov002_0204c808
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldcd50:
    ldrb r0, [r8, #0xe5]
    cmp r0, #0xa
    addls pc, pc, r0, lsl #2
    b Ldcf00
    b Ldcd8c
    b Ldcdc0
    b Ldcde4
    b Ldce0c
    b Ldcf00
    b Ldce0c
    b Ldce20
    b Ldce50
    b Ldce78
    b Ldcea8
    b Ldced0
Ldcd8c:
    mov r1, #0x140000
    rsb r1, r1, #0
    str r1, [sp, #0x20]
    mov r1, #0xc
    ldr r2, [r5, #0x7c]
    str r1, [sp, #0x24]
    mov r1, #5
    str r1, [sp, #0x28]
    mov r1, #1
    sub r11, r2, #0x13
    mov r4, #8
    str r1, [sp, #0x2c]
    b Ldcf0c
Ldcdc0:
    mov r1, #0x140000
    str r1, [sp, #0x20]
    str r1, [sp, #0x30]
    mov r1, #2
    str r1, [sp, #0x28]
    mov r1, #1
    mov r4, #0x11
    str r1, [sp, #0x2c]
    b Ldcf0c
Ldcde4:
    ldr r1, [r5, #0x7c]
    mov r4, #0x11
    sub r11, r1, #0x15
    mov r1, #0x15
    str r1, [sp, #0x24]
    mov r1, #3
    str r1, [sp, #0x28]
    mov r1, #1
    str r1, [sp, #0x2c]
    b Ldcf0c
Ldce0c:
    mov r1, #1
    str r1, [sp, #0x28]
    mov r4, #0x15
    str r1, [sp, #0x2c]
    b Ldcf0c
Ldce20:
    ldr r1, [r5, #0x7c]
    mov r4, #0x17
    sub r11, r1, #0x16
    mov r1, #0x1a
    str r1, [sp, #0x24]
    mov r1, #3
    str r1, [sp, #0x28]
    mov r1, #1
    str r1, [sp, #0x2c]
    mov r1, #0x140000
    str r1, [sp, #0x20]
    b Ldcf0c
Ldce50:
    mov r1, #1
    str r1, [sp, #0x28]
    mov r1, #0x140000
    str r1, [sp, #0x20]
    ldr r1, [sp, #0x28]
    mov r4, #0x1e
    str r1, [sp, #0x2c]
    ldr r1, [sp, #0x20]
    str r1, [sp, #0x30]
    b Ldcf0c
Ldce78:
    ldr r1, [r5, #0x7c]
    mov r4, #0x1e
    sub r11, r1, #0x13
    mov r1, #0x22
    str r1, [sp, #0x24]
    mov r1, #3
    str r1, [sp, #0x28]
    mov r1, #1
    str r1, [sp, #0x2c]
    mov r1, #0
    str r1, [sp, #0x20]
    b Ldcf0c
Ldcea8:
    mov r1, #2
    str r1, [sp, #0x28]
    mov r1, #7
    str r1, [sp, #0x2c]
    mov r1, #0
    str r1, [sp, #0x20]
    mov r1, #0x280000
    mov r4, #0x28
    str r1, [sp, #0x30]
    b Ldcf0c
Ldced0:
    ldr r1, [r5, #0x7c]
    mov r4, #0x28
    sub r11, r1, #0x31
    mov r1, #0x2f
    str r1, [sp, #0x24]
    mov r1, #5
    str r1, [sp, #0x28]
    mov r1, #1
    str r1, [sp, #0x2c]
    mov r1, #0
    str r1, [sp, #0x20]
    b Ldcf0c
Ldcf00:
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldcf0c:
    mov r2, r0, lsr #0x1f
    rsb r1, r2, r0, lsl #31
    adds r1, r2, r1, ror #31
    bne Ldd2b0
    cmp r0, #6
    bne Ldcf84
    ldrsh r0, [r8, #0x66]
    ldr r2, [r8, #0x9c]
    ldrh r1, [r8, #0x8c]
    str r0, [sp, #0x44]
    ldr r0, [r8, #0x90]
    str r0, [sp, #0x3c]
    sub r0, r2, r0
    ldr r2, [sp, #0x44]
    mul r0, r2, r0
    bl _s32_div_f
    ldr r1, [sp, #0x3c]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x40]
    sub r0, r2, r0
    ldr r2, [sp, #0x44]
    ldrh r1, [r8, #0x8c]
    mul r0, r2, r0
    bl _s32_div_f
    ldr r1, [sp, #0x40]
    add r0, r1, r0
    str r0, [r8, #8]
Ldcf84:
    ldrsh r1, [r8, #0x66]
    cmp r11, #1
    movlt r11, #1
    cmp r1, r11
    bge Ldcfb0
    mov r0, r7
    mov r1, r4
    bl func_ov002_0204c808
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldcfb0:
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    bne Ldd27c
    ldr r1, [sp, #0x24]
    mov r0, r7
    bl func_ov002_0204c7e8
    mov r0, #0
    strh r0, [r8, #0x66]
    ldrb r0, [r8, #0xe5]
    cmp r0, #2
    bne Ldd0ac
    ldr r0, [r6]
    mov r3, #0
    cmp r0, #0
    ldrlt r0, [sp, #0x18]
    ldr r1, [sp, #0x28]
    ldrlt r0, [r0, #0x2c]
    ldr r2, [sp, #0x2c]
    rsblt r0, r0, #0
    strlt r0, [r5, #0x80]
    ldrge r0, [sp, #0x18]
    ldrge r0, [r0, #0x2c]
    strge r0, [r5, #0x80]
    str r3, [r5, #0x84]
    mov r0, #0xe0000
    str r0, [r5, #0x88]
    str r3, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r0, r10
    str r3, [sp, #8]
    bl func_ov002_02078d9c
    ldr r0, [r5, #0x80]
    mov r1, #0x158
    cmp r0, #0
    movlt r0, #0x3a0000
    rsblt r0, r0, #0
    strlt r0, [sp, #0x48]
    movge r0, #0x3a0000
    strge r0, [sp, #0x48]
    cmp sb, #2
    movlo r0, #0x400000
    strlo r0, [sp, #0x4c]
    movhs r0, #0x400000
    rsbhs r0, r0, #0
    strhs r0, [sp, #0x4c]
    mov r0, #0
    str r0, [sp, #0x50]
    ldrb r4, [r5, #0x78]
    ldr r0, [sp, #0x14]
    add r2, sp, #0x48
    mla r3, r4, r1, r0
    mov r7, sp
    ldmia r2, {r0, r1, r2}
    stmia r7, {r0, r1, r2}
    ldr r1, [r5, #0x7c]
    mov r0, r4
    add r1, r1, #0x28
    str r1, [sp, #0xc]
    add r1, r3, #4
    ldmia r1, {r1, r2, r3}
    bl func_ov002_02057f48
    b Ldd0e0
Ldd0ac:
    cmp r0, #0xa
    moveq r0, #0xa0000
    movne r0, #0x140000
    str r0, [sp]
    mov r4, #0
    str r4, [sp, #4]
    mov r4, #0x1000000
    ldr r1, [sp, #0x28]
    ldr r2, [sp, #0x2c]
    ldr r3, [sp, #0x20]
    mov r0, r10
    str r4, [sp, #8]
    bl func_ov002_02078d9c
Ldd0e0:
    ldrb r0, [r8, #0xe5]
    cmp r0, #0xa
    addls pc, pc, r0, lsl #2
    b Ldd250
    b Ldd11c
    b Ldd250
    b Ldd14c
    b Ldd250
    b Ldd250
    b Ldd250
    b Ldd16c
    b Ldd250
    b Ldd18c
    b Ldd250
    b Ldd224
Ldd11c:
    cmp sb, #2
    bhs Ldd138
    mov r2, r10
    mov r0, #0x2a
    mov r1, #0xf
    bl func_ov002_020759d4
    b Ldd250
Ldd138:
    mov r2, r10
    mov r0, #0x2a
    mov r1, #0x10
    bl func_ov002_020759b0
    b Ldd250
Ldd14c:
    ldr r1, [r6, #8]
    mov r0, #0x2a
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0x11
    bl func_ov002_02076258
    b Ldd250
Ldd16c:
    ldr r1, [r6, #8]
    mov r0, #0x2a
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0x12
    bl func_ov002_02076258
    b Ldd250
Ldd18c:
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    ldr r4, [r5, #0x7c]
    ldr r2, [r6]
    ldr r0, [r6, #0x5c]
    mov r1, #0
    mla r2, r0, r4, r2
    str r2, [sp, #0x48]
    ldr r3, [r6, #4]
    ldr r2, [r6, #0x60]
    add r0, sp, #0x48
    mla r3, r2, r4, r3
    str r3, [sp, #0x4c]
    str r1, [sp, #0x50]
    add r3, sp, #8
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    sub r3, sp, #4
    ldmia r6, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, #0x2a
    mov r1, #0x13
    mov r2, #0x20
    ldmia r3, {r3}
    bl func_ov002_02074804
    b Ldd250
    dcd data_ov002_02102070
    dcd 0x00001824
    dcd 0x00001e6c
    dcd 0x00001e34
    dcd 0x00000808
    dcd 0x00000172
    dcd 0xffff9494
    dcd 0x00025555
    dcd 0x0000aaaa
Ldd224:
    ldr r1, [r6, #8]
    mov r0, #0x2a
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0x15
    bl func_ov002_02076258
    mov r0, #0x2a
    mov r1, #0x16
    mov r2, #0x20
    bl func_ov002_0207495c
Ldd250:
    ldrb r0, [r8, #0xe5]
    add r1, r8, #0xe5
    add sp, sp, #0x54
    cmp r0, #0xa
    moveq r0, #3
    streqb r0, [r8, #0xe4]
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldd27c:
    cmp r1, r11
    addne sp, sp, #0x54
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, r7
    mov r1, r4
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldd2b0:
    mov r0, r7
    mov r1, r4
    bl func_ov002_0204c808
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x54
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r1, [r8, #0xe5]
    cmp r1, #3
    bne Ldd384
    mov r0, #0
    add r1, r8, #0xe5
    strh r0, [r8, #0x66]
    ldrb r0, [r1]
    add r0, r0, #2
    strb r0, [r1]
    ldr r0, [r5, #0x80]
    ldr r1, [r5, #0x84]
    ldr r2, [r5, #0x88]
    bl func_ov002_02052520
    mov r0, #0x28
    str r0, [r5, #0x7c]
    ldrb r0, [r5, #0x8c]
    cmp r0, #0
    moveq r0, #0x20000
    streq r0, [r6, #0x5c]
    ldrne r0, [pc, #-0x10c]
    strne r0, [r6, #0x5c]
    ldr r0, [r6]
    cmp r0, #0
    addgt r2, r6, #0x5c
    ldrgt r1, [r2]
    mvngt r0, #0
    mulgt r0, r1, r0
    strgt r0, [r2]
    cmp sb, #2
    movlo r0, #0x20000
    strlo r0, [r6, #0x60]
    movhs r0, #0x20000
    rsbhs r0, r0, #0
    strhs r0, [r6, #0x60]
    ldr r1, [pc, #-0x144]
    mov r0, #0
    str r1, [r6, #0x64]
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    bl func_ov002_020766c4
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldd384:
    ldrb r0, [r5, #0x78]
    cmp r1, #5
    ldr r1, [sp, #0x14]
    mov r2, #0x158
    mla r1, r0, r2, r1
    str r1, [sp, #0x14]
    bne Ldd434
    mov r0, #0
    str r0, [r5, #0x80]
    cmp sb, #2
    movlo r0, #0x180000
    rsblo r0, r0, #0
    strlo r0, [r5, #0x84]
    movhs r0, #0x180000
    strhs r0, [r5, #0x84]
    mov r0, #0x140000
    str r0, [r5, #0x88]
    add r0, r8, #4
    add r3, r8, #0x90
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r0, r5, #0x80
    add r3, r8, #0x9c
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    cmp sb, #2
    ldrlo r0, [r3]
    ldr r1, [sp, #0x28]
    addlo r0, r0, #0x140000
    strlo r0, [r3]
    ldrhs r0, [r3]
    ldr r2, [sp, #0x2c]
    subhs r0, r0, #0x140000
    strhs r0, [r3]
    mov r3, #0
    str r3, [sp]
    mov r0, #1
    str r0, [sp, #4]
    str r3, [sp, #8]
    ldrb r0, [r5, #0x78]
    bl func_ov002_02078d9c
    ldr r0, [r5, #0x7c]
    strh r0, [r8, #0x8c]
    b Ldd458
Ldd434:
    ldr r1, [sp, #0x30]
    mov r4, #0
    str r1, [sp]
    str r4, [sp, #4]
    ldr r1, [sp, #0x28]
    ldr r2, [sp, #0x2c]
    ldr r3, [sp, #0x20]
    str r4, [sp, #8]
    bl func_ov002_02078d9c
Ldd458:
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #5
    bl func_ov002_020766c4
    ldrb r0, [r8, #0xe5]
    cmp r0, #9
    bne Ldd49c
    ldr r0, [sp, #0x14]
    ldr r1, [sp, #0x14]
    ldrb r0, [r0, #2]
    ldrb r1, [r1, #1]
    mov r2, #0x57
    bl func_ov002_0204d2b4
    mov r0, #4
    bl func_ov002_0206d600
    b Ldd4cc
Ldd49c:
    ldr r0, [sp, #0x14]
    ldr r1, [r0, #4]
    ldr r0, [r6]
    cmp r1, r0
    ble Ldd4c0
    ldrb r0, [r5, #0x78]
    mov r1, #0x55
    bl func_ov002_02057e58
    b Ldd4cc
Ldd4c0:
    ldrb r0, [r5, #0x78]
    mov r1, #0x56
    bl func_ov002_02057e58
Ldd4cc:
    add r2, r8, #0xe5
    ldrb r1, [r2]
    mov r0, #0
    add sp, sp, #0x54
    add r1, r1, #1
    strb r1, [r2]
    strh r0, [r8, #0x66]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldd4f0:
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x54
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #4
    strb r0, [r8, #0xe4]
    ldrb r0, [r5, #0x78]
    mov r1, #0x108
    bl func_ov002_02079c7c
    mov r0, #0x108
    add r1, r5, #0x38
    str r0, [r6, #0xcc]
    ldr r0, [r1]
    add sp, sp, #0x54
    bic r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldd540:
    ldr r1, [r7, #0x18]
    ands r1, r1, #4
    addeq sp, sp, #0x54
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
Ldd56c:
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}