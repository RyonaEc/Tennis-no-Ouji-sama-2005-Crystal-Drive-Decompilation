#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_020852e0();
asm void func_ov002_0207bea4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r0, =data_ov002_02102070
    mov sb, #0
    ldr r10, [r0]
    ldr r11, =0x00000fff
    mov r4, sb
    mov r6, sb
    mov r5, #1
L7bec8:
    add r7, r10, sb
    ldrb r0, [r7, #0x3d]
    mov r8, r6
    cmp r0, #0x13
    bgt L7bf08
    cmp r0, #0x13
    bge L7bf90
    cmp r0, #0xa
    bgt L7bfb8
    cmp r0, #8
    blt L7bfb8
    cmp r0, #8
    beq L7bfbc
    cmp r0, #0xa
    beq L7bf2c
    b L7bfb8
L7bf08:
    cmp r0, #0x15
    bgt L7bfb8
    cmp r0, #0x14
    blt L7bfb8
    cmp r0, #0x14
    beq L7bf68
    cmp r0, #0x15
    beq L7bf90
    b L7bfb8
L7bf2c:
    cmp sb, #0
    bne L7bf44
    ldrb r0, [r10, #0x100]
    cmp r0, #3
    moveq r8, r5
    b L7bf50
L7bf44:
    ldrb r0, [r10, #0x100]
    cmp r0, #2
    moveq r8, r5
L7bf50:
    cmp r8, #1
    bne L7bfbc
    ldrb r0, [r7, #0x3f]
    mov r1, r11
    bl func_ov002_020852e0
    b L7bfbc
L7bf68:
    cmp sb, #0
    bne L7bf80
    ldrb r0, [r10, #0x100]
    cmp r0, #3
    moveq r8, r5
    b L7bfbc
L7bf80:
    ldrb r0, [r10, #0x100]
    cmp r0, #2
    moveq r8, r5
    b L7bfbc
L7bf90:
    cmp sb, #0
    bne L7bfa8
    ldrb r0, [r10, #0x100]
    cmp r0, #2
    moveq r8, r5
    b L7bfbc
L7bfa8:
    ldrb r0, [r10, #0x100]
    cmp r0, #3
    moveq r8, r5
    b L7bfbc
L7bfb8:
    mov r8, r5
L7bfbc:
    cmp r8, #1
    streqb r4, [r7, #0x3f]
    streqb r4, [r7, #0x3d]
    add sb, sb, #1
    streqb r4, [r7, #0x43]
    cmp sb, #2
    blt L7bec8
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}