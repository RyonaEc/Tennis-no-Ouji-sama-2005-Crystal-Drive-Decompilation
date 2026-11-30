#include "types.h"

extern u8 data_0203b9e0[];
extern u8 data_02042264[];
extern u8 data_02042a68[];
extern u32 func_02006128();
extern void func_02006160(void);
extern u32 func_02006324();
extern u32 func_020063f8();
extern u32 func_02024b04();
extern u32 func_02024b5c();
extern u32 func_0202cc14();
extern u32 func_0202cc24();
extern u32 func_0202d158();
asm void func_02005e3c(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x18
    bl func_02006160
    bl func_02006324
    bl func_02006128
    bl func_02024b04
    mvn r1, #2
    cmp r0, r1
    addeq sp, sp, #0x18
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    mov r0, r6
    bl func_0202cc24
    ldr r2, =data_02042a68
    ldr r1, =data_0203b9e0
    ldr r4, [r2, #0x10]
    ldr r0, =data_02042264
    ldrh r3, [r1]
    ldr r5, [r4, #0x154]
    ldrh r1, [r1, #2]
    ldr r0, [r0]
    strh r3, [sp, #8]
    strh r1, [sp, #0xa]
    str r0, [r5, #0x7f8]
    ldrh r4, [sp, #0xa]
    ldr r0, [r2, #0x10]
    ldr r0, [r0, #0x154]
    mov r1, r4
    bl func_020063f8
    add r1, r5, #0x700
    strh r0, [r1, #0xfe]
    mov r3, #0
    str r3, [sp]
    str r3, [sp, #4]
    ldr r1, =data_02042a68
    ldrh r0, [sp, #8]
    ldr r1, [r1, #0x10]
    mov r2, r4
    ldr r1, [r1, #0x154]
    bl func_0202d158
    movs r4, r0
    beq L05fd4
    ldr r2, =data_02042a68
    ldr r1, =data_0203b9e0
    ldr r4, [r2, #0x10]
    ldr r0, =data_02042264
    ldrh r3, [r1, #4]
    ldr r5, [r4, #0x158]
    ldrh r1, [r1, #6]
    ldr r0, [r0]
    strh r3, [sp, #0x10]
    strh r1, [sp, #0x12]
    str r0, [r5, #0x1f8]
    ldrh r4, [sp, #0x12]
    ldr r0, [r2, #0x10]
    ldr r0, [r0, #0x158]
    mov r1, r4
    bl func_020063f8
    add r1, r5, #0x100
    strh r0, [r1, #0xfe]
    mov r3, #0
    str r3, [sp]
    str r3, [sp, #4]
    ldr r1, =data_02042a68
    ldrh r0, [sp, #0x10]
    ldr r1, [r1, #0x10]
    mov r2, r4
    ldr r1, [r1, #0x158]
    bl func_0202d158
    movs r4, r0
    beq L05fd4
    ldr r2, =data_02042a68
    ldr r1, =data_0203b9e0
    ldr r4, [r2, #0x10]
    ldr r0, =data_02042264
    ldrh r3, [r1, #8]
    ldr r5, [r4, #0x15c]
    ldrh r1, [r1, #0xa]
    ldr r0, [r0]
    strh r3, [sp, #0xc]
    strh r1, [sp, #0xe]
    str r0, [r5, #0x3f8]
    ldrh r4, [sp, #0xe]
    ldr r0, [r2, #0x10]
    ldr r0, [r0, #0x15c]
    mov r1, r4
    bl func_020063f8
    add r1, r5, #0x300
    strh r0, [r1, #0xfe]
    mov r3, #0
    str r3, [sp]
    str r3, [sp, #4]
    ldr r1, =data_02042a68
    ldrh r0, [sp, #0xc]
    ldr r1, [r1, #0x10]
    mov r2, r4
    ldr r1, [r1, #0x15c]
    bl func_0202d158
    mov r4, r0
L05fd4:
    mov r0, r6
    bl func_0202cc14
    mov r0, r6
    bl func_02024b5c
    mov r0, r4
    add sp, sp, #0x18
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}