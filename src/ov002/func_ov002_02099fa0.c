#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_02099fa0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    mov r1, #0x158
    mul r2, r0, r1
    ldr r3, =data_ov002_02102070
    str r0, [sp, #8]
    ldr r1, [r3]
    ldr r6, =data_ov002_020fb544
    add r0, r1, #0x2e4
    add r7, r1, r2
    ldr r4, =0x00001824
    ldr sb, =0x00001934
    ldrb r5, [r0, r2]
    mov r3, #0x34
    ldrb r8, [r7, #0x2e6]
    mla r7, r5, r3, r6
    add r5, r1, #0x274
    mov r3, #0x1c
    mla r6, r8, r3, r5
    add r4, r1, r4
    add r5, r0, r2
    add r10, r1, sb
    ldr r11, [r7, #0x14]
    bl func_ov002_0205bf64
    ldr r1, [r4, #0xb8]
    mov r2, r8, lsr #1
    mov r8, r0, lsl #0x10
    and r0, r2, #0xff
    ands r1, r1, #2
    movne r1, #1
    moveq r1, #0
    ldrb r2, [r6, #2]
    and sb, r1, #0xff
    cmp r2, #0xb
    beq L9a03c
    add r1, r2, #0xf0
    and r1, r1, #0xff
    cmp r1, #1
    bhi L9a05c
L9a03c:
    add r2, r5, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x14
    orr r1, r1, #1
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9a05c:
    cmp r0, sb
    addeq sp, sp, #0x14
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    cmp r2, #0
    beq L9a0a8
    cmp r2, #0x20
    beq L9a0a8
    cmp r2, #3
    beq L9a0a8
    cmp r2, #4
    beq L9a0a8
    cmp r2, #1
    beq L9a0a8
    cmp r2, #2
    beq L9a0a8
    cmp r2, #0x1f
    bne L9a1d4
L9a0a8:
    ldr r0, [r5, #4]
    bl func_02034148
    str r0, [sp, #0xc]
    ldr r0, [r5, #8]
    bl func_02034148
    mov r6, r0
    cmp r6, #0x800000
    ble L9a18c
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne L9a1d4
    ldr r0, [r7, #8]
    ldr r1, [r4, #0xb8]
    ldr r3, [r5, #0xc]
    ldr r2, [r4, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x40
    beq L9a1d4
    ldrh r7, [r4, #0xac]
    cmp r7, #0x18
    bls L9a1d4
    bl func_02034148
    cmp r0, r11
    bgt L9a1d4
    ldr r0, [r4, #0x28]
    bl func_02034148
    cmp r6, r0
    ble L9a1d4
    mov r0, #0x14
    mla r0, r7, r0, r10
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq L9a1d4
    cmp sb, #0
    moveq r0, #1
    movne r0, #0
    str r8, [sp]
    mov r6, #0x800000
    and r0, r0, #0xff
    add r1, r4, #0x24
    rsb r2, r8, #0
    mov r3, #0
    str r6, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne L9a1d4
    add r2, r5, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x14
    orr r1, r1, #8
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9a18c:
    ldr r0, [r5, #0x4c]
    ands r0, r0, #8
    beq L9a1d4
    add r2, r5, #0xd4
    ldr r0, [sp, #0xc]
    ldr r1, [r2]
    cmp r0, #0x800000
    orr r0, r1, #2
    str r0, [r2]
    bge L9a1c4
    cmp r6, #0x400000
    ldrgt r0, [r2]
    orrgt r0, r0, #4
    strgt r0, [r2]
L9a1c4:
    add sp, sp, #0x14
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9a1d4:
    mov r0, #0
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}