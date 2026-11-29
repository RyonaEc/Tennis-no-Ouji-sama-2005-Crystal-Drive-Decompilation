#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020bb434(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    mov r11, r0
    mov r0, #0x158
    mul r2, r11, r0
    ldr r1, =data_ov002_02102070
    ldr sb, =data_ov002_020fb544
    ldr r8, [r1]
    ldr r4, =0x00001824
    add r1, r8, #0x2e4
    add r6, r8, r2
    ldr r0, =0x00004bbc
    add r10, r8, r4
    add r0, r8, r0
    ldrb r7, [r1, r2]
    mov r3, #0x34
    ldrb r6, [r6, #0x2e6]
    mla sb, r7, r3, sb
    ldr r5, =0x00001934
    add r4, r1, r2
    add r1, r8, r5
    add r7, r8, #0x274
    mov r3, #0x1c
    mla r7, r6, r3, r7
    str r1, [sp, #8]
    str r0, [sp, #0xc]
    bl func_ov002_0205bf64
    mov r1, r6, lsr #1
    mov r6, r0, lsl #0x10
    ldr r5, [r10, #0xb8]
    and r0, r1, #0xff
    ands r1, r5, #2
    ldr r1, [sb, #0x14]
    ldrb r2, [r7, #2]
    str r1, [sp, #0x10]
    movne r1, #1
    moveq r1, #0
    and r7, r1, #0xff
    cmp r2, #0xb
    beq Lbb4e4
    add r1, r2, #0xf0
    and r1, r1, #0xff
    cmp r1, #1
    bhi Lbb504
Lbb4e4:
    add r2, r4, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x1c
    orr r1, r1, #1
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbb504:
    cmp r0, r7
    addeq sp, sp, #0x1c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    cmp r2, #0
    beq Lbb550
    cmp r2, #0x20
    beq Lbb550
    cmp r2, #3
    beq Lbb550
    cmp r2, #4
    beq Lbb550
    cmp r2, #1
    beq Lbb550
    cmp r2, #2
    beq Lbb550
    cmp r2, #0x1f
    bne Lbb6b0
Lbb550:
    ldr r0, [r4, #4]
    bl func_02034148
    str r0, [sp, #0x14]
    ldr r0, [r4, #8]
    bl func_02034148
    ldr r1, [sp, #0x14]
    cmp r1, #0x800000
    bge Lbb6b0
    cmp r0, #0x400000
    bge Lbb66c
    ldrb r0, [r8, #0x8c]
    cmp r0, #1
    bne Lbb6b0
    ldr r0, [sp, #0xc]
    ldr r1, =data_ov002_02102070
    add r0, r0, r11
    ldr r2, [r1]
    ldrb r1, [r0, #4]
    add r2, r2, #0x2e4
    mov r0, #0x158
    mla r8, r1, r0, r2
    ldr r0, [r8, #8]
    bl func_02034148
    cmp r0, #0x400000
    bge Lbb6b0
    ldr r0, [r8, #4]
    bl func_02034148
    cmp r0, #0x800000
    bge Lbb6b0
    ldr r0, [sb, #8]
    ldr r2, [r4, #0xc]
    ldr r1, [r10, #0x2c]
    add r0, r0, r0, lsr #31
    sub r1, r2, r1
    add r0, r1, r0, asr #1
    ands r1, r5, #0x40
    beq Lbb6b0
    ldrh r5, [r10, #0xac]
    cmp r5, #0x1a
    bls Lbb6b0
    bl func_02034148
    ldr r1, [sp, #0x10]
    cmp r0, r1
    bgt Lbb6b0
    ldr r0, [sp, #8]
    mov r1, #0x14
    mla r0, r5, r1, r0
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lbb6b0
    cmp r7, #0
    moveq r0, #1
    movne r0, #0
    str r6, [sp]
    mov r5, #0x800000
    and r0, r0, #0xff
    add r1, r10, #0x24
    rsb r2, r6, #0
    mov r3, #0
    str r5, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lbb6b0
    add r2, r4, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x1c
    orr r1, r1, #2
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbb66c:
    cmp r0, #0x800000
    bge Lbb6b0
    ldr r0, [r4, #0x4c]
    ands r0, r0, #8
    beq Lbb6b0
    mov r0, r11
    bl func_ov002_02079790
    cmp r0, #1
    bne Lbb6b0
    add r2, r4, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x1c
    orr r1, r1, #4
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbb6b0:
    mov r0, #0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}