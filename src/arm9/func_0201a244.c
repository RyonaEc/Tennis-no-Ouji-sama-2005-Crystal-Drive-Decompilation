#include "types.h"

extern u8 data_02042368[];
extern u8 data_020475bc[];
extern u8 data_020475c0[];
extern u32 func_02018be8();
extern u32 func_0201a57c();
asm void func_0201a244(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x30
    ldr r6, [r3]
    ldr r4, =0xc000c000
    ldr r5, =0xc0008000
    and r12, r6, r4
    mov r8, r0
    mov r7, r1
    mov r6, r2
    cmp r12, r5
    bgt L1a2d4
    cmp r12, r5
    bge L1a340
    ldr r0, =0x80008000
    cmp r12, r0
    bgt L1a2b0
    cmp r12, r0
    bge L1a338
    cmp r12, #0x80000000
    bgt L1a2a0
    cmp r12, #0x80000000
    beq L1a340
    b L1a350
L1a2a0:
    ldr r0, =0x80004000
    cmp r12, r0
    beq L1a340
    b L1a350
L1a2b0:
    cmp r12, #0xc0000000
    bgt L1a2c4
    cmp r12, #0xc0000000
    beq L1a348
    b L1a350
L1a2c4:
    ldr r0, =0xc0004000
    cmp r12, r0
    beq L1a348
    b L1a350
L1a2d4:
    cmp r12, #0x8000
    bgt L1a304
    cmp r12, #0x8000
    bge L1a330
    cmp r12, #0
    bgt L1a2f8
    cmp r12, #0
    beq L1a330
    b L1a350
L1a2f8:
    cmp r12, #0x4000
    beq L1a338
    b L1a350
L1a304:
    ldr r0, =0x40004000
    cmp r12, r0
    bgt L1a324
    cmp r12, r0
    bge L1a340
    cmp r12, #0x40000000
    beq L1a338
    b L1a350
L1a324:
    ldr r0, =0x40008000
    cmp r12, r0
    bne L1a350
L1a330:
    mov r5, #8
    b L1a354
L1a338:
    mov r5, #0x10
    b L1a354
L1a340:
    mov r5, #0x20
    b L1a354
L1a348:
    mov r5, #0x40
    b L1a354
L1a350:
    mov r5, #0
L1a354:
    ldr r0, =0xc0008000
    cmp r12, r0
    bgt L1a3c4
    cmp r12, r0
    bge L1a43c
    ldr r0, =0x80008000
    cmp r12, r0
    bgt L1a3a0
    cmp r12, r0
    bge L1a434
    cmp r12, #0x80000000
    bgt L1a390
    cmp r12, #0x80000000
    beq L1a434
    b L1a444
L1a390:
    ldr r0, =0x80004000
    cmp r12, r0
    beq L1a42c
    b L1a444
L1a3a0:
    cmp r12, #0xc0000000
    bgt L1a3b4
    cmp r12, #0xc0000000
    beq L1a43c
    b L1a444
L1a3b4:
    ldr r0, =0xc0004000
    cmp r12, r0
    beq L1a434
    b L1a444
L1a3c4:
    cmp r12, #0x8000
    bgt L1a3f4
    cmp r12, #0x8000
    bge L1a42c
    cmp r12, #0
    bgt L1a3e8
    cmp r12, #0
    beq L1a424
    b L1a444
L1a3e8:
    cmp r12, #0x4000
    beq L1a424
    b L1a444
L1a3f4:
    ldr r0, =0x40004000
    cmp r12, r0
    bgt L1a414
    cmp r12, r0
    bge L1a424
    cmp r12, #0x40000000
    beq L1a42c
    b L1a444
L1a414:
    ldr r0, =0x40008000
    cmp r12, r0
    beq L1a434
    b L1a444
L1a424:
    mov r4, #8
    b L1a448
L1a42c:
    mov r4, #0x10
    b L1a448
L1a434:
    mov r4, #0x20
    b L1a448
L1a43c:
    mov r4, #0x40
    b L1a448
L1a444:
    mov r4, #0
L1a448:
    str r12, [sp]
    str r5, [sp, #4]
    add r1, sp, #0x1c
    str r4, [sp, #8]
    str r1, [sp, #0xc]
    add r0, sp, #0x20
    str r0, [sp, #0x10]
    add lr, sp, #0x24
    ldr r0, [sp, #0x48]
    ldr r1, [sp, #0x4c]
    ldr r2, [sp, #0x50]
    add r12, sp, #0x28
    str lr, [sp, #0x14]
    str r12, [sp, #0x18]
    bl func_0201a57c
    ldr r0, =data_020475bc
    ldr r0, [r0]
    cmp r0, #0
    ldrne r0, =data_020475c0
    ldrne r0, [r0]
    addne r2, r0, r6, lsl #12
    str r4, [sp]
    ldr r1, [sp, #0x1c]
    moveq r2, r6, lsl #0xc
    str r1, [sp, #4]
    ldr r3, [sp, #0x24]
    mov r0, r8
    str r3, [sp, #8]
    ldr r4, [sp, #0x20]
    mov r1, r7
    str r4, [sp, #0xc]
    ldr r4, [sp, #0x28]
    mov r3, r5
    str r4, [sp, #0x10]
    bl func_02018be8
    ldr r0, =data_020475bc
    ldr r0, [r0]
    cmp r0, #0
    addeq sp, sp, #0x30
    ldmeqia sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    ldr r1, =data_020475c0
    ldr r0, =data_02042368
    ldr r2, [r1]
    ldr r0, [r0]
    add r0, r2, r0
    str r0, [r1]
    add sp, sp, #0x30
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}