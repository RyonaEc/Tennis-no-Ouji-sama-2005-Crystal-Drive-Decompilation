#include "types.h"

extern u8 data_0203d06c[];
extern u8 data_02042a68[];
extern u32 func_0200fe1c();
extern u32 func_0200fe38();
extern u32 func_02010150();
asm void func_02010a54(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r4, =data_02042a68
    ldr r0, [r4, #0x10]
    ldr r0, [r0]
    mov r0, r0, lsl #0x1f
    movs r0, r0, lsr #0x1f
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov sb, #0
    ldr r10, =data_0203d06c
    mov r11, sb
    str sb, [sp]
    mov r5, #1
    mov r6, #4
L10a94:
    mov r0, sb
    bl func_0200fe38
    cmp r0, #0
    bne L10f54
    cmp sb, #0x23
    addls pc, pc, sb, lsl #2
    b L10f54
    b L10f54
    b L10b40
    b L10b60
    b L10b80
    b L10ba0
    b L10f54
    b L10f54
    b L10bc0
    b L10bf8
    b L10c18
    b L10c38
    b L10c58
    b L10f54
    b L10c94
    b L10cb4
    b L10f54
    b L10cd4
    b L10d20
    b L10d40
    b L10d60
    b L10f54
    b L10d80
    b L10da0
    b L10dc0
    b L10de0
    b L10e00
    b L10e20
    b L10e60
    b L10e40
    b L10f54
    b L10e80
    b L10ea0
    b L10f54
    b L10ec0
    b L10f18
    b L10f38
L10b40:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0
    bne L10f54
    mov r0, sb
    mov r1, r6
    bl func_0200fe1c
    b L10f54
L10b60:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #1
    bne L10f54
    mov r0, sb
    mov r1, r6
    bl func_0200fe1c
    b L10f54
L10b80:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #2
    bne L10f54
    mov r0, sb
    mov r1, r6
    bl func_0200fe1c
    b L10f54
L10ba0:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #3
    bne L10f54
    mov r0, sb
    mov r1, r6
    bl func_0200fe1c
    b L10f54
L10bc0:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #3
    bne L10f54
    ldrb r1, [r1, #0xd0]
    mov r0, #0x18
    mul r0, r1, r0
    ldrb r0, [r10, r0]
    ands r0, r0, #0x20
    beq L10f54
    mov r0, sb
    mov r1, r5
    bl func_0200fe1c
    b L10f54
L10bf8:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #6
    bne L10f54
    mov r0, sb
    mov r1, r5
    bl func_0200fe1c
    b L10f54
L10c18:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #8
    bne L10f54
    mov r0, sb
    mov r1, r5
    bl func_0200fe1c
    b L10f54
L10c38:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #7
    bne L10f54
    mov r0, sb
    mov r1, r5
    bl func_0200fe1c
    b L10f54
L10c58:
    mov r7, r11
    mov r8, r11
L10c60:
    mov r0, r8
    bl func_02010150
    cmp r0, #0
    add r8, r8, #1
    addne r7, r7, #1
    cmp r8, #0x3a
    blt L10c60
    cmp r7, #0x36
    blt L10f54
    mov r0, sb
    mov r1, r5
    bl func_0200fe1c
    b L10f54
L10c94:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0xc
    bne L10f54
    mov r0, sb
    mov r1, r6
    bl func_0200fe1c
    b L10f54
L10cb4:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0xd
    bne L10f54
    mov r0, sb
    mov r1, r6
    bl func_0200fe1c
    b L10f54
L10cd4:
    ldr r0, [r4, #0x10]
    ldrb r1, [r0, #0xb]
    cmp r1, #0xe
    bne L10f54
    ldrb r2, [r0, #0xd0]
    mov r1, #0x18
    mul r3, r2, r1
    ldrb r2, [r10, r3]
    ands r2, r2, #0x20
    bne L10d10
    ldrb r0, [r0, #0xd8]
    mul r1, r0, r1
    ldrb r0, [r10, r1]
    ands r0, r0, #0x20
    beq L10f54
L10d10:
    mov r0, sb
    mov r1, r5
    bl func_0200fe1c
    b L10f54
L10d20:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0xf
    bne L10f54
    mov r0, sb
    mov r1, r5
    bl func_0200fe1c
    b L10f54
L10d40:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x11
    bne L10f54
    mov r0, sb
    mov r1, r5
    bl func_0200fe1c
    b L10f54
L10d60:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x10
    bne L10f54
    mov r0, sb
    mov r1, r5
    bl func_0200fe1c
    b L10f54
L10d80:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #5
    bne L10f54
    mov r0, sb
    mov r1, r5
    bl func_0200fe1c
    b L10f54
L10da0:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x15
    bne L10f54
    mov r0, sb
    mov r1, r5
    bl func_0200fe1c
    b L10f54
L10dc0:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x16
    bne L10f54
    mov r0, sb
    mov r1, r5
    bl func_0200fe1c
    b L10f54
L10de0:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x17
    bne L10f54
    mov r0, sb
    mov r1, r5
    bl func_0200fe1c
    b L10f54
L10e00:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x18
    bne L10f54
    mov r0, sb
    mov r1, r5
    bl func_0200fe1c
    b L10f54
L10e20:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #4
    bne L10f54
    mov r0, sb
    mov r1, r5
    bl func_0200fe1c
    b L10f54
L10e40:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x1b
    bne L10f54
    mov r0, sb
    mov r1, r5
    bl func_0200fe1c
    b L10f54
L10e60:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x1a
    bne L10f54
    mov r0, sb
    mov r1, r5
    bl func_0200fe1c
    b L10f54
L10e80:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x1d
    bne L10f54
    mov r0, sb
    mov r1, r6
    bl func_0200fe1c
    b L10f54
L10ea0:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x1e
    bne L10f54
    mov r0, sb
    mov r1, r6
    bl func_0200fe1c
    b L10f54
L10ec0:
    ldr r2, [r4, #0x10]
    ldrb r0, [r2, #0xb]
    cmp r0, #0x1f
    bne L10f54
    ldr r1, [sp]
    mov r0, r1
L10ed8:
    ldrb r7, [r2, #0xd0]
    mov r3, #0x18
    add r0, r0, #1
    mul r3, r7, r3
    ldrb r3, [r10, r3]
    add r2, r2, #1
    ands r3, r3, #0x20
    addne r1, r1, #1
    cmp r0, #4
    blt L10ed8
    cmp r1, #0
    beq L10f54
    mov r0, sb
    mov r1, r5
    bl func_0200fe1c
    b L10f54
L10f18:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x20
    bne L10f54
    mov r0, sb
    mov r1, r5
    bl func_0200fe1c
    b L10f54
L10f38:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x21
    bne L10f54
    mov r0, sb
    mov r1, r5
    bl func_0200fe1c
L10f54:
    add sb, sb, #1
    cmp sb, #0x24
    blt L10a94
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}