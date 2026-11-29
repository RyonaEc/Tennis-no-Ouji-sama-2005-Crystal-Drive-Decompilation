#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020e0e2c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    mov r1, #0x158
    mul r2, r0, r1
    ldr r3, =data_ov002_02102070
    str r0, [sp, #8]
    ldr r1, [r3]
    ldr r5, =0x00001824
    add r0, r1, #0x2e4
    add r4, r1, r2
    add sb, r1, r5
    ldrb r7, [r0, r2]
    ldr r8, =data_ov002_020fb544
    mov r3, #0x34
    mla r11, r7, r3, r8
    ldr r6, =0x00001934
    ldrb r4, [r4, #0x2e6]
    add r7, r1, #0x274
    mov r3, #0x1c
    mla r7, r4, r3, r7
    add r10, r0, r2
    add r8, r1, r6
    mov r5, #0
    bl func_ov002_0205bf64
    mov r1, r4, lsr #1
    mov r4, r0, lsl #0x10
    add r0, r10, #0xa8
    str r0, [sp, #0x14]
    ldr r6, [sb, #0xb8]
    and r0, r1, #0xff
    ands r1, r6, #2
    ldr r1, [r11, #0x14]
    ldrb r2, [r7, #2]
    str r1, [sp, #0x10]
    movne r1, #1
    moveq r1, r5
    and r7, r1, #0xff
    cmp r2, #0xb
    beq Le0ed8
    add r1, r2, #0xf0
    and r1, r1, #0xff
    cmp r1, #1
    bhi Le0ef8
Le0ed8:
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x1c
    orr r1, r1, #1
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le0ef8:
    cmp r0, r7
    addeq sp, sp, #0x1c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    cmp r2, #0
    beq Le0f2c
    cmp r2, #0x20
    beq Le0f2c
    add r0, r2, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Le12e4
Le0f2c:
    ldr r0, [r10, #4]
    bl func_02034148
    str r0, [sp, #0xc]
    ldr r0, [r10, #8]
    bl func_02034148
    ands r1, r6, #0x20000000
    mov r6, r0
    beq Le0f68
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    addne r1, r10, #0xd4
    ldrne r0, [r1]
    movne r5, #1
    orrne r0, r0, #2
    strne r0, [r1]
Le0f68:
    ldr r0, [sp, #0xc]
    cmp r0, #0x800000
    bge Le106c
    cmp r6, #0x400000
    bge Le1030
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x40000000
    bne Le106c
    ldr r0, [r11, #8]
    ldr r1, [sb, #0xb8]
    ldr r2, [r10, #0xc]
    add r0, r0, r0, lsr #31
    ands r1, r1, #0x40
    ldr r1, [sb, #0x2c]
    sub r1, r2, r1
    add r0, r1, r0, asr #1
    beq Le106c
    ldrh r1, [sb, #0xac]
    str r1, [sp, #0x18]
    cmp r1, #0xc
    bls Le106c
    bl func_02034148
    ldr r1, [sp, #0x10]
    cmp r0, r1
    bgt Le106c
    ldr r0, [sp, #0x18]
    mov r1, #0x14
    mla r1, r0, r1, r8
    ldr r0, [r1, #0x10]
    ands r0, r0, #4
    beq Le106c
    cmp r7, #0
    moveq r0, #1
    movne r0, #0
    str r4, [sp]
    mov r2, #0x800000
    str r2, [sp, #4]
    and r0, r0, #0xff
    add r1, sb, #0x24
    rsb r2, r4, #0
    mov r3, #0
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Le106c
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r5, #1
    orr r0, r0, #4
    str r0, [r1]
    b Le106c
Le1030:
    cmp r6, #0x800000
    bge Le106c
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x40000000
    bne Le106c
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Le106c
    ldrb r0, [r10, #0x7c]
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r5, #1
    orreq r0, r0, #8
    streq r0, [r1]
Le106c:
    cmp r6, #0x800000
    bge Le12ac
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne Le12d4
    ldr r2, [sb, #0xb8]
    ands r0, r2, #0x40000000
    beq Le11e0
    ands r0, r2, #0x100
    beq Le1134
    ldrh r11, [sb, #0xb0]
    cmp r11, #0x18
    bls Le1134
    ldr r0, [sb, #0x40]
    bl func_02034148
    cmp r6, r0
    ble Le1134
    mov r0, #0x14
    mla r0, r11, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Le1134
    cmp r7, #0
    moveq r0, #1
    movne r0, #0
    str r4, [sp]
    mov r11, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x3c
    rsb r2, r4, #0
    mov r3, #0
    str r11, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Le1134
    ldr r0, [sp, #0x14]
    mov r1, #0
    str r1, [r0]
    ldrh r1, [sb, #0xb0]
    add r0, sb, #0x3c
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r5, #1
    orr r0, r0, #0x20
    str r0, [r1]
Le1134:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #0x200
    beq Le12d4
    ldrh r11, [sb, #0xb2]
    cmp r11, #0x18
    bls Le12d4
    ldr r0, [sb, #0x4c]
    bl func_02034148
    cmp r6, r0
    ble Le12d4
    mov r0, #0x14
    mla r0, r11, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Le12d4
    cmp r7, #0
    moveq r0, #1
    movne r0, #0
    str r4, [sp]
    mov r6, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x48
    rsb r2, r4, #0
    mov r3, #0
    str r6, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Le12d4
    ldr r0, [sp, #0x14]
    mov r1, #0
    str r1, [r0]
    ldrh r1, [sb, #0xb2]
    add r0, sb, #0x48
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r5, #1
    orr r0, r0, #0x20
    str r0, [r1]
    b Le12d4
Le11e0:
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x40000000
    bne Le12d4
    ldrh r1, [sb, #0xaa]
    ands r0, r2, #0x20
    add r1, r1, #0xa
    beq Le12d4
    cmp r1, #0x40
    bge Le12d4
    cmp r1, #0x18
    ble Le12d4
    mov r0, #0x14
    mul r4, r1, r0
    add r0, r8, r4
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Le12d4
    cmp r7, #0
    moveq r0, #1
    movne r0, #0
    mov r2, #0x800000
    add r1, r8, r4
    str r2, [sp]
    mov r6, #0xcb0000
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r2, #0
    mov r3, #0
    str r6, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Le12d4
    add r0, r8, r4
    ldr r3, [r11, #8]
    ldr r1, [r0, #0xc]
    ldr r2, [r10, #0xc]
    add r0, r3, r3, lsr #31
    sub r1, r2, r1
    add r0, r1, r0, asr #1
    bl func_02034148
    ldr r1, [sp, #0x10]
    cmp r0, r1
    bgt Le12d4
    ldr r0, [sp, #0x14]
    mov r5, #1
    add r1, r10, #0xd4
    str r5, [r0]
    ldr r0, [r1]
    orr r0, r0, #0x20
    str r0, [r1]
    b Le12d4
Le12ac:
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x40000000
    bne Le12d4
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    addne r1, r10, #0xd4
    ldrne r0, [r1]
    movne r5, #1
    orrne r0, r0, #0x10
    strne r0, [r1]
Le12d4:
    add sp, sp, #0x1c
    mov r0, r5
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le12e4:
    mov r0, #0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}