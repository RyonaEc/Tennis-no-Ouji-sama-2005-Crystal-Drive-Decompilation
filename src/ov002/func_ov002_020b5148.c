#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052650();
extern u32 func_ov002_0205911c();
extern u32 func_ov002_020759b0();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020781d8();
extern u32 func_ov002_02078d4c();
extern u32 func_ov002_02078d9c();
extern u32 func_ov002_02079124();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_0207c4f8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020b476c();
extern u32 func_ov002_020b4bd0();
extern u32 func_ov002_020b4e88();
extern u32 func_ov002_020b5088();
asm void func_ov002_020b5148(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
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
    ldr r1, =0x00001e34
    add r4, r5, r11
    cmp r2, #6
    add r11, r5, r1
    addls pc, pc, r2, lsl #2
    b Lb5b4c
    b Lb5b4c
    b Lb51c4
    b Lb53cc
    b Lb55d0
    b Lb5690
    b Lb57cc
    b Lb5884
Lb51c4:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r0, [r8, #0x66]
    sub r0, r0, #0x70
    cmp r0, #0
    ble Lb5230
    cmp r0, #0x24
    bge Lb5210
    ldr r1, [r8, #0xbc]
    ldr r3, [r8, #0xb0]
    mul r2, r1, r0
    mul r1, r0, r2
    mul r2, r3, r0
    add r0, r1, r1, lsr #31
    add r0, r2, r0, asr #1
    str r0, [r8, #0xc]
    b Lb5230
Lb5210:
    ldr r1, [r8, #0xc8]
    sub r2, r0, #0x24
    mul r0, r1, r2
    mul r0, r2, r0
    ldr r1, [r8, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
Lb5230:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrsh r0, [r8, #0x66]
    cmp r0, #1
    ble Lb525c
    cmp r0, #0x47
    bge Lb525c
    mov r0, sb
    bl func_ov002_02052650
Lb525c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x54
    bne Lb5290
    mov r0, sb
    bl func_ov002_020b5088
    cmp r10, #2
    bhs Lb5290
    add r2, r8, #0x4c
    ldr r1, [r2]
    mov r0, #0x60
    bic r1, r1, #0x800000
    str r1, [r2]
    strh r0, [r11, #8]
Lb5290:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x94
    bne Lb5340
    mov r0, sb
    bl func_ov002_020b4e88
    cmp r10, #2
    bhs Lb52f8
    ldr r0, [r8, #4]
    cmp r0, #0
    bge Lb52d8
    ldr r1, [r6, #8]
    mov r0, #0x16
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #1
    bl func_ov002_02076258
    b Lb5340
Lb52d8:
    ldr r1, [r6, #8]
    mov r0, #0x16
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
    b Lb5340
Lb52f8:
    ldr r0, [r8, #4]
    cmp r0, #0
    bge Lb5324
    ldr r1, [r6, #8]
    mov r0, #0x16
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #3
    bl func_ov002_02076258
    b Lb5340
Lb5324:
    ldr r1, [r6, #8]
    mov r0, #0x16
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
Lb5340:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x48
    bne Lb5370
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lb5370:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x90
    bne Lb5388
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lb5388:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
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
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb53cc:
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
    str r0, [sp, #0x10]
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
    ldrh r1, [r8, #0x8e]
    ldrsh r3, [r8, #0x66]
    cmp r3, r1
    bge Lb5470
    ldr r0, [r8, #0xbc]
    ldr r2, [r8, #0xb0]
    mul r1, r0, r3
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
    b Lb5490
Lb5470:
    ldr r0, [r8, #0xc8]
    sub r2, r3, r1
    mul r1, r0, r2
    mul r0, r2, r1
    ldr r1, [r8, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
Lb5490:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bge Lb54cc
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Lb54cc:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne Lb5500
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lb5500:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lb5534
    mov r0, sb
    bl func_ov002_020b4bd0
    ldr r1, [r6, #8]
    mov r0, #0x16
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #5
    bl func_ov002_02076258
Lb5534:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne Lb556c
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lb556c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne Lb558c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lb558c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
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
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb55d0:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #6
    bne Lb560c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lb560c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #7
    addeq r1, r5, #0x38
    ldreq r0, [r1]
    biceq r0, r0, #1
    streq r0, [r1]
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r8, #0x66
    ldrsh r0, [r1]
    sub r0, r0, #1
    strh r0, [r1]
    ldrb r0, [r5, #0x100]
    cmp r0, #0
    bne Lb5670
    mov r0, #1
    ldrb r1, [r6, #0x108]
    mov r0, r0, lsl sb
    ands r0, r1, r0
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
Lb5670:
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb5690:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bge Lb56cc
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Lb56cc:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne Lb5724
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #2
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lb5724:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne Lb5764
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r3, r7, #0x18
    ldr r1, [r3]
    mov r0, #0xc
    orr r2, r1, #2
    mov r1, #1
    str r2, [r3]
    bl func_ov002_020882b8
Lb5764:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lb5798
    mov r0, sb
    bl func_ov002_020b476c
    ldr r1, [r6, #8]
    mov r0, #0x16
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #8
    bl func_ov002_02076258
Lb5798:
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
Lb57cc:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r0, [r8, #0x66]
    cmp r0, #1
    bne Lb57f8
    mov r2, sb
    mov r0, #0x16
    mov r1, #7
    bl func_ov002_020759b0
Lb57f8:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x10
    bne Lb5828
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lb5828:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x11
    bne Lb5840
    mov r0, sb
    mov r1, #2
    bl func_ov002_0207c4f8
Lb5840:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb5884:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [r8, #0xe4]
    cmp r1, #5
    addls pc, pc, r1, lsl #2
    b Lb5b4c
    b Lb58bc
    b Lb59c8
    b Lb59e0
    b Lb5a44
    b Lb5adc
    b Lb5b24
Lb58bc:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bge Lb58dc
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c808
Lb58dc:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne Lb5924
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
    mov r1, #2
    bl func_ov002_0204c7e8
Lb5924:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne Lb5950
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lb5950:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #1
    strb r0, [r8, #0xe4]
    mov r2, #0
    str r2, [sp]
    mov r0, #0x60
    str r0, [sp, #4]
    str r2, [sp, #8]
    ldr r1, =0x00000172
    ldr r3, =0xffffea84
    str r1, [sp, #0xc]
    mov r0, sb
    mov r1, #0xf
    mov r2, #8
    bl func_ov002_02079124
    ldr r1, [r6, #8]
    mov r0, #0x16
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #9
    bl func_ov002_02076258
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb59c8:
    mov r1, #2
    strb r1, [r8, #0xe4]
    bl func_ov002_0205911c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb59e0:
    bl func_ov002_02078d4c
    cmp r0, #0
    bne Lb5a1c
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb5a1c:
    ldr r1, [r5, #0x7c]
    mvn r0, #0
    cmp r1, r0
    movne r0, #3
    strneb r0, [r8, #0xe4]
    movne r0, #0
    add sp, sp, #0x1c
    strneh r0, [r8, #0x66]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb5a44:
    ldrb r1, [r8, #0xe5]
    cmp r1, #0
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r2, r1, lsr #0x1f
    rsb r1, r2, r1, lsl #31
    adds r1, r2, r1, ror #31
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrsh r2, [r8, #0x66]
    ldr r1, [r5, #0x7c]
    cmp r2, r1
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r3, #0
    strh r3, [r8, #0x66]
    mov r1, #0x140000
    str r1, [sp]
    str r3, [sp, #4]
    mov r1, #2
    mov r2, #1
    str r3, [sp, #8]
    bl func_ov002_02078d9c
    mov r0, #4
    strb r0, [r8, #0xe4]
    ldr r1, [r6, #8]
    mov r0, #0x16
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0xa
    bl func_ov002_02076258
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb5adc:
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #5
    strb r0, [r8, #0xe4]
    ldrb r0, [r5, #0x78]
    mov r1, #0x82
    bl func_ov002_02079c7c
    add r1, r5, #0x38
    ldr r0, [r1]
    add sp, sp, #0x1c
    bic r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb5b24:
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
Lb5b4c:
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}