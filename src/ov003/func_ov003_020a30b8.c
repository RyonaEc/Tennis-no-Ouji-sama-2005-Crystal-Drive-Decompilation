#include "types.h"

extern u8 data_ov003_020eb720[];
asm void func_ov003_020a30b8(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldr r0, =data_ov003_020eb720
    ldr r1, =0x0000b8dc
    ldr lr, [r0]
    mov r0, #0
    add r1, lr, r1
    add r2, r1, #0x100
    ldrh r1, [r2, #0x28]
    ldr r12, [lr, #0x348]
    ldr r3, [lr, #0x354]
    cmp r1, #0
    addeq sp, sp, #4
    ldmeqia sp!, {lr}
    bxeq lr
    add r1, lr, #0x300
    ldrh r1, [r1, #0x52]
    cmp r1, #2
    bhi La3118
    add sp, sp, #4
    cmp r12, #3
    movhs r0, #1
    ldmia sp!, {lr}
    bx lr
La3118:
    cmp r1, #3
    bne La3160
    cmp r12, #3
    addlo sp, sp, #4
    ldmloia sp!, {lr}
    bxlo lr
    cmp r3, #2
    bhs La3150
    ldrh r1, [r2, #0x2e]
    add sp, sp, #4
    cmp r1, #3
    movhs r0, #1
    ldmia sp!, {lr}
    bx lr
La3150:
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
La3160:
    cmp r1, #4
    addne sp, sp, #4
    ldmneia sp!, {lr}
    bxne lr
    cmp r12, #3
    bhs La31a8
    cmp r3, #2
    bhs La3198
    ldrh r1, [r2, #0x2e]
    add sp, sp, #4
    cmp r1, #2
    movhs r0, #1
    ldmia sp!, {lr}
    bx lr
La3198:
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
La31a8:
    cmp r3, #2
    bhs La31c8
    ldrh r1, [r2, #0x2e]
    add sp, sp, #4
    cmp r1, #2
    movhs r0, #1
    ldmia sp!, {lr}
    bx lr
La31c8:
    mov r0, #1
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}