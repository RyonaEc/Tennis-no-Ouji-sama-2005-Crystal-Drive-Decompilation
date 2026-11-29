#include "types.h"

extern u32 func_ov002_02082b98();
asm void func_ov002_02082a74(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    cmp r0, #0x18
    addls pc, pc, r0, lsl #2
    b L82b74
    b L82b74
    b L82b74
    b L82b74
    b L82b74
    b L82b74
    b L82b74
    b L82b44
    b L82b4c
    b L82b54
    b L82b0c
    b L82b2c
    b L82b6c
    b L82b14
    b L82b1c
    b L82aec
    b L82af4
    b L82b04
    b L82b5c
    b L82b64
    b L82afc
    b L82b74
    b L82b74
    b L82b34
    b L82b3c
    b L82b24
L82aec:
    mov r0, #0
    b L82b80
L82af4:
    mov r0, #1
    b L82b80
L82afc:
    mov r0, #2
    b L82b80
L82b04:
    mov r0, #3
    b L82b80
L82b0c:
    mov r0, #6
    b L82b80
L82b14:
    mov r0, #7
    b L82b80
L82b1c:
    mov r0, #8
    b L82b80
L82b24:
    mov r0, #9
    b L82b80
L82b2c:
    mov r0, #0xa
    b L82b80
L82b34:
    mov r0, #0xb
    b L82b80
L82b3c:
    mov r0, #0xc
    b L82b80
L82b44:
    mov r0, #0xd
    b L82b80
L82b4c:
    mov r0, #0xe
    b L82b80
L82b54:
    mov r0, #0xf
    b L82b80
L82b5c:
    mov r0, #0x16
    b L82b80
L82b64:
    mov r0, #0x18
    b L82b80
L82b6c:
    mov r0, #0x1f
    b L82b80
L82b74:
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L82b80:
    mov r1, #0x80
    mov r2, #0x60
    bl func_ov002_02082b98
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}