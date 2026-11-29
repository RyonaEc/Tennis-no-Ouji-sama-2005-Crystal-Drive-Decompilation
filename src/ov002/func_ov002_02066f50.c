#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_020633e0();
extern u32 func_ov002_02063820();
extern u32 func_ov002_02063c5c();
extern u32 func_ov002_02067370();
asm void func_ov002_02066f50(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r2, #0x158
    ldr r1, =data_ov002_02102070
    mul r2, r4, r2
    ldr r1, [r1]
    ldr r3, =0x00001744
    add r6, r1, r2
    add r5, r1, r3
    mov r3, #0x38
    mla r7, r4, r3, r5
    ldrb r5, [r7, #1]
    ldrb r6, [r6, #0x2e6]
    add r8, r1, #0x274
    mov r3, #0x1c
    mla r3, r6, r3, r8
    add r12, r1, #0x2e4
    cmp r5, #3
    add r8, r12, r2
    mov r6, #0
    addls pc, pc, r5, lsl #2
    b L67350
    b L66fb8
    b L67098
    b L67180
    b L6727c
L66fb8:
    ldrb r0, [r7]
    cmp r0, #0
    beq L66fd8
    cmp r0, #1
    beq L66fe4
    cmp r0, #2
    beq L67034
    b L6707c
L66fd8:
    ldr r0, [r8, #4]
    str r0, [r7, #4]
    b L6707c
L66fe4:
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
    str r4, [r7, #4]
    ldr r0, [r8, #4]
    cmp r0, #0
    bge L6707c
    add r2, r7, #4
    ldr r1, [r2]
    mvn r0, #0
    mul r0, r1, r0
    str r0, [r2]
    b L6707c
L67034:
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
    str r4, [r7, #4]
    ldr r0, [r8, #4]
    cmp r0, #0
    addlt r2, r7, #4
    ldrlt r1, [r2]
    mvnlt r0, #0
    mullt r0, r1, r0
    strlt r0, [r2]
L6707c:
    ldrb r0, [r7, #0x20]
    cmp r0, #1
    moveq r0, #0
    streq r0, [r7, #4]
    mov r0, #1
    strb r0, [r7, #1]
    b L67350
L67098:
    bl func_ov002_02063820
    cmp r0, #1
    beq L67350
    mov r0, r4
    bl func_ov002_020633e0
    cmp r0, #1
    beq L67350
    mov r0, r4
    bl func_ov002_02063c5c
    cmp r0, #1
    beq L67350
    ldr r5, [r8, #4]
    mov r0, r5
    bl func_02034148
    cmp r0, #0xc0000
    beq L6710c
    cmp r0, #0x650000
    beq L6710c
    ldr r1, [r7, #4]
    cmp r5, r1
    bgt L670f8
    ldr r0, [r8, #0x10]
    cmp r0, r1
    bge L6710c
L670f8:
    cmp r5, r1
    blt L6716c
    ldr r0, [r8, #0x10]
    cmp r0, r1
    bgt L6716c
L6710c:
    ldr r0, [r7, #0x24]
    ands r0, r0, #0x400
    beq L6715c
    ldr r1, [r8, #0xd4]
    ldr r0, =0x000001ff
    ands r0, r1, r0
    beq L6715c
    add r2, r7, #0x24
    ldr r1, [r2]
    mov r0, r4
    bic r1, r1, #0x400
    str r1, [r2]
    mov r2, #1
    add r1, r7, #8
    strb r2, [r7, #0x2c]
    bl func_ov002_02067370
    mov r0, #7
    strb r0, [r7, #1]
    ldr r6, =0x00000302
    b L67350
L6715c:
    mov r0, #2
    strb r0, [r7, #1]
    mov r6, #0x80
    b L67350
L6716c:
    cmp r5, r1
    movgt r6, #0x20
    cmp r5, r1
    movlt r6, #0x10
    b L67350
L67180:
    ldrb r0, [r3, #2]
    cmp r0, #0xf
    beq L67350
    ldrb r0, [r1, #0x101]
    mov r6, #1
    cmp r0, #0
    bne L67260
    ldrb r0, [r7]
    cmp r0, #0
    beq L671bc
    cmp r0, #1
    beq L671ec
    cmp r0, #2
    beq L6721c
    b L6724c
L671bc:
    mov r0, #0x100
    bl func_ov002_02062dbc
    cmp r0, #0xf0
    addlo r1, r7, #0x24
    ldrlo r0, [r1]
    biclo r0, r0, #1
    strlo r0, [r1]
    addhs r1, r7, #0x24
    ldrhs r0, [r1]
    orrhs r0, r0, #1
    strhs r0, [r1]
    b L67270
L671ec:
    mov r0, #0x100
    bl func_ov002_02062dbc
    cmp r0, #0x20
    addlo r1, r7, #0x24
    ldrlo r0, [r1]
    biclo r0, r0, #1
    strlo r0, [r1]
    addhs r1, r7, #0x24
    ldrhs r0, [r1]
    orrhs r0, r0, #1
    strhs r0, [r1]
    b L67270
L6721c:
    mov r0, #0x100
    bl func_ov002_02062dbc
    cmp r0, #8
    addlo r1, r7, #0x24
    ldrlo r0, [r1]
    biclo r0, r0, #1
    strlo r0, [r1]
    addhs r1, r7, #0x24
    ldrhs r0, [r1]
    orrhs r0, r0, #1
    strhs r0, [r1]
    b L67270
L6724c:
    add r1, r7, #0x24
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    b L67270
L67260:
    add r1, r7, #0x24
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
L67270:
    mov r0, #3
    strb r0, [r7, #1]
    b L67350
L6727c:
    ldrb r1, [r3, #2]
    cmp r1, #0xd
    streqb r6, [r7, #1]
    beq L67350
    ldrsh r1, [r8, #0x68]
    cmp r1, #0x20
    ble L67350
    ldr r1, [r8, #0x4c]
    ands r1, r1, #0x10
    beq L67350
    add r1, r7, #8
    bl func_ov002_02067370
    ldrb r0, [r7]
    cmp r0, #0
    beq L672cc
    cmp r0, #1
    beq L672e4
    cmp r0, #2
    beq L672fc
    b L67314
L672cc:
    mov r0, #0x100
    bl func_ov002_02062dbc
    cmp r0, #8
    movlo r1, #2
    movhs r1, #1
    b L67318
L672e4:
    mov r0, #0x100
    bl func_ov002_02062dbc
    cmp r0, #0x40
    movlo r1, #2
    movhs r1, #1
    b L67318
L672fc:
    mov r0, #0x100
    bl func_ov002_02062dbc
    cmp r0, #0x20
    movlo r1, #2
    movhs r1, #1
    b L67318
L67314:
    mov r1, #1
L67318:
    ldr r0, [r7, #0x24]
    ands r0, r0, #1
    beq L6733c
    ldrsh r0, [r8, #0x68]
    cmp r0, #0x39
    moveq r0, #7
    moveq r6, r1
    streqb r0, [r7, #1]
    b L67350
L6733c:
    ldrsh r0, [r8, #0x68]
    cmp r0, #0x41
    movge r0, #7
    movge r6, r1
    strgeb r0, [r7, #1]
L67350:
    mov r0, r6
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}