#include "types.h"

extern u8 data_ov003_020eb380[];
extern u32 func_02006c40();
extern u32 func_02006d24();
extern u32 func_020080d0();
extern u32 func_02008104();
extern u32 func_02008164();
extern u32 func_02008c60();
asm void func_ov003_020a3848(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x78
    add r2, sp, #0
    mov r1, #0
    str r1, [r2]
    mov r4, r0
    str r1, [r2, #4]
    bl func_02008164
    add r2, sp, #0x10
    mov r1, #0
    strb r1, [r2]
    strb r1, [r2, #1]
    strb r1, [r2, #2]
    strb r1, [r2, #3]
    strb r1, [r2, #4]
    strb r1, [r2, #5]
    mov r5, r0
    strb r1, [r2, #6]
    add r0, sp, #0x18
    strb r1, [r2, #7]
    bl func_02006d24
    bl func_02008c60
    cmp r0, #2
    beq La38b4
    bl func_02008c60
    cmp r0, #0
    bne La38c4
La38b4:
    bl func_02006c40
    add r1, sp, #8
    bl func_020080d0
    b La3974
La38c4:
    cmp r5, #1
    bne La3968
    add r0, sp, #0x10
    add r1, sp, #0x11
    add r2, sp, #0x12
    add r3, sp, #0x13
    bl func_02008104
    bl func_02006c40
    ldrb r1, [sp, #0x10]
    add r0, r0, #1
    cmp r1, r0
    beq La3908
    bl func_02006c40
    ldrb r1, [sp, #0x11]
    add r0, r0, #1
    cmp r1, r0
    bne La3938
La3908:
    ldrb r0, [sp, #0x10]
    add r1, sp, #8
    sub r0, r0, #1
    bl func_020080d0
    ldrb r0, [sp, #0xc]
    cmp r0, #0x17
    blo La3974
    ldrb r0, [sp, #0x10]
    add r1, sp, #8
    sub r0, r0, #1
    bl func_020080d0
    b La3974
La3938:
    ldrb r0, [sp, #0x13]
    add r1, sp, #8
    sub r0, r0, #1
    bl func_020080d0
    ldrb r0, [sp, #0xc]
    cmp r0, #0x17
    blo La3974
    ldrb r0, [sp, #0x12]
    add r1, sp, #8
    sub r0, r0, #1
    bl func_020080d0
    b La3974
La3968:
    bl func_02006c40
    add r1, sp, #8
    bl func_020080d0
La3974:
    ldrb r0, [sp, #0xc]
    mov r2, #0
    cmp r0, #1
    beq La399c
    cmp r0, #7
    beq La399c
    cmp r0, #8
    beq La399c
    cmp r0, #0x16
    bne La39a0
La399c:
    mov r2, #1
La39a0:
    mov r0, #9
    mul r1, r2, r0
    add r2, sp, #0x25
    ldrb lr, [r2, r4]
    ldr r0, =data_ov003_020eb380
    ldr r5, [sp]
    str lr, [sp, #4]
    ldr r3, [r0, r1, lsl #2]
    add r2, sp, #0x2d
    mla r6, lr, r3, r5
    ldrb r12, [r2, r4]
    add r2, sp, #0x29
    ldrb r5, [r2, r4]
    str r6, [sp]
    str r12, [sp, #4]
    add r3, r1, #1
    ldr r3, [r0, r3, lsl #2]
    add r2, sp, #0x39
    mla r6, r12, r3, r6
    ldrb lr, [r2, r4]
    str r6, [sp]
    str r5, [sp, #4]
    add r3, r1, #2
    ldr r3, [r0, r3, lsl #2]
    add r2, sp, #0x3d
    mla r6, r5, r3, r6
    ldrb r12, [r2, r4]
    str r6, [sp]
    str lr, [sp, #4]
    add r5, r1, #3
    ldr r5, [r0, r5, lsl #2]
    add r3, sp, #0x41
    mla r6, lr, r5, r6
    ldrb lr, [r3, r4]
    str r6, [sp]
    str r12, [sp, #4]
    add r5, r1, #4
    ldr r5, [r0, r5, lsl #2]
    add r2, sp, #0x45
    mla r6, r12, r5, r6
    str r6, [sp]
    str lr, [sp, #4]
    add r5, r1, #5
    ldr r12, [r0, r5, lsl #2]
    ldrb r5, [r2, r4]
    mla r6, lr, r12, r6
    add r2, sp, #0x49
    str r6, [sp]
    str r5, [sp, #4]
    add r12, r1, #6
    ldr lr, [r0, r12, lsl #2]
    add r3, sp, #0x4d
    ldrb r12, [r3, r4]
    mla lr, r5, lr, r6
    add r3, r1, #7
    str lr, [sp]
    str r12, [sp, #4]
    ldr r3, [r0, r3, lsl #2]
    ldrb r2, [r2, r4]
    mla r3, r12, r3, lr
    str r3, [sp]
    str r2, [sp, #4]
    add r1, r1, #8
    ldr r0, [r0, r1, lsl #2]
    mla r0, r2, r0, r3
    str r0, [sp]
    add sp, sp, #0x78
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}