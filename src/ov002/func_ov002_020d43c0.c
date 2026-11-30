#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052520();
extern u32 func_ov002_02052608();
extern u32 func_ov002_02052650();
extern u32 func_ov002_0205911c();
extern u32 func_ov002_0205a670();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020d33b4();
extern u32 func_ov002_020d370c();
extern u32 func_ov002_020d3944();
extern u32 func_ov002_020d3ba4();
extern u32 func_ov002_020d3e48();
extern u32 func_ov002_020d40f8();
extern u32 func_ov002_020d4f60();
extern u32 func_ov002_020d50ec();
asm void func_ov002_020d43c0(void)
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
    add r3, r8, #0xb0
    cmp r1, #4
    add r4, r5, r4
    add r2, r8, #0xa8
    add r11, r8, #0xac
    str r3, [sp, #4]
    addls pc, pc, r1, lsl #2
    b Ld4d30
    b Ld4d30
    b Ld443c
    b Ld48b4
    b Ld4a38
    b Ld4af4
Ld443c:
    add r3, r8, #0x66
    ldrsh r1, [r3]
    add r1, r1, #1
    strh r1, [r3]
    ldrb r1, [r7, #2]
    cmp r1, #0xc
    beq Ld44b8
    cmp r1, #0xe
    beq Ld4544
    cmp r1, #0xf
    bne Ld45c8
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    beq Ld44a4
    ldrsh r0, [r8, #0x6a]
    cmp r0, #0x29
    bne Ld44a4
    mov r0, #0
    strh r0, [r8, #0x68]
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xc
    bl func_ov002_0204d22c
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld44a4:
    mov r0, r10
    bl func_ov002_02052650
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld44b8:
    ldrsh r1, [r8, #0x68]
    cmp r1, #0
    bne Ld44e4
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ld44e4:
    ldrsh r0, [r8, #0x68]
    cmp r0, #0x10
    bne Ld44f8
    mov r0, r10
    bl func_ov002_0205a670
Ld44f8:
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
    mov r2, #0xe
    bl func_ov002_0204d22c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld4544:
    ldrsh r1, [r8, #0x66]
    cmp r1, #0x89
    bne Ld4570
    bl func_ov002_020d40f8
    ldr r1, [r6, #8]
    mov r0, #0x26
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
Ld4570:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x8c
    addne sp, sp, #0x14
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r0, [r8, #2]
    cmp r0, #2
    bhs Ld45a4
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #3
    bl func_ov002_0204d270
    b Ld45b4
Ld45a4:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #4
    bl func_ov002_0204d270
Ld45b4:
    mov r0, r10
    bl func_ov002_02078208
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld45c8:
    ldr r0, [r2]
    cmp r0, #0
    bne Ld46fc
    ldr r0, [r6, #0xb8]
    ands r0, r0, #2
    ldrb r0, [r5, #0x100]
    movne r1, #1
    moveq r1, #0
    cmp r0, #0
    bne Ld460c
    ldrb r0, [r8, #2]
    mov r0, r0, lsr #1
    cmp r0, r1
    beq Ld4644
    ldrb r0, [r6, #0x8d]
    cmp r0, #0
    beq Ld4644
Ld460c:
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    mov r0, r10
    bl func_ov002_020781d8
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld4644:
    ldrsh r0, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r4, [r8, #0x90]
    sub r5, r0, #0x8c
    ldr r0, [r8, #0x9c]
    cmp r5, r1
    movgt r5, r1
    sub r0, r0, r4
    mul r0, r5, r0
    bl _s32_div_f
    add r0, r4, r0
    str r0, [r8, #4]
    ldr r4, [r8, #0x94]
    ldr r0, [r8, #0xa0]
    ldrh r1, [r8, #0x8c]
    sub r0, r0, r4
    mul r0, r5, r0
    bl _s32_div_f
    add r0, r4, r0
    str r0, [r8, #8]
    ldrb r0, [r7, #2]
    cmp r0, #0
    beq Ld46c0
    ldrh r0, [r8, #0x8c]
    cmp r5, r0
    bne Ld46d0
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0
    bl func_ov002_0204d270
    b Ld46d0
Ld46c0:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    sub r0, r0, #1
    strh r0, [r1]
Ld46d0:
    mov r0, r10
    bl func_ov002_020d50ec
    cmp r0, #1
    addne sp, sp, #0x14
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, r10
    bl func_ov002_020d4f60
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld46fc:
    ldrsh r4, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r5, [r8, #0x90]
    ldr r0, [r8, #0x9c]
    cmp r4, r1
    movgt r4, r1
    sub r0, r0, r5
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r5, r0
    str r0, [r8, #4]
    ldr r5, [r8, #0x94]
    ldr r0, [r8, #0xa0]
    ldrh r1, [r8, #0x8c]
    sub r0, r0, r5
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r5, r0
    str r0, [r8, #8]
    ldr r0, [r11]
    cmp r0, #0
    bne Ld47d8
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bne Ld4808
    ldr r0, [sp, #4]
    ldr r0, [r0]
    cmp r0, #0
    bne Ld47a8
    cmp sb, #2
    bhs Ld4794
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x1b
    bl func_ov002_0204d270
    b Ld4808
Ld4794:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x15
    bl func_ov002_0204d270
    b Ld4808
Ld47a8:
    cmp sb, #2
    bhs Ld47c4
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x15
    bl func_ov002_0204d270
    b Ld4808
Ld47c4:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x1b
    bl func_ov002_0204d270
    b Ld4808
Ld47d8:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0x12
    cmp r1, r0
    bne Ld4808
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x12
    bl func_ov002_0204d270
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Ld4808:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Ld4854
    ldr r0, [r11]
    cmp r0, #0
    bne Ld4830
    mov r0, r10
    bl func_ov002_020d3e48
    b Ld4838
Ld4830:
    mov r0, r10
    bl func_ov002_020d3ba4
Ld4838:
    ldr r1, [r6, #8]
    mov r0, #0x26
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #1
    bl func_ov002_02076258
Ld4854:
    ldrb r0, [r7, #2]
    cmp r0, #0x12
    beq Ld4878
    cmp r0, #0x1b
    beq Ld4878
    cmp r0, #0x15
    addne sp, sp, #0x14
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
Ld4878:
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
Ld48b4:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #8]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #8]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0xc]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0xc]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #6
    cmp r1, r0
    bge Ld494c
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Ld494c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #6
    cmp r1, r0
    bne Ld4980
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Ld4980:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Ld49ac
    mov r0, r10
    bl func_ov002_020d3944
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
Ld49ac:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0xa
    bne Ld49dc
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ld49dc:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #6
    cmp r1, r0
    bne Ld49fc
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Ld49fc:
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
Ld4a38:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Ld4a74
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ld4a74:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Ld4a8c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Ld4a8c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Ld4ac0
    mov r0, r10
    bl func_ov002_020d370c
    ldr r1, [r6, #8]
    mov r0, #0x26
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #3
    bl func_ov002_02076258
Ld4ac0:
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
Ld4af4:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [r8, #0xe4]
    cmp r1, #3
    addls pc, pc, r1, lsl #2
    b Ld4d30
    b Ld4b24
    b Ld4bd4
    b Ld4c20
    b Ld4d04
Ld4b24:
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Ld4b54
    add r3, r5, #0x28
    ldr r2, [r3]
    ldr r1, =0x00000808
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r4]
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
Ld4b54:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Ld4b6c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Ld4b6c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x14
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #1
    strb r0, [r8, #0xe4]
    bl func_ov002_02052608
    ldrb r0, [r7, #2]
    cmp r0, #5
    bne Ld4bb8
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x30
    bl func_ov002_0204d270
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld4bb8:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x32
    bl func_ov002_0204d270
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld4bd4:
    mov r1, #2
    strb r1, [r8, #0xe4]
    mov r1, #0
    strh r1, [r8, #0x66]
    mov r1, #6
    strh r1, [r8, #0x8c]
    ldr r2, [r8, #8]
    mov r1, #0x180000
    str r2, [r8, #0x94]
    ldrb r2, [r8, #2]
    mov r2, r2, lsr #1
    mov r2, r2, lsl #1
    sub r2, r2, #1
    mul r1, r2, r1
    str r1, [r8, #0xa0]
    bl func_ov002_0205911c
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld4c20:
    ldr r4, [r8, #0x94]
    ldr r0, [r8, #0xa0]
    ldrsh r2, [r8, #0x66]
    sub r0, r0, r4
    ldrh r1, [r8, #0x8c]
    mul r0, r2, r0
    bl _s32_div_f
    add r0, r4, r0
    str r0, [r8, #8]
    ldrb r0, [r7, #2]
    ldr r2, [r8, #0xc]
    ldr r1, [r8, #8]
    cmp r0, #0x30
    moveq r3, #0x110000
    movne r0, #0x110000
    rsbne r3, r0, #0
    ldrb r0, [r8, #2]
    add r2, r2, #0xd0000
    cmp r0, #2
    mvnlo r0, #0
    mullo r0, r3, r0
    movlo r3, r0
    ldr r0, [r8, #4]
    add r0, r0, r3
    bl func_ov002_02052520
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8c]
    cmp r1, r0
    addne sp, sp, #0x14
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #3
    strb r0, [r8, #0xe4]
    ldrb r0, [r7, #2]
    cmp r0, #0x30
    bne Ld4cc4
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x31
    bl func_ov002_0204d22c
    b Ld4cd4
Ld4cc4:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x33
    bl func_ov002_0204d22c
Ld4cd4:
    mov r0, r10
    bl func_ov002_020d33b4
    ldr r1, [r6, #8]
    mov r0, #0x26
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #4
    bl func_ov002_02076258
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld4d04:
    ldr r1, [r7, #0x18]
    ands r1, r1, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
Ld4d30:
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}