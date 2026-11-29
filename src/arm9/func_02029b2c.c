#include "types.h"

extern u8 data_0204abec[];
extern u32 func_020291f4();
extern u32 func_0202963c();
asm void func_02029b2c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x10
    mov r7, r1
    ldrb r1, [r7]
    mov r8, r0
    mov r6, r2
    mov r5, r3
    cmp r1, #0x2f
    beq L29b58
    cmp r1, #0x5c
    bne L29b7c
L29b58:
    ldr r0, =data_0204abec
    mov r1, #0
    ldr r0, [r0]
    strh r1, [sp, #4]
    str r0, [sp]
    str r1, [sp, #8]
    strh r1, [sp, #6]
    add r7, r7, #1
    b L29c38
L29b7c:
    ldr r0, =data_0204abec
    add r3, sp, #0
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r4, #0
L29b90:
    ldrb r0, [r7, r4]
    cmp r0, #0
    beq L29c38
    cmp r0, #0x2f
    beq L29c38
    cmp r0, #0x5c
    beq L29c38
    cmp r0, #0x3a
    bne L29c2c
    mov r0, r7
    mov r1, r4
    bl func_0202963c
    cmp r0, #0
    addeq sp, sp, #0x10
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    ldr r1, [r0, #0x10]
    ands r1, r1, #2
    movne r1, #1
    moveq r1, #0
    cmp r1, #0
    addeq sp, sp, #0x10
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    mov r1, #0
    str r0, [sp]
    str r1, [sp, #8]
    strh r1, [sp, #6]
    strh r1, [sp, #4]
    add r0, r4, #1
    ldrb r0, [r7, r0]!
    cmp r0, #0x2f
    beq L29c24
    cmp r0, #0x5c
    bne L29c38
L29c24:
    add r7, r7, #1
    b L29c38
L29c2c:
    add r4, r4, #1
    cmp r4, #3
    ble L29b90
L29c38:
    ldr r1, [sp]
    add r0, sp, #0
    str r1, [r8, #8]
    str r7, [r8, #0x38]
    add r3, r8, #0x2c
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    cmp r5, #0
    movne r0, #1
    strne r0, [r8, #0x3c]
    strne r5, [r8, #0x40]
    moveq r0, #0
    streq r0, [r8, #0x3c]
    mov r0, r8
    mov r1, #4
    streq r6, [r8, #0x40]
    bl func_020291f4
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}