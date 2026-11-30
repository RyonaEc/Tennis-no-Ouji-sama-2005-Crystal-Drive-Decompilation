#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_0207fd90();
asm void func_ov002_020651fc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    mov r1, #0x158
    ldr r2, =data_ov002_02102070
    mul r5, r0, r1
    ldr r2, [r2]
    ldr r1, =0x00001744
    add r7, r2, #0x2e4
    add r2, r2, r1
    mov r1, #0x38
    mla r6, r0, r1, r2
    mov r0, #0x100
    add sb, r7, r5
    mov r8, #1
    bl func_ov002_02062dbc
    ldrb r1, [r7, r5]
    mov r5, r0
    cmp r1, #0x20
    bgt L652a4
    cmp r1, #0x20
    bge L65300
    cmp r1, #0x10
    bgt L65284
    cmp r1, #0x10
    bge L652f0
    cmp r1, #9
    bgt L65330
    cmp r1, #5
    blt L65330
    cmp r1, #5
    beq L652e0
    cmp r1, #9
    beq L652e8
    b L65330
L65284:
    cmp r1, #0x14
    bgt L65298
    cmp r1, #0x14
    beq L652f8
    b L65330
L65298:
    cmp r1, #0x1c
    beq L65308
    b L65330
L652a4:
    cmp r1, #0x2e
    bgt L652c0
    cmp r1, #0x2e
    bge L65318
    cmp r1, #0x23
    beq L65310
    b L65330
L652c0:
    cmp r1, #0x34
    bgt L652d4
    cmp r1, #0x34
    beq L65320
    b L65330
L652d4:
    cmp r1, #0x39
    beq L65328
    b L65330
L652e0:
    mov r4, r8
    b L65334
L652e8:
    mov r4, #2
    b L65334
L652f0:
    mov r4, r8
    b L65334
L652f8:
    mov r4, #2
    b L65334
L65300:
    mov r4, #2
    b L65334
L65308:
    mov r4, r8
    b L65334
L65310:
    mov r4, #2
    b L65334
L65318:
    mov r4, r8
    b L65334
L65320:
    mov r4, #2
    b L65334
L65328:
    mov r4, r8
    b L65334
L65330:
    mov r8, #0
L65334:
    cmp r8, #1
    bne L65364
    ldrb r0, [sb, #2]
    mov r2, r4
    mov r0, r0, lsr #1
    bl func_ov002_0207fd90
    cmp r0, #0
    moveq r2, #0x20
    moveq r1, #0x80
    movne r2, #0x80
    movne r1, #8
    b L6536c
L65364:
    mov r2, #0x10
    mov r1, #0x80
L6536c:
    ldr r0, [r6, #0x24]
    ands r0, r0, #8
    beq L65398
    cmp r5, r1
    addlt r1, r6, #0x24
    ldrlt r0, [r1]
    add sp, sp, #4
    biclt r0, r0, #8
    strlt r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L65398:
    cmp r5, r2
    addlt r1, r6, #0x24
    ldrlt r0, [r1]
    orrlt r0, r0, #8
    strlt r0, [r1]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}