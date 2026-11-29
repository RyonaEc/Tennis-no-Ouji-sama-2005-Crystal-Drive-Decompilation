#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
asm void func_ov002_0207b938(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r2, =data_ov002_02102070
    ldr r3, =0x00001824
    ldr r8, [r2]
    ldr r2, =0x00004bbc
    mov r10, r0
    cmp r1, #1
    add sb, r8, #0x2e4
    add r0, r8, r3
    add r7, r8, r2
    bne L7ba3c
    mov r6, #0
    mov r11, #0x158
    mov r4, #0x1c
L7b974:
    cmp r6, r10
    beq L7ba20
    ldrb r0, [sb]
    cmp r0, #0
    beq L7ba20
    ldr r0, =data_ov002_02102070
    ldrb r1, [sb, #2]
    ldr r0, [r0]
    add r3, sb, #0x34
    add r2, r0, #0x274
    mla r2, r1, r4, r2
    ldr r1, [r2, #0x18]!
    add r0, sb, #4
    bic r1, r1, #0x20
    str r1, [r2]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, sb, #0x4c
    ldr r0, [r1]
    orr r0, r0, #0x400000
    str r0, [r1]
    ldrb r0, [r8, #0x8c]
    cmp r0, #1
    bne L7ba20
    ldr r0, [sb, #8]
    bl func_02034148
    add r1, r7, r6
    ldrb r2, [r1, #4]
    ldr r1, =data_ov002_02102070
    mov r5, r0
    ldr r1, [r1]
    mla r0, r2, r11, r1
    ldr r0, [r0, #0x2ec]
    bl func_02034148
    cmp r5, r0
    addlt r1, sb, #0x4c
    ldrlt r0, [r1]
    orrlt r0, r0, #0x4000000
    strlt r0, [r1]
    addge r1, sb, #0x4c
    ldrge r0, [r1]
    bicge r0, r0, #0x4000000
    strge r0, [r1]
L7ba20:
    add r6, r6, #1
    cmp r6, #4
    add sb, sb, #0x158
    blt L7b974
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L7ba3c:
    ldr r0, [r0, #0xb8]
    mov r5, #0
    ands r0, r0, #2
    movne r6, #1
    moveq r6, #0
    mov r11, #0x158
L7ba54:
    cmp r5, r10
    beq L7bb24
    ldrb r0, [sb]
    cmp r0, #0
    beq L7bb24
    ldr r0, =data_ov002_02102070
    ldrb r1, [sb, #2]
    ldr r0, [r0]
    add r2, r0, #0x274
    mov r0, #0x1c
    mla r0, r1, r0, r2
    add r1, r0, #0x18
    ldr r0, [r1]
    bic r0, r0, #0x20
    str r0, [r1]
    ldr r0, [r8, #0x38]
    ands r0, r0, #1
    beq L7bb24
    ldrb r0, [sb, #2]
    mov r0, r0, lsr #1
    cmp r0, r6
    bne L7bb24
    add r0, sb, #4
    add r3, sb, #0x34
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, sb, #0x4c
    ldr r0, [r1]
    orr r0, r0, #0x400000
    str r0, [r1]
    ldrb r0, [r8, #0x8c]
    cmp r0, #1
    bne L7bb24
    ldr r0, [sb, #8]
    bl func_02034148
    add r1, r7, r5
    ldrb r2, [r1, #4]
    ldr r1, =data_ov002_02102070
    mov r4, r0
    ldr r1, [r1]
    mla r0, r2, r11, r1
    ldr r0, [r0, #0x2ec]
    bl func_02034148
    cmp r4, r0
    addlt r1, sb, #0x4c
    ldrlt r0, [r1]
    orrlt r0, r0, #0x4000000
    strlt r0, [r1]
    addge r1, sb, #0x4c
    ldrge r0, [r1]
    bicge r0, r0, #0x4000000
    strge r0, [r1]
L7bb24:
    add r5, r5, #1
    cmp r5, #4
    add sb, sb, #0x158
    blt L7ba54
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}