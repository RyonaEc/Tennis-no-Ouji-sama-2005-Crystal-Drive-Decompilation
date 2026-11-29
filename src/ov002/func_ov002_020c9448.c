#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052650();
extern u32 func_ov002_0205a670();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020c8738();
extern u32 func_ov002_020c8a4c();
extern u32 func_ov002_020c8d8c();
extern u32 func_ov002_020c9174();
asm void func_ov002_020c9448(void)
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
    cmp r11, #4
    add r6, r5, r2
    add r4, r5, r3
    addls pc, pc, r11, lsl #2
    b Lc9990
    b Lc9990
    b Lc94b4
    b Lc96a8
    b Lc9820
    b Lc98dc
Lc94b4:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [r7, #2]
    cmp r1, #0xc
    beq Lc953c
    cmp r1, #0xf
    beq Lc94ec
    cmp r1, #0x2d
    beq Lc95c8
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc94ec:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    beq Lc9528
    ldrsh r0, [r8, #0x6a]
    cmp r0, #0x29
    bne Lc9528
    mov r0, #0
    strh r0, [r8, #0x68]
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xc
    bl func_ov002_0204d22c
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc9528:
    mov r0, r10
    bl func_ov002_02052650
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc953c:
    ldrsh r1, [r8, #0x68]
    cmp r1, #0
    bne Lc9568
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lc9568:
    ldrsh r0, [r8, #0x68]
    cmp r0, #0x10
    bne Lc957c
    mov r0, r10
    bl func_ov002_0205a670
Lc957c:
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
    mov r2, #0x2d
    bl func_ov002_0204d270
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc95c8:
    ldrsh r1, [r8, #0x66]
    cmp r1, #0x89
    bne Lc9674
    bl func_ov002_020c9174
    cmp sb, #2
    bhs Lc962c
    ldr r0, [r8, #4]
    cmp r0, #0
    bge Lc960c
    ldr r1, [r6, #8]
    mov r0, #0x20
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #1
    bl func_ov002_02076258
    b Lc9674
Lc960c:
    ldr r1, [r6, #8]
    mov r0, #0x20
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
    b Lc9674
Lc962c:
    ldr r0, [r8, #4]
    cmp r0, #0
    bge Lc9658
    ldr r1, [r6, #8]
    mov r0, #0x20
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #3
    bl func_ov002_02076258
    b Lc9674
Lc9658:
    ldr r1, [r6, #8]
    mov r0, #0x20
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
Lc9674:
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
Lc96a8:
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
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bge Lc973c
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Lc973c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lc9790
    mov r0, r10
    bl func_ov002_020c8d8c
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r2, r7, #0x18
    ldr r1, [r2]
    mov r0, #0x20
    orr r1, r1, #2
    str r1, [r2]
    ldr r2, [r6, #8]
    mov r1, #5
    str r2, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    bl func_ov002_02076258
Lc9790:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #1
    cmp r1, r0
    bne Lc97c8
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lc97c8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lc97e4
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lc97e4:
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
Lc9820:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lc985c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lc985c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lc9874
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lc9874:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lc98a8
    mov r0, r10
    bl func_ov002_020c8a4c
    ldr r1, [r6, #8]
    mov r0, #0x20
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #7
    bl func_ov002_02076258
Lc98a8:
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
Lc98dc:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lc991c
    add r3, r5, #0x28
    ldr r2, [r3]
    ldr r1, =0x00000808
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r4]
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
Lc991c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lc9934
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lc9934:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lc9968
    mov r0, r10
    bl func_ov002_020c8738
    ldr r1, [r6, #8]
    mov r0, #0x20
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #8
    bl func_ov002_02076258
Lc9968:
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
Lc9990:
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}