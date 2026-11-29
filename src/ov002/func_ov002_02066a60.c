#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_020633e0();
extern u32 func_ov002_02063820();
extern u32 func_ov002_02063c5c();
extern u32 func_ov002_02063dc0();
extern u32 func_ov002_02063f5c();
extern u32 func_ov002_020648dc();
extern u32 func_ov002_02064b70();
extern u32 func_ov002_02064d58();
extern u32 func_ov002_02065554();
extern u32 func_ov002_02065ffc();
extern u32 func_ov002_020660f0();
extern u32 func_ov002_02066174();
extern u32 func_ov002_02066a24();
extern u32 func_ov002_0208bec4();
asm void func_ov002_02066a60(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov r10, r0
    mov r0, #0x158
    mul r5, r10, r0
    ldr r1, =data_ov002_02102070
    ldr r3, =data_ov002_020fb544
    ldr r6, [r1]
    mov r0, #0x34
    add r4, r6, #0x2e4
    ldrb r2, [r4, r5]
    ldr r1, =0x00001744
    add sb, r4, r5
    mla lr, r2, r0, r3
    add r2, r6, r5
    ldrb r2, [r2, #0x2e6]
    ldr r0, =0x00001824
    ldr r3, [lr, #8]
    add r7, r6, r0
    mov r11, r2, lsr #1
    add r2, r6, r1
    mov r1, #0x38
    mla r8, r10, r1, r2
    ldr r2, [sb, #0xc]
    ldr r1, [r7, #8]
    ldr r12, [sb, #4]
    ldr r5, [r7]
    add r3, r3, r3, lsr #31
    sub r1, r2, r1
    add r1, r1, r3, asr #1
    sub r5, r12, r5
    str r1, [sp, #0xc]
    and r1, r11, #0xff
    str r5, [sp, #4]
    ldr r0, [r7, #0xb8]
    str r1, [sp, #0x10]
    ands r1, r0, #1
    ldr r1, [lr, #0x10]
    ldr r4, [sb, #8]
    ldr r5, [r7, #4]
    ldr r11, [sb, #0x84]
    sub r4, r4, r5
    str r4, [sp, #8]
    str r1, [sp]
    ldr r4, [lr, #0x14]
    mov r5, #0
    beq L66b30
    ands r0, r0, #0x30000000
    addeq sp, sp, #0x24
    moveq r0, r5
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
L66b30:
    ldrb r0, [r8, #1]
    cmp r0, #4
    beq L66b50
    cmp r0, #5
    beq L66bb0
    cmp r0, #6
    beq L66d90
    b L66f28
L66b50:
    ldr r4, [r6, #0x134]
    ldrsh r0, [r4, #6]
    bl func_02034148
    add r1, r0, #0x65
    mov r0, #0x650000
    mul r3, r1, r0
    ldr r2, [r4, #4]
    ldr r1, =0x288df0cb
    cmp r2, #0
    smull r0, r4, r1, r3
    mov r4, r4, asr #5
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    mvngt r0, #0
    mulgt r0, r4, r0
    movgt r4, r0
    str r4, [r8, #4]
    add r2, r8, #0x24
    ldr r1, [r2]
    mov r0, #5
    bic r1, r1, #2
    str r1, [r2]
    strb r0, [r8, #1]
    b L66f28
L66bb0:
    bl func_ov002_0208bec4
    cmp r0, #1
    beq L66f28
    ldr r1, [r7, #0xb8]
    ands r0, r1, #0x20000000
    bne L66d1c
    ldr r2, [r6, #0x134]
    ldr r1, [r2, #4]
    ldr r0, [r2, #0x10]
    cmp r1, r0
    bne L66c34
    ldrsh r0, [r2, #6]
    bl func_02034148
    add r1, r0, #0x65
    mov r0, #0x650000
    mul r4, r1, r0
    ldr r2, =0x288df0cb
    ldr r3, [sb, #0x4c]
    smull r1, r0, r2, r4
    mov r0, r0, asr #5
    mov r1, r4, lsr #0x1f
    add r0, r1, r0
    ands r1, r3, #2
    mvneq r1, #0
    muleq r1, r0, r1
    moveq r0, r1
    ldr r1, [r8, #4]
    cmp r0, r1
    addne r1, r8, #0x24
    strne r0, [r8, #4]
    ldrne r0, [r1]
    bicne r0, r0, #2
    strne r0, [r1]
L66c34:
    mov r0, r10
    bl func_ov002_02063820
    cmp r0, #1
    beq L66f28
    mov r0, r10
    bl func_ov002_020633e0
    cmp r0, #1
    beq L66f28
    mov r0, r10
    bl func_ov002_02063c5c
    cmp r0, #1
    beq L66f28
    add r1, sp, #0x14
    mov r0, r10
    bl func_ov002_02066a24
    cmp r0, #1
    bne L66cdc
    ldr r0, [r8, #0x24]
    ands r0, r0, #2
    bne L66cdc
    ldr r2, [r8, #4]
    ldr r1, [sb, #0x10]
    cmp r1, r2
    bgt L66ca0
    ldr r0, [sp, #0x14]
    cmp r0, r2
    bge L66cb4
L66ca0:
    cmp r1, r2
    blt L66cc8
    ldr r0, [sp, #0x14]
    cmp r0, r2
    bgt L66cc8
L66cb4:
    add r1, r8, #0x24
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
    b L66cdc
L66cc8:
    ldr r0, [sb, #4]
    cmp r0, r2
    movgt r5, #0x20
    cmp r0, r2
    movlt r5, #0x10
L66cdc:
    ldr r0, [r8, #0x24]
    ands r0, r0, #0x400
    beq L66f28
    ldr r1, [sb, #0xd4]
    ldr r0, =0x000001ff
    ands r0, r1, r0
    beq L66f28
    add r2, r8, #0x24
    ldr r1, [r2]
    mov r0, #2
    bic r1, r1, #0x400
    str r1, [r2]
    strb r0, [r8, #0x2c]
    mov r0, #8
    strb r0, [r8, #0xb]
    b L66f28
L66d1c:
    ands r0, r1, #0x10
    beq L66f28
    ands r0, r1, #0x80
    beq L66f28
    add r0, r7, #0x30
    add r3, r8, #0xc
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [r7, #0xcc]
    cmp r0, #0xe2
    bne L66d6c
    ldr r1, [sb, #4]
    ldr r0, [r7, #0x30]
    cmp r1, r0
    ldrlt r0, [r3]
    sublt r0, r0, #0x100000
    strlt r0, [r3]
    ldrge r0, [r3]
    addge r0, r0, #0x100000
    strge r0, [r3]
L66d6c:
    add r2, r8, #0x24
    ldr r1, [r2]
    mov r0, #0
    bic r1, r1, #6
    str r1, [r2]
    str r0, [r8, #0x18]
    mov r0, #6
    strb r0, [r8, #1]
    b L66f28
L66d90:
    mov r0, r10
    bl func_ov002_02065ffc
    cmp r0, #0
    beq L66f28
    ldr r1, [r7, #0xb8]
    ands r0, r1, #4
    beq L66f28
    ands r0, r1, #2
    movne r1, #1
    moveq r1, #0
    mov r0, r10
    and r6, r1, #0xff
    bl func_ov002_02064b70
    orrs r5, r5, r0
    beq L66ddc
    mov r0, r10
    add r1, r8, #0xc
    bl func_ov002_02065554
    orr r5, r5, r0
L66ddc:
    ldr r0, [r8, #0x24]
    ands r0, r0, #0x400
    beq L66e64
    mov r0, r10
    bl func_ov002_02063f5c
    cmp r0, #1
    bne L66e64
    mov r0, sb
    mov r1, #1
    bl func_ov002_02063dc0
    cmp r0, #1
    bne L66e64
    add r2, r8, #0x24
    ldr r0, [r2]
    mov r1, #2
    bic r0, r0, #0x400
    str r0, [r2]
    mov r0, r10
    strb r1, [r8, #0x2c]
    mov r3, #8
    add r1, r8, #8
    add r2, r8, #9
    strb r3, [r8, #0xb]
    bl func_ov002_02066174
    mov r0, r10
    bl func_ov002_020660f0
    strb r0, [r8, #0xa]
    add r2, r8, #0x24
    ldr r1, [r2]
    mov r0, #7
    orr r1, r1, #6
    str r1, [r2]
    strb r0, [r8, #1]
    b L66f28
L66e64:
    add r2, r8, #0x24
    ldr r1, [r2]
    mov r0, r10
    bic r1, r1, #0x20000
    str r1, [r2]
    bl func_ov002_020648dc
    cmp r0, #0
    bne L66f28
    ldr r0, [sb, #0x4c]
    ands r0, r0, #8
    beq L66ea4
    mov r0, sb
    mov r1, #0
    bl func_ov002_02063dc0
    cmp r0, #1
    beq L66eec
L66ea4:
    ldr r0, [sp, #4]
    bl func_02034148
    mov r1, #3
    mul r1, r11, r1
    cmp r0, r1
    bge L66f28
    ldr r0, [sp, #8]
    bl func_02034148
    ldr r1, [sp]
    cmp r0, r1
    bgt L66f28
    ldr r0, [sp, #0xc]
    bl func_02034148
    cmp r0, r4
    bgt L66f28
    ldr r0, [sp, #0x10]
    cmp r6, r0
    beq L66f28
L66eec:
    mov r0, r10
    bl func_ov002_02064d58
    mov r0, r10
    add r1, r8, #8
    add r2, r8, #9
    bl func_ov002_02066174
    mov r0, r10
    bl func_ov002_020660f0
    strb r0, [r8, #0xa]
    add r2, r8, #0x24
    ldr r1, [r2]
    mov r0, #7
    orr r1, r1, #6
    str r1, [r2]
    strb r0, [r8, #1]
L66f28:
    mov r0, r5
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}