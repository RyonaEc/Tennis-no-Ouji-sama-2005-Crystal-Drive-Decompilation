#include "types.h"

extern u8 data_0203b9e0[];
extern u8 data_02042264[];
extern u8 data_02042a68[];
extern u32 func_02006094();
extern u32 func_020063f8();
asm void func_02005734(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0xc
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b L0592c
    b L05758
    b L057f4
    b L05890
    b L05890
L05758:
    ldr r1, =data_02042a68
    ldr r0, =data_0203b9e0
    ldr r2, [r1, #0x10]
    ldrh r1, [r0, #2]
    ldr r4, [r2, #0x154]
    ldrh r0, [r0]
    strh r1, [sp, #2]
    ldrh r5, [sp, #2]
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r4
    mov r2, r5
    bl func_02006094
    cmp r0, #0
    addeq sp, sp, #0xc
    moveq r0, #0
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    ldr r0, =data_02042a68
    mov r1, r5
    ldr r0, [r0, #0x10]
    ldr r0, [r0, #0x154]
    bl func_020063f8
    add r1, r4, #0x700
    ldrh r1, [r1, #0xfe]
    cmp r1, r0
    addne sp, sp, #0xc
    movne r0, #0
    ldmneia sp!, {r4, r5, lr}
    bxne lr
    ldr r0, =data_02042264
    ldr r1, [r4, #0x7f8]
    ldr r0, [r0]
    cmp r1, r0
    beq L0593c
    add sp, sp, #0xc
    mov r0, #0
    ldmia sp!, {r4, r5, lr}
    bx lr
L057f4:
    ldr r1, =data_02042a68
    ldr r0, =data_0203b9e0
    ldr r2, [r1, #0x10]
    ldrh r1, [r0, #6]
    ldr r4, [r2, #0x158]
    ldrh r0, [r0, #4]
    strh r1, [sp, #0xa]
    ldrh r5, [sp, #0xa]
    strh r0, [sp, #8]
    ldrh r0, [sp, #8]
    mov r1, r4
    mov r2, r5
    bl func_02006094
    cmp r0, #0
    addeq sp, sp, #0xc
    moveq r0, #0
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    ldr r0, =data_02042a68
    mov r1, r5
    ldr r0, [r0, #0x10]
    ldr r0, [r0, #0x158]
    bl func_020063f8
    add r1, r4, #0x100
    ldrh r1, [r1, #0xfe]
    cmp r1, r0
    addne sp, sp, #0xc
    movne r0, #0
    ldmneia sp!, {r4, r5, lr}
    bxne lr
    ldr r0, =data_02042264
    ldr r1, [r4, #0x1f8]
    ldr r0, [r0]
    cmp r1, r0
    beq L0593c
    add sp, sp, #0xc
    mov r0, #0
    ldmia sp!, {r4, r5, lr}
    bx lr
L05890:
    ldr r1, =data_02042a68
    ldr r0, =data_0203b9e0
    ldr r2, [r1, #0x10]
    ldrh r1, [r0, #0xa]
    ldr r4, [r2, #0x15c]
    ldrh r0, [r0, #8]
    strh r1, [sp, #6]
    ldrh r5, [sp, #6]
    strh r0, [sp, #4]
    ldrh r0, [sp, #4]
    mov r1, r4
    mov r2, r5
    bl func_02006094
    cmp r0, #0
    addeq sp, sp, #0xc
    moveq r0, #0
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    ldr r0, =data_02042a68
    mov r1, r5
    ldr r0, [r0, #0x10]
    ldr r0, [r0, #0x15c]
    bl func_020063f8
    add r1, r4, #0x300
    ldrh r1, [r1, #0xfe]
    cmp r1, r0
    addne sp, sp, #0xc
    movne r0, #0
    ldmneia sp!, {r4, r5, lr}
    bxne lr
    ldr r0, =data_02042264
    ldr r1, [r4, #0x3f8]
    ldr r0, [r0]
    cmp r1, r0
    beq L0593c
    add sp, sp, #0xc
    mov r0, #0
    ldmia sp!, {r4, r5, lr}
    bx lr
L0592c:
    add sp, sp, #0xc
    mov r0, #0
    ldmia sp!, {r4, r5, lr}
    bx lr
L0593c:
    mov r0, #1
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, lr}
    bx lr
}