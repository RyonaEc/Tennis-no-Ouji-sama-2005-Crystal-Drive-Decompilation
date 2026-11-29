#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_02053468();
extern u32 func_ov002_02062dbc();
asm void func_ov002_02066174(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    ldr r3, =data_ov002_02102070
    mov r4, #0x158
    ldr r11, [r3]
    mov r6, #0xf
    add r7, r11, #0x2e4
    mla r4, r0, r4, r7
    str r4, [sp]
    ldrb r4, [r4, #2]
    ldr r3, =0x00001744
    add r8, r11, r0
    mov r4, r4, lsr #1
    and r4, r4, #0xff
    mla r10, r4, r6, r11
    add r6, r11, r4
    ldrb sb, [r6, #0x1fe]
    mov r6, #5
    add r11, r11, r3
    mla r3, sb, r6, r10
    mov r6, #0x38
    mla r6, r0, r6, r11
    str r6, [sp, #4]
    ldr r0, [sp, #4]
    ldrb sb, [r3, #0x200]
    ldr r0, [r0, #0x1c]
    ldrb r6, [r3, #0x201]
    str r0, [sp, #8]
    add r0, r8, #0x4000
    strb sb, [sp, #0x10]
    strb r6, [sp, #0x11]
    ldrb r10, [r3, #0x202]
    ldrb r6, [r3, #0x203]
    mov sb, r1
    mov r5, #0
    strb r10, [sp, #0x12]
    strb r6, [sp, #0x13]
    ldrb r1, [r3, #0x204]
    mov r8, r2
    mov r6, r5
    strb r1, [sp, #0x14]
    ldrb r0, [r0, #0xbbc]
    add r10, sp, #0x18
    add r11, sp, #0x28
    str r0, [sp, #0xc]
L66228:
    mov r0, #0x158
    mul r1, r6, r0
    ldrb r0, [r7, r1]
    add r1, r7, r1
    cmp r0, #0
    beq L6626c
    ldrb r0, [r1, #2]
    cmp r4, r0, lsr #1
    beq L6626c
    ldr r0, [r1, #4]
    str r0, [r10, r5, lsl #2]
    ldr r0, [r1, #8]
    bl func_02034148
    sub r1, r0, #0x400000
    add r0, r5, #1
    str r1, [r11, r5, lsl #2]
    and r5, r0, #0xff
L6626c:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #4
    blo L66228
    cmp r5, #1
    bne L662b8
    ldr r0, [sp, #0x18]
    cmp r0, #0
    movlt r5, #2
    ldr r0, [sp, #0x28]
    movge r5, #0
    cmp r0, #0
    movlt r4, #2
    blt L66370
    cmp r0, #0x400000
    movlt r4, #1
    movge r4, #0
    b L66370
L662b8:
    ldr r0, [sp, #0x18]
    cmp r0, #0
    bge L662d4
    ldr r0, [sp, #0x1c]
    cmp r0, #0
    movlt r5, #2
    blt L66334
L662d4:
    ldr r0, [sp, #0x18]
    cmp r0, #0
    blt L662f0
    ldr r0, [sp, #0x1c]
    cmp r0, #0
    movge r5, #0
    bge L66334
L662f0:
    bl func_ov002_02053468
    mov r4, r0
    ldr r0, [sp, #0x18]
    bl func_02034148
    cmp r0, #0x400000
    ble L66328
    ldr r0, [sp, #0x1c]
    bl func_02034148
    cmp r0, #0x400000
    ble L66328
    cmp r4, #0
    movlt r5, #2
    movge r5, #0
    b L66334
L66328:
    cmp r4, #0
    movlt r5, #0
    movge r5, #2
L66334:
    ldr r0, [sp, #0x28]
    cmp r0, #0
    bge L66350
    ldr r0, [sp, #0x2c]
    cmp r0, #0
    movlt r4, #2
    blt L66370
L66350:
    ldr r0, [sp, #0x28]
    cmp r0, #0
    blt L6636c
    ldr r0, [sp, #0x2c]
    cmp r0, #0
    movge r4, #0
    bge L66370
L6636c:
    mov r4, #1
L66370:
    mov r0, #0x100
    bl func_ov002_02062dbc
    ldr r1, [sp, #0xc]
    cmp r1, #2
    bne L6642c
    ldrb r2, [sp, #0x11]
    mov r1, #0
    cmp r2, #4
    addls pc, pc, r2, lsl #2
    b L66424
    b L663ac
    b L663c8
    b L663e4
    b L663ec
    b L66408
L663ac:
    ldr r2, [sp]
    ldr r2, [r2, #4]
    cmp r2, #0
    strltb r1, [sb]
    movge r2, #2
    strgeb r2, [sb]
    b L66430
L663c8:
    ldr r2, [sp]
    ldr r2, [r2, #4]
    cmp r2, #0
    strgtb r1, [sb]
    movle r2, #2
    strleb r2, [sb]
    b L66430
L663e4:
    mov r1, #1
    b L66430
L663ec:
    ldr r2, [sp, #8]
    ldr r2, [r2, #4]
    cmp r2, #0
    strltb r1, [sb]
    movge r2, #2
    strgeb r2, [sb]
    b L66430
L66408:
    ldr r2, [sp, #8]
    ldr r2, [r2, #4]
    cmp r2, #0
    strgtb r1, [sb]
    movle r2, #2
    strleb r2, [sb]
    b L66430
L66424:
    mov r1, #1
    b L66430
L6642c:
    mov r1, #1
L66430:
    cmp r1, #1
    bne L66514
    ldr r1, [sp, #4]
    ldrb r1, [r1]
    cmp r1, #0
    beq L6645c
    cmp r1, #1
    beq L66490
    cmp r1, #2
    beq L664d0
    b L664fc
L6645c:
    cmp r0, #0x80
    bge L66478
    cmp r5, #0
    moveq r0, #2
    movne r0, #0
    strb r0, [sb]
    b L66480
L66478:
    mov r0, #1
    strb r0, [sb]
L66480:
    add sp, sp, #0x3c
    strb r4, [r8]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L66490:
    cmp r0, #0x80
    strltb r5, [sb]
    blt L664c0
    cmp r0, #0xc0
    bge L664b8
    cmp r5, #0
    moveq r0, #2
    movne r0, #0
    strb r0, [sb]
    b L664c0
L664b8:
    mov r0, #1
    strb r0, [sb]
L664c0:
    add sp, sp, #0x3c
    strb r4, [r8]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L664d0:
    cmp r0, #0xe0
    strltb r5, [sb]
    blt L664ec
    cmp r5, #0
    moveq r0, #2
    movne r0, #0
    strb r0, [sb]
L664ec:
    add sp, sp, #0x3c
    strb r4, [r8]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L664fc:
    mov r0, #1
    strb r0, [sb]
    add sp, sp, #0x3c
    strb r0, [r8]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L66514:
    strb r4, [r8]
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}