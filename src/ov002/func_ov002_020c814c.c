#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d22c(s32 a0, s32 a1, s32 a2);
extern void func_ov002_02078208(s32 a0);
extern void func_ov002_020788a8(u8 *a0);

asm void func_ov002_020c814c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    mov r8, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r2, r8, r0
    ldr r5, [r1, #0]
    mov r4, #0
    add r0, r5, #0x2e4
    add r6, r0, r2
    ldr r0, [r6, #0xd8]
    add r1, r5, r2
    ands r0, r0, #8
    ldrb r7, [r1, #0x2e6]
    beq L8240
    strh r4, [r6, #0x66]
    ldrb r0, [r6, #0x80]
    strh r0, [r6, #0x8e]
    ldrb r0, [r6, #0x7c]
    cmp r0, #0
    bne L81b0
    ldrb r1, [r6, #1]
    mov r0, r7
    mov r2, #5
    bl func_ov002_0204d22c
    b L81c0
L81b0:
    ldrb r1, [r6, #1]
    mov r0, r7
    mov r2, #8
    bl func_ov002_0204d22c
L81c0:
    mov r0, r8
    bl func_ov002_02078208
    mov r0, #4
    strb r0, [r6, #0xd1]
    mov r0, #0x600000
    str r0, [r5, #0x80]
    cmp r7, #2
    rsblo r0, r0, #0
    strlo r0, [r5, #0x84]
    strhs r0, [r5, #0x84]
    mov r0, #0x140000
    str r0, [r5, #0x88]
    add r5, r5, #0x80
    add r3, r6, #0x9c
    ldmia r5, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [r3, #0]
    mov r4, #1
    sub r0, r0, #0x140000
    str r0, [r3, #0]
    ldr r0, [r6, #4]
    cmp r0, #0
    ble L8238
    ldr r1, [r5, #0]
    mvn r0, #0
    mul r2, r1, r0
    str r2, [r5, #0]
    ldr r1, [r3, #0]
    mul r0, r1, r0
    str r0, [r3, #0]
L8238:
    mov r0, r6
    bl func_ov002_020788a8
L8240:
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}