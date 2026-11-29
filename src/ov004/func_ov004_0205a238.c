#include "types.h"

extern u8 data_ov004_02063c10[];
extern u8 data_ov004_02063cfc[];
extern u8 data_ov004_02063d68[];
extern u8 data_ov004_02063fd8[];
extern u8 data_ov004_02067cb0[];
extern u8 data_ov004_02067ef0[];
extern u8 data_ov004_02067f78[];
extern u8 data_ov004_020688ec[];
extern u8 data_ov004_02068c18[];
extern u8 data_ov004_02068f88[];
extern u8 data_ov004_020690a0[];
extern u32 func_0200fe38();
extern u32 func_020101b4();
extern u8 *func_ov004_0204e8a4(s32, s32);
extern u32 func_ov004_02053518();
extern u32 func_ov004_0206256c();
asm void func_ov004_0205a238(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr r3, =data_ov004_020690a0
    ldr r2, =0x00000944
    ldr r4, [r3]
    mvn r3, #0
    add r6, r4, r2
    str r0, [r6]
    str r1, [r6, #8]
    mov r5, #0
    str r3, [r6, #4]
    str r5, [r6, #0xd0]
    str r5, [r6, #0xd4]
    mov r0, #1
    str r0, [r6, #0x3cc]
    str r5, [r6, #0x3d4]
    mov r0, r5
    mov r1, #2
    str r5, [r6, #0x33c]
    bl func_ov004_0204e8a4
    cmp r0, #0
    beq L5a290
    bl func_ov004_02053518
L5a290:
    ldr r0, [r6]
    cmp r0, #5
    addls pc, pc, r0, lsl #2
    b L5a46c
    b L5a2b8
    b L5a30c
    b L5a358
    b L5a378
    b L5a3cc
    b L5a444
L5a2b8:
    mov r0, #1
    ldr r7, =data_ov004_02067cb0
    str r0, [r6, #0x3d4]
    mov r8, #0
    mov r4, r8
L5a2cc:
    mov r0, r8
    bl func_0200fe38
    cmp r0, #1
    addeq r1, r6, r5, lsl #3
    streq r8, [r1, #0xd8]
    streq r7, [r1, #0xdc]
    addeq r5, r5, #1
    cmp r0, #1
    add r8, r8, #1
    strls r4, [r6, #0x3d4]
    cmp r8, #0x24
    add r7, r7, #0x10
    blt L5a2cc
    ldr r0, =data_ov004_02063d68
    str r0, [r6, #0x2e0]
    b L5a46c
L5a30c:
    mov r2, #0
L5a310:
    add r0, r4, r2, lsl #3
    add r0, r0, #0x1000
    ldr r1, [r0, #0x3ec]
    cmp r1, #0
    beq L5a340
    ldr r1, [r0, #0x3e8]
    cmp r1, #0
    addeq r1, r6, r5, lsl #3
    streq r5, [r1, #0xd8]
    ldreq r0, [r0, #0x3ec]
    addeq r5, r5, #1
    streq r0, [r1, #0xdc]
L5a340:
    add r2, r2, #1
    cmp r2, #8
    blt L5a310
    ldr r0, =data_ov004_02063fd8
    str r0, [r6, #0x2e0]
    b L5a46c
L5a358:
    mov r0, #0
    ldr r1, =data_ov004_02068f88
    str r0, [r6, #0xd8]
    ldr r0, =data_ov004_02063c10
    str r1, [r6, #0xdc]
    str r0, [r6, #0x2e0]
    add r5, r5, #1
    b L5a46c
L5a378:
    mov r0, #1
    ldr r8, =data_ov004_020688ec
    str r0, [r6, #0x3d4]
    mov r7, #0
    mov r4, r7
L5a38c:
    mov r0, r7
    bl func_020101b4
    cmp r0, #1
    addeq r1, r6, r5, lsl #3
    streq r7, [r1, #0xd8]
    streq r8, [r1, #0xdc]
    addeq r5, r5, #1
    cmp r0, #1
    add r7, r7, #1
    strls r4, [r6, #0x3d4]
    cmp r7, #0x1b
    add r8, r8, #0x10
    blt L5a38c
    ldr r0, =data_ov004_02063cfc
    str r0, [r6, #0x2e0]
    b L5a46c
L5a3cc:
    mov r0, #9
    bl func_ov004_0206256c
    cmp r0, #0
    beq L5a40c
    mov r1, #0
    ldr r2, =data_ov004_02068c18
    str r1, [r6, #0x3cc]
L5a3e8:
    add r0, r6, r5, lsl #3
    str r1, [r0, #0xd8]
    add r1, r1, #1
    str r2, [r0, #0xdc]
    cmp r1, #0x10
    add r5, r5, #1
    add r2, r2, #0x10
    blt L5a3e8
    b L5a46c
L5a40c:
    mov r0, #7
    bl func_ov004_0206256c
    cmp r0, #0
    movne r5, #0
    bne L5a46c
    mov r0, #1
    str r0, [r6, #0x3c8]
    str r0, [r6, #0x3c4]
    mov r0, #0
    ldr r1, =data_ov004_02067ef0
    str r0, [r6, #0xd8]
    str r1, [r6, #0xdc]
    add r5, r5, #1
    b L5a46c
L5a444:
    ldr r2, =data_ov004_02067f78
    mov r1, #0
L5a44c:
    add r0, r6, r5, lsl #3
    str r1, [r0, #0xd8]
    add r1, r1, #1
    str r2, [r0, #0xdc]
    cmp r1, #3
    add r5, r5, #1
    add r2, r2, #0x10
    blt L5a44c
L5a46c:
    str r5, [r6, #0xd0]
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}