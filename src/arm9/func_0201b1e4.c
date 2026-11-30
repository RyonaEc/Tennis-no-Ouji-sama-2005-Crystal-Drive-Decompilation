#include "types.h"

extern u8 data_0203d82c[];
extern u8 data_020475c4[];
extern u32 func_020196d8();
extern u32 func_020196e4();
extern u32 func_0201ab0c();
extern u32 func_0201ab20();
extern u32 func_0201b8bc();
asm void func_0201b1e4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x4c
    ldr r2, =data_020475c4
    mov r10, r0
    ldr r0, [r2]
    mov sb, r1
    ldr r2, [r0, #0x1c]
    cmp r2, #0
    ldreq r2, =data_0203d82c
    ldr r1, [r2]
    str r1, [sp, #0x2c]
    ldr r1, [r2, #4]
    str r1, [sp, #0x30]
    ldr r1, [r2, #8]
    str r1, [sp, #0x34]
    ldr r1, [r2, #0xc]
    str r1, [sp, #0x38]
    ldr r1, [r0, #0x1c]
    cmp r1, #0
    ldreq r1, =data_0203d82c
    ldr r3, [r1, #0x10]
    str r3, [sp, #0x24]
    ldr r2, [r1, #0x14]
    str r2, [sp, #0x28]
    ldr r1, [r10]
    sub r1, r3, r1
    str r1, [sp, #0x24]
    ldr r1, [r10, #4]
    sub r1, r2, r1
    str r1, [sp, #0x28]
    ldr r4, [r10, #0x14]
    ldr r5, [r0, #8]
    mov r1, r4
    mov r0, r5
    bl func_020196d8
    cmp r0, #0
    moveq r0, #0
    streq r0, [sp, #8]
    beq L1b2a4
    mov r0, r5
    mov r1, r4
    bl func_020196e4
    ldr r1, [r5, #0x20]
    and r1, r1, #0x700000
    mov r1, r1, asr #0x14
    add r1, r1, #5
    mov r0, r0, lsr r1
    str r0, [sp, #8]
L1b2a4:
    ldr r0, =data_020475c4
    mov r8, #0
    ldr r0, [r0]
    ldr r0, [r0, #0x1c]
    cmp r0, #0
    ldrne r0, [r0, #0x28]
    strne r0, [sp, #4]
    moveq r0, #0
    streq r0, [sp, #4]
    ldr r0, =data_020475c4
    ldr r1, [r0]
    ldr r0, [r1, #4]
    add r7, r1, #0x28
    cmp r0, #2
    moveq r0, #1
    streq r0, [sp]
    movne r0, #0
    strne r0, [sp]
    ldrh r0, [sb]
    cmp r0, #0
    addls sp, sp, #0x4c
    ldmlsia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxls lr
    mov r0, #0x40
    str r0, [sp, #0x18]
    mov r0, #0x20
    str r0, [sp, #0x14]
    mov r0, #0x10
    str r0, [sp, #0x10]
    mov r0, #8
    ldr r4, =data_020475c4
    str r8, [sp, #0x1c]
    str r8, [sp, #0x20]
    str r0, [sp, #0xc]
L1b32c:
    ldr r3, [r10, #0x20]
    cmp r3, #0
    beq L1b348
    ldr r0, [r4]
    mov r1, sb
    mov r2, r8
    blx r3
L1b348:
    ldr r0, [r4]
    ldr r0, [r0, #0x20]
    cmp r0, #0
    beq L1b860
    mov r0, #6
    mul r0, r8, r0
    ldr r1, [sb, #4]
    ldrh r2, [r1, r0]
    add r3, r1, r0
    mov r1, #0x400
    strh r2, [r7]
    ldrh r2, [r3, #2]
    add r0, r7, #4
    rsb r1, r1, #0
    strh r2, [r7, #2]
    ldrh r2, [r3, #4]
    strh r2, [r7, #4]
    ldr r2, [r0]
    and r3, r2, r1
    ldr r1, [sp, #8]
    mov r2, r2, lsl #0x16
    add r2, r1, r2, lsr #22
    ldr r1, =0x000003ff
    and r1, r2, r1
    orr r1, r3, r1
    str r1, [r0]
    ldr r3, [r10, #0x28]
    cmp r3, #0
    beq L1b3cc
    ldr r0, [r4]
    mov r1, r7
    mov r2, r8
    blx r3
L1b3cc:
    ldr r0, [sp, #4]
    cmp r0, #0
    beq L1b530
    ldr r0, [r10, #0x14]
    ldr r3, [r7]
    ldr lr, [r4]
    sub r1, r0, #1
    and r0, r3, #0x20000000
    mov r0, r0, lsr #0x1d
    mov r2, r0, lsl #1
    and r0, r3, #0x10000000
    ldr r6, [lr, #0x1c]
    orr r5, r2, r0, lsr #28
    add r0, r6, r5, lsl #2
    add r0, r0, r1, lsl #1
    ldrh r11, [r0, #0x2c]
    ldr r0, =0x0000ffff
    cmp r11, r0
    bne L1b518
    cmp r5, #0
    bne L1b434
    ldr r1, [lr, #0x14]
    add r0, r6, #0x18
    blx r1
    mov r11, r0
    b L1b504
L1b434:
    cmp r5, #1
    beq L1b450
    cmp r5, #2
    beq L1b480
    cmp r5, #3
    beq L1b4b0
    b L1b4f4
L1b450:
    add r0, r6, #0x18
    add r11, sp, #0x3c
    ldmia r0, {r0, r1, r2, r3}
    stmia r11, {r0, r1, r2, r3}
    ldr r1, [sp, #0x3c]
    mvn r12, #0
    mul r2, r1, r12
    ldr r0, [sp, #0x40]
    str r2, [sp, #0x3c]
    mul r1, r0, r12
    str r1, [sp, #0x40]
    b L1b4f4
L1b480:
    add r0, r6, #0x18
    add r11, sp, #0x3c
    ldmia r0, {r0, r1, r2, r3}
    stmia r11, {r0, r1, r2, r3}
    ldr r1, [sp, #0x44]
    mvn r12, #0
    mul r2, r1, r12
    ldr r0, [sp, #0x48]
    str r2, [sp, #0x44]
    mul r1, r0, r12
    str r1, [sp, #0x48]
    b L1b4f4
L1b4b0:
    add r0, r6, #0x18
    add r11, sp, #0x3c
    ldmia r0, {r0, r1, r2, r3}
    stmia r11, {r0, r1, r2, r3}
    ldr r1, [sp, #0x3c]
    mvn r12, #0
    mul r2, r1, r12
    ldr r0, [sp, #0x40]
    str r2, [sp, #0x3c]
    mul r1, r0, r12
    str r1, [sp, #0x40]
    ldr r1, [sp, #0x44]
    ldr r0, [sp, #0x48]
    mul r2, r1, r12
    mul r1, r0, r12
    str r2, [sp, #0x44]
    str r1, [sp, #0x48]
L1b4f4:
    ldr r1, [lr, #0x14]
    add r0, sp, #0x3c
    blx r1
    mov r11, r0
L1b504:
    add r0, r6, r5, lsl #2
    ldr r1, [r10, #0x14]
    sub r1, r1, #1
    add r0, r0, r1, lsl #1
    strh r11, [r0, #0x2c]
L1b518:
    ldr r3, [sp]
    add r0, sp, #0x2c
    mov r1, r7
    add r2, sp, #0x24
    bl func_0201b8bc
    b L1b81c
L1b530:
    ldr r0, [r4]
    ldr r11, =0x0000fffe
    ldr r1, [r0, #0x18]
    cmp r1, #0
    beq L1b7e0
    ldr r1, [r7]
    and r5, r1, #0x10000000
    bl func_0201ab20
    eor r6, r0, r5, lsr #28
    ldr r1, [r7]
    ldr r0, [r4]
    and r5, r1, #0x20000000
    bl func_0201ab0c
    ldr r3, [r7]
    ldr r2, [r7]
    ldr r1, =0xc000c000
    eor r0, r0, r5, lsr #29
    and r5, r3, r1
    bic r1, r2, #0x10000000
    str r1, [r7]
    ldr r1, [r7]
    orr r1, r1, r6, lsl #28
    str r1, [r7]
    ldr r1, [r7]
    bic r1, r1, #0x20000000
    str r1, [r7]
    ldr r1, [r7]
    orr r0, r1, r0, lsl #29
    str r0, [r7]
    ldr r0, [r4]
    bl func_0201ab20
    cmp r0, #0
    beq L1b6cc
    ldr r0, =0xc0008000
    cmp r5, r0
    bgt L1b624
    cmp r5, r0
    bge L1b690
    ldr r0, =0x80008000
    cmp r5, r0
    bgt L1b600
    cmp r5, r0
    bge L1b688
    cmp r5, #0x80000000
    bgt L1b5f0
    cmp r5, #0x80000000
    beq L1b690
    b L1b6a0
L1b5f0:
    ldr r0, =0x80004000
    cmp r5, r0
    beq L1b690
    b L1b6a0
L1b600:
    cmp r5, #0xc0000000
    bgt L1b614
    cmp r5, #0xc0000000
    beq L1b698
    b L1b6a0
L1b614:
    ldr r0, =0xc0004000
    cmp r5, r0
    beq L1b698
    b L1b6a0
L1b624:
    cmp r5, #0x8000
    bgt L1b654
    cmp r5, #0x8000
    bge L1b680
    cmp r5, #0
    bgt L1b648
    cmp r5, #0
    beq L1b680
    b L1b6a0
L1b648:
    cmp r5, #0x4000
    beq L1b688
    b L1b6a0
L1b654:
    ldr r0, =0x40004000
    cmp r5, r0
    bgt L1b674
    cmp r5, r0
    bge L1b690
    cmp r5, #0x40000000
    beq L1b688
    b L1b6a0
L1b674:
    ldr r0, =0x40008000
    cmp r5, r0
    bne L1b6a0
L1b680:
    ldr r2, [sp, #0xc]
    b L1b6a4
L1b688:
    ldr r2, [sp, #0x10]
    b L1b6a4
L1b690:
    ldr r2, [sp, #0x14]
    b L1b6a4
L1b698:
    ldr r2, [sp, #0x18]
    b L1b6a4
L1b6a0:
    ldr r2, [sp, #0x1c]
L1b6a4:
    ldr r1, [r7]
    ldr r0, =0xfe00ffff
    and r0, r1, r0
    mov r1, r1, lsl #7
    add r1, r2, r1, lsr #23
    rsb r2, r1, #0
    ldr r1, =0x000001ff
    and r1, r2, r1
    orr r0, r0, r1, lsl #16
    str r0, [r7]
L1b6cc:
    ldr r0, [r4]
    bl func_0201ab0c
    cmp r0, #0
    beq L1b7e0
    ldr r0, =0xc0008000
    cmp r5, r0
    bgt L1b74c
    cmp r5, r0
    bge L1b7c4
    ldr r0, =0x80008000
    cmp r5, r0
    bgt L1b728
    cmp r5, r0
    bge L1b7bc
    cmp r5, #0x80000000
    bgt L1b718
    cmp r5, #0x80000000
    beq L1b7bc
    b L1b7cc
L1b718:
    ldr r0, =0x80004000
    cmp r5, r0
    beq L1b7b4
    b L1b7cc
L1b728:
    cmp r5, #0xc0000000
    bgt L1b73c
    cmp r5, #0xc0000000
    beq L1b7c4
    b L1b7cc
L1b73c:
    ldr r0, =0xc0004000
    cmp r5, r0
    beq L1b7bc
    b L1b7cc
L1b74c:
    cmp r5, #0x8000
    bgt L1b77c
    cmp r5, #0x8000
    bge L1b7b4
    cmp r5, #0
    bgt L1b770
    cmp r5, #0
    beq L1b7ac
    b L1b7cc
L1b770:
    cmp r5, #0x4000
    beq L1b7ac
    b L1b7cc
L1b77c:
    ldr r0, =0x40004000
    cmp r5, r0
    bgt L1b79c
    cmp r5, r0
    bge L1b7ac
    cmp r5, #0x40000000
    beq L1b7b4
    b L1b7cc
L1b79c:
    ldr r0, =0x40008000
    cmp r5, r0
    beq L1b7bc
    b L1b7cc
L1b7ac:
    ldr r1, [sp, #0xc]
    b L1b7d0
L1b7b4:
    ldr r1, [sp, #0x10]
    b L1b7d0
L1b7bc:
    ldr r1, [sp, #0x14]
    b L1b7d0
L1b7c4:
    ldr r1, [sp, #0x18]
    b L1b7d0
L1b7cc:
    ldr r1, [sp, #0x20]
L1b7d0:
    ldrb r0, [r7]
    add r0, r0, r1
    rsb r0, r0, #0
    strb r0, [r7]
L1b7e0:
    ldr r2, [r7]
    ldr r0, =0xfe00ffff
    ldr r1, [sp, #0x24]
    and r0, r2, r0
    mov r2, r2, lsl #7
    mov r2, r2, lsr #0x17
    add r2, r2, r1, asr #12
    ldr r1, =0x000001ff
    and r1, r2, r1
    orr r0, r0, r1, lsl #16
    str r0, [r7]
    ldrb r1, [r7]
    ldr r0, [sp, #0x28]
    add r0, r1, r0, asr #12
    strb r0, [r7]
L1b81c:
    ldr r3, [r4]
    ldr r2, [sp]
    ldr r3, [r3, #0x10]
    mov r1, r11
    mov r0, r7
    blx r3
    cmp r0, #0
    addeq sp, sp, #0x4c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r3, [r10, #0x24]
    cmp r3, #0
    beq L1b860
    ldr r0, [r4]
    mov r1, sb
    mov r2, r8
    blx r3
L1b860:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    ldrh r0, [sb]
    cmp r8, r0
    blo L1b32c
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}