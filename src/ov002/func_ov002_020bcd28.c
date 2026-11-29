#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a93c();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020bcd28(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    mov r1, #0x158
    mul r2, r0, r1
    ldr r3, =data_ov002_02102070
    str r0, [sp, #8]
    ldr r1, [r3]
    ldr r4, =0x00001824
    add r0, r1, #0x2e4
    add r5, r1, r2
    ldr r7, =0x00001934
    add r10, r1, r4
    ldrb r6, [r0, r2]
    ldr r8, =data_ov002_020fb544
    mov r3, #0x34
    mla sb, r6, r3, r8
    ldrb r5, [r5, #0x2e6]
    add r6, r1, #0x274
    mov r3, #0x1c
    mla r6, r5, r3, r6
    add r4, r0, r2
    add r11, r1, r7
    bl func_ov002_0205bf64
    mov r2, r5, lsr #1
    ldr r1, [r10, #0xb8]
    mov r8, r0, lsl #0x10
    ands r0, r1, #2
    ldr r0, [sb, #0x14]
    ldrb r1, [r6, #2]
    str r0, [sp, #0xc]
    mov r5, #0
    movne r0, #1
    moveq r0, r5
    and r7, r2, #0xff
    and r6, r0, #0xff
    cmp r1, #0xb
    beq Lbcdcc
    add r0, r1, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Lbcdec
Lbcdcc:
    add r2, r4, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x14
    orr r1, r1, #8
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbcdec:
    cmp r1, #0
    beq Lbce0c
    cmp r1, #0x20
    beq Lbce0c
    add r0, r1, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Lbcf7c
Lbce0c:
    ldr r0, [r4, #4]
    bl func_02034148
    str r0, [sp, #0x10]
    ldr r0, [r4, #8]
    bl func_02034148
    cmp r0, #0x800000
    bge Lbce98
    cmp r0, #0x400000
    ble Lbcf7c
    ldr r0, [sp, #0x10]
    cmp r0, #0x800000
    bge Lbcf7c
    cmp r7, r6
    beq Lbcf7c
    ldr r0, [r4, #0x4c]
    ands r0, r0, #8
    beq Lbcf7c
    ldr r0, [r10, #0xbc]
    add sp, sp, #0x14
    ands r0, r0, #0x4000000
    addeq r1, r4, #0xd4
    ldreq r0, [r1]
    moveq r5, #1
    orreq r0, r0, #1
    streq r0, [r1]
    ldr r0, [r10, #0xbc]
    ands r0, r0, #0x2000000
    addeq r1, r4, #0xd4
    ldreq r0, [r1]
    moveq r5, #1
    orreq r0, r0, #2
    streq r0, [r1]
    mov r0, r5
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbce98:
    bl func_ov002_0207a93c
    cmp r0, #0
    bne Lbcf7c
    add r1, r4, #0xd4
    ldr r0, [r1]
    cmp r7, r6
    orr r0, r0, #4
    str r0, [r1]
    beq Lbcf6c
    ldr r0, [sb, #8]
    ldr r1, [r10, #0xbc]
    ldr r3, [r4, #0xc]
    ldr r2, [r10, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x60000000
    bne Lbcf6c
    ldr r1, [r10, #0xb8]
    ands r1, r1, #0x40
    beq Lbcf6c
    ldrh r5, [r10, #0xac]
    cmp r5, #0x14
    bls Lbcf6c
    bl func_02034148
    ldr r1, [sp, #0xc]
    cmp r0, r1
    bgt Lbcf6c
    mov r0, #0x14
    mla r0, r5, r0, r11
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lbcf6c
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r8, [sp]
    mov r5, #0x800000
    and r0, r0, #0xff
    add r1, r10, #0x24
    rsb r2, r8, #0
    mov r3, #0
    str r5, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lbcf6c
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    addeq r1, r4, #0xd4
    ldreq r0, [r1]
    orreq r0, r0, #0x10
    streq r0, [r1]
Lbcf6c:
    add sp, sp, #0x14
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbcf7c:
    mov r0, #0
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}