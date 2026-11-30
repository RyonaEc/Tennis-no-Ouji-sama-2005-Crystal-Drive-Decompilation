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
extern u32 func_ov002_02070c9c();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020c5428();
extern u32 func_ov002_020c5570();
extern u32 func_ov002_020c583c();
extern u32 func_ov002_020c58e4();
extern u32 func_ov002_020c5aa8();
extern u32 func_ov002_020c5d08();
extern u32 func_ov002_020c5fbc();
asm void func_ov002_020c62b0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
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
    add r2, r8, #0x9c
    cmp r1, #5
    add r6, r5, r3
    add r4, r5, r4
    str r2, [sp, #4]
    add r11, r8, #0xa0
    addls pc, pc, r1, lsl #2
    b Lc6ab0
    b Lc6ab0
    b Lc632c
    b Lc6498
    b Lc6554
    b Lc67e0
    b Lc6940
Lc632c:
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
    sub r0, r0, #8
    cmp r1, r0
    bne Lc63bc
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x2d
    bl func_ov002_0204d270
Lc63bc:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lc63f0
    mov r0, sb
    bl func_ov002_020c5fbc
    ldr r1, [r6, #8]
    mov r0, #0x1e
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
Lc63f0:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bne Lc6428
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lc6428:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #7
    cmp r1, r0
    bne Lc6448
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lc6448:
    ldrb r0, [r7, #2]
    cmp r0, #0x2d
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc6498:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r2, [r8, #0x66]
    ldrh r1, [r8, #0x8e]
    cmp r2, r1
    bne Lc64d8
    bl func_ov002_020c5d08
    ldr r1, [r6, #8]
    mov r0, #0x1e
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #1
    bl func_ov002_02076258
Lc64d8:
    ldrsh r0, [r8, #0x66]
    cmp r0, #7
    bne Lc6508
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lc6508:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lc6520
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lc6520:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc6554:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r2, [r8, #0x66]
    ldrh r1, [r8, #0x8e]
    cmp r2, r1
    bne Lc65ac
    bl func_ov002_020c5aa8
    ldr r1, [r6, #8]
    mov r0, #0x1e
    str r1, [sp]
    mov r1, #3
    ldr r2, [r6]
    ldr r3, [r6, #4]
    bl func_ov002_02076258
    add r2, r6, #0x108
    ldrb r1, [r2]
    mov r0, #1
    mvn r0, r0, lsl sb
    and r0, r1, r0
    strb r0, [r2]
Lc65ac:
    ldrsh r0, [r8, #0x66]
    cmp r0, #7
    bne Lc65dc
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lc65dc:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lc65f4
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lc65f4:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addle sp, sp, #0x1c
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
    add r1, r8, #0x66
    ldrsh r0, [r1]
    sub r0, r0, #1
    strh r0, [r1]
    ldr r0, [r5, #0x38]
    ands r0, r0, #1
    bne Lc6654
    ldr r0, [r6, #0xcc]
    cmp r0, #0xb4
    bne Lc6654
    ldrb r0, [r5, #0x100]
    cmp r0, #0
    bne Lc6654
    mov r0, #1
    ldrb r1, [r6, #0x108]
    mov r0, r0, lsl sb
    ands r0, r1, r0
    beq Lc6674
Lc6654:
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc6674:
    ldrb r0, [r7, #2]
    cmp r0, #0
    bgt Lc6694
    cmp r0, #0
    beq Lc66fc
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc6694:
    cmp r0, #0x30
    addgt sp, sp, #0x1c
    ldmgtia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxgt lr
    cmp r0, #0x2e
    addlt sp, sp, #0x1c
    ldmltia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlt lr
    cmp r0, #0x2e
    beq Lc66d8
    cmp r0, #0x2f
    beq Lc66d8
    cmp r0, #0x30
    beq Lc673c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc66d8:
    mov r0, sb
    bl func_ov002_0205911c
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    beq Lc66fc
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0
    bl func_ov002_0204d270
Lc66fc:
    ldrb r0, [r6, #0x8d]
    cmp r0, #1
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x30
    bl func_ov002_0204d22c
    mov r0, sb
    bl func_ov002_020c58e4
    mov r0, #0
    add sp, sp, #0x1c
    str r0, [r11]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc673c:
    ldr r0, [r11]
    add r0, r0, #1
    str r0, [r11]
    ldr r0, [sp, #4]
    ldr r1, [r11]
    ldr r0, [r0]
    cmp r1, r0
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    bl func_ov002_02052608
    ldrb r0, [r8, #2]
    ldr r1, [r8, #8]
    cmp r0, #2
    movlo r2, #0x60000
    movhs r0, #0x60000
    rsbhs r2, r0, #0
    ldr r0, [r8, #4]
    add r0, r0, r2
    mov r2, #0x1e0000
    bl func_ov002_02052520
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    ldr r0, [r6, #0xb8]
    add r2, r6, #0xb8
    ands r0, r0, #2
    movne r0, #3
    strneb r0, [r5, #0x100]
    moveq r0, #2
    streqb r0, [r5, #0x100]
    ldr r1, [r2]
    mov r0, #0
    bic r1, r1, #4
    str r1, [r2]
    add sp, sp, #0x1c
    strb r0, [r8, #0xd1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc67e0:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [r7, #2]
    cmp r1, #0xf
    beq Lc6810
    cmp r1, #0x31
    beq Lc6860
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc6810:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    beq Lc684c
    ldrsh r0, [r8, #0x6a]
    cmp r0, #0x29
    bne Lc684c
    mov r0, #0
    strh r0, [r8, #0x66]
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x31
    bl func_ov002_0204d22c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc684c:
    mov r0, sb
    bl func_ov002_02052650
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc6860:
    ldrsh r1, [r8, #0x66]
    cmp r1, #1
    bne Lc688c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lc688c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #5
    bne Lc68a0
    mov r0, sb
    bl func_ov002_020c583c
Lc68a0:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x14
    bne Lc68b8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lc68b8:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x18
    bne Lc690c
    mov r0, sb
    bl func_ov002_020c5570
    ldrh r0, [r8, #0xdc]
    ands r0, r0, #1
    beq Lc68f8
    ldr r1, [r6, #8]
    mov r0, #0x1e
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #4
    bl func_ov002_02076258
    b Lc690c
Lc68f8:
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
Lc690c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc6940:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x10]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x10]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x14]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x14]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bne Lc69d0
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x2d
    bl func_ov002_0204d270
Lc69d0:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lc6a10
    ldr r1, [r6, #8]
    mov r0, #0x1e
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #6
    bl func_ov002_02076258
    mov r0, sb
    bl func_ov002_020c5428
    mov r0, #0x1e
    mov r1, #7
    bl func_ov002_02070c9c
Lc6a10:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bne Lc6a4c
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
Lc6a4c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #7
    cmp r1, r0
    bne Lc6a6c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lc6a6c:
    ldrb r0, [r7, #2]
    cmp r0, #0x2d
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
Lc6ab0:
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}