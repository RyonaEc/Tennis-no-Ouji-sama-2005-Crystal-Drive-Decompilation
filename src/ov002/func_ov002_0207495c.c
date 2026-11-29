#include "types.h"

extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102074[];
extern void func_ov002_0204f3cc(u32, u32, u32);
extern u32 func_ov002_02074418();
extern u8 *func_ov002_02077974(void *a0, u32 a1, u32 a2, u32 a3, u32 a4);
asm void func_ov002_0207495c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #8
    ldr r3, =data_ov002_02102074
    mov sb, r0
    add r5, r3, sb, lsl #5
    ldr r3, [r5, #0x1c]
    mov r8, r1
    ldrh r1, [r5, #0x18]
    ldr r0, =data_ov002_02102070
    ldrb r4, [r3, r8]
    ldr r5, [r5, #0x14]
    ldr r3, [r0]
    cmp r8, r1
    add r7, r5, r4, lsl #5
    ldr r0, =0x00001824
    mov r10, r2
    add r4, r3, r0
    mov r5, #0x160
    addge sp, sp, #8
    movge r0, #0
    ldmgeia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxge lr
    mov r2, #1
    ldr r0, =func_ov002_02074418
    mov r3, r2
    mov r1, #0xc
    str r7, [sp]
    bl func_ov002_02077974
    movs r6, r0
    beq L74ac0
    ldrb r1, [r6, #4]
    ldrh r0, [r6]
    add r1, r5, r1, lsl #5
    ands r0, r0, #4
    beq L749f4
    mov r0, r7
    mov r2, #0x20
    bl func_ov002_0204f3cc
L749f4:
    ldrh r2, [r6]
    add r0, r6, #0x10
    mov r1, #0
    orr r2, r2, #2
    strh r2, [r6]
    strb sb, [r6, #6]
    strb r8, [r6, #7]
    strb r10, [r0]
    strb r1, [r0, #2]
    cmp sb, #0x2a
    bgt L74a6c
    cmp sb, #0x2a
    bge L74a88
    cmp sb, #0xd
    addls pc, pc, sb, lsl #2
    b L74aac
    b L74aac
    b L74aac
    b L74aac
    b L74aac
    b L74aac
    b L74a88
    b L74a88
    b L74a88
    b L74aac
    b L74aac
    b L74aac
    b L74aac
    b L74aac
    b L74a94
L74a6c:
    cmp sb, #0x2b
    bgt L74a80
    cmp sb, #0x2b
    beq L74a88
    b L74aac
L74a80:
    cmp sb, #0x2c
    bne L74aac
L74a88:
    mov r1, #1
    strb r1, [r0, #1]
    b L74ab4
L74a94:
    cmp r8, #9
    moveq r1, #1
    streqb r1, [r0, #1]
    mvnne r1, #0
    strneb r1, [r0, #1]
    b L74ab4
L74aac:
    mvn r1, #0
    strb r1, [r0, #1]
L74ab4:
    ldr r1, [r4, #0xb8]
    and r1, r1, #2
    str r1, [r0, #8]
L74ac0:
    mov r0, r6
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}