#include "types.h"

extern u8 data_ov002_020fc508[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_02058470(u8 *a0);
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_020a56e4();
asm void func_ov002_02064e4c(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r2, =data_ov002_02102070
    ldr r1, =0x00001744
    ldr r12, [r2]
    ldr r3, =0x00001824
    add r5, r12, r1
    mov r1, #0x38
    add r4, r12, #0x2e4
    mov r2, #0x158
    mla r7, r0, r1, r5
    mla r6, r0, r2, r4
    add r5, r12, r3
    mov r0, #0x100
    bl func_ov002_02062dbc
    ldr r2, [r5, #0xcc]
    ldr r1, =0x00000116
    mov r4, r0
    cmp r2, r1
    bhi L64eb0
    cmp r2, r1
    bhs L64ed4
    cmp r2, #0x88
    beq L64ef4
    b L64f08
L64eb0:
    ldr r0, =0x00000149
    cmp r2, r0
    bhi L64ec8
    cmp r2, r0
    beq L64ef4
    b L64f08
L64ec8:
    cmp r2, #0x150
    beq L64ef4
    b L64f08
L64ed4:
    cmp r4, #0x80
    movlt r0, #4
    strltb r0, [r7, #0xb]
    movge r0, #5
    add sp, sp, #4
    strgeb r0, [r7, #0xb]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L64ef4:
    mov r0, #5
    add sp, sp, #4
    strb r0, [r7, #0xb]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L64f08:
    ldrb r0, [r6]
    cmp r0, #0xb
    bne L64f30
    mov r0, r6
    mov r1, r7
    bl func_ov002_020a56e4
    cmp r0, #1
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
L64f30:
    mov r0, r6
    bl func_ov002_02058470
    cmp r0, #6
    bhs L64f4c
    ldr r0, [r5, #0xc8]
    ands r0, r0, #0xc0
    beq L64fa4
L64f4c:
    ldrb r0, [r7]
    cmp r0, #0
    beq L64fa4
    cmp r0, #1
    beq L64f6c
    cmp r0, #2
    beq L64f90
    b L64fa4
L64f6c:
    mov r0, #2
    bl func_ov002_02062dbc
    cmp r0, #0
    bne L64fa4
    mov r0, #7
    add sp, sp, #4
    strb r0, [r7, #0xb]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L64f90:
    mov r0, #7
    add sp, sp, #4
    strb r0, [r7, #0xb]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L64fa4:
    ldr r0, [r5, #0xb8]
    ands r0, r0, #8
    beq L64fe0
    ldr r0, [r5, #4]
    bl func_02034148
    cmp r0, #0x100000
    bge L64fe0
    mov r0, #5
    bl func_ov002_02062dbc
    cmp r0, #0
    movne r0, #4
    addne sp, sp, #4
    strneb r0, [r7, #0xb]
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
L64fe0:
    mov r3, #0
    strb r3, [r7, #0xb]
    ldrb r1, [r7, #9]
    ldr r2, =data_ov002_020fc508
    mov r0, #3
    mla r2, r1, r0, r2
    ldrb r0, [r7]
    add r5, r2, r0
    mov r2, #9
L65004:
    mul r0, r3, r2
    ldrb r1, [r5, r0]
    cmp r4, r1
    bge L650ac
    cmp r3, #4
    addls pc, pc, r3, lsl #2
    b L65098
    b L65034
    b L65048
    b L6505c
    b L65070
    b L65084
L65034:
    mov r0, #1
    add sp, sp, #4
    strb r0, [r7, #0xb]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L65048:
    mov r0, #2
    add sp, sp, #4
    strb r0, [r7, #0xb]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L6505c:
    mov r0, #3
    add sp, sp, #4
    strb r0, [r7, #0xb]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L65070:
    mov r0, #4
    add sp, sp, #4
    strb r0, [r7, #0xb]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L65084:
    mov r0, #5
    add sp, sp, #4
    strb r0, [r7, #0xb]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L65098:
    mov r0, #1
    add sp, sp, #4
    strb r0, [r7, #0xb]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L650ac:
    add r0, r3, #1
    sub r3, r4, r1
    mov r1, r0, lsl #0x10
    mov r0, r3, lsl #0x10
    mov r3, r1, lsr #0x10
    cmp r3, #5
    mov r4, r0, asr #0x10
    blo L65004
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}