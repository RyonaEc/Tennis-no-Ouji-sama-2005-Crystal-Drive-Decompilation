#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02067c90();
extern u32 func_ov002_02069b3c();
extern u32 func_ov002_0206e4a8();
extern u32 func_ov002_02077918();
extern u32 func_ov002_02077c34();
asm void func_ov002_02078284(void)
{
    stmdb sp!, {r4, lr}
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001e6c
    ldr r1, [r1]
    ldr r2, =0x00003654
    ldr r3, [r1, #0x28]
    add r4, r1, r0
    add r0, r1, r2
    ands r2, r3, #2
    beq L78400
    ldr r2, [r4]
    ands r2, r2, #8
    beq L78400
    ldrb r12, [r1, #0x3c]
    mov r3, #0xff000000
    add lr, r1, #0x2e4
    mov r2, #0x158
    str r3, [r4, #0x5bc]
    mov r3, #0
    str r3, [r4, #0x5c0]
    str r3, [r4, #0x5c4]
    mla lr, r12, r2, lr
    str r3, [r4, #0x5c8]
    mov r2, #0x160000
    str r2, [r4, #0x5cc]
    str r2, [r4, #0x5d0]
    ldr r2, [lr, #4]
    cmp r2, #0
    bge L78318
    mvn r2, #0
    strb r2, [r4, #0x5bb]
    add r2, r4, #0x500
    mvn r3, #0x31
    strh r3, [r2, #0xd4]
    mov r3, #0x14
    strh r3, [r2, #0xd6]
    b L78334
L78318:
    mov r2, #1
    strb r2, [r4, #0x5bb]
    add r2, r4, #0x500
    mov r3, #0x14
    strh r3, [r2, #0xd4]
    mvn r3, #0x31
    strh r3, [r2, #0xd6]
L78334:
    ldr r3, [r4]
    mov r2, #0
    bic r3, r3, #0x400
    str r3, [r4]
    strb r2, [r4, #0x5e1]
    strb r2, [r4, #0x5e0]
    ldr r3, [r4]
    ands r2, r3, #0x10
    beq L78370
    mov r0, #1
    strb r0, [r4, #0x5e1]
    ldr r0, [r4]
    bic r0, r0, #0x10
    str r0, [r4]
    b L783c0
L78370:
    ands r2, r3, #0x20
    beq L78390
    mov r0, #2
    strb r0, [r4, #0x5e1]
    ldr r0, [r4]
    bic r0, r0, #0x20
    str r0, [r4]
    b L783a8
L78390:
    ldrb r1, [r1, #0x3c]
    add r0, r0, r1
    ldrb r0, [r0, #0x54]
    cmp r0, #1
    moveq r0, #1
    streqb r0, [r4, #0x5e0]
L783a8:
    ldr r0, [r4]
    ands r1, r0, #0x800
    beq L783c0
    bic r0, r0, #0x800
    str r0, [r4]
    bl func_ov002_02069b3c
L783c0:
    ldrb r0, [r4, #0x5e0]
    cmp r0, #0
    moveq r0, #0xc
    streqb r0, [r4, #0x5e2]
    beq L783ec
    mov r0, #0x24
    strb r0, [r4, #0x5e2]
    mov r0, #0
    str r0, [r4, #0x5e4]
    mov r0, #0x10000
    str r0, [r4, #0x5e8]
L783ec:
    mov r0, #1
    strb r0, [r4, #0x5b8]
    mov r0, #0
    strb r0, [r4, #0x5b9]
    strb r0, [r4, #0x5ba]
L78400:
    bl func_ov002_02077918
    bl func_ov002_02077c34
    bl func_ov002_0206e4a8
    bl func_ov002_02067c90
    ldmia sp!, {r4, lr}
    bx lr
}