#include "types.h"

extern u8 data_ov004_0206375c[];
extern u8 data_ov004_02063760[];
extern u8 data_ov004_02063770[];
extern u8 data_ov004_02063780[];
extern u8 data_ov004_02063790[];
extern u32 func_0201847c();
extern u32 func_020184d0();
extern u32 func_02018500();
extern u32 func_02034560();
extern u32 func_ov004_02052f8c();
extern u32 func_ov004_0205312c();
asm void func_ov004_02053314(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x80
    mov r4, r1
    mov r10, r0
    mov sb, r2
    ldr r1, =data_ov004_0206375c
    add r0, sp, #0x20
    mov r2, r4
    ldr r7, [sp, #0xa4]
    mov r8, r3
    bl func_02018500
    cmp r0, #0
    addeq sp, sp, #0x80
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    ldr r1, =data_ov004_02063760
    add r0, sp, #0
    mov r2, r10
    bl func_02034560
    add r0, sp, #0
    bl func_0201847c
    movs r6, r0
    beq L534a0
    ldr r1, =data_ov004_02063770
    add r0, sp, #0
    mov r2, r10
    bl func_02034560
    add r0, sp, #0
    bl func_0201847c
    movs r5, r0
    beq L534a0
    ldr r1, =data_ov004_02063780
    add r0, sp, #0
    mov r2, r10
    bl func_02034560
    add r0, sp, #0
    bl func_0201847c
    movs r4, r0
    beq L534a0
    ldr r1, =data_ov004_02063790
    add r0, sp, #0
    mov r2, r10
    bl func_02034560
    add r0, sp, #0
    bl func_0201847c
    cmp r0, #0
    beq L53404
    ldr r2, [r0, #8]
    mov r1, r8, lsl #0x10
    sub r2, r2, #0x18
    str r2, [r7, #0x34]
    add r0, r0, #0x18
    str r0, [r7, #0x30]
    ldr r2, [r7, #0x34]
    mov r0, r1, asr #0x10
    mov r1, r2, lsr #5
    strh r1, [r7, #0x38]
    strh r0, [r7, #0x3a]
    strh r0, [r7, #0x3c]
L53404:
    add r0, sp, #0x20
    bl func_020184d0
    ldr r1, [r6, #8]
    ldr r0, [sp, #0xa0]
    sub r1, r1, #0x18
    str r1, [r7, #0x20]
    ldr r1, [r5, #8]
    add r2, r6, #0x18
    sub r1, r1, #0x18
    str r1, [r7, #0x24]
    ldr r3, [r4, #8]
    add r1, r5, #0x18
    sub r3, r3, #0x18
    str r3, [r7, #0x28]
    str r2, [r7, #8]
    str r1, [r7, #0xc]
    add r1, r4, #0x18
    str r1, [r7, #0x10]
    str r8, [r7, #0x68]
    str sb, [r7, #0x64]
    ldr r1, [r7, #0x20]
    cmp r0, #0
    mov r0, r1, asr #6
    strh r0, [r7, #0x2c]
    beq L53470
    mov r0, r7
    bl func_ov004_02052f8c
L53470:
    ldr r1, [r7, #0x28]
    ldr r0, [sp, #0xa0]
    mov r1, r1, asr #5
    strh r1, [r7, #0x2e]
    cmp r0, #0
    beq L53490
    mov r0, r7
    bl func_ov004_0205312c
L53490:
    add sp, sp, #0x80
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L534a0:
    add r0, sp, #0x20
    bl func_020184d0
    mov r0, #0
    add sp, sp, #0x80
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}