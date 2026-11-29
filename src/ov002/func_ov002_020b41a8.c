#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_020b41a8(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0xc
    mov r12, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r3, r12, r0
    ldr r6, [r1]
    ldr r0, =0x00001824
    add r1, r6, #0x2e4
    add r5, r1, r3
    ldr r2, [r5, #0xd8]
    ldr r1, =0x00001934
    add r3, r6, r3
    add r4, r6, r0
    add r7, r6, r1
    ands r0, r2, #1
    ldrb r6, [r3, #0x2e6]
    mov r3, #0
    beq Lb42ac
    ldrh r1, [r4, #0xaa]
    mov r0, #0x14
    add r4, sp, #0
    add lr, r1, #2
    mla r0, lr, r0, r7
    add r0, r0, #4
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    mov r0, lr, lsl #0x10
    strh r3, [r5, #0x66]
    mov r0, r0, lsr #0x10
    strh r0, [r5, #0x8e]
    strh r0, [r5, #0x8c]
    ldr r2, [r5, #4]
    ldr r0, [sp]
    sub r0, r0, r2
    cmp r0, #0
    ble Lb4258
    ldrb r1, [r5, #2]
    mov r0, #0x100000
    rsb r3, r0, #0
    cmp r1, #2
    movlo r4, #0x2e
    movhs r4, #0x2d
    b Lb426c
Lb4258:
    ldrb r0, [r5, #2]
    mov r3, #0x100000
    cmp r0, #2
    movlo r4, #0x2d
    movhs r4, #0x2e
Lb426c:
    str r2, [r5, #0x90]
    ldr r1, [r5, #8]
    mov r0, r12
    str r1, [r5, #0x94]
    ldr r1, [sp]
    add r1, r1, r3
    str r1, [r5, #0x9c]
    ldr r1, [sp, #4]
    str r1, [r5, #0xa0]
    bl func_ov002_02078208
    ldrb r1, [r5, #1]
    mov r0, r6
    and r2, r4, #0xff
    bl func_ov002_0204d270
    mov r3, #1
    strb r3, [r5, #0xd1]
Lb42ac:
    mov r0, r3
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}