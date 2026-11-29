#include "types.h"

extern u8 data_ov003_020dbce8[];
extern u8 data_ov003_020dbd08[];
extern u8 data_ov003_020dbd30[];
extern u8 data_ov003_020dbd48[];
extern u8 data_ov003_020dbd78[];
extern u8 data_ov003_020dbda0[];
extern u32 func_020051a0();
extern u32 func_020051b8();
asm void func_ov003_0204cb54(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #0xc
    cmp r0, #0
    bne L4cba0
    mov lr, #0x20
    mov r12, #0x40
    mov r3, #0xdf
    mov r2, #0xa0
    mov r0, #1
    mov r1, #3
    strh lr, [sp]
    strh r12, [sp, #2]
    strh r3, [sp, #4]
    strh r2, [sp, #6]
    bl func_020051a0
    add r0, sp, #0
    mov r1, #1
    bl func_020051b8
    b L4cc74
L4cba0:
    cmp r0, #1
    bne L4cbc4
    mov r0, #1
    mov r1, #3
    bl func_020051a0
    ldr r0, =data_ov003_020dbce8
    mov r1, #4
    bl func_020051b8
    b L4cc74
L4cbc4:
    cmp r0, #2
    bne L4cbe8
    mov r0, #1
    mov r1, #3
    bl func_020051a0
    ldr r0, =data_ov003_020dbd08
    mov r1, #5
    bl func_020051b8
    b L4cc74
L4cbe8:
    cmp r0, #3
    bne L4cc0c
    mov r0, #1
    mov r1, #3
    bl func_020051a0
    ldr r0, =data_ov003_020dbd30
    mov r1, #3
    bl func_020051b8
    b L4cc74
L4cc0c:
    cmp r0, #4
    bne L4cc30
    mov r0, #1
    mov r1, #3
    bl func_020051a0
    ldr r0, =data_ov003_020dbd48
    mov r1, #6
    bl func_020051b8
    b L4cc74
L4cc30:
    cmp r0, #5
    bne L4cc54
    mov r0, #1
    mov r1, #3
    bl func_020051a0
    ldr r0, =data_ov003_020dbd78
    mov r1, #5
    bl func_020051b8
    b L4cc74
L4cc54:
    cmp r0, #6
    bne L4cc74
    mov r0, #1
    mov r1, #3
    bl func_020051a0
    ldr r0, =data_ov003_020dbda0
    mov r1, #7
    bl func_020051b8
L4cc74:
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {lr}
    bx lr
}