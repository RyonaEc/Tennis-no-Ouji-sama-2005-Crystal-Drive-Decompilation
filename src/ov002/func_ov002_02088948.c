#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0206004c();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_02088718();
extern u32 func_ov002_020887e4();
asm void func_ov002_02088948(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00004bc4
    ldr r5, [r1]
    add r6, r5, r0
    bl func_ov002_0206004c
    ldrb r4, [r6, r0]
    add r2, sp, #0
    mov r1, #0
    str r1, [r2]
    str r1, [r2, #4]
    ldr r1, [r6, #4]
    ands r1, r1, #4
    beq L88994
    add r0, r6, r0, lsl #1
    ldrsh r0, [r0, #0x42]
    cmp r0, #0
    ble L889bc
L88994:
    mov r2, #0
    mov r1, r2
L8899c:
    add r0, r6, r2
    add r2, r2, #1
    strb r1, [r0, #0x345]
    cmp r2, #2
    blt L8899c
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L889bc:
    ldr r0, [r6, #0x10]
    ands r0, r0, #1
    beq L889e8
    ldrb r0, [r6, #0x345]
    cmp r0, #0
    bne L889e8
    mov r2, #0x20
    mov r0, #0xe
    mov r1, #1
    strb r2, [r6, #0x343]
    bl func_ov002_020882b8
L889e8:
    ldrb r0, [r5, #0xbc]
    cmp r0, #1
    bne L88a20
    ldr r0, [r6, #0x10]
    ands r0, r0, #0x180
    beq L88a20
    ldrb r0, [r6, #0x346]
    cmp r0, #0
    bne L88a20
    mov r2, #0x20
    mov r0, #0xe
    mov r1, #1
    strb r2, [r6, #0x344]
    bl func_ov002_020882b8
L88a20:
    mov r1, #0
    ldr r2, =0x00000343
    add lr, sp, #0
    mov r0, r1
    mov r7, #1
L88a34:
    add r8, r6, r1
    strb r0, [r8, #0x345]
    ldrb r3, [r8, #0x343]
    cmp r3, #0
    beq L88a6c
    mov r12, r3, lsr #0x1f
    rsb r3, r12, r3, lsl #30
    add r3, r12, r3, ror #30
    cmp r3, #2
    strlt r7, [lr, r1, lsl #2]
    add r12, r8, r2
    ldrb r3, [r12]
    sub r3, r3, #1
    strb r3, [r12]
L88a6c:
    add r1, r1, #1
    cmp r1, #2
    blt L88a34
    ldr r1, [sp]
    mov r0, r4
    bl func_ov002_020887e4
    ldrb r0, [r5, #0xbc]
    cmp r0, #1
    addne sp, sp, #8
    ldmneia sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    ldr r0, [sp, #4]
    bl func_ov002_02088718
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}