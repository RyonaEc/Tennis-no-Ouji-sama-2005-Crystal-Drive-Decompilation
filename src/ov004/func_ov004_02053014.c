#include "types.h"

extern u32 func_020186a0();
extern u32 func_02025c94();
extern u32 func_ov004_02053218();
asm void func_ov004_02053014(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #8
    mov r3, #0
    mov r4, r2
    mov r5, r1
    mov r6, r0
    add r1, sp, #0
    add r2, sp, #4
    mov r0, r4
    str r3, [sp]
    str r3, [sp, #4]
    bl func_ov004_02053218
    ldr r0, [r4, #0x14]
    ldr r1, [r4, #0x30]
    cmp r0, #0
    beq L53060
    cmp r0, #1
    beq L530c0
    b L5311c
L53060:
    add r6, r1, r6, lsl #5
    mov r5, r5, lsl #5
    mov r0, r6
    mov r1, r5
    bl func_02025c94
    ldr r0, [sp]
    cmp r0, #0
    beq L53098
    ldrsh r0, [r4, #0x3a]
    mov r2, r6
    mov r3, r5
    mov r1, r0, lsl #5
    mov r0, #0xe
    bl func_020186a0
L53098:
    ldr r0, [sp, #4]
    cmp r0, #0
    beq L5311c
    ldrsh r0, [r4, #0x3a]
    mov r2, r6
    mov r3, r5
    mov r1, r0, lsl #5
    mov r0, #0x1e
    bl func_020186a0
    b L5311c
L530c0:
    add r6, r1, r6, lsl #9
    mov r5, r5, lsl #5
    mov r0, r6
    mov r1, r5
    bl func_02025c94
    ldr r0, [sp]
    cmp r0, #0
    beq L530f8
    ldrsh r0, [r4, #0x3a]
    mov r2, r6
    mov r3, r5
    mov r1, r0, lsl #7
    mov r0, #0x10
    bl func_020186a0
L530f8:
    ldr r0, [sp, #4]
    cmp r0, #0
    beq L5311c
    ldrsh r0, [r4, #0x3a]
    mov r2, r6
    mov r3, r5
    mov r1, r0, lsl #7
    mov r0, #0x20
    bl func_020186a0
L5311c:
    mov r0, #1
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}