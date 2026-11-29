#include "types.h"

extern u32 func_02033f40();
extern u32 func_0203b6d0();
asm void func_02037da0(void)
{
    tst r1, #0x80000000
    bne L37e90
    ldr r2, =0x0000043e
    subs r2, r2, r1, lsr #20
    blt L37ea8
    cmp r2, #0x40
    bge L37e58
    mov r12, r1, lsl #0xb
    orr r12, r12, #0x80000000
    orr r12, r12, r0, lsr #21
    cmp r2, #0x20
    ble L37e14
    sub r2, r2, #0x20
    mov r3, r0, lsl #0xb
    mov r1, #0
    mov r0, r12, lsr r2
    rsb r2, r2, #0x20
    orrs r12, r3, r12, lsl r2
    bxeq lr
    stmdb sp!, {r0, r1, r3, ip, lr}
    bl func_0203b6d0
    mov r2, r0
    ldmia sp!, {r0, r1, r3, ip, lr}
    ldr r3, [r2]
    tst r3, #0x1000
    bne L37eec
    orr r3, r3, #0x10
    str r3, [r2]
    bx lr
L37e14:
    mov r3, r0, lsl #0xb
    mov r1, r12, lsr r2
    mov r0, r3, lsr r2
    rsb r2, r2, #0x20
    orr r0, r0, r12, lsl r2
    movs r12, r3, lsl r2
    bxeq lr
    stmdb sp!, {r0, r1, r3, ip, lr}
    bl func_0203b6d0
    mov r2, r0
    ldmia sp!, {r0, r1, r3, ip, lr}
    ldr r3, [r2]
    tst r3, #0x1000
    bne L37eec
    orr r3, r3, #0x10
    str r3, [r2]
    bx lr
L37e58:
    orrs r1, r1, r0
    bxeq lr
    mov r1, #0
    mov r0, #0
    stmdb sp!, {r0, r1, r3, ip, lr}
    bl func_0203b6d0
    mov r2, r0
    ldmia sp!, {r0, r1, r3, ip, lr}
    ldr r3, [r2]
    tst r3, #0x1000
    bne L37eec
    orr r3, r3, #0x10
    str r3, [r2]
    bx lr
L37e90:
    cmn r1, #0x100000
    cmpeq r0, #0
    bhi L37ea8
    mov r1, #0
    mov r0, #0
    bx lr
L37ea8:
    stmdb sp!, {r0, r1, r3, ip, lr}
    bl func_0203b6d0
    mov r2, r0
    ldmia sp!, {r0, r1, r3, ip, lr}
    ldr r3, [r2]
    tst r3, #0x100
    bne L37ed8
    orr r3, r3, #1
    str r3, [r2]
    mvn r1, #0
    mvn r0, #0
    bx lr
L37ed8:
    ldr r2, =0x04c000f8
    stmdb sp!, {lr}
    bl func_02033f40
    ldmia sp!, {lr}
    bx lr
L37eec:
    ldr r2, =0x40c000f8
    stmdb sp!, {lr}
    bl func_02033f40
    ldmia sp!, {lr}
    bx lr
}