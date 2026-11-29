#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a93c();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020e5f54(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov r10, r0
    mov r0, #0x158
    ldr r2, =data_ov002_02102070
    mul r1, r10, r0
    ldr r6, [r2]
    ldr r8, =data_ov002_020fb544
    add r0, r6, #0x2e4
    add r4, r6, r1
    ldrb r7, [r0, r1]
    mov r2, #0x34
    ldrb r4, [r4, #0x2e6]
    mla r11, r7, r2, r8
    ldr r3, =0x00001824
    ldr r5, =0x00001934
    add sb, r0, r1
    add r0, r6, r5
    add r7, r6, #0x274
    mov r2, #0x1c
    mla r8, r4, r2, r7
    add r7, r6, r3
    str r0, [sp, #8]
    bl func_ov002_0205bf64
    mov r1, #0
    mov r0, r0, lsl #0x10
    str r0, [sp, #0xc]
    add r0, sb, #0x90
    mov r3, r4, lsr #1
    ldr r2, [r7, #0xb8]
    str r0, [sp, #0x18]
    ands r0, r2, #2
    ldr r0, [r11, #0x14]
    str r1, [sp, #0x14]
    str r0, [sp, #0x10]
    movne r0, #1
    moveq r0, r1
    str r1, [sp, #0x1c]
    and r5, r3, #0xff
    and r4, r0, #0xff
    bl func_ov002_0207a93c
    cmp r0, #1
    bne Le60c4
    ldrb r0, [r8, #2]
    cmp r0, #0xb
    beq Le601c
    add r0, r0, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Le6030
Le601c:
    ldr r0, [sp, #0x18]
    mov r1, #0
    str r1, [r0]
    mov r0, #1
    str r0, [sp, #0x14]
Le6030:
    ldrb r0, [r8, #2]
    cmp r0, #0
    beq Le606c
    cmp r0, #0x20
    beq Le606c
    cmp r0, #3
    beq Le606c
    cmp r0, #4
    beq Le606c
    cmp r0, #1
    beq Le606c
    cmp r0, #2
    beq Le606c
    cmp r0, #0x1f
    bne Le607c
Le606c:
    ldr r0, [sp, #0x18]
    mov r1, #1
    str r1, [sp, #0x14]
    str r1, [r0]
Le607c:
    ldr r0, [sp, #0x14]
    cmp r0, #1
    bne Le60c4
    add r0, r6, r10
    ldrb r0, [r0, #0xa8]
    add sp, sp, #0x24
    cmp r0, #0
    addeq r1, sb, #0xd4
    ldreq r0, [r1]
    orreq r0, r0, #1
    streq r0, [r1]
    addne r1, sb, #0xd4
    ldrne r0, [r1]
    orrne r0, r0, #0x20
    strne r0, [r1]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le60c4:
    ldrb r0, [r8, #2]
    cmp r0, #0
    beq Le6100
    cmp r0, #0x20
    beq Le6100
    cmp r0, #3
    beq Le6100
    cmp r0, #4
    beq Le6100
    cmp r0, #1
    beq Le6100
    cmp r0, #2
    beq Le6100
    cmp r0, #0x1f
    bne Le630c
Le6100:
    ldr r0, [sb, #4]
    bl func_02034148
    mov r8, r0
    ldr r0, [sb, #8]
    bl func_02034148
    cmp r0, #0x800000
    ble Le6198
    cmp r5, r4
    beq Le6188
    ldr r0, [sb, #0x4c]
    ands r0, r0, #8
    beq Le6188
    add r2, sb, #0xd4
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #0x10
    str r1, [r2]
    bl func_ov002_02079790
    cmp r0, #1
    bne Le6178
    add r0, r6, r10
    ldrb r0, [r0, #0xa8]
    cmp r0, #0
    bne Le6178
    ldr r0, [r7, #0xbc]
    ands r0, r0, #0x60000000
    addeq r1, sb, #0xd4
    ldreq r0, [r1]
    orreq r0, r0, #0x40
    streq r0, [r1]
Le6178:
    add sp, sp, #0x24
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le6188:
    add sp, sp, #0x24
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le6198:
    cmp r8, #0x800000
    bge Le630c
    cmp r0, #0x400000
    bge Le62c4
    cmp r5, r4
    beq Le6268
    ldr r0, [r7, #0xbc]
    ands r0, r0, #0x40000000
    bne Le6268
    ldr r0, [r11, #8]
    ldr r1, [r7, #0xb8]
    ldr r3, [sb, #0xc]
    ldr r2, [r7, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x40
    beq Le6268
    ldrh r6, [r7, #0xac]
    cmp r6, #0xf
    bls Le6268
    bl func_02034148
    ldr r1, [sp, #0x10]
    cmp r0, r1
    bgt Le6268
    ldr r0, [sp, #8]
    mov r1, #0x14
    mla r0, r6, r1, r0
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Le6268
    cmp r4, #0
    moveq r1, #1
    ldr r0, [sp, #0xc]
    ldr r2, [sp, #0xc]
    movne r1, #0
    str r0, [sp]
    mov r4, #0x800000
    and r0, r1, #0xff
    add r1, r7, #0x24
    rsb r2, r2, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Le6268
    add r2, sb, #0xd4
    ldr r1, [r2]
    mov r0, #1
    str r0, [sp, #0x1c]
    orr r0, r1, #4
    str r0, [r2]
Le6268:
    bl func_ov002_0207a93c
    cmp r0, #0
    bne Le62b4
    cmp r5, #0
    bne Le6288
    ldr r0, [r7, #4]
    cmp r0, #0
    blt Le629c
Le6288:
    cmp r5, #1
    bne Le62b4
    ldr r0, [r7, #4]
    cmp r0, #0
    ble Le62b4
Le629c:
    add r2, sb, #0xd4
    ldr r1, [r2]
    mov r0, #1
    str r0, [sp, #0x1c]
    orr r0, r1, #8
    str r0, [r2]
Le62b4:
    ldr r0, [sp, #0x1c]
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le62c4:
    cmp r0, #0x800000
    bge Le630c
    cmp r5, r4
    beq Le630c
    ldr r0, [r7, #0xbc]
    ands r0, r0, #0x8000000
    bne Le630c
    ldr r0, [sb, #0x4c]
    ands r0, r0, #8
    beq Le630c
    add r2, sb, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x24
    orr r1, r1, #2
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le630c:
    mov r0, #0
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}