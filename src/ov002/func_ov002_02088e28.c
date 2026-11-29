#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_020882b8();
asm void func_ov002_02088e28(void)
{
    stmdb sp!, {r4, lr}
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00004bc4
    ldr lr, [r1]
    mvn r1, #0
    add r2, lr, r0
    ldrb r0, [r2, #0x35e]
    cmp r0, #5
    ldmhsia sp!, {r4, lr}
    bxhs lr
    ldr r3, [r2, #0x364]
    cmp r3, #0
    ldmeqia sp!, {r4, lr}
    bxeq lr
    ldrb r12, [r2, #0x35c]
    add r3, lr, r12
    ldrb r3, [r3, #0x98]
    cmp r3, #1
    bne L88e98
    add r12, r2, r0, lsl #1
    add r3, r2, #0x300
    add r12, r12, #0x300
    ldrsh lr, [r3, #0x66]
    ldrsh r3, [r12, #0x6c]
    cmp lr, r3
    addlt r1, r2, r0
    ldrltb r1, [r1, #0x35f]
    b L88ec4
L88e98:
    add r3, lr, r12, lsl #2
    ldr r4, [r3, #0x264]
    mov lr, #0
    mov r3, #0x200
L88ea8:
    mov r12, r3, lsl lr
    ands r12, r4, r12
    movne r1, lr
    bne L88ec4
    add lr, lr, #1
    cmp lr, #5
    blt L88ea8
L88ec4:
    add r0, r2, r0
    ldrb r3, [r0, #0x35f]
    cmp r1, r3
    bne L88f04
    ldr r0, =0x0000035e
    add r3, r2, r3, lsl #1
    mov r1, #1
    strb r1, [r3, #0x37c]
    add r3, r2, r0
    ldrb r2, [r3]
    mov r0, #0x10
    add r2, r2, #1
    strb r2, [r3]
    bl func_ov002_020882b8
    ldmia sp!, {r4, lr}
    bx lr
L88f04:
    mvn r0, #0
    cmp r1, r0
    ldmeqia sp!, {r4, lr}
    bxeq lr
    add r0, r2, r1, lsl #1
    ldrb r0, [r0, #0x37c]
    cmp r0, #0
    ldmneia sp!, {r4, lr}
    bxne lr
    mov r3, #0
    mov r0, #0x10
    mov r1, #1
    str r3, [r2, #0x364]
    bl func_ov002_020882b8
    ldmia sp!, {r4, lr}
    bx lr
}