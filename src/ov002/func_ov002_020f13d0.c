#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d350();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207c4f8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020f0894();
extern u32 func_ov002_020f0bec();
extern u32 func_ov002_020f0f20();
asm void func_ov002_020f13d0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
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
    add r6, r5, r3
    cmp r1, #4
    add r4, r5, r4
    add r11, r8, #0x90
    addls pc, pc, r1, lsl #2
    b Lf1848
    b Lf1848
    b Lf1440
    b Lf1500
    b Lf15f0
    b Lf1748
Lf1440:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #6
    bne Lf147c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lf147c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #7
    bne Lf1494
    mov r0, sb
    mov r1, #0x18
    bl func_ov002_0207c4f8
Lf1494:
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
    ldr r0, [r11]
    cmp r0, #0
    bne Lf14e8
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf14e8:
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf1500:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r0, [r8, #0x66]
    cmp r0, #7
    bge Lf1528
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c808
Lf1528:
    ldrsh r0, [r8, #0x66]
    cmp r0, #7
    bne Lf1564
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c7e8
Lf1564:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lf1588
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    mov r0, r7
    mov r1, #4
    bl func_ov002_0204c7e8
Lf1588:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lf15bc
    mov r0, sb
    bl func_ov002_020f0f20
    ldr r1, [r6, #8]
    mov r0, #0x35
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #1
    bl func_ov002_02076258
Lf15bc:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf15f0:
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
    cmp r0, #3
    bne Lf168c
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lf168c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bge Lf16ac
    mov r0, r7
    mov r1, #1
    bl func_ov002_0204c808
Lf16ac:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne Lf16d8
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lf16d8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lf170c
    mov r0, sb
    bl func_ov002_020f0bec
    ldr r1, [r6, #8]
    mov r0, #0x35
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
Lf170c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf1748:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #7
    cmp r1, r0
    bge Lf1778
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c808
Lf1778:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #7
    cmp r1, r0
    bne Lf17c0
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
Lf17c0:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #6
    cmp r1, r0
    bne Lf17ec
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    mov r0, r7
    mov r1, #4
    bl func_ov002_0204c7e8
Lf17ec:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lf1820
    mov r0, sb
    bl func_ov002_020f0894
    ldr r1, [r6, #8]
    mov r0, #0x35
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #3
    bl func_ov002_02076258
Lf1820:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
Lf1848:
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}