#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
asm void func_ov002_020ac5f8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    mov r10, r0
    mov r2, #0x158
    ldr r0, =data_ov002_02102070
    mul r4, r10, r2
    ldr r7, [r0]
    ldr r0, =0x00004bbc
    add r1, r7, #0x2e4
    add r8, r1, r4
    ldr r3, [r8, #0xd8]
    add r4, r7, r4
    add r5, r7, r0
    add r0, r8, #0xb0
    ands r3, r3, #8
    ldrb sb, [r4, #0x2e6]
    mov r4, #0
    beq Lac750
    add r3, r5, r10
    ldrb r5, [r3, #4]
    mov r3, #0x30
    cmp sb, #2
    str r4, [r0]
    strh r4, [r8, #0x66]
    mla r6, r5, r2, r1
    movlo r0, #0x140000
    rsblo r1, r0, #0
    strh r3, [r8, #0x8c]
    ldr r0, [r8, #4]
    movhs r1, #0x140000
    str r0, [r8, #0x90]
    ldr r0, [r8, #8]
    str r0, [r8, #0x94]
    ldr r0, [r6, #4]
    add r0, r0, r1
    str r0, [r8, #0x9c]
    ldr r0, [r6, #8]
    str r0, [r8, #0xa0]
    ldr r1, [r8, #0xa0]
    ldr r0, [r8, #0x94]
    ldr r3, [r8, #0x9c]
    ldr r2, [r8, #0x90]
    sub r5, r1, r0
    mov r0, r5
    sub r11, r3, r2
    bl func_02034148
    str r0, [sp]
    mov r0, r11
    bl func_02034148
    ldr r1, [sp]
    cmp r1, r0
    ble Lac6d8
    cmp r5, #0
    movlt r1, #4
    movge r1, #3
    b Lac710
Lac6d8:
    ldrb r0, [r8, #1]
    cmp r11, #0
    movlt r1, #1
    mov r2, r0, lsr #0x1f
    rsb r0, r2, r0, lsl #31
    add r0, r2, r0, ror #31
    movge r1, #2
    cmp r0, #1
    bne Lac708
    cmp r5, #0
    movlt r4, #1
    b Lac710
Lac708:
    cmp r5, #0
    mvngt r4, #0
Lac710:
    ldrb r3, [r8, #1]
    mov r0, sb
    and r2, r1, #0xff
    add r1, r3, r4
    and r1, r1, #0xff
    bl func_ov002_0204d270
    ldrb r0, [r6, #2]
    ldrb r1, [r6, #1]
    mov r2, #0x48
    bl func_ov002_0204d350
    mov r0, #4
    strb r0, [r8, #0xd1]
    add r0, r7, r10
    mov r1, #0
    strb r1, [r0, #0x14a]
    mov r4, #1
Lac750:
    mov r0, r4
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}