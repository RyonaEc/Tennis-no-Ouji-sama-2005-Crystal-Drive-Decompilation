#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_0207976c();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a93c();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020b9fc0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    mov r1, #0x158
    mul r2, r0, r1
    ldr r3, =data_ov002_02102070
    ldr r7, =data_ov002_020fb544
    ldr r6, [r3]
    ldr r8, =0x00001824
    add r1, r6, #0x2e4
    add r4, r6, r2
    str r0, [sp, #8]
    ldrb r5, [r1, r2]
    mov r3, #0x34
    ldrb r4, [r4, #0x2e6]
    mla r7, r5, r3, r7
    ldr r11, =0x00001934
    add sb, r6, r8
    ldr r0, =0x00004bbc
    add r8, r6, r11
    add r5, r6, #0x274
    mov r3, #0x1c
    mla r5, r4, r3, r5
    add r10, r1, r2
    add r11, r6, r0
    bl func_ov002_0205bf64
    mov r2, r4, lsr #1
    mov r0, r0, lsl #0x10
    str r0, [sp, #0x10]
    and r0, r2, #0xff
    ldr r1, [sb, #0xb8]
    str r0, [sp, #0x18]
    ands r0, r1, #2
    ldr r0, [r7, #0x14]
    mov r4, #0
    str r0, [sp, #0x14]
    movne r1, #1
    ldrb r0, [r5, #2]
    moveq r1, r4
    and r5, r1, #0xff
    cmp r0, #0
    beq Lba094
    cmp r0, #0x20
    beq Lba094
    cmp r0, #3
    beq Lba094
    cmp r0, #4
    beq Lba094
    cmp r0, #1
    beq Lba094
    cmp r0, #2
    beq Lba094
    cmp r0, #0x1f
    bne Lba3d0
Lba094:
    ldr r0, [r10, #4]
    bl func_02034148
    str r0, [sp, #0x1c]
    ldr r0, [r10, #8]
    bl func_02034148
    str r0, [sp, #0x20]
    ldr r0, [sp, #8]
    add r1, r11, #4
    add r0, r1, r0
    str r0, [sp, #0x24]
    ldr r0, [sp, #8]
    ldrb r2, [r1, r0]
    ldr r1, =data_ov002_02102070
    mov r0, #0x158
    ldr r12, [r1]
    mov r1, #0x1c
    add r3, r12, #0x2e4
    mla r11, r2, r0, r3
    ldrb r2, [r6, #0x8c]
    ldrb r3, [r11, #2]
    add r0, r12, #0x274
    cmp r2, #1
    mla r0, r3, r1, r0
    str r0, [sp, #0xc]
    bne Lba14c
    bl func_ov002_0207a93c
    cmp r0, #0
    bne Lba14c
    ldrb r0, [r11, #0xd1]
    cmp r0, #0
    bne Lba14c
    ldr r0, [sp, #0xc]
    ldrb r0, [r0, #2]
    cmp r0, #0
    beq Lba138
    cmp r0, #0x20
    beq Lba138
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Lba14c
Lba138:
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #4
    str r0, [r1]
Lba14c:
    ldr r0, [sp, #0x1c]
    cmp r0, #0x800000
    bge Lba3c0
    ldr r0, [sp, #0x20]
    cmp r0, #0x400000
    bge Lba22c
    ldrb r0, [r6, #0x8c]
    cmp r0, #1
    bne Lba3c0
    bl func_ov002_0207a93c
    cmp r0, #1
    bne Lba1a8
    ldr r0, [sp, #0x24]
    ldrb r1, [r6, #0xac]
    ldrb r0, [r0]
    cmp r1, r0
    bne Lba3c0
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #2
    str r0, [r1]
    b Lba3c0
Lba1a8:
    ldr r1, =data_ov002_02102070
    ldr r0, [sp, #0x24]
    ldr r1, [r1]
    ldrb r2, [r0]
    mov r0, #0x158
    add r1, r1, #0x2e4
    mla r6, r2, r0, r1
    ldr r0, [r6, #4]
    bl func_02034148
    mov r5, r0
    ldr r0, [r6, #8]
    bl func_02034148
    cmp r5, #0x800000
    bge Lba3c0
    cmp r0, #0x400000
    ble Lba214
    ldr r1, [r6, #0x4c]
    ands r1, r1, #4
    beq Lba3c0
    cmp r0, #0x800000
    bge Lba3c0
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #8
    str r0, [r1]
    b Lba3c0
Lba214:
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #0x10
    str r0, [r1]
    b Lba3c0
Lba22c:
    cmp r0, #0x800000
    bge Lba3c0
    ldr r0, [sp, #0x18]
    cmp r0, r5
    beq Lba3c0
    ldrh r1, [sb, #0xaa]
    ldr r0, [sb, #0xb8]
    add r1, r1, #0xa
    ands r0, r0, #0x20
    beq Lba2f4
    cmp r1, #0x40
    bge Lba2f4
    cmp r1, #0x18
    ble Lba2f4
    mov r0, #0x14
    mul r6, r1, r0
    add r0, r8, r6
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lba2f4
    cmp r5, #0
    moveq r3, #1
    mov r2, #0x800000
    add r1, r8, r6
    str r2, [sp]
    mov r0, #0xcb0000
    movne r3, #0
    str r0, [sp, #4]
    and r0, r3, #0xff
    add r1, r1, #4
    rsb r2, r2, #0
    mov r3, #0
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lba2f4
    add r0, r8, r6
    ldr r3, [r7, #8]
    ldr r1, [r0, #0xc]
    ldr r2, [r10, #0xc]
    add r0, r3, r3, lsr #31
    sub r1, r2, r1
    add r0, r1, r0, asr #1
    bl func_02034148
    ldr r1, [sp, #0x14]
    cmp r0, r1
    addle r1, r10, #0xd4
    ldrle r0, [r1]
    movle r4, #1
    orrle r0, r0, #1
    strle r0, [r1]
Lba2f4:
    ldr r0, [r7, #8]
    ldr r1, [sb, #0xbc]
    ldr r3, [r10, #0xc]
    ldr r2, [sb, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x60000000
    bne Lba3c0
    ldr r1, [sb, #0xb8]
    ands r1, r1, #0x40
    beq Lba3c0
    ldrh r6, [sb, #0xac]
    cmp r6, #0x14
    bls Lba3c0
    bl func_02034148
    ldr r1, [sp, #0x14]
    cmp r0, r1
    bgt Lba3c0
    mov r0, #0x14
    mla r0, r6, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lba3c0
    cmp r5, #0
    moveq r1, #1
    ldr r0, [sp, #0x10]
    ldr r2, [sp, #0x10]
    movne r1, #0
    str r0, [sp]
    mov r5, #0x800000
    and r0, r1, #0xff
    add r1, sb, #0x24
    rsb r2, r2, #0
    mov r3, #0
    str r5, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lba3c0
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne Lba3c0
    ldr r0, [sb, #0x28]
    bl func_ov002_0207976c
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #0x20
    streq r0, [r1]
Lba3c0:
    add sp, sp, #0x2c
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lba3d0:
    mov r0, #0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}