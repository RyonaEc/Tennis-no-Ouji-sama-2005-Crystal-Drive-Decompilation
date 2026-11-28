#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02082f38();
extern u32 func_ov002_02082fb0();
extern u32 func_ov002_02083060();
asm void func_ov002_02082d18(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r0, =data_ov002_02102070
    mov r4, #0
    ldr r3, [r0]
    add r1, sp, #0
    strb r4, [r1]
    strb r4, [r1, #1]
    ldr r0, =0x000036ac
    ldr r2, [r3, #0x134]
    mov r6, r4
    mov r5, r4
    cmp r2, #0
    add r1, r3, r0
    beq L82d8c
    ldrb r0, [r3, #0x10c]
    ldrb r3, [r2, #2]
    mov r2, r0, lsr #0x1f
    mov r3, r3, lsr #1
    rsb r0, r2, r0, lsl #31
    and r5, r3, #0xff
    add r0, r2, r0, ror #31
    mov r6, r5
    cmp r0, #1
    bne L82d8c
    cmp r5, #0
    moveq r0, #1
    movne r0, r4
    and r6, r0, #0xff
L82d8c:
    ldrb r0, [r1, #2]
    cmp r0, #1
    bne L82dcc
    ldrb r0, [r1, #3]
    cmp r0, #1
    moveq r0, #1
    streqb r0, [sp]
    beq L82dc0
    ldrb r0, [r1, #4]
    cmp r0, #1
    moveq r0, #1
    streqb r0, [sp, #1]
    movne r4, #1
L82dc0:
    mov r0, #3
    mov r7, r0
    b L82dd4
L82dcc:
    ldrb r0, [r1]
    ldrb r7, [r1, #1]
L82dd4:
    cmp r4, #0
    bne L82e08
    ldrsb r2, [sp]
    mov r1, r6
    bl func_ov002_02082fb0
    cmp r6, #0
    moveq r1, #1
    movne r1, #0
    ldrsb r2, [sp, #1]
    mov r0, r7
    and r1, r1, #0xff
    bl func_ov002_02082fb0
    b L82e0c
L82e08:
    bl func_ov002_02082f38
L82e0c:
    mov r0, r4
    mov r1, r5
    bl func_ov002_02083060
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}