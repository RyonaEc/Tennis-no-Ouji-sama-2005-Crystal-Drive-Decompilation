#include "types.h"

extern u8 data_02042a68[];
extern u32 func_0200f818();
extern u32 func_0200fcac();
extern u32 func_0200fe1c();
extern u32 func_0200fe7c();
extern u32 func_0200ffe0();
extern u32 func_02026a04();
asm void func_02006160(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #8
    ldr r0, =data_02042a68
    mov r2, #0
    ldr r1, [r0, #0x10]
    str r2, [sp]
    ldr r0, [sp]
    ldr r1, [r1, #0x154]
    mov r2, #0x800
    bl func_02026a04
    mov r4, #0
L0618c:
    cmp r4, #0x1a
    bgt L061e4
    cmp r4, #0x1a
    bge L06208
    cmp r4, #9
    bgt L061d8
    cmp r4, #0
    addge pc, pc, r4, lsl #2
    b L06210
    b L06208
    b L06210
    b L06208
    b L06208
    b L06210
    b L06210
    b L06208
    b L06210
    b L06210
    b L06208
L061d8:
    cmp r4, #0x12
    beq L06208
    b L06210
L061e4:
    cmp r4, #0x27
    bgt L06200
    cmp r4, #0x27
    bge L06208
    cmp r4, #0x1f
    beq L06208
    b L06210
L06200:
    cmp r4, #0x2d
    bne L06210
L06208:
    mov r0, r4
    bl func_0200ffe0
L06210:
    add r4, r4, #1
    cmp r4, #0x45
    blt L0618c
    mov r4, #0
L06220:
    cmp r4, #0x12
    beq L06230
    cmp r4, #0x14
    bne L06238
L06230:
    mov r0, r4
    bl func_0200fe7c
L06238:
    add r4, r4, #1
    cmp r4, #0x17
    blt L06220
    mov r0, #0x1f4
    bl func_0200fcac
    mov r6, #0
    mov r4, #1
    mov r5, #3
L06258:
    cmp r6, #0xf
    bgt L062a0
    cmp r6, #0xf
    bge L062d8
    cmp r6, #6
    bgt L06294
    cmp r6, #0
    blt L062e4
    cmp r6, #0
    beq L062c8
    cmp r6, #5
    beq L062d8
    cmp r6, #6
    beq L062d8
    b L062e4
L06294:
    cmp r6, #0xc
    beq L062c8
    b L062e4
L062a0:
    cmp r6, #0x1d
    bgt L062bc
    cmp r6, #0x1d
    bge L062c8
    cmp r6, #0x14
    beq L062c8
    b L062e4
L062bc:
    cmp r6, #0x20
    beq L062d8
    b L062e4
L062c8:
    mov r0, r6
    mov r1, r5
    bl func_0200fe1c
    b L062e4
L062d8:
    mov r0, r6
    mov r1, r4
    bl func_0200fe1c
L062e4:
    add r6, r6, #1
    cmp r6, #0x24
    blt L06258
    mov r6, #0
    mov r4, r6
    mov r5, #0x40
L062fc:
    mov r0, r5
    mov r1, r4
    bl func_0200f818
    add r6, r6, #1
    cmp r6, #5
    blt L062fc
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}