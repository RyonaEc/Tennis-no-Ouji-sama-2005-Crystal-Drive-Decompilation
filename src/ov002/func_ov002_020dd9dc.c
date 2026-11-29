#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_0207976c();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a93c();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020dd9dc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    mov r11, r0
    mov r0, #0x158
    mul r0, r11, r0
    ldr r1, =data_ov002_02102070
    ldr r2, =0x00001824
    ldr r7, [r1]
    ldr r5, =0x00003654
    add r1, r7, r0
    ldrb r4, [r1, #0x2e6]
    add r6, r7, #0x274
    mov r1, #0x1c
    mla r1, r4, r1, r6
    add r8, r7, #0x2e4
    add r10, r8, r0
    ldr r3, =0x00001934
    add r0, r7, r5
    add sb, r7, r2
    str r1, [sp, #8]
    add r8, r7, r3
    str r0, [sp, #0xc]
    bl func_ov002_0205bf64
    mov r6, r0, lsl #0x10
    add r0, r10, #0xa8
    mov r2, r4, lsr #1
    mov r4, #0
    ldr r1, [sb, #0xb8]
    str r0, [sp, #0x18]
    ands r0, r1, #2
    and r0, r2, #0xff
    str r0, [sp, #0x10]
    movne r0, #1
    moveq r0, r4
    str r4, [sp, #0x14]
    and r5, r0, #0xff
    bl func_ov002_0207a93c
    cmp r0, #1
    bne Lddb54
    ldr r0, [sp, #8]
    ldrb r0, [r0, #2]
    cmp r0, #0xb
    beq Ldda98
    add r0, r0, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Lddabc
Ldda98:
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #2
    str r0, [r1]
    ldr r0, [sp, #0x18]
    mov r1, #0
    str r4, [sp, #0x14]
    str r1, [r0]
Lddabc:
    ldr r0, [sp, #8]
    ldrb r0, [r0, #2]
    cmp r0, #0
    beq Lddae4
    cmp r0, #0x20
    beq Lddae4
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Lddaf4
Lddae4:
    ldr r0, [sp, #0x18]
    mov r1, #1
    str r1, [sp, #0x14]
    str r1, [r0]
Lddaf4:
    ldr r0, [sp, #0x14]
    cmp r0, #1
    bne Lddb44
    add r0, r7, r11, lsl #2
    ldr r0, [r0, #0x54]
    ands r0, r0, #1
    bne Lddb44
    ldr r0, [sp, #0xc]
    add r0, r0, r11
    ldrb r0, [r0, #0x54]
    cmp r0, #0
    bne Lddb44
    add r0, r7, r11
    ldrb r0, [r0, #0x14a]
    cmp r0, #3
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #0x10
    streq r0, [r1]
Lddb44:
    add sp, sp, #0x2c
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lddb54:
    ldr r0, [sp, #0x10]
    cmp r0, r5
    addeq sp, sp, #0x2c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sp, #8]
    ldrb r0, [r0, #2]
    cmp r0, #0
    beq Lddb94
    cmp r0, #0x20
    beq Lddb94
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Ldde30
Lddb94:
    ldr r0, [r10, #4]
    bl func_02034148
    str r0, [sp, #0x24]
    ldr r0, [r10, #8]
    bl func_02034148
    mov r7, r0
    cmp r7, #0x800000
    bge Lddd70
    ldr r0, [sp, #0x24]
    cmp r0, #0x800000
    bge Lddd70
    cmp r7, #0x400000
    ble Lddd48
    ldr r1, [sb, #0xb8]
    ands r0, r1, #0x40000000
    beq Lddd18
    ands r0, r1, #0x100
    beq Lddc74
    ldrh r0, [sb, #0xb0]
    str r0, [sp, #0x1c]
    cmp r0, #0x18
    bls Lddc74
    ldr r0, [sb, #0x40]
    bl func_02034148
    cmp r7, r0
    ble Lddc74
    ldr r0, [sp, #0x1c]
    mov r1, #0x14
    mla r1, r0, r1, r8
    ldr r0, [r1, #0x10]
    ands r0, r0, #4
    beq Lddc74
    cmp r5, #0
    moveq r0, #1
    movne r0, #0
    str r6, [sp]
    mov r12, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x3c
    rsb r2, r6, #0
    mov r3, #0
    str r12, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lddc74
    ldrh r1, [sb, #0xb0]
    add r0, sb, #0x3c
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #1
    str r0, [r1]
Lddc74:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #0x200
    beq Lddd18
    ldrh r0, [sb, #0xb2]
    str r0, [sp, #0x20]
    cmp r0, #0x18
    bls Lddd18
    ldr r0, [sb, #0x4c]
    bl func_02034148
    cmp r7, r0
    ble Lddd18
    ldr r0, [sp, #0x20]
    mov r1, #0x14
    mla r1, r0, r1, r8
    ldr r0, [r1, #0x10]
    ands r0, r0, #4
    beq Lddd18
    cmp r5, #0
    moveq r0, #1
    movne r0, #0
    str r6, [sp]
    mov r7, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x48
    rsb r2, r6, #0
    mov r3, #0
    str r7, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lddd18
    ldrh r1, [sb, #0xb2]
    add r0, sb, #0x48
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #1
    str r0, [r1]
Lddd18:
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x40000000
    bne Lddd70
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Lddd70
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #4
    str r0, [r1]
    b Lddd70
Lddd48:
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x8000000
    bne Lddd70
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    addne r1, r10, #0xd4
    ldrne r0, [r1]
    movne r4, #1
    orrne r0, r0, #8
    strne r0, [r1]
Lddd70:
    ldrh r0, [sb, #0xaa]
    ldr r1, [sb, #0xb8]
    sub r2, r0, #1
    ands r0, r1, #0x20
    beq Ldde20
    ands r0, r1, #0x1000000
    beq Ldde20
    cmp r2, #0x40
    bge Ldde20
    cmp r2, #8
    ble Ldde20
    mov r0, #0x14
    mul r7, r2, r0
    add r0, r8, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Ldde20
    cmp r5, #0
    moveq r0, #1
    movne r0, #0
    add r1, r8, r7
    str r6, [sp]
    mov r5, #0x800000
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r6, #0
    mov r3, #0
    str r5, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Ldde20
    mov r0, r11
    bl func_ov002_02079790
    cmp r0, #1
    bne Ldde20
    add r0, r8, r7
    ldr r0, [r0, #8]
    bl func_ov002_0207976c
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #0x20
    streq r0, [r1]
Ldde20:
    add sp, sp, #0x2c
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldde30:
    mov r0, #0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}