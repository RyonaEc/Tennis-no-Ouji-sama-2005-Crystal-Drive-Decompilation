#include "types.h"

extern u64 func_0203b2cc(u32 a0, u32 a1);
asm void func_02035cc0(void)
{
    stmdb sp!, {r0, r1, r2, r3}
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    movs r10, r0
    mov r0, #0
    str r0, [sp, #4]
    ldrb r2, [sp, #0x43]
    ldr r0, [sp, #0x48]
    ldrb r4, [sp, #0x45]
    ldrb r11, [sp, #0x41]
    ldr r6, [sp, #4]
    str r0, [sp, #8]
    ldr r5, [sp, #0x4c]
    mov r7, r1
    mov r0, r6
    str r2, [sp, #0xc]
    str r1, [sp]
    strb r0, [r7, #-1]!
    bne L35d38
    cmp r5, #0
    bne L35d38
    movs r0, r2
    beq L35d24
    cmp r4, #0x6f
    beq L35d38
L35d24:
    add sp, sp, #0x14
    mov r0, r7
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    add sp, sp, #0x10
    bx lr
L35d38:
    cmp r4, #0x69
    bgt L35d68
    cmp r4, #0x69
    bge L35da4
    cmp r4, #0x58
    bgt L35d5c
    cmp r4, #0x58
    beq L35dc8
    b L35dd0
L35d5c:
    cmp r4, #0x64
    beq L35da4
    b L35dd0
L35d68:
    cmp r4, #0x6f
    bgt L35d80
    cmp r4, #0x6f
    moveq r8, #8
    moveq r11, #0
    b L35dd0
L35d80:
    cmp r4, #0x78
    bgt L35dd0
    cmp r4, #0x75
    blt L35dd0
    cmp r4, #0x75
    beq L35dbc
    cmp r4, #0x78
    beq L35dc8
    b L35dd0
L35da4:
    cmp r10, #0
    movlt r0, #1
    mov r8, #0xa
    rsblt r10, r10, #0
    strlt r0, [sp, #4]
    b L35dd0
L35dbc:
    mov r8, #0xa
    mov r11, #0
    b L35dd0
L35dc8:
    mov r8, #0x10
    mov r11, #0
L35dd0:
    mov r0, r10
    mov r1, r8
    bl func_0203b2cc
    mov sb, r1
    mov r0, r10
    mov r1, r8
    bl func_0203b2cc
    cmp sb, #0xa
    mov r10, r0
    addlt sb, sb, #0x30
    blt L35e08
    cmp r4, #0x78
    addeq sb, sb, #0x57
    addne sb, sb, #0x37
L35e08:
    cmp r10, #0
    strb sb, [r7, #-1]!
    add r6, r6, #1
    bne L35dd0
    cmp r8, #8
    bne L35e40
    ldr r0, [sp, #0xc]
    cmp r0, #0
    beq L35e40
    ldrb r0, [r7]
    cmp r0, #0x30
    movne r0, #0x30
    strneb r0, [r7, #-1]!
    addne r6, r6, #1
L35e40:
    ldrb r0, [sp, #0x40]
    cmp r0, #2
    bne L35e7c
    ldr r0, [sp, #4]
    ldr r5, [sp, #8]
    cmp r0, #0
    bne L35e64
    cmp r11, #0
    beq L35e68
L35e64:
    sub r5, r5, #1
L35e68:
    cmp r8, #0x10
    bne L35e7c
    ldr r0, [sp, #0xc]
    cmp r0, #0
    subne r5, r5, #2
L35e7c:
    ldr r0, [sp]
    sub r1, r0, r7
    ldr r0, =0x000001fd
    add r1, r5, r1
    cmp r1, r0
    addgt sp, sp, #0x14
    movgt r0, #0
    ldmgtia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    addgt sp, sp, #0x10
    bxgt lr
    cmp r6, r5
    bge L35ec0
    mov r0, #0x30
L35eb0:
    add r6, r6, #1
    cmp r6, r5
    strb r0, [r7, #-1]!
    blt L35eb0
L35ec0:
    cmp r8, #0x10
    bne L35edc
    ldr r0, [sp, #0xc]
    cmp r0, #0
    movne r0, #0x30
    strneb r4, [r7, #-1]
    strneb r0, [r7, #-2]!
L35edc:
    ldr r0, [sp, #4]
    cmp r0, #0
    movne r0, #0x2d
    strneb r0, [r7, #-1]!
    bne L35f0c
    cmp r11, #1
    moveq r0, #0x2b
    streqb r0, [r7, #-1]!
    beq L35f0c
    cmp r11, #2
    moveq r0, #0x20
    streqb r0, [r7, #-1]!
L35f0c:
    mov r0, r7
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    add sp, sp, #0x10
    bx lr
}