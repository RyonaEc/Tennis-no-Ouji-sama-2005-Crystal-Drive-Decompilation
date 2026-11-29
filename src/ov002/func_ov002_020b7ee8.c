#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_020b7ee8(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0xc
    mov r6, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r3, r6, r0
    ldr r7, [r1]
    ldr r0, =0x00001824
    add r1, r7, #0x2e4
    add r5, r1, r3
    ldr r2, [r5, #0xd8]
    ldr r1, =0x00001934
    add r3, r7, r3
    add r4, r7, r0
    add r7, r7, r1
    ands r0, r2, #4
    ldrb r12, [r3, #0x2e6]
    mov r3, #0
    beq Lb8004
    ldrh r1, [r4, #0xaa]
    mov r0, #0x14
    add r4, sp, #0
    add lr, r1, #0xa
    mla r0, lr, r0, r7
    add r0, r0, #4
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    mov r0, lr, lsl #0x10
    strh r3, [r5, #0x66]
    mov r0, r0, lsr #0x10
    strh r0, [r5, #0x8e]
    strh r0, [r5, #0x8c]
    ldr r1, [sp]
    ldr r0, [r5, #4]
    cmp r1, r0
    ble Lb7f94
    ldrb r1, [r5, #2]
    mov r0, #0x130000
    rsb r4, r0, #0
    cmp r1, #2
    movlo r2, #0x2f
    movhs r2, #0x2d
    b Lb7fa8
Lb7f94:
    ldrb r0, [r5, #2]
    mov r4, #0x130000
    cmp r0, #2
    movlo r2, #0x2d
    movhs r2, #0x2f
Lb7fa8:
    ldrh r0, [r5, #0xdc]
    ands r0, r0, #2
    beq Lb7fc0
    cmp r2, #0x2d
    moveq r2, #0x2e
    movne r2, #0x30
Lb7fc0:
    ldrb r1, [r5, #1]
    mov r0, r12
    bl func_ov002_0204d270
    ldr r1, [r5, #4]
    mov r0, r6
    str r1, [r5, #0x90]
    ldr r1, [r5, #8]
    str r1, [r5, #0x94]
    ldr r1, [sp]
    add r1, r1, r4
    str r1, [r5, #0x9c]
    ldr r1, [sp, #4]
    str r1, [r5, #0xa0]
    bl func_ov002_02078208
    mov r0, #3
    strb r0, [r5, #0xd1]
    mov r3, #1
Lb8004:
    mov r0, r3
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}