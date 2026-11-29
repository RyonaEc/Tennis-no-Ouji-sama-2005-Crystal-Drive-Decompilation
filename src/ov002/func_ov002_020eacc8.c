#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a93c();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020eacc8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    mov r10, r0
    mov r0, #0x158
    mul r2, r10, r0
    ldr r1, =data_ov002_02102070
    ldr sb, =data_ov002_020fb544
    ldr r6, [r1]
    mov r3, #0x34
    add r1, r6, #0x2e4
    ldrb r8, [r1, r2]
    add r4, r6, r2
    ldr r0, =0x00003654
    mla r3, r8, r3, sb
    ldr r7, =0x00001934
    str r3, [sp, #8]
    add r0, r6, r0
    ldrb r4, [r4, #0x2e6]
    ldr r5, =0x00001824
    add r8, r6, #0x274
    mov r3, #0x1c
    mla r11, r4, r3, r8
    add r8, r6, r5
    add sb, r1, r2
    add r7, r6, r7
    str r0, [sp, #0xc]
    bl func_ov002_0205bf64
    ldr r1, [r8, #0xb8]
    mov r2, r4, lsr #1
    ands r1, r1, #2
    and r1, r2, #0xff
    str r1, [sp, #0x18]
    ldr r1, [sp, #8]
    mov r4, #0
    ldr r1, [r1, #0x14]
    mov r5, r0, lsl #0x10
    str r1, [sp, #0x10]
    ldr r1, [sp, #8]
    str r4, [sp, #0x20]
    ldr r1, [r1, #0x20]
    add r0, sb, #0xc0
    str r1, [sp, #0x14]
    movne r1, #1
    moveq r1, r4
    and r1, r1, #0xff
    str r1, [sp, #0x1c]
    ldrb r1, [r11, #2]
    cmp r1, #0xb
    beq Lead9c
    add r1, r1, #0xf0
    and r1, r1, #0xff
    cmp r1, #1
    bhi Leadac
Lead9c:
    mov r1, #0
    str r1, [r0]
    mov r1, #1
    str r1, [sp, #0x20]
Leadac:
    ldrb r1, [r11, #2]
    cmp r1, #0
    beq Leade8
    cmp r1, #0x20
    beq Leade8
    cmp r1, #3
    beq Leade8
    cmp r1, #4
    beq Leade8
    cmp r1, #1
    beq Leade8
    cmp r1, #2
    beq Leade8
    cmp r1, #0x1f
    bne Leae44
Leade8:
    mov r1, #1
    str r1, [r0]
    ldrb r0, [r6, #0x8c]
    str r1, [sp, #0x20]
    cmp r0, #1
    bne Leae44
    bl func_ov002_0207a93c
    cmp r0, #0
    bne Leae44
    ldr r0, [sb, #4]
    bl func_02034148
    str r0, [sp, #0x24]
    ldr r0, [sb, #8]
    bl func_02034148
    ldr r1, [sp, #0x24]
    cmp r1, #0x800000
    bge Leae44
    cmp r0, #0x400000
    addlt r1, sb, #0xd4
    ldrlt r0, [r1]
    movlt r4, #1
    orrlt r0, r0, #0x40
    strlt r0, [r1]
Leae44:
    ldr r0, [sp, #0x20]
    cmp r0, #1
    bne Leaecc
    add r0, r6, r10
    ldrb r0, [r0, #0xa8]
    cmp r0, #0
    bne Leaeb0
    ldr r0, [sp, #0x18]
    cmp r0, #0
    moveq r1, #1
    ldr r0, [sp, #0xc]
    movne r1, #0
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #0x40]
    cmp r0, #0
    ble Leaecc
    ldr r0, [sp, #0xc]
    add r0, r0, r10
    ldrb r0, [r0, #0x54]
    cmp r0, #0
    bne Leaecc
    add r1, sb, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #1
    str r0, [r1]
    b Leaecc
Leaeb0:
    bl func_ov002_0207a93c
    cmp r0, #1
    addeq r1, sb, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #0x10
    streq r0, [r1]
Leaecc:
    ldr r1, [sp, #0x18]
    ldr r0, [sp, #0x1c]
    cmp r1, r0
    addeq sp, sp, #0x2c
    moveq r0, r4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [r11, #2]
    cmp r0, #0
    beq Leaf24
    cmp r0, #0x20
    beq Leaf24
    cmp r0, #3
    beq Leaf24
    cmp r0, #4
    beq Leaf24
    cmp r0, #1
    beq Leaf24
    cmp r0, #2
    beq Leaf24
    cmp r0, #0x1f
    bne Leb164
Leaf24:
    ldr r0, [sb, #4]
    bl func_02034148
    mov r11, r0
    ldr r0, [sb, #8]
    bl func_02034148
    cmp r0, #0x800000
    ble Leb010
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x40000000
    bne Leafec
    ldr r0, [sp, #8]
    ldr r1, [r8, #0xb8]
    ldr r0, [r0, #8]
    ldr r3, [sb, #0xc]
    ldr r2, [r8, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x40
    beq Leafec
    ldrh r6, [r8, #0xac]
    cmp r6, #0x12
    bls Leafec
    bl func_02034148
    ldr r1, [sp, #0x10]
    cmp r0, r1
    bgt Leafec
    mov r0, #0x14
    mla r0, r6, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Leafec
    ldr r0, [sp, #0x1c]
    str r5, [sp]
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    mov r6, #0x800000
    and r0, r0, #0xff
    add r1, r8, #0x24
    rsb r2, r5, #0
    mov r3, #0
    str r6, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    addeq r1, sb, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #8
    streq r0, [r1]
Leafec:
    ldr r0, [sb, #0x4c]
    ands r0, r0, #8
    beq Leb164
    add r1, sb, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #0x20
    str r0, [r1]
    b Leb164
Leb010:
    cmp r11, #0x800000
    bge Leb11c
    cmp r0, #0x400000
    ble Leb11c
    ldr r2, [r8, #0xb8]
    ands r0, r2, #0x40000000
    beq Leb0f4
    ldrh r1, [r8, #0xaa]
    ands r0, r2, #0x20
    sub r1, r1, #0xc
    beq Leb0f4
    cmp r1, #0x40
    bge Leb0f4
    cmp r1, #0x17
    ble Leb0f4
    mov r0, #0x14
    mul r11, r1, r0
    add r0, r7, r11
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Leb0f4
    ldr r0, [sp, #0x1c]
    add r1, r7, r11
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r12, #0x800000
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r5, #0
    mov r3, #0
    str r12, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Leb0f4
    ldr r0, [sp, #8]
    add r1, r7, r11
    ldr r7, [r0, #8]
    ldr r2, [sb, #0xc]
    ldr r1, [r1, #0xc]
    add r0, r7, r7, lsr #31
    sub r1, r2, r1
    add r5, r1, r0, asr #1
    mov r0, r5
    bl func_02034148
    ldr r1, [sp, #0x14]
    cmp r0, r1
    bgt Leb0f4
    rsb r0, r7, #0
    add r0, r0, r0, lsr #31
    cmp r5, r0, asr #1
    addle r1, sb, #0xd4
    ldrle r0, [r1]
    movle r4, #1
    orrle r0, r0, #2
    strle r0, [r1]
Leb0f4:
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x40000000
    bne Leb11c
    ldr r0, [sb, #0x4c]
    ands r0, r0, #8
    addne r1, sb, #0xd4
    ldrne r0, [r1]
    movne r4, #1
    orrne r0, r0, #4
    strne r0, [r1]
Leb11c:
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x40000000
    bne Leb164
    ldr r0, [sb, #0x4c]
    ands r0, r0, #8
    beq Leb164
    add r0, r6, r10
    ldrb r0, [r0, #0xa8]
    cmp r0, #0
    bne Leb164
    mov r0, r10
    bl func_ov002_02079790
    cmp r0, #1
    addeq r1, sb, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #0x80
    streq r0, [r1]
Leb164:
    mov r0, r4
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}