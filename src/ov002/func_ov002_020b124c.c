#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d350();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020b0914();
extern u32 func_ov002_020b0d08();
extern u32 func_ov002_020b1000();
asm void func_ov002_020b124c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    mov r10, r0
    mov r1, #0x158
    mul r4, r10, r1
    ldr r2, =data_ov002_02102070
    mov r1, #0x1c
    ldr r6, [r2]
    ldr r2, =0x00001824
    add r5, r6, r4
    add r3, r6, #0x2e4
    add sb, r3, r4
    ldrb r4, [sb, #0xd1]
    ldr r3, =0x00001e6c
    ldrb r11, [r5, #0x2e6]
    add r5, r6, #0x274
    cmp r4, #1
    mla r8, r11, r1, r5
    add r7, r6, r2
    add r5, r6, r3
    beq Lb12bc
    cmp r4, #2
    beq Lb1428
    cmp r4, #3
    beq Lb1540
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb12bc:
    add r1, sb, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r4, [sb, #0x66]
    ldrh r1, [sb, #0x8c]
    ldr r0, [sb, #0x90]
    ldr r2, [sb, #0x9c]
    cmp r4, r1
    str r0, [sp, #4]
    movgt r4, r1
    sub r0, r2, r0
    mul r0, r4, r0
    bl _s32_div_f
    ldr r1, [sp, #4]
    add r0, r1, r0
    str r0, [sb, #4]
    ldr r0, [sb, #0x94]
    ldr r2, [sb, #0xa0]
    str r0, [sp, #8]
    sub r0, r2, r0
    mul r0, r4, r0
    ldrh r1, [sb, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #8]
    add r0, r1, r0
    str r0, [sb, #8]
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8e]
    cmp r1, r0
    bge Lb1350
    ldrh r0, [r8, #4]
    cmp r0, #2
    movhs r0, #1
    strhsh r0, [r8, #4]
    movhs r0, #0
    strhsh r0, [r8, #6]
Lb1350:
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8e]
    cmp r1, r0
    bne Lb1398
    mov r0, r10
    bl func_ov002_020b1000
    mov r0, #0
    strh r0, [r8, #6]
    mov r1, #2
    strh r1, [r8, #4]
    add r2, r8, #0x18
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r7]
    ldr r2, [r7, #4]
    ldr r3, [r7, #8]
    bl func_ov002_020766c4
Lb1398:
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #1
    cmp r1, r0
    bne Lb13d0
    add r2, r6, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r5]
    orr r1, r1, #8
    str r1, [r5]
    bl func_ov002_0207c584
Lb13d0:
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8e]
    cmp r1, r0
    bne Lb13ec
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lb13ec:
    ldr r0, [r8, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [sb, #0xd1]
    ldrb r1, [sb, #1]
    mov r0, r11
    bl func_ov002_0204d350
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb1428:
    add r2, sb, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [sb, #0x66]
    cmp r1, #6
    bne Lb1464
    add r2, r6, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r5]
    orr r1, r1, #8
    str r1, [r5]
    bl func_ov002_0207c584
Lb1464:
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8e]
    cmp r1, r0
    bge Lb148c
    ldrh r0, [r8, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r8, #4]
    movhs r0, #0
    strhsh r0, [r8, #6]
Lb148c:
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8e]
    cmp r1, r0
    bne Lb14bc
    mov r0, #0
    strh r0, [r8, #6]
    mov r0, #3
    strh r0, [r8, #4]
    add r1, r8, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lb14bc:
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8e]
    cmp r1, r0
    bne Lb14d8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lb14d8:
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8e]
    cmp r1, r0
    bne Lb150c
    mov r0, r10
    bl func_ov002_020b0d08
    ldr r1, [r7, #8]
    mov r0, #0x13
    str r1, [sp]
    ldr r2, [r7]
    ldr r3, [r7, #4]
    mov r1, #0
    bl func_ov002_02076258
Lb150c:
    ldr r0, [r8, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [sb, #0xd1]
    ldrb r1, [sb, #1]
    mov r0, r11
    bl func_ov002_0204d350
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb1540:
    add r1, sb, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bge Lb1570
    mov r0, r8
    mov r1, #3
    bl func_ov002_0204c808
Lb1570:
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne Lb15b8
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
    mov r0, r8
    mov r1, #3
    bl func_ov002_0204c7e8
Lb15b8:
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #2
    cmp r1, r0
    bne Lb15e4
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    mov r0, r8
    mov r1, #4
    bl func_ov002_0204c7e8
Lb15e4:
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8e]
    cmp r1, r0
    bne Lb1618
    mov r0, r10
    bl func_ov002_020b0914
    ldr r1, [r7, #8]
    mov r0, #0x13
    str r1, [sp]
    ldr r2, [r7]
    ldr r3, [r7, #4]
    mov r1, #3
    bl func_ov002_02076258
Lb1618:
    ldr r0, [r8, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [sb, #0xd1]
    ldrb r1, [sb, #1]
    mov r0, r11
    bl func_ov002_0204d350
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}