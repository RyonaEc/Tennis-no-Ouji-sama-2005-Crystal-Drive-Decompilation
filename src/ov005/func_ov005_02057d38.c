#include "types.h"

extern u32 func_0200ec5c();
extern u32 func_0200ff30();
extern u32 func_02010150();
asm void func_ov005_02057d38(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    mov r4, r1
    mov r5, r0
    mov r0, r4
    bl func_02010150
    mov r0, r4
    bl func_0200ec5c
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #0x17
    movhs r0, #0
    bhs L57d78
    bl func_0200ff30
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
L57d78:
    cmp r5, #0x3f
    addls pc, pc, r5, lsl #2
    b L582e4
    b L57e84
    b L57e9c
    b L57eac
    b L57ebc
    b L57ecc
    b L57edc
    b L57eec
    b L57efc
    b L57f14
    b L57f2c
    b L57f3c
    b L57f4c
    b L57f5c
    b L57f6c
    b L57f84
    b L57f94
    b L57fa4
    b L57fb4
    b L57fc4
    b L57fd4
    b L57fec
    b L57ffc
    b L5800c
    b L5801c
    b L58034
    b L58044
    b L58054
    b L58064
    b L5807c
    b L5808c
    b L5809c
    b L580ac
    b L580bc
    b L580cc
    b L580dc
    b L580ec
    b L580fc
    b L5810c
    b L5811c
    b L5812c
    b L58144
    b L58154
    b L58164
    b L58174
    b L58184
    b L5819c
    b L581ac
    b L581bc
    b L581cc
    b L581dc
    b L581ec
    b L581fc
    b L5820c
    b L58224
    b L58234
    b L5824c
    b L5825c
    b L58274
    b L58284
    b L58294
    b L582a4
    b L582b4
    b L582c4
    b L582d4
L57e84:
    cmp r0, #0
    movne r0, #0x42
    add sp, sp, #4
    moveq r0, #0x39
    ldmia sp!, {r4, r5, lr}
    bx lr
L57e9c:
    add sp, sp, #4
    mov r0, #0x34
    ldmia sp!, {r4, r5, lr}
    bx lr
L57eac:
    add sp, sp, #4
    mov r0, #0x25
    ldmia sp!, {r4, r5, lr}
    bx lr
L57ebc:
    add sp, sp, #4
    mov r0, #0x20
    ldmia sp!, {r4, r5, lr}
    bx lr
L57ecc:
    add sp, sp, #4
    mov r0, #0x2a
    ldmia sp!, {r4, r5, lr}
    bx lr
L57edc:
    add sp, sp, #4
    mov r0, #0x25
    ldmia sp!, {r4, r5, lr}
    bx lr
L57eec:
    add sp, sp, #4
    mov r0, #0x2f
    ldmia sp!, {r4, r5, lr}
    bx lr
L57efc:
    cmp r0, #0
    movne r0, #0x2d
    add sp, sp, #4
    moveq r0, #0x25
    ldmia sp!, {r4, r5, lr}
    bx lr
L57f14:
    cmp r0, #0
    movne r0, #0x29
    add sp, sp, #4
    moveq r0, #0x20
    ldmia sp!, {r4, r5, lr}
    bx lr
L57f2c:
    add sp, sp, #4
    mov r0, #0x26
    ldmia sp!, {r4, r5, lr}
    bx lr
L57f3c:
    add sp, sp, #4
    mov r0, #0x20
    ldmia sp!, {r4, r5, lr}
    bx lr
L57f4c:
    add sp, sp, #4
    mov r0, #0x2b
    ldmia sp!, {r4, r5, lr}
    bx lr
L57f5c:
    add sp, sp, #4
    mov r0, #0x1b
    ldmia sp!, {r4, r5, lr}
    bx lr
L57f6c:
    cmp r0, #0
    movne r0, #0x2d
    add sp, sp, #4
    moveq r0, #0x25
    ldmia sp!, {r4, r5, lr}
    bx lr
L57f84:
    add sp, sp, #4
    mov r0, #0x2a
    ldmia sp!, {r4, r5, lr}
    bx lr
L57f94:
    add sp, sp, #4
    mov r0, #0x25
    ldmia sp!, {r4, r5, lr}
    bx lr
L57fa4:
    add sp, sp, #4
    mov r0, #0x25
    ldmia sp!, {r4, r5, lr}
    bx lr
L57fb4:
    add sp, sp, #4
    mov r0, #0x20
    ldmia sp!, {r4, r5, lr}
    bx lr
L57fc4:
    add sp, sp, #4
    mov r0, #0x1b
    ldmia sp!, {r4, r5, lr}
    bx lr
L57fd4:
    cmp r0, #0
    movne r0, #0x28
    add sp, sp, #4
    moveq r0, #0x20
    ldmia sp!, {r4, r5, lr}
    bx lr
L57fec:
    add sp, sp, #4
    mov r0, #0x20
    ldmia sp!, {r4, r5, lr}
    bx lr
L57ffc:
    add sp, sp, #4
    mov r0, #0x2a
    ldmia sp!, {r4, r5, lr}
    bx lr
L5800c:
    add sp, sp, #4
    mov r0, #0x25
    ldmia sp!, {r4, r5, lr}
    bx lr
L5801c:
    cmp r0, #0
    movne r0, #0x2d
    add sp, sp, #4
    moveq r0, #0x25
    ldmia sp!, {r4, r5, lr}
    bx lr
L58034:
    add sp, sp, #4
    mov r0, #0x2a
    ldmia sp!, {r4, r5, lr}
    bx lr
L58044:
    add sp, sp, #4
    mov r0, #0x1b
    ldmia sp!, {r4, r5, lr}
    bx lr
L58054:
    add sp, sp, #4
    mov r0, #0x25
    ldmia sp!, {r4, r5, lr}
    bx lr
L58064:
    cmp r0, #0
    movne r0, #0x3d
    add sp, sp, #4
    moveq r0, #0x35
    ldmia sp!, {r4, r5, lr}
    bx lr
L5807c:
    add sp, sp, #4
    mov r0, #0x25
    ldmia sp!, {r4, r5, lr}
    bx lr
L5808c:
    add sp, sp, #4
    mov r0, #0x25
    ldmia sp!, {r4, r5, lr}
    bx lr
L5809c:
    add sp, sp, #4
    mov r0, #0x25
    ldmia sp!, {r4, r5, lr}
    bx lr
L580ac:
    add sp, sp, #4
    mov r0, #0x20
    ldmia sp!, {r4, r5, lr}
    bx lr
L580bc:
    add sp, sp, #4
    mov r0, #0x1b
    ldmia sp!, {r4, r5, lr}
    bx lr
L580cc:
    add sp, sp, #4
    mov r0, #0x20
    ldmia sp!, {r4, r5, lr}
    bx lr
L580dc:
    add sp, sp, #4
    mov r0, #0x25
    ldmia sp!, {r4, r5, lr}
    bx lr
L580ec:
    add sp, sp, #4
    mov r0, #0x31
    ldmia sp!, {r4, r5, lr}
    bx lr
L580fc:
    add sp, sp, #4
    mov r0, #0x2a
    ldmia sp!, {r4, r5, lr}
    bx lr
L5810c:
    add sp, sp, #4
    mov r0, #0x25
    ldmia sp!, {r4, r5, lr}
    bx lr
L5811c:
    add sp, sp, #4
    mov r0, #0x20
    ldmia sp!, {r4, r5, lr}
    bx lr
L5812c:
    cmp r0, #0
    movne r0, #0x2a
    add sp, sp, #4
    moveq r0, #0x20
    ldmia sp!, {r4, r5, lr}
    bx lr
L58144:
    add sp, sp, #4
    mov r0, #0x20
    ldmia sp!, {r4, r5, lr}
    bx lr
L58154:
    add sp, sp, #4
    mov r0, #0x25
    ldmia sp!, {r4, r5, lr}
    bx lr
L58164:
    add sp, sp, #4
    mov r0, #0x2f
    ldmia sp!, {r4, r5, lr}
    bx lr
L58174:
    add sp, sp, #4
    mov r0, #0x2a
    ldmia sp!, {r4, r5, lr}
    bx lr
L58184:
    cmp r0, #0
    movne r0, #0x33
    add sp, sp, #4
    moveq r0, #0x2a
    ldmia sp!, {r4, r5, lr}
    bx lr
L5819c:
    add sp, sp, #4
    mov r0, #0x2a
    ldmia sp!, {r4, r5, lr}
    bx lr
L581ac:
    add sp, sp, #4
    mov r0, #0x31
    ldmia sp!, {r4, r5, lr}
    bx lr
L581bc:
    add sp, sp, #4
    mov r0, #0x34
    ldmia sp!, {r4, r5, lr}
    bx lr
L581cc:
    add sp, sp, #4
    mov r0, #0x2a
    ldmia sp!, {r4, r5, lr}
    bx lr
L581dc:
    add sp, sp, #4
    mov r0, #0x2a
    ldmia sp!, {r4, r5, lr}
    bx lr
L581ec:
    add sp, sp, #4
    mov r0, #0x1b
    ldmia sp!, {r4, r5, lr}
    bx lr
L581fc:
    add sp, sp, #4
    mov r0, #0x25
    ldmia sp!, {r4, r5, lr}
    bx lr
L5820c:
    cmp r0, #0
    movne r0, #0x2f
    add sp, sp, #4
    moveq r0, #0x27
    ldmia sp!, {r4, r5, lr}
    bx lr
L58224:
    add sp, sp, #4
    mov r0, #0x27
    ldmia sp!, {r4, r5, lr}
    bx lr
L58234:
    cmp r0, #0
    movne r0, #0x2e
    add sp, sp, #4
    moveq r0, #0x25
    ldmia sp!, {r4, r5, lr}
    bx lr
L5824c:
    add sp, sp, #4
    mov r0, #0x25
    ldmia sp!, {r4, r5, lr}
    bx lr
L5825c:
    cmp r0, #0
    movne r0, #0x2d
    add sp, sp, #4
    moveq r0, #0x25
    ldmia sp!, {r4, r5, lr}
    bx lr
L58274:
    add sp, sp, #4
    mov r0, #0x20
    ldmia sp!, {r4, r5, lr}
    bx lr
L58284:
    add sp, sp, #4
    mov r0, #8
    ldmia sp!, {r4, r5, lr}
    bx lr
L58294:
    add sp, sp, #4
    mov r0, #8
    ldmia sp!, {r4, r5, lr}
    bx lr
L582a4:
    add sp, sp, #4
    mov r0, #8
    ldmia sp!, {r4, r5, lr}
    bx lr
L582b4:
    add sp, sp, #4
    mov r0, #8
    ldmia sp!, {r4, r5, lr}
    bx lr
L582c4:
    add sp, sp, #4
    mov r0, #8
    ldmia sp!, {r4, r5, lr}
    bx lr
L582d4:
    add sp, sp, #4
    mov r0, #8
    ldmia sp!, {r4, r5, lr}
    bx lr
L582e4:
    mov r0, #8
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}