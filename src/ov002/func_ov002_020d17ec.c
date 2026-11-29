#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a93c();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020d17ec(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    mov r1, #0x158
    mul r3, r0, r1
    ldr r2, =data_ov002_02102070
    ldr r10, =data_ov002_020fb544
    ldr r7, [r2]
    mov r5, #0x34
    add r2, r7, #0x2e4
    ldrb sb, [r2, r3]
    add r4, r7, r3
    str r0, [sp, #8]
    mla r5, sb, r5, r10
    ldr r0, =0x00003654
    ldr r8, =0x00001934
    str r5, [sp, #0xc]
    add r0, r7, r0
    ldrb r4, [r4, #0x2e6]
    ldr r6, =0x00001824
    ldr r1, =0x00004bbc
    str r0, [sp, #0x10]
    add r0, r7, r1
    add sb, r7, #0x274
    mov r5, #0x1c
    mla r11, r4, r5, sb
    add sb, r7, r6
    add r10, r2, r3
    add r8, r7, r8
    str r0, [sp, #0x14]
    bl func_ov002_0205bf64
    mov r6, r0, lsl #0x10
    add r0, r10, #0xa8
    mov r2, r4, lsr #1
    ldr r1, [sb, #0xb8]
    str r0, [sp, #0x20]
    ands r0, r1, #2
    add r0, r10, #0xac
    str r0, [sp, #0x24]
    and r0, r2, #0xff
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0xc]
    mov r4, #0
    ldr r0, [r0, #0x14]
    str r0, [sp, #0x18]
    movne r0, #1
    moveq r0, r4
    and r5, r0, #0xff
    ldrb r0, [r7, #0x8c]
    cmp r0, #1
    bne Ld1a40
    bl func_ov002_0207a93c
    cmp r0, #1
    bne Ld1a40
    ldr r1, [sp, #0x10]
    ldr r0, [sp, #8]
    add r0, r1, r0
    ldrb r0, [r0, #0x54]
    cmp r0, #0
    bne Ld1a40
    ldrb r0, [r11, #2]
    cmp r0, #0xb
    beq Ld18f4
    add r0, r0, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Ld1904
Ld18f4:
    ldr r0, [sp, #0x20]
    mov r1, #0
    str r1, [r0]
    mov r4, #1
Ld1904:
    ldrb r0, [r11, #2]
    cmp r0, #0
    beq Ld1940
    cmp r0, #0x20
    beq Ld1940
    cmp r0, #3
    beq Ld1940
    cmp r0, #4
    beq Ld1940
    cmp r0, #1
    beq Ld1940
    cmp r0, #2
    beq Ld1940
    cmp r0, #0x1f
    bne Ld194c
Ld1940:
    ldr r0, [sp, #0x20]
    mov r4, #1
    str r4, [r0]
Ld194c:
    cmp r4, #0
    addeq sp, sp, #0x2c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r1, [sp, #0x14]
    ldr r0, [sp, #8]
    ldr r2, =data_ov002_02102070
    add r0, r1, r0
    ldr r3, [r2]
    ldrb r1, [r0, #4]
    add r2, r3, #0x2e4
    mov r0, #0x158
    mla r4, r1, r0, r2
    ldrb r2, [r4, #2]
    ldrb r1, [r4, #0xd1]
    add r3, r3, #0x274
    mov r0, #0x1c
    cmp r1, #0
    mla r3, r2, r0, r3
    mov r1, #0
    bne Ld1d84
    ldrb r0, [r3, #2]
    cmp r0, #0xb
    beq Ld19c0
    add r0, r0, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Ld19d0
Ld19c0:
    ldr r0, [sp, #0x24]
    mov r1, #0
    str r1, [r0]
    mov r1, #1
Ld19d0:
    ldrb r0, [r3, #2]
    cmp r0, #0
    beq Ld1a0c
    cmp r0, #0x20
    beq Ld1a0c
    cmp r0, #3
    beq Ld1a0c
    cmp r0, #4
    beq Ld1a0c
    cmp r0, #1
    beq Ld1a0c
    cmp r0, #2
    beq Ld1a0c
    cmp r0, #0x1f
    bne Ld1a18
Ld1a0c:
    ldr r0, [sp, #0x24]
    mov r1, #1
    str r1, [r0]
Ld1a18:
    cmp r1, #1
    bne Ld1d84
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x2c
    orr r1, r1, #1
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld1a40:
    ldr r0, [sp, #0x1c]
    cmp r0, r5
    addeq sp, sp, #0x2c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [r11, #2]
    cmp r0, #0
    beq Ld1a94
    cmp r0, #0x20
    beq Ld1a94
    cmp r0, #3
    beq Ld1a94
    cmp r0, #4
    beq Ld1a94
    cmp r0, #1
    beq Ld1a94
    cmp r0, #2
    beq Ld1a94
    cmp r0, #0x1f
    bne Ld1d84
Ld1a94:
    ldr r0, [r10, #4]
    bl func_02034148
    mov r11, r0
    ldr r0, [r10, #8]
    bl func_02034148
    mov r7, r0
    cmp r11, #0x800000
    bge Ld1d84
    cmp r7, #0x400000
    bge Ld1b74
    ldr r0, [sp, #0xc]
    ldr r1, [sb, #0xbc]
    ldr r0, [r0, #8]
    ldr r3, [r10, #0xc]
    ldr r2, [sb, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x40000000
    bne Ld1d84
    ldr r1, [sb, #0xb8]
    ands r1, r1, #0x40
    beq Ld1d84
    ldrh r4, [sb, #0xac]
    cmp r4, #0xf
    bls Ld1d84
    bl func_02034148
    ldr r1, [sp, #0x18]
    cmp r0, r1
    bgt Ld1d84
    mov r0, #0x14
    mla r0, r4, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Ld1d84
    cmp r5, #0
    moveq r0, #1
    movne r0, #0
    str r6, [sp]
    mov r4, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x24
    rsb r2, r6, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Ld1d84
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x2c
    orr r1, r1, #2
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld1b74:
    cmp r7, #0x800000
    bge Ld1d84
    ldr r1, [sb, #0xb8]
    ands r0, r1, #0x40000000
    beq Ld1cbc
    ands r0, r1, #0x100
    beq Ld1c20
    ldrh r11, [sb, #0xb0]
    cmp r11, #0x18
    bls Ld1c20
    ldr r0, [sb, #0x40]
    bl func_02034148
    cmp r7, r0
    ble Ld1c20
    mov r0, #0x14
    mla r0, r11, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Ld1c20
    cmp r5, #0
    moveq r0, #1
    movne r0, #0
    str r6, [sp]
    mov r3, #0x800000
    str r3, [sp, #4]
    and r0, r0, #0xff
    add r1, sb, #0x3c
    rsb r2, r6, #0
    mov r3, #0
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Ld1c20
    ldrh r1, [sb, #0xb0]
    add r0, sb, #0x3c
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #4
    str r0, [r1]
Ld1c20:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #0x200
    beq Ld1cbc
    ldrh r11, [sb, #0xb2]
    cmp r11, #0x18
    bls Ld1cbc
    ldr r0, [sb, #0x4c]
    bl func_02034148
    cmp r7, r0
    ble Ld1cbc
    mov r0, #0x14
    mla r0, r11, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Ld1cbc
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
    bne Ld1cbc
    ldrh r1, [sb, #0xb2]
    add r0, sb, #0x48
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #4
    str r0, [r1]
Ld1cbc:
    ldr r0, [sp, #0xc]
    ldr r1, [sb, #0xbc]
    ldr r0, [r0, #8]
    ldr r3, [r10, #0xc]
    ldr r2, [sb, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x60000000
    bne Ld1d74
    ldr r1, [sb, #0xb8]
    ands r1, r1, #0x40
    beq Ld1d74
    ldrh r7, [sb, #0xac]
    cmp r7, #0x14
    bls Ld1d74
    bl func_02034148
    ldr r1, [sp, #0x18]
    cmp r0, r1
    bgt Ld1d74
    mov r0, #0x14
    mla r0, r7, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Ld1d74
    cmp r5, #0
    moveq r0, #1
    movne r0, #0
    str r6, [sp]
    mov r5, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x24
    rsb r2, r6, #0
    mov r3, #0
    str r5, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Ld1d74
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #0x10
    streq r0, [r1]
Ld1d74:
    add sp, sp, #0x2c
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld1d84:
    mov r0, #0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}