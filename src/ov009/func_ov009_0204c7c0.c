#include "types.h"

extern u8 data_ov009_02052994[];
extern u8 data_ov009_020529b4[];
extern u8 data_ov009_020529dc[];
extern u8 data_ov009_020529f4[];
extern u8 data_ov009_02052a24[];
extern u8 data_ov009_02052a4c[];
extern u8 data_ov009_02052a84[];
extern u8 data_ov009_02052aac[];
extern u32 func_020051a0();
extern u32 func_020051b8();
asm void func_ov009_0204c7c0(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #0xc
    cmp r0, #0
    bne L4c80c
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
    b L4c928
L4c80c:
    cmp r0, #1
    bne L4c830
    mov r0, #1
    mov r1, #3
    bl func_020051a0
    ldr r0, =data_ov009_02052994
    mov r1, #4
    bl func_020051b8
    b L4c928
L4c830:
    cmp r0, #2
    bne L4c854
    mov r0, #1
    mov r1, #3
    bl func_020051a0
    ldr r0, =data_ov009_020529b4
    mov r1, #5
    bl func_020051b8
    b L4c928
L4c854:
    cmp r0, #3
    bne L4c878
    mov r0, #1
    mov r1, #3
    bl func_020051a0
    ldr r0, =data_ov009_020529dc
    mov r1, #3
    bl func_020051b8
    b L4c928
L4c878:
    cmp r0, #4
    bne L4c89c
    mov r0, #1
    mov r1, #3
    bl func_020051a0
    ldr r0, =data_ov009_020529f4
    mov r1, #6
    bl func_020051b8
    b L4c928
L4c89c:
    cmp r0, #5
    bne L4c8c0
    mov r0, #1
    mov r1, #3
    bl func_020051a0
    ldr r0, =data_ov009_02052a24
    mov r1, #5
    bl func_020051b8
    b L4c928
L4c8c0:
    cmp r0, #6
    bne L4c8e4
    mov r0, #1
    mov r1, #3
    bl func_020051a0
    ldr r0, =data_ov009_02052a4c
    mov r1, #7
    bl func_020051b8
    b L4c928
L4c8e4:
    cmp r0, #7
    bne L4c908
    mov r0, #1
    mov r1, #3
    bl func_020051a0
    ldr r0, =data_ov009_02052a84
    mov r1, #5
    bl func_020051b8
    b L4c928
L4c908:
    cmp r0, #8
    bne L4c928
    mov r0, #1
    mov r1, #3
    bl func_020051a0
    ldr r0, =data_ov009_02052aac
    mov r1, #6
    bl func_020051b8
L4c928:
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {lr}
    bx lr
}