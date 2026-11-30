#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_0207976c();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_02092e68(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    mov r1, #0x158
    mul r8, r0, r1
    ldr r2, =data_ov002_02102070
    str r0, [sp, #8]
    ldr r0, [r2]
    ldr r5, =data_ov002_020fb544
    add r7, r0, #0x2e4
    add r6, r0, r8
    ldr r2, =0x00001824
    ldrb r4, [r7, r8]
    mov r1, #0x34
    ldrb r6, [r6, #0x2e6]
    mla r5, r4, r1, r5
    ldr r3, =0x00001934
    add r10, r7, r8
    add r4, r0, #0x274
    mov r1, #0x1c
    add sb, r0, r2
    mla r7, r6, r1, r4
    add r8, r0, r3
    bl func_ov002_0205bf64
    ldr r1, [r5, #8]
    mov r2, r6, lsr #1
    ldr r6, [r10, #0xc]
    ldr r3, [sb, #0x2c]
    ldr r4, [sb, #0xb8]
    sub r3, r6, r3
    add r1, r1, r1, lsr #31
    mov r6, r0, lsl #0x10
    add r0, r3, r1, asr #1
    ands r1, r4, #2
    ldr r1, [r5, #0x14]
    str r0, [sp, #0x10]
    and r0, r2, #0xff
    str r1, [sp, #0xc]
    ldrb r2, [r7, #2]
    mov r5, #0
    movne r1, #1
    moveq r1, r5
    and r7, r1, #0xff
    cmp r2, #0xb
    beq L92f28
    add r1, r2, #0xf0
    and r1, r1, #0xff
    cmp r1, #1
    bhi L92f48
L92f28:
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x1c
    orr r1, r1, #1
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L92f48:
    cmp r0, r7
    addeq sp, sp, #0x1c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    cmp r2, #0
    beq L92f94
    cmp r2, #0x20
    beq L92f94
    cmp r2, #3
    beq L92f94
    cmp r2, #4
    beq L92f94
    cmp r2, #1
    beq L92f94
    cmp r2, #2
    beq L92f94
    cmp r2, #0x1f
    bne L93490
L92f94:
    ands r0, r4, #0x20000000
    beq L9303c
    ldrh r1, [sb, #0xaa]
    ands r0, r4, #0x20
    add r1, r1, #1
    beq L9302c
    cmp r1, #0x40
    bge L9302c
    cmp r1, #5
    ble L9302c
    mov r0, #0x14
    mul r2, r1, r0
    add r0, r8, r2
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq L9302c
    cmp r7, #0
    moveq r0, #1
    movne r0, #0
    mov r4, #0x800000
    add r1, r8, r2
    str r4, [sp]
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r4, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne L9302c
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x1c
    orr r1, r1, #2
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9302c:
    add sp, sp, #0x1c
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9303c:
    ldr r0, [r10, #4]
    bl func_02034148
    str r0, [sp, #0x14]
    ldr r0, [r10, #8]
    bl func_02034148
    mov r11, r0
    cmp r11, #0x800000
    ble L9311c
    ands r0, r4, #0x40
    beq L932a8
    ldr r0, [sp, #0x10]
    bl func_02034148
    ldr r1, [sp, #0xc]
    cmp r0, r1
    bgt L932a8
    ldrh r1, [sb, #0xac]
    mov r0, #0x14
    mla r0, r1, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq L932a8
    cmp r7, #0
    moveq r0, #1
    movne r0, #0
    str r6, [sp]
    mov r4, #0x400000
    and r0, r0, #0xff
    add r1, sb, #0x24
    rsb r2, r6, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne L932a8
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x68000000
    bne L930ec
    ldrh r0, [sb, #0xac]
    cmp r0, #0xb
    addhi r1, r10, #0xd4
    ldrhi r0, [r1]
    movhi r5, #1
    orrhi r0, r0, #0x10
    strhi r0, [r1]
L930ec:
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x60000000
    bne L932a8
    ldrh r0, [sb, #0xac]
    cmp r0, #0xb
    bls L932a8
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r5, #1
    orr r0, r0, #8
    str r0, [r1]
    b L932a8
L9311c:
    ldr r0, [sp, #0x14]
    cmp r0, #0x800000
    bge L932a8
    cmp r11, #0x400000
    ble L9316c
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq L932a8
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x60000000
    bne L932a8
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r5, #1
    orr r0, r0, #0x20
    str r0, [r1]
    ldr r0, [r1]
    orr r0, r0, #0x40
    str r0, [r1]
    b L932a8
L9316c:
    ands r0, r4, #0x40000000
    beq L932a8
    ands r0, r4, #0x100
    beq L9320c
    ldrh r4, [sb, #0xb0]
    cmp r4, #0x10
    bls L9320c
    ldr r0, [sb, #0x40]
    bl func_02034148
    cmp r11, r0
    ble L9320c
    mov r0, #0x14
    mla r0, r4, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq L9320c
    cmp r7, #0
    moveq r0, #1
    movne r0, #0
    str r6, [sp]
    mov r4, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x3c
    rsb r2, r6, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne L9320c
    ldrh r1, [sb, #0xb0]
    add r0, sb, #0x3c
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r5, #1
    orr r0, r0, #4
    str r0, [r1]
L9320c:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #0x200
    beq L932a8
    ldrh r4, [sb, #0xb2]
    cmp r4, #0x10
    bls L932a8
    ldr r0, [sb, #0x4c]
    bl func_02034148
    cmp r11, r0
    ble L932a8
    mov r0, #0x14
    mla r0, r4, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq L932a8
    cmp r7, #0
    moveq r0, #1
    movne r0, #0
    str r6, [sp]
    mov r4, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x48
    rsb r2, r6, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne L932a8
    ldrh r1, [sb, #0xb2]
    add r0, sb, #0x48
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r5, #1
    orr r0, r0, #4
    str r0, [r1]
L932a8:
    cmp r11, #0x400000
    ble L933d0
    ldr r1, [sb, #0xb8]
    ands r0, r1, #0x40000000
    beq L933d0
    ands r0, r1, #0x100
    beq L93344
    ldrh r1, [sb, #0xb0]
    cmp r1, #0x18
    bls L93344
    mov r0, #0x14
    mla r0, r1, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq L93344
    cmp r7, #0
    moveq r0, #1
    movne r0, #0
    str r6, [sp]
    mov r4, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x3c
    rsb r2, r6, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne L93344
    ldrh r1, [sb, #0xb0]
    add r0, sb, #0x3c
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r5, #1
    orr r0, r0, #0x80
    str r0, [r1]
L93344:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #0x200
    beq L933d0
    ldrh r1, [sb, #0xb2]
    cmp r1, #0x18
    bls L933d0
    mov r0, #0x14
    mla r0, r1, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq L933d0
    cmp r7, #0
    moveq r0, #1
    movne r0, #0
    str r6, [sp]
    mov r4, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x48
    rsb r2, r6, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne L933d0
    ldrh r1, [sb, #0xb2]
    add r0, sb, #0x48
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r5, #1
    orr r0, r0, #0x80
    str r0, [r1]
L933d0:
    ldrh r0, [sb, #0xaa]
    ldr r1, [sb, #0xb8]
    sub r2, r0, #1
    ands r0, r1, #0x20
    beq L93480
    ands r0, r1, #0x1000000
    beq L93480
    cmp r2, #0x40
    bge L93480
    cmp r2, #8
    ble L93480
    mov r0, #0x14
    mul r4, r2, r0
    add r0, r8, r4
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq L93480
    cmp r7, #0
    moveq r0, #1
    movne r0, #0
    add r1, r8, r4
    str r6, [sp]
    mov r7, #0x800000
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r6, #0
    mov r3, #0
    str r7, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne L93480
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne L93480
    add r0, r8, r4
    ldr r0, [r0, #8]
    bl func_ov002_0207976c
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r5, #1
    orreq r0, r0, #0x100
    streq r0, [r1]
L93480:
    add sp, sp, #0x1c
    mov r0, r5
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L93490:
    mov r0, #0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}