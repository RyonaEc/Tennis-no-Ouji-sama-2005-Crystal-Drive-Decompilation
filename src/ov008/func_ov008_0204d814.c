#include "types.h"

extern u8 data_ov008_0204f2f8[];
extern u8 data_ov008_0204f3c8[];
extern u8 data_ov008_0204f440[];
extern u32 func_02029768();
extern u32 func_ov008_0204cc94();
extern u32 func_ov008_0204cd20();
extern u32 func_ov008_0204f144();
asm void func_ov008_0204d814(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r1, =data_ov008_0204f440
    ldr r0, =0x00001114
    ldr r7, [r1]
    ldrb r1, [r7, #0x22]
    add r6, r7, r0
    cmp r1, #3
    addls pc, pc, r1, lsl #2
    b L4d90c
    b L4d84c
    b L4d8cc
    b L4d8cc
    b L4d8cc
L4d84c:
    ldr r0, =data_ov008_0204f2f8
    bl func_02029768
    ldr r0, =0x0000a040
    ldrb r2, [r7, #0x21]
    add r4, r6, r0
    ldr r0, =data_ov008_0204f3c8
    mov r1, r4
    ldr r0, [r0, r2, lsl #2]
    mov r2, #0x19000
    add r5, r4, #4
    bl func_ov008_0204f144
    mov r2, #0
L4d87c:
    ldr r0, [r5, #4]
    add r1, r6, r2, lsl #2
    add r0, r4, r0
    str r0, [r1, #0x10]
    ldr r0, [r5]
    add r2, r2, #1
    str r0, [r1, #0x28]
    ldr r0, [r5, #0xc]
    cmp r2, #3
    add r0, r4, r0
    str r0, [r1, #0x1c]
    ldr r0, [r5, #8]
    add r5, r5, #0x10
    str r0, [r1, #0x34]
    blt L4d87c
    add r1, r7, #0x22
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    b L4d91c
L4d8cc:
    sub r4, r1, #1
    add r1, r6, r4, lsl #2
    ldr r0, [r1, #0x10]
    ldr r2, [r1, #0x28]
    mov r1, r4, lsl #0xf
    bl func_ov008_0204cd20
    add r1, r6, r4, lsl #2
    ldr r0, [r1, #0x1c]
    ldr r2, [r1, #0x34]
    mov r1, r4, lsl #9
    bl func_ov008_0204cc94
    add r1, r7, #0x22
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    b L4d91c
L4d90c:
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L4d91c:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}