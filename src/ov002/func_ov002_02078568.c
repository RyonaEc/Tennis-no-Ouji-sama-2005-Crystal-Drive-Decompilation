#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d2b4();
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_02071dc8();
extern u32 func_ov002_0207a840();
asm void func_ov002_02078568(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    ldr r2, =data_ov002_02102070
    mov sb, #0
    ldr r2, [r2]
    mov r3, #0x158
    add r4, r2, #0x2e4
    mla r5, r0, r3, r4
    ldrb r0, [r5, #2]
    mov r6, r1
    str sb, [sp, #0x18]
    mov r10, r0, lsr #1
    mov r0, #2
    str r0, [sp, #0x20]
    mov r0, #0x14
    str r0, [sp, #0x30]
    mov r0, #4
    str r0, [sp, #0x34]
    mov r0, #0x10
    str r0, [sp, #0x24]
    mov r0, #0x23
    str r0, [sp, #0x28]
    mov r0, #5
    str sb, [sp, #0x1c]
    mov r7, #1
    str r0, [sp, #0x2c]
L785d0:
    ldrb r0, [r4]
    cmp r0, #0
    beq L7874c
    ldrb r11, [r4, #2]
    mov r0, r11, lsr #1
    cmp r0, r10
    beq L7874c
    ldrb r0, [r4, #0xd1]
    cmp r0, #0
    bne L7874c
    ldrb r0, [r5]
    ldr r8, [sp, #0x18]
    cmp r0, #0x13
    beq L7862c
    cmp r0, #0x22
    bne L78678
    ldr r1, [r5, #4]
    ldr r0, [r4, #4]
    sub r0, r1, r0
    bl func_02034148
    cmp r0, #0x200000
    movlt r8, r7
    b L78678
L7862c:
    ldrsh r0, [r4, #0xa]
    cmp r10, #0
    addeq r1, r6, #0x40
    subne r1, r6, #0x40
    ldrsh r2, [r4, #6]
    ldr r3, [sp, #0x1c]
    sub r1, r0, r1
L78648:
    rsb r12, r3, #1
    mvn r0, #0x63
    mul r0, r12, r0
    mul r12, r1, r1
    sub r0, r2, r0
    mla r12, r0, r0, r12
    cmp r12, #0x400
    movlt r8, r7
    blt L78678
    add r3, r3, #1
    cmp r3, #3
    blt L78648
L78678:
    cmp r8, #0
    beq L7874c
    ldr r0, =data_ov002_02102070
    ldr r1, [r0]
    mov r0, #0x1c
    add r1, r1, #0x274
    mla r8, r11, r0, r1
    ldrb r0, [r8, #2]
    bl func_ov002_0207a840
    cmp r0, #0
    bne L7874c
    ldr r0, [sp, #0x20]
    bl func_ov002_02062dbc
    add r0, r0, #0x46
    and r2, r0, #0xff
    ldrb r0, [r4, #2]
    ldrb r1, [r4, #1]
    bl func_ov002_0204d2b4
    ldrb r0, [r5]
    cmp r0, #0x13
    beq L78714
    cmp r0, #0x22
    bne L7874c
    add r0, r4, #4
    add r12, sp, #8
    ldmia r0, {r0, r1, r2}
    stmia r12, {r0, r1, r2}
    ldr r0, [sp, #0x24]
    sub r11, sp, #4
    add r3, r5, #4
    str r0, [sp, #0x14]
    ldmia r3, {r0, r1, r2}
    stmia r11, {r0, r1, r2}
    ldr r0, [sp, #0x28]
    ldr r1, [sp, #0x2c]
    mov r2, r8
    ldmia r11, {r3}
    bl func_ov002_02071dc8
    b L7874c
L78714:
    add r0, r4, #4
    add r12, sp, #8
    ldmia r0, {r0, r1, r2}
    stmia r12, {r0, r1, r2}
    sub r11, sp, #4
    add r3, r5, #4
    str r7, [sp, #0x14]
    ldmia r3, {r0, r1, r2}
    stmia r11, {r0, r1, r2}
    ldr r0, [sp, #0x30]
    ldr r1, [sp, #0x34]
    mov r2, r8
    ldmia r11, {r3}
    bl func_ov002_02071dc8
L7874c:
    add sb, sb, #1
    cmp sb, #4
    add r4, r4, #0x158
    blt L785d0
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}