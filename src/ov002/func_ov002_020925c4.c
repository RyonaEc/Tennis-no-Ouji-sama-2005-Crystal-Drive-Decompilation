#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_02078858();
extern u32 func_ov002_020788a8();
asm void func_ov002_020925c4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x10
    mov r12, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r4, r12, r0
    ldr r3, [r1]
    ldr r0, =0x00001824
    add r1, r3, #0x2e4
    add r5, r1, r4
    ldr r2, [r5, #0xd8]
    ldr r1, =0x00001934
    add r4, r3, r4
    add r7, r3, r0
    add r8, r3, r1
    ands r0, r2, #0x100
    ldrb r6, [r4, #0x2e6]
    mov r4, #0
    beq L926d8
    ldrh r1, [r7, #0xaa]
    mov r0, #0x14
    add r7, sp, #0
    sub lr, r1, #1
    mla r0, lr, r0, r8
    add r0, r0, #4
    ldmia r0, {r0, r1, r2}
    stmia r7, {r0, r1, r2}
    mov r0, #1
    strb r0, [r3, #0x79]
    mov lr, lr, lsl #0x10
    strh r4, [r5, #0x66]
    mov r0, lr, lsr #0x10
    strh r0, [r5, #0x8e]
    strh r0, [r5, #0x8c]
    ldrb r0, [r5, #2]
    ldr r2, =0x00011745
    mvn r1, #0xcb0
    cmp r0, #2
    movlo r4, #0x140000
    movhs r0, #0x140000
    rsbhs r4, r0, #0
    ldr r0, [r5, #4]
    str r0, [r5, #0x90]
    ldr r0, [r5, #8]
    str r0, [r5, #0x94]
    ldr r3, [sp]
    mov r0, r12
    add r3, r3, r4
    str r3, [r5, #0x9c]
    ldr r3, [sp, #4]
    str r3, [r5, #0xa0]
    str r2, [r5, #0xb0]
    str r1, [r5, #0xbc]
    bl func_ov002_02078208
    ldr r0, [r5, #0x90]
    ldr r1, [r5, #0x94]
    ldr r2, [r5, #0x9c]
    ldr r3, [r5, #0xa0]
    bl func_ov002_02078858
    mov r2, r0
    ldrb r1, [r5, #1]
    mov r0, r6
    and r2, r2, #0xff
    bl func_ov002_0204d270
    mov r1, #9
    mov r0, r5
    strb r1, [r5, #0xd1]
    mov r4, #1
    bl func_ov002_020788a8
L926d8:
    mov r0, r4
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}