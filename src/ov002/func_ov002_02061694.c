#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_020617d0();
asm void func_ov002_02061694(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r1, =data_ov002_02102070
    mov r0, #0
    ldr r1, [r1]
    mov r5, r0
    ldrb r2, [r1, #0xac]
    add r2, r1, r2
    ldrb r2, [r2, #0x94]
    movs r4, r2, lsr #1
    bne L616d8
    mov r3, r2, lsr #0x1f
    rsb r2, r3, r2, lsl #31
    add r2, r3, r2, ror #31
    cmp r2, #1
    moveq r0, #1
    b L616e8
L616d8:
    mov r3, r2, lsr #0x1f
    rsb r2, r3, r2, lsl #31
    adds r2, r3, r2, ror #31
    moveq r0, #1
L616e8:
    mov lr, #0
L616ec:
    add r2, r1, lr
    ldrb r12, [r2, #0x94]
    mov r3, r12, lsr #1
    cmp r4, r3
    beq L61740
    ldrb r2, [r2, #0x115]
    cmp r2, #0
    bne L61740
    cmp r3, #0
    bne L61728
    mov r3, r12, lsr #0x1f
    rsb r2, r3, r12, lsl #31
    adds r2, r3, r2, ror #31
    moveq r5, #1
    b L61754
L61728:
    mov r3, r12, lsr #0x1f
    rsb r2, r3, r12, lsl #31
    add r2, r3, r2, ror #31
    cmp r2, #1
    moveq r5, #1
    b L61754
L61740:
    add r2, lr, #1
    mov r2, r2, lsl #0x10
    mov lr, r2, lsr #0x10
    cmp lr, #4
    blo L616ec
L61754:
    ldrb r1, [r1, #0x8c]
    cmp r1, #0
    bne L6178c
    cmp r0, #1
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, lr}
    bxne lr
    mov r0, #0
    bl func_ov002_020617d0
    mov r0, #1
    bl func_ov002_020617d0
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L6178c:
    cmp r0, #1
    bne L6179c
    and r0, r4, #0xff
    bl func_ov002_020617d0
L6179c:
    cmp r5, #1
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, lr}
    bxne lr
    cmp r4, #0
    moveq r0, #1
    movne r0, #0
    and r0, r0, #0xff
    bl func_ov002_020617d0
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}