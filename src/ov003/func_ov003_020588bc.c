#include "types.h"

extern u32 func_02006c40();
extern u32 func_02008104();
extern u32 func_02008164();
extern u32 func_02008c60();
extern u32 func_0200fd40();
extern u32 func_02012ea8();
asm void func_ov003_020588bc(void)
{
    stmdb sp!, {r4, lr}
    sub sp, sp, #8
    add r1, sp, #0
    mov r0, #0
    strb r0, [r1]
    strb r0, [r1, #1]
    strb r0, [r1, #2]
    strb r0, [r1, #3]
    strb r0, [r1, #4]
    strb r0, [r1, #5]
    strb r0, [r1, #6]
    strb r0, [r1, #7]
    bl func_02008c60
    cmp r0, #1
    bne L589c0
    bl func_02008164
    cmp r0, #1
    bne L589ac
    add r0, sp, #0
    add r1, sp, #1
    add r2, sp, #2
    add r3, sp, #3
    bl func_02008104
    bl func_02006c40
    ldrb r1, [sp]
    add r0, r0, #1
    cmp r1, r0
    beq L58940
    bl func_02006c40
    ldrb r1, [sp, #1]
    add r0, r0, #1
    cmp r1, r0
    bne L58970
L58940:
    ldrb r0, [sp]
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bl func_02012ea8
    ldrb r1, [sp, #1]
    mov r4, r0
    sub r0, r1, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bl func_02012ea8
    b L5899c
L58970:
    ldrb r0, [sp, #3]
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bl func_02012ea8
    ldrb r1, [sp, #2]
    mov r4, r0
    sub r0, r1, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bl func_02012ea8
L5899c:
    add sp, sp, #8
    mov r0, r4
    ldmia sp!, {r4, lr}
    bx lr
L589ac:
    bl func_02006c40
    bl func_02012ea8
    add sp, sp, #8
    ldmia sp!, {r4, lr}
    bx lr
L589c0:
    bl func_0200fd40
    add sp, sp, #8
    ldmia sp!, {r4, lr}
    bx lr
}