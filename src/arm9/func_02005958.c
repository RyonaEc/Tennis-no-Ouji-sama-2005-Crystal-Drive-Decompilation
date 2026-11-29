#include "types.h"

extern u8 data_0203b9e0[];
extern u8 data_02042264[];
extern u8 data_02042a68[];
extern u32 func_020052ec();
extern u32 func_02005bf4();
extern u32 func_02006000();
extern u32 func_02006128();
extern u32 func_020063f8();
extern u32 func_02026a50();
asm void func_02005958(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x10
    mov r6, r0
    mov r5, r1
    cmp r6, #4
    addls pc, pc, r6, lsl #2
    b L05bd8
    b L05a44
    b L05abc
    b L05988
    b L05988
    b L05b5c
L05988:
    ldr r1, =data_02042a68
    mov r0, #0
    ldr r1, [r1, #0x10]
    ldr r4, [r1, #0x15c]
    bl func_02005bf4
    cmp r6, #3
    movne r0, #1
    strneb r0, [r4]
    bne L059c4
    mov r3, #2
    mov r0, r5
    add r1, r4, #0x6c
    mov r2, #0x200
    strb r3, [r4]
    bl func_02026a50
L059c4:
    ldr r1, =data_0203b9e0
    ldr r0, =data_02042264
    ldrh r2, [r1, #8]
    ldrh r1, [r1, #0xa]
    ldr r0, [r0]
    strh r2, [sp]
    strh r1, [sp, #2]
    str r0, [r4, #0x3f8]
    ldr r0, =data_02042a68
    ldrh r5, [sp, #2]
    ldr r0, [r0, #0x10]
    ldr r0, [r0, #0x15c]
    mov r1, r5
    bl func_020063f8
    add r1, r4, #0x300
    strh r0, [r1, #0xfe]
    ldr r1, =data_02042a68
    ldrh r0, [sp]
    ldr r1, [r1, #0x10]
    mov r2, r5
    ldr r1, [r1, #0x15c]
    bl func_02006000
    cmp r0, #0
    addeq sp, sp, #0x10
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    ldr r0, =data_02042a68
    ldr r1, [r0, #0x10]
    ldr r0, [r1]
    orr r0, r0, #8
    str r0, [r1]
L05a44:
    ldr r2, =data_02042a68
    ldr r1, =data_0203b9e0
    ldr r4, [r2, #0x10]
    ldr r0, =data_02042264
    ldrh r3, [r1]
    ldr r4, [r4, #0x154]
    ldrh r1, [r1, #2]
    ldr r0, [r0]
    strh r3, [sp, #0xc]
    strh r1, [sp, #0xe]
    str r0, [r4, #0x7f8]
    ldrh r5, [sp, #0xe]
    ldr r0, [r2, #0x10]
    ldr r0, [r0, #0x154]
    mov r1, r5
    bl func_020063f8
    add r1, r4, #0x700
    strh r0, [r1, #0xfe]
    ldr r1, =data_02042a68
    ldrh r0, [sp, #0xc]
    ldr r1, [r1, #0x10]
    mov r2, r5
    ldr r1, [r1, #0x154]
    bl func_02006000
    cmp r0, #0
    beq L05bd8
    add sp, sp, #0x10
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L05abc:
    ldr r2, =data_02042a68
    ldr r1, =data_0203b9e0
    ldr r4, [r2, #0x10]
    ldr r0, =data_02042264
    ldrh r3, [r1, #4]
    ldr r4, [r4, #0x158]
    ldrh r1, [r1, #6]
    ldr r0, [r0]
    strh r3, [sp, #8]
    strh r1, [sp, #0xa]
    str r0, [r4, #0x1f8]
    ldrh r5, [sp, #0xa]
    ldr r0, [r2, #0x10]
    ldr r0, [r0, #0x158]
    mov r1, r5
    bl func_020063f8
    add r1, r4, #0x100
    strh r0, [r1, #0xfe]
    ldr r1, =data_02042a68
    ldrh r0, [sp, #8]
    ldr r1, [r1, #0x10]
    mov r2, r5
    ldr r1, [r1, #0x158]
    bl func_02006000
    cmp r0, #0
    beq L05b40
    mov r0, #7
    mov r1, #0
    bl func_020052ec
    add sp, sp, #0x10
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L05b40:
    mov r0, #7
    mov r1, #1
    bl func_020052ec
    add sp, sp, #0x10
    mov r0, #0
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L05b5c:
    ldr r0, =data_02042a68
    ldr r0, [r0, #0x10]
    ldr r4, [r0, #0x15c]
    bl func_02006128
    ldr r1, =data_0203b9e0
    ldr r0, =data_02042264
    ldrh r2, [r1, #8]
    ldrh r1, [r1, #0xa]
    ldr r0, [r0]
    strh r2, [sp, #4]
    strh r1, [sp, #6]
    str r0, [r4, #0x3f8]
    ldr r0, =data_02042a68
    ldrh r5, [sp, #6]
    ldr r0, [r0, #0x10]
    ldr r0, [r0, #0x15c]
    mov r1, r5
    bl func_020063f8
    add r1, r4, #0x300
    strh r0, [r1, #0xfe]
    ldr r1, =data_02042a68
    ldrh r0, [sp, #4]
    ldr r1, [r1, #0x10]
    mov r2, r5
    ldr r1, [r1, #0x15c]
    bl func_02006000
    cmp r0, #0
    addne sp, sp, #0x10
    movne r0, #1
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
L05bd8:
    mov r0, #0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}