#include "types.h"

extern u8 data_02042128[];
extern u8 data_0204294c[];
extern u8 data_02042954[];
extern u8 data_0204295c[];
extern u8 data_02042960[];
extern u8 data_02042964[];
extern u8 data_0204296c[];
extern u8 data_02042974[];
extern u8 data_02042978[];
extern u32 func_020354f0();
extern u32 func_02036730();
extern u32 func_02036c18();
extern u32 func_02039630();
asm void func_02034e98(void)
{
    stmdb sp!, {r0, r1, r2, r3}
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x30
    mov r10, r0
    mov r4, r1
    mov sb, r2
    mov r6, #0
    mov r5, #0x20
    strb r6, [sp]
    strh r5, [sp, #2]
    add r0, sp, #0
    add r3, sp, #4
    mov r1, r10
    mov r2, r4
    ldrb r8, [sp, #0x61]
    ldr r7, [sp, #0x68]
    ldrb r5, [sp, #0x5f]
    ldrb r6, [sp, #0x5d]
    bl func_02036c18
    ldrb r0, [sp, #8]
    add r1, sp, #9
    add r0, r1, r0
    b L34f0c
L34ef4:
    ldrb r2, [sp, #8]
    ldrsh r1, [sp, #6]
    sub r2, r2, #1
    add r1, r1, #1
    strb r2, [sp, #8]
    strh r1, [sp, #6]
L34f0c:
    ldrb r1, [sp, #8]
    cmp r1, #1
    bls L34f24
    ldrb r1, [r0, #-1]!
    cmp r1, #0x30
    beq L34ef4
L34f24:
    ldrb r0, [sp, #9]
    cmp r0, #0x30
    beq L34f44
    cmp r0, #0x49
    beq L34f50
    cmp r0, #0x4e
    beq L35024
    b L350e8
L34f44:
    mov r0, #0
    strh r0, [sp, #6]
    b L350e8
L34f50:
    mov r2, #0
    mov r0, r10
    mov r1, r4
    mov r3, r2
    bl func_02039630
    cmp r0, #0
    beq L34fc0
    cmp r8, #0
    sub r4, sb, #5
    blt L34f80
    cmp r8, #0x80
    blt L34f88
L34f80:
    mov r0, #0
    b L34f98
L34f88:
    ldr r0, =data_02042128
    mov r1, r8, lsl #1
    ldrh r0, [r0, r1]
    and r0, r0, #0x200
L34f98:
    cmp r0, #0
    beq L34fb0
    ldr r1, =data_0204294c
    mov r0, r4
    bl func_02036730
    b L35010
L34fb0:
    ldr r1, =data_02042954
    mov r0, r4
    bl func_02036730
    b L35010
L34fc0:
    cmp r8, #0
    sub r4, sb, #4
    blt L34fd4
    cmp r8, #0x80
    blt L34fdc
L34fd4:
    mov r0, #0
    b L34fec
L34fdc:
    ldr r0, =data_02042128
    mov r1, r8, lsl #1
    ldrh r0, [r0, r1]
    and r0, r0, #0x200
L34fec:
    cmp r0, #0
    beq L35004
    ldr r1, =data_0204295c
    mov r0, r4
    bl func_02036730
    b L35010
L35004:
    ldr r1, =data_02042960
    mov r0, r4
    bl func_02036730
L35010:
    add sp, sp, #0x30
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    add sp, sp, #0x10
    bx lr
L35024:
    ldrb r0, [sp, #4]
    cmp r0, #0
    beq L35084
    cmp r8, #0
    sub r4, sb, #5
    blt L35044
    cmp r8, #0x80
    blt L3504c
L35044:
    mov r0, #0
    b L3505c
L3504c:
    ldr r0, =data_02042128
    mov r1, r8, lsl #1
    ldrh r0, [r0, r1]
    and r0, r0, #0x200
L3505c:
    cmp r0, #0
    beq L35074
    ldr r1, =data_02042964
    mov r0, r4
    bl func_02036730
    b L350d4
L35074:
    ldr r1, =data_0204296c
    mov r0, r4
    bl func_02036730
    b L350d4
L35084:
    cmp r8, #0
    sub r4, sb, #4
    blt L35098
    cmp r8, #0x80
    blt L350a0
L35098:
    mov r0, #0
    b L350b0
L350a0:
    ldr r0, =data_02042128
    mov r1, r8, lsl #1
    ldrh r0, [r0, r1]
    and r0, r0, #0x200
L350b0:
    cmp r0, #0
    beq L350c8
    ldr r1, =data_02042974
    mov r0, r4
    bl func_02036730
    b L350d4
L350c8:
    ldr r1, =data_02042978
    mov r0, r4
    bl func_02036730
L350d4:
    add sp, sp, #0x30
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    add sp, sp, #0x10
    bx lr
L350e8:
    ldrb r0, [sp, #8]
    ldrsh r1, [sp, #6]
    sub r4, sb, #1
    sub r0, r0, #1
    add r0, r1, r0
    strh r0, [sp, #6]
    mov r0, #0
    strb r0, [r4]
    cmp r8, #0x65
    bgt L35144
    cmp r8, #0x65
    bge L351d4
    cmp r8, #0x47
    bgt L354ac
    cmp r8, #0x45
    blt L354ac
    cmp r8, #0x45
    beq L351d4
    cmp r8, #0x46
    beq L3532c
    cmp r8, #0x47
    beq L35160
    b L354ac
L35144:
    cmp r8, #0x66
    bgt L35158
    cmp r8, #0x66
    beq L3532c
    b L354ac
L35158:
    cmp r8, #0x67
    bne L354ac
L35160:
    ldrb r0, [sp, #8]
    cmp r0, r7
    ble L35178
    add r0, sp, #4
    mov r1, r7
    bl func_020354f0
L35178:
    ldrsh r2, [sp, #6]
    mvn r0, #3
    cmp r2, r0
    blt L35190
    cmp r2, r7
    blt L351b0
L35190:
    cmp r5, #0
    ldreqb r0, [sp, #8]
    subne r7, r7, #1
    subeq r7, r0, #1
    cmp r8, #0x67
    moveq r8, #0x65
    movne r8, #0x45
    b L351d4
L351b0:
    cmp r5, #0
    addne r0, r2, #1
    subne r7, r7, r0
    bne L3532c
    ldrb r1, [sp, #8]
    add r0, r2, #1
    subs r7, r1, r0
    movmi r7, #0
    b L3532c
L351d4:
    ldrb r0, [sp, #8]
    add r1, r7, #1
    cmp r0, r1
    ble L351ec
    add r0, sp, #4
    bl func_020354f0
L351ec:
    ldrsh r12, [sp, #6]
    mov r3, #0x2b
    mov r10, #0
    cmp r12, #0
    rsblt r12, r12, #0
    movlt r3, #0x2d
    ldr r1, =0x66666667
    ldr r0, =0x0000000a
    b L35248
L35210:
    smull lr, r2, r1, r12
    mov r2, r2, asr #2
    mov lr, r12, lsr #0x1f
    add r2, lr, r2
    smull r2, lr, r0, r2
    sub r2, r12, r2
    add r2, r2, #0x30
    strb r2, [r4, #-1]!
    mov lr, r12
    smull r2, r12, r1, lr
    mov r2, lr, lsr #0x1f
    mov r12, r12, asr #2
    add r12, r2, r12
    add r10, r10, #1
L35248:
    cmp r12, #0
    bne L35210
    cmp r10, #2
    blt L35210
    strb r3, [r4, #-1]
    strb r8, [r4, #-2]!
    sub r1, sb, r4
    ldr r0, =0x000001fd
    add r1, r7, r1
    cmp r1, r0
    addgt sp, sp, #0x30
    movgt r0, #0
    ldmgtia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    addgt sp, sp, #0x10
    bxgt lr
    ldrb r1, [sp, #8]
    add r0, r7, #1
    cmp r1, r0
    bge L352b4
    add r0, r7, #2
    sub r0, r0, r1
    subs r1, r0, #1
    beq L352b4
    mov r0, #0x30
L352a8:
    strb r0, [r4, #-1]!
    subs r1, r1, #1
    bne L352a8
L352b4:
    ldrb r1, [sp, #8]
    add r0, sp, #9
    add r2, r0, r1
    subs r1, r1, #1
    beq L352d8
L352c8:
    ldrb r0, [r2, #-1]!
    subs r1, r1, #1
    strb r0, [r4, #-1]!
    bne L352c8
L352d8:
    cmp r7, #0
    bne L352e8
    cmp r5, #0
    beq L352f0
L352e8:
    mov r0, #0x2e
    strb r0, [r4, #-1]!
L352f0:
    ldrb r0, [sp, #9]
    strb r0, [r4, #-1]!
    ldrb r0, [sp, #4]
    cmp r0, #0
    movne r0, #0x2d
    strneb r0, [r4, #-1]!
    bne L354ac
    cmp r6, #1
    moveq r0, #0x2b
    streqb r0, [r4, #-1]!
    beq L354ac
    cmp r6, #2
    moveq r0, #0x20
    streqb r0, [r4, #-1]!
    b L354ac
L3532c:
    ldrsh r3, [sp, #6]
    ldrb r1, [sp, #8]
    sub r0, r1, r3
    subs r2, r0, #1
    movmi r2, #0
    cmp r2, r7
    ble L3536c
    sub r2, r2, r7
    add r0, sp, #4
    sub r1, r1, r2
    bl func_020354f0
    ldrsh r3, [sp, #6]
    ldrb r1, [sp, #8]
    sub r0, r1, r3
    subs r2, r0, #1
    movmi r2, #0
L3536c:
    adds r3, r3, #1
    movmi r3, #0
    ldr r0, =0x000001fd
    add r8, r3, r2
    cmp r8, r0
    addgt sp, sp, #0x30
    movgt r0, #0
    ldmgtia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    addgt sp, sp, #0x10
    bxgt lr
    add r0, sp, #9
    sub sb, r7, r2
    cmp sb, #0
    add r0, r0, r1
    mov r8, #0
    ble L353c0
    mov r1, #0x30
L353b0:
    add r8, r8, #1
    cmp r8, sb
    strb r1, [r4, #-1]!
    blt L353b0
L353c0:
    mov r8, #0
    b L353d4
L353c8:
    ldrb r1, [r0, #-1]!
    add r8, r8, #1
    strb r1, [r4, #-1]!
L353d4:
    cmp r8, r2
    bge L353e8
    ldrb r1, [sp, #8]
    cmp r8, r1
    blt L353c8
L353e8:
    cmp r8, r2
    bge L35404
    mov r1, #0x30
L353f4:
    add r8, r8, #1
    cmp r8, r2
    strb r1, [r4, #-1]!
    blt L353f4
L35404:
    cmp r7, #0
    bne L35414
    cmp r5, #0
    beq L3541c
L35414:
    mov r1, #0x2e
    strb r1, [r4, #-1]!
L3541c:
    cmp r3, #0
    beq L35474
    ldrb r1, [sp, #8]
    mov r5, #0
    sub r1, r3, r1
    cmp r1, #0
    ble L35454
    mov r2, #0x30
L3543c:
    strb r2, [r4, #-1]!
    ldrb r1, [sp, #8]
    add r5, r5, #1
    sub r1, r3, r1
    cmp r5, r1
    blt L3543c
L35454:
    cmp r5, r3
    bge L3547c
L3545c:
    ldrb r1, [r0, #-1]!
    add r5, r5, #1
    cmp r5, r3
    strb r1, [r4, #-1]!
    blt L3545c
    b L3547c
L35474:
    mov r0, #0x30
    strb r0, [r4, #-1]!
L3547c:
    ldrb r0, [sp, #4]
    cmp r0, #0
    movne r0, #0x2d
    strneb r0, [r4, #-1]!
    bne L354ac
    cmp r6, #1
    moveq r0, #0x2b
    streqb r0, [r4, #-1]!
    beq L354ac
    cmp r6, #2
    moveq r0, #0x20
    streqb r0, [r4, #-1]!
L354ac:
    mov r0, r4
    add sp, sp, #0x30
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    add sp, sp, #0x10
    bx lr
}