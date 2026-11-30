#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d2b4();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_0204e84c();
extern u32 func_ov002_02052650();
extern u32 func_ov002_020589d0();
extern u32 func_ov002_0205911c();
extern u32 func_ov002_0205a670();
extern u32 func_ov002_0207495c();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u32 func_ov002_02075d18();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_02078d4c();
extern u32 func_ov002_02078d9c();
extern u32 func_ov002_02079124();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_0207b35c();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_02080160();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020f9a00();
extern u32 func_ov002_020f9bfc();
extern u32 func_ov002_020f9ea8();
asm void func_ov002_020fa158(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    mov r11, r0
    mov r2, #0x158
    mul r6, r11, r2
    ldr r4, =data_ov002_02102070
    ldr r5, =0x00001824
    ldr r4, [r4]
    mov r2, #0x1c
    add r7, r4, r6
    add r8, r4, #0x2e4
    add sb, r4, r5
    add r6, r8, r6
    ldrb r10, [r6, #0xd1]
    ldrb r7, [r7, #0x2e6]
    add r5, r4, #0x274
    ldr r12, =0x00003654
    mla r5, r7, r2, r5
    ldr r2, =0x00001e6c
    str r8, [sp, #0x24]
    add r8, r4, r2
    add r2, r4, r12
    str r2, [sp, #0x10]
    add r2, r6, #0xa8
    cmp r10, #5
    str r2, [sp, #0x14]
    addls pc, pc, r10, lsl #2
    b Lfac94
    b Lfac94
    b Lfa1e0
    b Lfa3bc
    b Lfa53c
    b Lfa614
    b Lfa754
Lfa1e0:
    add r1, r6, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r6, #0x8c]
    ldrsh r10, [r6, #0x66]
    ldr r2, [r6, #0x9c]
    add r0, r1, #0x18
    cmp r10, r0
    movgt r10, r0
    ldr r0, [r6, #0x90]
    str r0, [sp, #0x1c]
    sub r0, r2, r0
    mul r0, r10, r0
    bl _s32_div_f
    ldr r1, [sp, #0x1c]
    add r0, r1, r0
    str r0, [r6, #4]
    ldr r0, [r6, #0x94]
    ldr r2, [r6, #0xa0]
    str r0, [sp, #0x20]
    sub r0, r2, r0
    mul r0, r10, r0
    ldrh r1, [r6, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x20]
    add r0, r1, r0
    str r0, [r6, #8]
    ldrh r1, [r6, #0x8e]
    ldrsh r3, [r6, #0x66]
    cmp r3, r1
    bge Lfa284
    ldr r0, [r6, #0xbc]
    ldr r2, [r6, #0xb0]
    mul r1, r0, r3
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r6, #0xc]
    b Lfa2a4
Lfa284:
    ldr r0, [r6, #0xc8]
    sub r2, r3, r1
    mul r1, r0, r2
    mul r0, r2, r1
    ldr r1, [r6, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r6, #0xc]
Lfa2a4:
    ldr r0, [r6, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r6, #0xc]
    ldrh r0, [r6, #0x8e]
    ldrsh r1, [r6, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bne Lfa2ec
    add r2, r4, #0x28
    ldr r1, [r2]
    mov r0, r11
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r8]
    orr r1, r1, #8
    str r1, [r8]
    bl func_ov002_0207c584
Lfa2ec:
    ldrsh r1, [r6, #0x66]
    ldrh r0, [r6, #0x8e]
    cmp r1, r0
    bge Lfa308
    mov r0, r5
    mov r1, #0
    bl func_ov002_0204c808
Lfa308:
    ldrsh r1, [r6, #0x66]
    ldrh r0, [r6, #0x8e]
    cmp r1, r0
    bne Lfa378
    mov r0, r5
    mov r1, #1
    bl func_ov002_0204c7e8
    mov r0, r11
    bl func_ov002_020f9ea8
    ldr r1, [sb, #8]
    mov r0, #4
    str r1, [sp]
    str r0, [sp, #4]
    mov r0, #0x15
    str r0, [sp, #8]
    mov r0, #0x20
    str r0, [sp, #0xc]
    ldr r2, [sb]
    ldr r3, [sb, #4]
    mov r0, #0x3b
    mov r1, #0
    bl func_ov002_02075d18
    mov r0, #0x10
    mov r1, #4
    bl func_ov002_0204e84c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lfa378:
    ldr r0, [r5, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r1, #0
    mov r0, r11
    str r1, [r6, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r6, #0xd1]
    ldrb r1, [r6, #1]
    mov r0, r7
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfa3bc:
    add r2, r6, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [r5, #2]
    cmp r1, #0xc
    beq Lfa444
    cmp r1, #0xf
    beq Lfa3f4
    cmp r1, #0x2d
    beq Lfa4d0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfa3f4:
    ldr r0, [r5, #0x18]
    ands r0, r0, #4
    beq Lfa430
    ldrsh r0, [r6, #0x6a]
    cmp r0, #0x29
    bne Lfa430
    mov r0, #0
    strh r0, [r6, #0x68]
    ldrb r1, [r6, #1]
    mov r0, r7
    mov r2, #0xc
    bl func_ov002_0204d22c
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfa430:
    mov r0, r11
    bl func_ov002_02052650
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfa444:
    ldrsh r1, [r6, #0x68]
    cmp r1, #0
    bne Lfa470
    add r2, r4, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r8]
    orr r1, r1, #8
    str r1, [r8]
    bl func_ov002_0207c584
Lfa470:
    ldrsh r0, [r6, #0x68]
    cmp r0, #0x10
    bne Lfa484
    mov r0, r11
    bl func_ov002_0205a670
Lfa484:
    ldrsh r0, [r6, #0x68]
    cmp r0, #0x3c
    addne r1, r6, #0x68
    ldrnesh r0, [r1]
    addne sp, sp, #0x2c
    addne r0, r0, #1
    strneh r0, [r1]
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r1, [r6, #1]
    mov r0, r7
    mov r2, #0x2d
    bl func_ov002_0204d270
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfa4d0:
    ldrsh r1, [r6, #0x66]
    cmp r1, #0x89
    bne Lfa508
    bl func_ov002_020f9bfc
    ldr r1, [sb, #8]
    mov r0, #0x3b
    str r1, [sp]
    ldr r2, [sb]
    ldr r3, [sb, #4]
    mov r1, #2
    bl func_ov002_02076258
    mov r0, #0x10
    mov r1, #4
    bl func_ov002_0204e84c
Lfa508:
    ldr r0, [r5, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r6, #0xd1]
    ldrb r1, [r6, #1]
    mov r0, r7
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfa53c:
    add r2, r6, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r6, #0x66]
    cmp r1, #7
    bne Lfa578
    add r2, r4, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r8]
    orr r1, r1, #8
    str r1, [r8]
    bl func_ov002_0207c584
Lfa578:
    ldrsh r0, [r6, #0x66]
    cmp r0, #8
    bne Lfa590
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lfa590:
    ldrsh r1, [r6, #0x66]
    ldrh r0, [r6, #0x8e]
    cmp r1, r0
    bne Lfa5e0
    mov r0, r11
    bl func_ov002_020f9a00
    ldr r1, [sb, #8]
    mov r0, #0x3b
    str r1, [sp]
    ldr r2, [sb]
    ldr r3, [sb, #4]
    mov r1, #3
    bl func_ov002_02076258
    mov r0, #0x3b
    mov r1, #4
    mov r2, #0x20
    bl func_ov002_0207495c
    mov r0, #0x10
    mov r1, #4
    bl func_ov002_0204e84c
Lfa5e0:
    ldr r0, [r5, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r6, #0xd1]
    ldrb r1, [r6, #1]
    mov r0, r7
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfa614:
    add r2, r6, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r6, #0x66]
    cmp r1, #0x17
    bne Lfa650
    add r2, r4, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r8]
    orr r1, r1, #8
    str r1, [r8]
    bl func_ov002_0207c584
Lfa650:
    ldrsh r0, [r6, #0x66]
    cmp r0, #0x18
    bne Lfa6e4
    movs r0, r7, lsr #1
    moveq r10, #1
    movne r10, #0
    and r0, r10, #0xff
    mov r1, #0
    bl func_ov002_02080160
    ldr r0, [sp, #0x10]
    add r0, r0, r10, lsl #2
    ldr r0, [r0, #0x40]
    cmp r0, #0
    ble Lfa690
    mov r0, r10
    bl func_ov002_0207b35c
Lfa690:
    ldr r0, =data_ov002_02102070
    mov r8, #0
    ldr r0, [r0]
    add sb, r0, #0x2e4
Lfa6a0:
    ldrb r0, [sb]
    cmp r0, #0
    beq Lfa6c4
    ldrb r0, [sb, #2]
    mov r0, r0, lsr #1
    cmp r0, r10
    bne Lfa6c4
    and r0, r8, #0xff
    bl func_ov002_020589d0
Lfa6c4:
    add r8, r8, #1
    cmp r8, #4
    add sb, sb, #0x158
    blt Lfa6a0
    mov r2, r11
    mov r0, #0x3b
    mov r1, #5
    bl func_ov002_020759d4
Lfa6e4:
    ldr r0, [r5, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r4, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    ldr r0, [sp, #0x14]
    strb r2, [r6, #0xd1]
    ldr r0, [r0]
    cmp r0, #0
    bne Lfa73c
    ldrb r1, [r6, #1]
    mov r0, r7
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfa73c:
    ldrb r1, [r6, #1]
    mov r0, r7
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfa754:
    add r10, r6, #0x66
    ldrsh r2, [r10]
    add r2, r2, #1
    strh r2, [r10]
    ldrb r2, [r6, #0xe4]
    cmp r2, #5
    addls pc, pc, r2, lsl #2
    b Lfac94
    b Lfa78c
    b Lfa844
    b Lfa85c
    b Lfa904
    b Lfac24
    b Lfac6c
Lfa78c:
    ldrsh r1, [r6, #0x66]
    cmp r1, #7
    bne Lfa7bc
    add r3, r4, #0x28
    ldr r2, [r3]
    ldr r1, =0x00000808
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r8]
    orr r1, r2, r1
    str r1, [r8]
    bl func_ov002_0207c584
Lfa7bc:
    ldrsh r0, [r6, #0x66]
    cmp r0, #8
    bne Lfa7d4
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lfa7d4:
    ldrsh r1, [r6, #0x66]
    ldrh r0, [r6, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x2c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #1
    strb r0, [r6, #0xe4]
    mov r2, #0
    str r2, [sp]
    mov r0, #0x60
    str r0, [sp, #4]
    str r2, [sp, #8]
    ldr r1, =0x00000172
    ldr r3, =0xffffea84
    str r1, [sp, #0xc]
    mov r0, r11
    mov r1, #0xf
    mov r2, #8
    bl func_ov002_02079124
    ldr r1, [sb]
    ldr r2, [sb, #4]
    ldr r3, [sb, #8]
    mov r0, #0
    bl func_ov002_020766c4
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfa844:
    mov r1, #2
    strb r1, [r6, #0xe4]
    bl func_ov002_0205911c
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfa85c:
    bl func_ov002_02078d4c
    cmp r0, #0
    bne Lfa898
    add r1, r4, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r6, #0xd1]
    ldrb r1, [r6, #1]
    mov r0, r7
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfa898:
    ldr r1, [r4, #0x7c]
    mvn r0, #0
    cmp r1, r0
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #3
    strb r0, [r6, #0xe4]
    mov r0, #0
    strh r0, [r6, #0x66]
    ldrsb r0, [r4, #0x79]
    cmp r0, #1
    bne Lfa8e8
    ldrb r1, [r6, #1]
    mov r0, r7
    mov r2, #8
    bl func_ov002_0204d22c
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfa8e8:
    ldrb r1, [r6, #1]
    mov r0, r7
    mov r2, #5
    bl func_ov002_0204d22c
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfa904:
    ldrb r2, [r6, #0xe5]
    cmp r2, #8
    addls pc, pc, r2, lsl #2
    b Lfa9dc
    b Lfa938
    b Lfa994
    b Lfa938
    b Lfa994
    b Lfa938
    b Lfa994
    b Lfa958
    b Lfa9c8
    b Lfa978
Lfa938:
    ldr r0, [r4, #0x7c]
    mov r8, #4
    str r8, [sp, #0x18]
    mov r1, #2
    sub r0, r0, #0xb
    mov r10, #5
    mov r8, #1
    b Lfa9e8
Lfa958:
    ldr r0, [r4, #0x7c]
    mov r8, #4
    str r8, [sp, #0x18]
    mov r1, #2
    sub r0, r0, #0xb
    mov r10, #5
    mov r8, #1
    b Lfa9e8
Lfa978:
    ldr r0, [r4, #0x7c]
    mov r8, #1
    str r8, [sp, #0x18]
    sub r0, r0, #4
    mov r1, #0
    mov r10, #5
    b Lfa9e8
Lfa994:
    sub r3, r2, #1
    add r3, r3, r3, lsr #31
    mov r3, r3, asr #1
    mov r8, r3, lsr #0x1f
    rsb r3, r8, r3, lsl #31
    add r3, r8, r3, ror #31
    mov r3, r3, lsl #1
    sub r8, r3, #1
    mov lr, #0x140000
    mul r3, r8, lr
    mov r10, #5
    mov r8, #1
    b Lfa9e8
Lfa9c8:
    mov r10, #1
    mov r8, r10
    mov r3, #0
    mov lr, #0x280000
    b Lfa9e8
Lfa9dc:
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfa9e8:
    mov r12, r2, lsr #0x1f
    rsb r2, r12, r2, lsl #31
    adds r2, r12, r2, ror #31
    bne Lfab14
    ldrsh r3, [r6, #0x66]
    cmp r0, #1
    movlt r0, #1
    cmp r3, r0
    bge Lfaa20
    mov r0, r5
    bl func_ov002_0204c808
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfaa20:
    ldr r2, [r4, #0x7c]
    cmp r3, r2
    bne Lfaae4
    ldr r1, [sp, #0x18]
    mov r0, r5
    bl func_ov002_0204c7e8
    mov r3, #0
    strh r3, [r6, #0x66]
    mov r0, #0x140000
    str r0, [sp]
    str r3, [sp, #4]
    mov r0, r11
    mov r1, r10
    mov r2, r8
    str r3, [sp, #8]
    bl func_ov002_02078d9c
    ldrb r0, [r6, #0xe5]
    cmp r0, #8
    bhs Lfaa9c
    add r2, r6, #0xe5
    ldrb r1, [r2]
    mov r0, #0
    add r1, r1, #1
    strb r1, [r2]
    ldr r1, [sb]
    ldr r2, [sb, #4]
    ldr r3, [sb, #8]
    bl func_ov002_020766c4
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfaa9c:
    mov r0, #4
    strb r0, [r6, #0xe4]
    ldr r1, [sb, #8]
    mov r0, #0x3b
    str r1, [sp]
    ldr r2, [sb]
    ldr r3, [sb, #4]
    mov r1, #2
    bl func_ov002_02076258
    mov r0, #0x10
    mov r1, #4
    bl func_ov002_0204e84c
    mov r0, #0x2f8
    mov r1, #0
    bl func_ov002_020882b8
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfaae4:
    cmp r3, r0
    addne sp, sp, #0x2c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, r5
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfab14:
    ldrsh r1, [r6, #0x66]
    ldr r0, [r4, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x2c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r5, r6, #0xe5
    ldrb r1, [r5]
    ldrb r0, [r4, #0x78]
    mov r2, #0x158
    add r1, r1, #1
    strb r1, [r5]
    mov r1, #0
    strh r1, [r6, #0x66]
    str lr, [sp]
    str r1, [sp, #4]
    str r1, [sp, #8]
    ldr r1, [sp, #0x24]
    mla r1, r0, r2, r1
    str r1, [sp, #0x24]
    ldrb r0, [r4, #0x78]
    mov r1, r10
    mov r2, r8
    bl func_ov002_02078d9c
    ldr r1, [sb]
    ldr r2, [sb, #4]
    ldr r3, [sb, #8]
    mov r0, #5
    bl func_ov002_020766c4
    ldr r0, [sp, #0x24]
    ldr r1, [sp, #0x24]
    ldrb r0, [r0, #2]
    ldrb r1, [r1, #1]
    mov r2, #0x2b
    bl func_ov002_0204d2b4
    ldrb r1, [r6, #0xe5]
    cmp r1, #8
    bhs Lfac08
    ldrsb r0, [r4, #0x79]
    cmp r0, #1
    bne Lfabd4
    mov r0, r1, lsr #1
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    adds r0, r1, r0, ror #31
    moveq r2, #8
    movne r2, #5
    b Lfabec
Lfabd4:
    mov r0, r1, lsr #1
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    adds r0, r1, r0, ror #31
    moveq r2, #5
    movne r2, #8
Lfabec:
    ldrb r1, [r6, #1]
    mov r0, r7
    and r2, r2, #0xff
    bl func_ov002_0204d22c
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfac08:
    ldrb r1, [r6, #1]
    mov r0, r7
    mov r2, #0x2d
    bl func_ov002_0204d22c
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfac24:
    ldrsh r1, [r6, #0x66]
    ldr r0, [r4, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x2c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #5
    strb r0, [r6, #0xe4]
    ldrb r0, [r4, #0x78]
    ldr r1, =0x00000171
    bl func_ov002_02079c7c
    add r1, r4, #0x38
    ldr r0, [r1]
    add sp, sp, #0x2c
    bic r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lfac6c:
    ldr r0, [r5, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r6, #0xd1]
    ldrb r1, [r6, #1]
    mov r0, r7
    bl func_ov002_0204d350
Lfac94:
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}