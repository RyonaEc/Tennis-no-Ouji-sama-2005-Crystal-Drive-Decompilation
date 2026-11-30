#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d2b4();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02057e58();
extern u32 func_ov002_0205911c();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_02078d4c();
extern u32 func_ov002_02078d9c();
extern u32 func_ov002_02079124();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_02080114();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020f6960();
asm void func_ov002_020f6bbc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    mov r3, #0x158
    mov r4, r0
    mul r3, r4, r3
    ldr r4, =data_ov002_02102070
    ldr r10, =0x00001824
    ldr r5, [r4]
    ldr r7, =0x00001e6c
    add r6, r5, r3
    ldrb sb, [r6, #0x2e6]
    add r4, r5, #0x2e4
    add r8, r4, r3
    add r6, r5, r10
    add r10, r5, r7
    ldrb r3, [r8, #0xd1]
    mov r11, #0x1c
    add r7, r5, #0x274
    mla r7, sb, r11, r7
    str r0, [sp, #0x10]
    cmp r3, #1
    add r11, r8, #0x90
    beq Lf6c34
    cmp r3, #2
    beq Lf6cf0
    cmp r3, #3
    beq Lf6dc4
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf6c34:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lf6c70
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r10]
    orr r1, r1, #8
    str r1, [r10]
    bl func_ov002_0207c584
Lf6c70:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lf6c88
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lf6c88:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lf6cbc
    ldr r0, [sp, #0x10]
    bl func_ov002_020f6960
    ldr r1, [r6, #8]
    mov r0, #0x39
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
Lf6cbc:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf6cf0:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #0x10
    bne Lf6d2c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r10]
    orr r1, r1, #8
    str r1, [r10]
    bl func_ov002_0207c584
Lf6d2c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x11
    bne Lf6d58
    mov r0, sb, lsr #1
    and r0, r0, #0xff
    mov r1, #0xc80000
    bl func_ov002_02080114
    ldr r2, [sp, #0x10]
    mov r0, #0x39
    mov r1, #1
    bl func_ov002_020759d4
Lf6d58:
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
    ldr r0, [r11]
    cmp r0, #0
    bne Lf6dac
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf6dac:
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf6dc4:
    add r11, r8, #0x66
    ldrsh r3, [r11]
    add r3, r3, #1
    strh r3, [r11]
    ldrb r3, [r8, #0xe4]
    cmp r3, #5
    addls pc, pc, r3, lsl #2
    b Lf7398
    b Lf6dfc
    b Lf6eb4
    b Lf6ecc
    b Lf6f74
    b Lf7328
    b Lf7370
Lf6dfc:
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lf6e2c
    add r3, r5, #0x28
    ldr r2, [r3]
    ldr r1, =0x00000808
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r10]
    orr r1, r2, r1
    str r1, [r10]
    bl func_ov002_0207c584
Lf6e2c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lf6e44
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lf6e44:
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
    ldr r0, [sp, #0x10]
    mov r1, #0xf
    mov r2, #8
    bl func_ov002_02079124
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf6eb4:
    mov r1, #2
    strb r1, [r8, #0xe4]
    bl func_ov002_0205911c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf6ecc:
    bl func_ov002_02078d4c
    cmp r0, #0
    bne Lf6f08
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf6f08:
    ldr r1, [r5, #0x7c]
    mvn r0, #0
    cmp r1, r0
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #3
    strb r0, [r8, #0xe4]
    mov r0, #0
    strh r0, [r8, #0x66]
    ldrsb r0, [r5, #0x79]
    cmp r0, #1
    bne Lf6f58
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #8
    bl func_ov002_0204d22c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf6f58:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #5
    bl func_ov002_0204d22c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf6f74:
    ldrb r3, [r8, #0xe5]
    cmp r3, #8
    addls pc, pc, r3, lsl #2
    b Lf709c
    b Lf6fa8
    b Lf7030
    b Lf6fa8
    b Lf7030
    b Lf6fa8
    b Lf7030
    b Lf6fec
    b Lf7068
    b Lf7010
Lf6fa8:
    mov r0, r3, lsr #1
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    mov r1, r0, lsl #1
    mov r0, #0x140000
    sub r1, r1, #1
    rsb r0, r0, #0
    mul r11, r1, r0
    ldr r2, [r5, #0x7c]
    mov r12, #1
    sub r0, r2, #0xb
    mov r1, #2
    mov r2, #4
    mov r10, #5
    str r12, [sp, #0x14]
    b Lf70a8
Lf6fec:
    ldr r0, [r5, #0x7c]
    mov r11, #1
    str r11, [sp, #0x14]
    mov r1, #2
    sub r0, r0, #0xb
    mov r2, #4
    mov r10, #5
    mov r11, #0
    b Lf70a8
Lf7010:
    ldr r0, [r5, #0x7c]
    mov r1, #1
    str r1, [sp, #0x14]
    sub r0, r0, #0xc
    mov r2, #3
    mov r10, #5
    mov r11, #0
    b Lf70a8
Lf7030:
    sub r10, r3, #1
    add r10, r10, r10, lsr #31
    mov r10, r10, asr #1
    mov r11, r10, lsr #0x1f
    rsb r10, r11, r10, lsl #31
    add r10, r11, r10, ror #31
    mov r10, r10, lsl #1
    sub r10, r10, #1
    mov lr, #0x140000
    mul r11, r10, lr
    mov r12, #1
    mov r10, #5
    str r12, [sp, #0x14]
    b Lf70a8
Lf7068:
    sub r10, r3, #1
    add r10, r10, r10, lsr #31
    mov r10, r10, asr #1
    mov r11, r10, lsr #0x1f
    rsb r10, r11, r10, lsl #31
    add r10, r11, r10, ror #31
    mov r10, r10, lsl #1
    sub r10, r10, #1
    mov lr, #0x140000
    mul r11, r10, lr
    mov r10, #1
    str r10, [sp, #0x14]
    b Lf70a8
Lf709c:
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf70a8:
    mov r12, r3, lsr #0x1f
    rsb r3, r12, r3, lsl #31
    adds r3, r12, r3, ror #31
    bne Lf71c0
    ldrsh r4, [r8, #0x66]
    cmp r0, #1
    movlt r0, #1
    cmp r4, r0
    bge Lf70e0
    mov r0, r7
    bl func_ov002_0204c808
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf70e0:
    ldr r3, [r5, #0x7c]
    cmp r4, r3
    bne Lf7190
    mov r0, r7
    mov r1, r2
    bl func_ov002_0204c7e8
    mov r4, #0
    strh r4, [r8, #0x66]
    mov r0, #0x140000
    str r0, [sp]
    str r4, [sp, #4]
    ldr r0, [sp, #0x10]
    ldr r2, [sp, #0x14]
    mov r1, r10
    mov r3, r11
    str r4, [sp, #8]
    bl func_ov002_02078d9c
    ldrb r0, [r8, #0xe5]
    cmp r0, #8
    bhs Lf7160
    add r2, r8, #0xe5
    ldrb r1, [r2]
    mov r0, r4
    add r1, r1, #1
    strb r1, [r2]
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    bl func_ov002_020766c4
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf7160:
    mov r0, #4
    strb r0, [r8, #0xe4]
    ldr r1, [r6, #8]
    mov r0, #0x39
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, r4
    bl func_ov002_02076258
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf7190:
    cmp r4, r0
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, r7
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf71c0:
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r1, r8, #0xe5
    ldrb r0, [r1]
    ldrb r12, [r5, #0x78]
    mov r7, #0x158
    add r0, r0, #1
    strb r0, [r1]
    mov r0, #0
    strh r0, [r8, #0x66]
    str lr, [sp]
    str r0, [sp, #4]
    str r0, [sp, #8]
    ldrb r0, [r5, #0x78]
    ldr r2, [sp, #0x14]
    mov r1, r10
    mov r3, r11
    mla r4, r12, r7, r4
    bl func_ov002_02078d9c
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #5
    bl func_ov002_020766c4
    ldrb r0, [r8, #0xe5]
    cmp r0, #8
    bhs Lf72cc
    ldr r1, [r4, #4]
    ldr r0, [r6]
    cmp r1, r0
    ble Lf725c
    ldrb r0, [r5, #0x78]
    mov r1, #0x55
    bl func_ov002_02057e58
    b Lf7268
Lf725c:
    ldrb r0, [r5, #0x78]
    mov r1, #0x56
    bl func_ov002_02057e58
Lf7268:
    ldrsb r0, [r5, #0x79]
    cmp r0, #1
    bne Lf7294
    ldrb r0, [r8, #0xe5]
    mov r0, r0, lsr #1
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    adds r0, r1, r0, ror #31
    moveq r2, #8
    movne r2, #5
    b Lf72b0
Lf7294:
    ldrb r0, [r8, #0xe5]
    mov r0, r0, lsr #1
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    adds r0, r1, r0, ror #31
    moveq r2, #5
    movne r2, #8
Lf72b0:
    ldrb r1, [r8, #1]
    mov r0, sb
    and r2, r2, #0xff
    bl func_ov002_0204d22c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf72cc:
    ldrb r0, [r4, #2]
    ldrb r1, [r4, #1]
    mov r2, #0x57
    bl func_ov002_0204d2b4
    ldrsb r0, [r5, #0x79]
    cmp r0, #1
    bne Lf72fc
    ldrb r0, [r8, #2]
    cmp r0, #2
    movlo r2, #0x2e
    movhs r2, #0x2d
    b Lf730c
Lf72fc:
    ldrb r0, [r8, #2]
    cmp r0, #2
    movlo r2, #0x2d
    movhs r2, #0x2e
Lf730c:
    ldrb r1, [r8, #1]
    mov r0, sb
    and r2, r2, #0xff
    bl func_ov002_0204d22c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf7328:
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #5
    strb r0, [r8, #0xe4]
    ldrb r0, [r5, #0x78]
    ldr r1, =0x00000165
    bl func_ov002_02079c7c
    add r1, r5, #0x38
    ldr r0, [r1]
    add sp, sp, #0x1c
    bic r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf7370:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
Lf7398:
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}