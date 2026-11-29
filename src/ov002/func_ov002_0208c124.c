#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0205fe90();
extern u32 func_ov002_0208c9f4();
asm void func_ov002_0208c124(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r2, =data_ov002_02102070
    ldr r1, =0x000036ac
    ldr r5, [r2]
    ldr r2, =0x00004bc4
    add r3, r5, r1
    ldrb r1, [r3, #0x25]
    mov r10, r0
    add r4, r5, r2
    cmp r1, #1
    ldreqb r10, [r3, #0x26]
    beq L8c164
    ldrb r0, [r3, #0x27]
    cmp r0, #1
    ldreqb r10, [r3, #0x28]
L8c164:
    mov r3, #1
    str r3, [sp]
    add r0, r4, r10
    ldrb r2, [r0, #0x38]
    cmp r10, #0
    moveq r11, #1
    mov r0, r10
    mov r1, #0
    movne r11, #0
    bl func_ov002_0208c9f4
    mov r0, #1
    str r0, [sp]
    add r0, r4, r11
    ldrb r2, [r0, #0x38]
    mov r0, r11
    mov r1, #0
    mov r3, #2
    bl func_ov002_0208c9f4
    mov sb, #0
    mov r0, #3
    mul r1, r10, r0
    mul r0, r11, r0
    add r8, r5, r1
    add r6, r5, r0
    add r5, r4, r0
    mov r0, #0x1b
    str r0, [sp, #4]
    mov r0, #2
    add r7, r4, r1
    str sb, [sp, #8]
    str sb, [sp, #0xc]
    mov r4, #1
    str r0, [sp, #0x10]
L8c1e8:
    ldrb r0, [r8, #0xc7]
    cmp r0, #0
    beq L8c234
    cmp r0, #0x1b
    bne L8c218
    ldr r2, [sp, #4]
    mov r0, r4
    mov r1, r10
    bl func_ov002_0205fe90
    cmp r0, #1
    ldreq r0, [sp, #8]
    beq L8c21c
L8c218:
    mov r0, r4
L8c21c:
    str r0, [sp]
    ldrb r2, [r7, #0x3a]
    mov r0, r10
    add r1, sb, #1
    mov r3, r4
    bl func_ov002_0208c9f4
L8c234:
    ldrb r0, [r6, #0xc7]
    cmp r0, #0
    beq L8c280
    cmp r0, #0x1b
    bne L8c264
    ldr r2, [sp, #4]
    mov r0, r4
    mov r1, r11
    bl func_ov002_0205fe90
    cmp r0, #1
    ldreq r0, [sp, #0xc]
    beq L8c268
L8c264:
    mov r0, r4
L8c268:
    str r0, [sp]
    ldrb r2, [r5, #0x3a]
    ldr r3, [sp, #0x10]
    mov r0, r11
    add r1, sb, #1
    bl func_ov002_0208c9f4
L8c280:
    add sb, sb, #1
    cmp sb, #3
    add r8, r8, #1
    add r7, r7, #1
    add r6, r6, #1
    add r5, r5, #1
    blt L8c1e8
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}