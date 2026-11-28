#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_02067370();
asm void func_ov002_020a3d88(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr r3, =data_ov002_02102070
    ldr r2, =0x00001744
    ldr r3, [r3]
    mov r8, r0
    add r4, r3, #0x2e4
    mov r0, #0x158
    add r3, r3, r2
    mov r2, #0x38
    mla r7, r8, r0, r4
    mla r6, r8, r2, r3
    cmp r1, #0
    mov r5, #0
    beq La3dcc
    cmp r1, #1
    beq La3e98
    b La3f04
La3dcc:
    ldrb r0, [r6]
    cmp r0, #0
    beq La3dec
    cmp r0, #1
    beq La3df8
    cmp r0, #2
    beq La3e48
    b La3f04
La3dec:
    ldr r0, [r7, #4]
    str r0, [r6, #4]
    b La3f04
La3df8:
    mov r0, #0xac
    bl func_ov002_02062dbc
    mov r1, #0x650000
    mul r3, r0, r1
    ldr r2, =0x80808081
    mov r0, r3, lsr #0x1f
    smull r1, r4, r2, r3
    add r4, r3, r4
    mov r4, r4, asr #7
    add r4, r0, r4
    str r4, [r6, #4]
    ldr r0, [r7, #4]
    cmp r0, #0
    bge La3f04
    add r2, r6, #4
    ldr r1, [r2]
    mvn r0, #0
    mul r0, r1, r0
    str r0, [r2]
    b La3f04
La3e48:
    mov r0, #0x100
    bl func_ov002_02062dbc
    mov r1, #0x650000
    mul r3, r0, r1
    ldr r2, =0x80808081
    mov r0, r3, lsr #0x1f
    smull r1, r4, r2, r3
    add r4, r3, r4
    mov r4, r4, asr #7
    add r4, r0, r4
    str r4, [r6, #4]
    ldr r0, [r7, #4]
    cmp r0, #0
    bge La3f04
    add r2, r6, #4
    ldr r1, [r2]
    mvn r0, #0
    mul r0, r1, r0
    str r0, [r2]
    b La3f04
La3e98:
    ldr r4, [r7, #4]
    mov r0, r4
    bl func_02034148
    cmp r0, #0xc0000
    beq La3ee0
    cmp r0, #0x650000
    beq La3ee0
    ldr r1, [r6, #4]
    cmp r4, r1
    bgt La3ecc
    ldr r0, [r7, #0x90]
    cmp r0, r1
    bge La3ee0
La3ecc:
    cmp r4, r1
    blt La3ef4
    ldr r0, [r7, #0x90]
    cmp r0, r1
    bgt La3ef4
La3ee0:
    mov r0, r8
    add r1, r6, #8
    bl func_ov002_02067370
    mov r5, #1
    b La3f04
La3ef4:
    cmp r4, r1
    movgt r5, #2
    cmp r4, r1
    movlt r5, #3
La3f04:
    mov r0, r5
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}