#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0207976c();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a93c();
asm void func_ov002_020f7554(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    mov r1, #0x158
    mul r3, r0, r1
    ldr r1, =data_ov002_02102070
    str r0, [sp]
    ldr r6, [r1]
    ldr r0, =0x00001824
    add r1, r6, r3
    add r0, r6, r0
    ldrb r7, [r1, #0x2e6]
    add r4, r6, #0x2e4
    add r10, r4, r3
    mov r4, #0
    str r0, [sp, #4]
    ldr r2, [r0, #0xb8]
    ldr r0, =0x000036ac
    ldr r1, =0x00003654
    mov r8, #0x1c
    add r5, r6, #0x274
    mov r3, r7, lsr #1
    mla sb, r7, r8, r5
    add r7, r6, r0
    add r0, r6, r1
    str r0, [sp, #8]
    ands r0, r2, #2
    movne r0, #1
    ldr r11, =0x00001934
    moveq r0, r4
    ldrb r1, [r6, #0x8c]
    and r0, r0, #0xff
    add r8, r6, r11
    str r4, [sp, #0x10]
    add r11, r10, #0x90
    and r5, r3, #0xff
    str r0, [sp, #0xc]
    cmp r1, #0
    bne Lf76fc
    bl func_ov002_0207a93c
    cmp r0, #1
    bne Lf76fc
    ldr r1, [sp, #8]
    ldr r0, [sp]
    add r0, r1, r0
    ldrb r0, [r0, #0x54]
    cmp r0, #0
    bne Lf76fc
    ldrb r0, [r6, #0x10b]
    mov r2, r5
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    bne Lf7638
    cmp r5, #0
    moveq r2, #1
    movne r2, #0
Lf7638:
    cmp r2, #0
    moveq r0, #1
    movne r0, #0
    add r1, r7, r2
    add r0, r7, r0
    ldrb r1, [r1, #5]
    ldrb r0, [r0, #5]
    cmp r1, r0
    addls sp, sp, #0x14
    movls r0, #0
    ldmlsia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxls lr
    ldrb r0, [sb, #2]
    cmp r0, #0xb
    beq Lf7684
    add r0, r0, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Lf7690
Lf7684:
    mov r0, #0
    str r0, [r11]
    mov r4, #1
Lf7690:
    ldrb r0, [sb, #2]
    cmp r0, #0
    beq Lf76cc
    cmp r0, #0x20
    beq Lf76cc
    cmp r0, #3
    beq Lf76cc
    cmp r0, #4
    beq Lf76cc
    cmp r0, #1
    beq Lf76cc
    cmp r0, #2
    beq Lf76cc
    cmp r0, #0x1f
    bne Lf76d4
Lf76cc:
    mov r4, #1
    str r4, [r11]
Lf76d4:
    cmp r4, #1
    bne Lf76fc
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x14
    orr r1, r1, #2
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf76fc:
    ldr r0, [sp, #0xc]
    cmp r5, r0
    addeq sp, sp, #0x14
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [sb, #2]
    cmp r0, #0
    beq Lf7750
    cmp r0, #0x20
    beq Lf7750
    cmp r0, #3
    beq Lf7750
    cmp r0, #4
    beq Lf7750
    cmp r0, #1
    beq Lf7750
    cmp r0, #2
    beq Lf7750
    cmp r0, #0x1f
    bne Lf7858
Lf7750:
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Lf778c
    ldrb r1, [r10, #0x80]
    mov r0, #0x14
    mul r0, r1, r0
    ldrb r0, [r8, r0]
    cmp r0, #0
    beq Lf778c
    add r2, r10, #0xd4
    ldr r1, [r2]
    mov r0, #1
    str r0, [sp, #0x10]
    orr r0, r1, #1
    str r0, [r2]
Lf778c:
    ldr r0, [r10, #4]
    bl func_02034148
    mov r4, r0
    ldr r0, [r10, #8]
    bl func_02034148
    cmp r0, #0x800000
    bge Lf7848
    cmp r4, #0x800000
    bge Lf7848
    cmp r0, #0x400000
    ble Lf7848
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Lf7848
    ldrb r1, [r10, #0x80]
    mov r0, #0x14
    mul r0, r1, r0
    ldrb r0, [r8, r0]
    cmp r0, #0
    beq Lf7848
    ldr r0, [sp]
    bl func_ov002_02079790
    cmp r0, #1
    bne Lf7848
    ldrb r1, [r10, #0x80]
    mov r0, #0x14
    mla r0, r1, r0, r8
    ldr r0, [r0, #8]
    bl func_ov002_0207976c
    cmp r0, #1
    bne Lf7848
    ldr r0, [sp, #4]
    ldr r1, =data_ov002_02102070
    ldrb r2, [r0, #0x8f]
    ldr r1, [r1]
    mov r0, #0x158
    mla r0, r2, r0, r1
    ldr r0, [r0, #0x2ec]
    bl func_02034148
    cmp r0, #0x800000
    bge Lf7848
    add r2, r10, #0xd4
    ldr r1, [r2]
    mov r0, #1
    str r0, [sp, #0x10]
    orr r0, r1, #4
    str r0, [r2]
Lf7848:
    ldr r0, [sp, #0x10]
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf7858:
    mov r0, #0
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}