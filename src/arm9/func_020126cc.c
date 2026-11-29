#include "types.h"

extern u8 data_0203b8e0[];
extern u8 data_02042a68[];
extern u32 func_02012818();
extern u32 func_02026a04();
extern u32 func_02026a50();
asm void func_020126cc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r1, =data_02042a68
    mov r6, r0
    ldr r5, [r1, #0x18]
    ldr r4, [r6]
    cmp r5, #0
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    ldrh r0, [r6, #4]
    bl func_02012818
    mov r1, #0x48
    mla r5, r0, r1, r5
    ldrh r1, [r6, #4]
    ldr r0, =0x00008de5
    cmp r1, r0
    bne L12730
    ldr r0, =data_0203b8e0
    mov r1, r4
    mov r2, #0x80
    bl func_02026a50
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L12730:
    mov r0, #0
    str r0, [sp]
    ldr r0, [sp]
    add r1, r4, #0x20
    mov r2, #0x60
    bl func_02026a04
    mov r3, #0
    mov r0, r3
    mov r1, r3
    mov lr, #6
L12758:
    mov r2, #6
    mla r8, r3, r2, r5
    mov sb, r1
    add r2, r4, r3, lsl #2
L12768:
    ldrb r7, [r8, sb]
    add r6, sb, #1
    mov r12, r6, lsl #0x10
    strb r7, [r2, sb]
    mov sb, r12, lsr #0x10
    cmp sb, #4
    blo L12768
    mla r8, r3, lr, r5
    ldrb r6, [r8, #4]
    add r7, r4, r3, lsl #2
    cmp r3, #4
    strb r6, [r7, #0x20]
    ldrb r6, [r8, #5]
    strb r6, [r7, #0x21]
    bhs L127ec
    add r6, r3, #8
    mla sb, r6, lr, r5
    mov r12, r0
L127b0:
    add r6, r12, #1
    ldrb r8, [sb, r12]
    add r7, r2, r12
    mov r12, r6, lsl #0x10
    mov r12, r12, lsr #0x10
    strb r8, [r7, #0x40]
    cmp r12, #4
    blo L127b0
    add r2, r3, #8
    mla r6, r2, lr, r5
    ldrb r2, [r6, #4]
    add r12, r4, r3, lsl #2
    strb r2, [r12, #0x60]
    ldrb r2, [r6, #5]
    strb r2, [r12, #0x61]
L127ec:
    add r2, r3, #1
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    cmp r3, #8
    blo L12758
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}