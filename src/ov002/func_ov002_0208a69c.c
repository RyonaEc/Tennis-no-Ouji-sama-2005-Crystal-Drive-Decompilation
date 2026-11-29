#include "types.h"

extern u8 data_ov002_02100a80[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f320();
extern u32 func_ov002_0204f5a0(u32, u32, u32);
extern u32 func_ov002_0206004c();
asm void func_ov002_0208a69c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00004bc4
    ldr r10, [r1]
    add sb, r10, r0
    bl func_ov002_0206004c
    mov r8, #0
    ldr r6, =0x06605580
    mov r5, r8
    add r4, sb, r0
    str r8, [sp]
    mov r11, #1
    mov r0, #0x400
    str r0, [sp, #4]
    mov r0, #0x20
    str r0, [sp, #8]
L8a6e0:
    add r1, r10, r8
    ldrb r7, [r1, #0x90]
    cmp r7, #0
    beq L8a7a0
    add r0, sb, r8
    ldrb r2, [r0, #0x33a]
    cmp r7, r2
    bne L8a710
    ldrb r3, [r1, #0xa8]
    ldrb r2, [r0, #0x33e]
    cmp r3, r2
    beq L8a7a0
L8a710:
    strb r7, [r0, #0x33a]
    ldrb r3, [r1, #0xa8]
    ldr r2, [sp]
    strb r3, [r0, #0x33e]
    ldrb r3, [r1, #0x90]
    ldrb r1, [r1, #0xa8]
    mov r3, r3, lsl #1
    cmp r1, #1
    sub r1, r3, #1
    bne L8a754
    ldrb r3, [r0]
    ldrb r0, [r4]
    cmp r3, r0
    bne L8a754
    ldr r0, [sb, #4]
    ands r0, r0, #4
    movne r2, r11
L8a754:
    cmp r2, #0
    ldrne r0, =data_ov002_02100a80
    movne r2, #0x30
    mlane r2, r1, r2, r0
    ldrne r0, [r2, #0x28]
    ldrne r7, [r2, #0x2c]
    bne L8a784
    ldr r0, =data_ov002_02100a80
    mov r2, #0x30
    mla r2, r1, r2, r0
    ldr r0, [r2, #0x20]
    ldr r7, [r2, #0x24]
L8a784:
    ldr r2, [sp, #4]
    mov r1, r6
    bl func_ov002_0204f5a0
    ldr r2, [sp, #8]
    mov r0, r7
    mov r1, r5
    bl func_ov002_0204f320
L8a7a0:
    add r8, r8, #1
    cmp r8, #4
    add r6, r6, #0x400
    add r5, r5, #0x200
    blt L8a6e0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}