#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
asm void func_ov002_02097c7c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    mov r7, #0x158
    mul r8, r0, r7
    ldr r2, =data_ov002_02102070
    ldr r1, =0x00004bbc
    ldr r3, [r2]
    mov r6, #0
    add r2, r3, #0x2e4
    add r4, r2, r8
    ldr r5, [r4, #0xd8]
    add sb, r3, r8
    add r8, r3, r1
    add r1, r4, #0xb0
    add r3, r4, #0xb4
    ands r5, r5, #8
    ldrb r5, [sb, #0x2e6]
    beq L97de0
    add r0, r8, r0
    ldrb sb, [r0, #4]
    mov r0, #0x30
    mla r8, sb, r7, r2
    str r6, [r1]
    strh r6, [r4, #0x66]
    strh r0, [r4, #0x8c]
    ldr r1, [r4, #4]
    ldr r0, [r8, #4]
    cmp r1, r0
    movgt r1, #0x140000
    movle r0, #0x140000
    rsble r1, r0, #0
    cmp r5, #2
    movlo r2, #0x140000
    movhs r0, #0x140000
    str r1, [r3]
    rsbhs r2, r0, #0
    ldr r0, [r4, #4]
    str r0, [r4, #0x90]
    ldr r0, [r4, #8]
    str r0, [r4, #0x94]
    ldr r0, [r8, #4]
    add r0, r0, r1
    str r0, [r4, #0x9c]
    ldr r0, [r8, #8]
    add r0, r0, r2
    str r0, [r4, #0xa0]
    ldr r1, [r4, #0xa0]
    ldr r0, [r4, #0x94]
    ldr r3, [r4, #0x9c]
    ldr r2, [r4, #0x90]
    sub r7, r1, r0
    mov r0, r7
    sub r10, r3, r2
    bl func_02034148
    mov sb, r0
    mov r0, r10
    bl func_02034148
    cmp sb, r0
    ble L97d74
    cmp r7, #0
    movlt r2, #4
    movge r2, #3
    b L97dac
L97d74:
    ldrb r0, [r4, #1]
    cmp r10, #0
    movlt r2, #1
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    movge r2, #2
    cmp r0, #1
    bne L97da4
    cmp r7, #0
    movlt r6, #1
    b L97dac
L97da4:
    cmp r7, #0
    mvngt r6, #0
L97dac:
    ldrb r1, [r4, #1]
    mov r0, r5
    and r2, r2, #0xff
    add r1, r1, r6
    and r1, r1, #0xff
    bl func_ov002_0204d270
    ldrb r0, [r8, #2]
    ldrb r1, [r8, #1]
    mov r2, #0x48
    bl func_ov002_0204d350
    mov r0, #4
    strb r0, [r4, #0xd1]
    mov r6, #1
L97de0:
    mov r0, r6
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}