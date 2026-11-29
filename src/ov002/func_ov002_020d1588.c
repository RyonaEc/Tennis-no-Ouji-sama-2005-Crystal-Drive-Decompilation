#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
asm void func_ov002_020d1588(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    mov r2, #0x158
    mul r8, r0, r2
    ldr r1, =data_ov002_02102070
    ldr r3, =0x00004bbc
    ldr r6, [r1]
    mov r4, #0
    add r1, r6, #0x2e4
    add r7, r1, r8
    ldr r5, [r7, #0xd8]
    add r8, r6, r8
    add r6, r6, r3
    add sb, r7, #0xb0
    ands r3, r5, #1
    ldrb r8, [r8, #0x2e6]
    beq Ld16c4
    add r0, r6, r0
    ldrb r3, [r0, #4]
    mov r0, #0x30
    cmp r8, #2
    str r4, [sb]
    mla r6, r3, r2, r1
    strh r4, [r7, #0x66]
    strh r0, [r7, #0x8c]
    movlo r1, #0xa0000
    movhs r0, #0xa0000
    rsbhs r1, r0, #0
    ldr r0, [r7, #4]
    str r0, [r7, #0x90]
    ldr r0, [r7, #8]
    str r0, [r7, #0x94]
    ldr r0, [r6, #4]
    str r0, [r7, #0x9c]
    ldr r0, [r6, #8]
    add r0, r0, r1
    str r0, [r7, #0xa0]
    ldr r1, [r7, #0xa0]
    ldr r0, [r7, #0x94]
    ldr r3, [r7, #0x9c]
    ldr r2, [r7, #0x90]
    sub r5, r1, r0
    mov r0, r5
    sub r10, r3, r2
    bl func_02034148
    mov sb, r0
    mov r0, r10
    bl func_02034148
    cmp sb, r0
    ble Ld165c
    cmp r5, #0
    movlt r2, #4
    movge r2, #3
    b Ld1694
Ld165c:
    ldrb r0, [r7, #1]
    cmp r10, #0
    movlt r2, #1
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    movge r2, #2
    cmp r0, #1
    bne Ld168c
    cmp r5, #0
    movlt r4, #1
    b Ld1694
Ld168c:
    cmp r5, #0
    mvngt r4, #0
Ld1694:
    ldrb r1, [r7, #1]
    mov r0, r8
    and r2, r2, #0xff
    add r1, r1, r4
    and r1, r1, #0xff
    bl func_ov002_0204d270
    ldrb r0, [r6, #2]
    ldrb r1, [r6, #1]
    mov r2, #0x48
    bl func_ov002_0204d350
    mov r4, #1
    strb r4, [r7, #0xd1]
Ld16c4:
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}