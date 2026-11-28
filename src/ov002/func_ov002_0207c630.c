#include "types.h"

extern u32 func_ov002_02062dbc(void);

asm void func_ov002_0207c630(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x24
    mov r5, #0
    mov r4, r5
    ands r0, r2, r0
    beq Lc650
    ands r2, r2, r1
    bne Lc660
Lc650:
    add sp, sp, #0x24
    mov r0, #0
    ldmia sp!, {r4, r5, lr}
    bx lr
Lc660:
    mov lr, r5
    add r0, sp, #0
    mov r3, #1
Lc66c:
    mov ip, r3, lsl lr
    ands r1, r2, ip
    strne ip, [r0, r4, lsl #2]
    add lr, lr, #1
    addne r4, r4, #1
    cmp lr, #9
    blt Lc66c
    cmp r4, #0
    ble Lc6a0
    mov r0, r4
    bl func_ov002_02062dbc
    add r1, sp, #0
    ldr r5, [r1, r0, lsl #2]
Lc6a0:
    mov r0, r5
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, lr}
    bx lr
}