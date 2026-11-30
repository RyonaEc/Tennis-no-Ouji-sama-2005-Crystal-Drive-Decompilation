#include "types.h"

extern u8 data_ov005_0206f800[];
extern u8 data_ov005_0206f820[];
extern u8 data_ov005_0206f848[];
extern u8 data_ov005_0206f860[];
extern u8 data_ov005_0206f890[];
extern u8 data_ov005_0206f8b8[];
extern u8 data_ov005_0206f8f0[];
extern u8 data_ov005_0206f918[];
extern u32 func_020051a0();
extern u32 func_020051b8();
asm void func_ov005_0204cd00(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #0xc
    cmp r0, #0
    bne L4cd4c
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
    b L4ce68
L4cd4c:
    cmp r0, #1
    bne L4cd70
    mov r0, #1
    mov r1, #3
    bl func_020051a0
    ldr r0, =data_ov005_0206f800
    mov r1, #4
    bl func_020051b8
    b L4ce68
L4cd70:
    cmp r0, #2
    bne L4cd94
    mov r0, #1
    mov r1, #3
    bl func_020051a0
    ldr r0, =data_ov005_0206f820
    mov r1, #5
    bl func_020051b8
    b L4ce68
L4cd94:
    cmp r0, #3
    bne L4cdb8
    mov r0, #1
    mov r1, #3
    bl func_020051a0
    ldr r0, =data_ov005_0206f848
    mov r1, #3
    bl func_020051b8
    b L4ce68
L4cdb8:
    cmp r0, #4
    bne L4cddc
    mov r0, #1
    mov r1, #3
    bl func_020051a0
    ldr r0, =data_ov005_0206f860
    mov r1, #6
    bl func_020051b8
    b L4ce68
L4cddc:
    cmp r0, #5
    bne L4ce00
    mov r0, #1
    mov r1, #3
    bl func_020051a0
    ldr r0, =data_ov005_0206f890
    mov r1, #5
    bl func_020051b8
    b L4ce68
L4ce00:
    cmp r0, #6
    bne L4ce24
    mov r0, #1
    mov r1, #3
    bl func_020051a0
    ldr r0, =data_ov005_0206f8b8
    mov r1, #7
    bl func_020051b8
    b L4ce68
L4ce24:
    cmp r0, #7
    bne L4ce48
    mov r0, #1
    mov r1, #3
    bl func_020051a0
    ldr r0, =data_ov005_0206f8f0
    mov r1, #5
    bl func_020051b8
    b L4ce68
L4ce48:
    cmp r0, #8
    bne L4ce68
    mov r0, #1
    mov r1, #3
    bl func_020051a0
    ldr r0, =data_ov005_0206f918
    mov r1, #6
    bl func_020051b8
L4ce68:
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {lr}
    bx lr
}