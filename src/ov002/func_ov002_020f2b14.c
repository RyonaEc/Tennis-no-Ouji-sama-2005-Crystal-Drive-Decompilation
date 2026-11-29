#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
asm void func_ov002_020f2b14(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    mov r3, #0x158
    mul r6, r0, r3
    ldr r2, =data_ov002_02102070
    ldr r1, =0x00004bbc
    ldr r8, [r2]
    mov r4, #0
    add r2, r8, #0x2e4
    add sb, r2, r6
    ldr r5, [sb, #0xd8]
    add r7, r8, r6
    add r6, r8, r1
    add r1, sb, #0xb4
    ands r5, r5, #8
    ldrb r10, [r7, #0x2e6]
    beq Lf2c68
    add r0, r6, r0
    ldrb r11, [r0, #4]
    mov r0, #0x30
    cmp r10, #2
    str r4, [r1]
    strh r4, [sb, #0x66]
    strh r0, [sb, #0x8c]
    mla r7, r11, r3, r2
    movlo r1, #0x1e0000
    movhs r0, #0x1e0000
    rsbhs r1, r0, #0
    ldr r0, [sb, #4]
    str r0, [sb, #0x90]
    ldr r0, [sb, #8]
    str r0, [sb, #0x94]
    ldr r0, [r7, #4]
    str r0, [sb, #0x9c]
    ldr r0, [r7, #8]
    add r0, r0, r1
    str r0, [sb, #0xa0]
    ldr r1, [sb, #0xa0]
    ldr r0, [sb, #0x94]
    ldr r3, [sb, #0x9c]
    ldr r2, [sb, #0x90]
    sub r5, r1, r0
    mov r0, r5
    sub r6, r3, r2
    bl func_02034148
    str r0, [sp]
    mov r0, r6
    bl func_02034148
    ldr r1, [sp]
    cmp r1, r0
    ble Lf2bf0
    cmp r5, #0
    movlt r1, #4
    movge r1, #3
    b Lf2c28
Lf2bf0:
    ldrb r0, [sb, #1]
    cmp r6, #0
    movlt r1, #1
    mov r2, r0, lsr #0x1f
    rsb r0, r2, r0, lsl #31
    add r0, r2, r0, ror #31
    movge r1, #2
    cmp r0, #1
    bne Lf2c20
    cmp r5, #0
    movlt r4, #1
    b Lf2c28
Lf2c20:
    cmp r5, #0
    mvngt r4, #0
Lf2c28:
    ldrb r3, [sb, #1]
    mov r0, r10
    and r2, r1, #0xff
    add r1, r3, r4
    and r1, r1, #0xff
    bl func_ov002_0204d270
    ldrb r0, [r7, #2]
    ldrb r1, [r7, #1]
    mov r2, #0x48
    bl func_ov002_0204d350
    mov r0, #4
    strb r0, [sb, #0xd1]
    add r0, r8, r11
    mov r1, #0
    strb r1, [r0, #0x14a]
    mov r4, #1
Lf2c68:
    mov r0, r4
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}