#include "types.h"

extern void func_02020854(void);
extern u8 data_02048ca4[];
extern u8 data_02048ca0[];
extern u8 data_02048c9c[];

asm void func_020236f4(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    bl func_02020854
    ldr r1, =data_02048ca4
    cmp r0, #0x20
    str r0, [r1, #0]
    bgt L3744
    cmp r0, #0x20
    bge L37bc
    cmp r0, #0
    bgt L3730
    add sp, sp, #4
    cmp r0, #0
    ldmia sp!, {lr}
    bx lr
L3730:
    cmp r0, #0x10
    beq L3774
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L3744:
    cmp r0, #0x40
    bgt L3760
    cmp r0, #0x40
    beq L3798
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L3760:
    cmp r0, #0x60
    beq L37bc
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L3774:
    ldr r3, =0x06880000
    ldr r1, =data_02048ca0
    ldr r0, =data_02048c9c
    mov r2, #0
    str r3, [r1, #0]
    str r2, [r0, #0]
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L3798:
    ldr r3, =0x06894000
    ldr r1, =data_02048ca0
    ldr r0, =data_02048c9c
    mov r2, #0x4000
    str r3, [r1, #0]
    str r2, [r0, #0]
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L37bc:
    ldr r3, =0x06890000
    ldr r1, =data_02048ca0
    ldr r0, =data_02048c9c
    mov r2, #0
    str r3, [r1, #0]
    str r2, [r0, #0]
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}