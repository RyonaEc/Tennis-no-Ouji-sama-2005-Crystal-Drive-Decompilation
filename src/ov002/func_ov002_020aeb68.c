#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020aeb68(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    mov r1, #0x158
    mul r7, r0, r1
    str r0, [sp, #8]
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001824
    ldr r6, [r0]
    ldr r2, =0x00001934
    add r0, r6, r7
    ldrb r4, [r0, #0x2e6]
    add r3, r6, #0x274
    mov r0, #0x1c
    mla r0, r4, r0, r3
    add r5, r6, #0x2e4
    add sb, r5, r7
    add r8, r6, r1
    str r0, [sp, #0xc]
    add r7, r6, r2
    bl func_ov002_0205bf64
    mov r1, r4, lsr #1
    ldr r10, [r8, #0xb8]
    mov r5, r0, lsl #0x10
    ands r0, r10, #2
    movne r0, #1
    moveq r0, #0
    and r1, r1, #0xff
    and r6, r0, #0xff
    cmp r1, r6
    add r4, sb, #0xa8
    add r11, sb, #0xac
    addeq sp, sp, #0x1c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sp, #0xc]
    ldrb r0, [r0, #2]
    cmp r0, #0
    beq Laec1c
    cmp r0, #0x20
    beq Laec1c
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Laee80
Laec1c:
    ldr r0, [sb, #4]
    bl func_02034148
    str r0, [sp, #0x18]
    ldr r0, [sb, #8]
    bl func_02034148
    ldr r1, [sp, #0x18]
    cmp r1, #0x800000
    bge Laee80
    cmp r0, #0x800000
    bge Laee80
    cmp r0, #0x400000
    bge Laee20
    ands r0, r10, #0x40000000
    beq Laee80
    ands r0, r10, #0x100
    beq Laed38
    ldrh r0, [r8, #0xb0]
    add r10, r0, #0x14
    cmp r10, #0x40
    bge Laed38
    cmp r10, #0x20
    ble Laed38
    mov r0, #0x14
    mul r0, r10, r0
    add r1, r7, r0
    str r0, [sp, #0x10]
    ldr r0, [r1, #0x10]
    ands r0, r0, #4
    beq Laed38
    ldrb r0, [r1]
    cmp r0, #0
    bne Laed38
    ldr r2, [r8, #0x44]
    ldr r0, [r1, #0xc]
    cmp r2, r0
    ble Laed38
    cmp r6, #0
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
    bne Laed38
    ldr r0, [sp, #0x10]
    strh r10, [sb, #0x8e]
    add r0, r7, r0
    add r0, r0, #4
    add r3, sb, #0x9c
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldrh r1, [r8, #0xb0]
    add r2, sb, #0xd4
    add sp, sp, #0x1c
    str r1, [r4]
    ldr r1, [r8, #0x44]
    mov r0, #1
    str r1, [r11]
    ldr r1, [r2]
    orr r1, r1, #1
    str r1, [r2]
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Laed38:
    ldr r0, [r8, #0xb8]
    ands r0, r0, #0x200
    beq Laee80
    ldrh r0, [r8, #0xb2]
    add r10, r0, #0x14
    cmp r10, #0x40
    bge Laee80
    cmp r10, #0x20
    ble Laee80
    mov r0, #0x14
    mul r0, r10, r0
    add r1, r7, r0
    str r0, [sp, #0x14]
    ldr r0, [r1, #0x10]
    ands r0, r0, #4
    beq Laee80
    ldrb r0, [r1]
    cmp r0, #0
    bne Laee80
    ldr r2, [r8, #0x50]
    ldr r0, [r1, #0xc]
    cmp r2, r0
    ble Laee80
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r6, #0x800000
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r5, #0
    mov r3, #0
    str r6, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Laee80
    ldr r0, [sp, #0x14]
    strh r10, [sb, #0x8e]
    add r0, r7, r0
    add r0, r0, #4
    add r3, sb, #0x9c
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldrh r1, [r8, #0xb2]
    add r2, sb, #0xd4
    add sp, sp, #0x1c
    str r1, [r4]
    ldr r1, [r8, #0x50]
    mov r0, #1
    str r1, [r11]
    ldr r1, [r2]
    orr r1, r1, #1
    str r1, [r2]
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Laee20:
    ldr r0, [sb, #0x4c]
    ands r0, r0, #8
    beq Laee80
    add r2, sb, #0xd4
    ldr r1, [r2]
    ldr r0, [sp, #8]
    orr r1, r1, #4
    str r1, [r2]
    ldr r1, [r2]
    orr r1, r1, #8
    str r1, [r2]
    bl func_ov002_02079790
    cmp r0, #1
    bne Laee70
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x60000000
    addeq r1, sb, #0xd4
    ldreq r0, [r1]
    orreq r0, r0, #0x10
    streq r0, [r1]
Laee70:
    add sp, sp, #0x1c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Laee80:
    mov r0, #0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}