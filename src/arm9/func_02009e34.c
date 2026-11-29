#include "types.h"

extern u8 data_0203d06c[];
extern u32 func_0200a100();
extern u32 func_0200a3ec();
extern u32 func_0200ec4c();
asm void func_02009e34(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x6c
    mov sb, r3
    mov r3, #0
    strh r3, [sb]
    mov r3, #0x45
    strh r3, [sb, #6]
    ldrh r3, [sb, #6]
    mov r10, r0
    str r2, [sp]
    strh r3, [sb, #4]
    ldrh r0, [sb, #4]
    mov r4, r1
    strh r0, [sb, #2]
    mov r0, r2
    ldrb r0, [r0]
    strb r0, [sp, #0x14]
    mov r0, r2
    ldrb r0, [r0, #1]
    strb r0, [sp, #0x15]
    mov r0, r2
    ldrb r0, [r0, #4]
    bl func_0200ec4c
    mov r3, #0x45
    strb r3, [sp, #0x18]
    ldrb r2, [sp, #0x14]
    mov r1, #0x18
    strb r0, [sp, #0x16]
    mul r3, r2, r1
    ldr r1, =data_0203d06c
    ldrb r5, [sp, #0x18]
    ldrb r0, [r1, r3]
    ldr r1, =data_0203d06c
    strb r5, [sp, #0x17]
    ands r0, r0, #4
    subne r0, r2, #1
    strneb r0, [sp, #0x14]
    ldrb r2, [sp, #0x15]
    mov r0, #0x18
    mul r0, r2, r0
    ldrb r0, [r1, r0]
    ands r0, r0, #4
    subne r0, r2, #1
    strneb r0, [sp, #0x15]
    cmp r4, #0
    bne L09f8c
    ldr r0, [sp]
    add r1, sp, #0x1c
    ldrb r0, [r0]
    bl func_0200a3ec
    ldrb r6, [sp, #0x14]
    ldrb r5, [sp, #0x16]
    mov r8, #0
    add r4, sp, #0x1c
L09f0c:
    add r0, r4, r8, lsl #1
    ldrh r7, [r0, #2]
    add r8, r8, #1
    cmp r7, #0x45
    addeq sp, sp, #0x6c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r10
    mov r1, r7
    bl func_0200a100
    cmp r0, #0
    beq L09f78
    cmp r7, r6
    beq L09f78
    cmp r7, r5
    beq L09f78
    ldrh r2, [sb]
    and r1, r7, #0xff
    add r0, r2, #1
    strh r0, [sb]
    add r0, sb, r2, lsl #1
    strh r1, [r0, #2]
    ldrh r0, [sb]
    cmp r0, #3
    addeq sp, sp, #0x6c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
L09f78:
    cmp r8, #0x10
    blt L09f0c
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L09f8c:
    ldrh r3, [sb]
    cmp r3, #3
    addhs sp, sp, #0x6c
    ldmhsia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxhs lr
    mov r0, #0
    str r0, [sp, #0x10]
    mov r0, #0x45
    str r0, [sp, #0xc]
L09fb0:
    cmp r3, #0
    beq L09fcc
    cmp r3, #1
    beq L09fe0
    cmp r3, #2
    beq L0a00c
    b L0a01c
L09fcc:
    ldr r0, [sp]
    add r1, sp, #0x1c
    ldrb r0, [r0]
    bl func_0200a3ec
    b L0a01c
L09fe0:
    ldr r1, [sp, #0xc]
    add r2, r3, #3
    add r0, sp, #0x14
    strb r1, [r0, r2]
    ldrh r0, [sb]
    add r1, sb, r3, lsl #1
    add r0, r0, #1
    strh r0, [sb]
    ldr r0, [sp, #0xc]
    strh r0, [r1, #2]
    b L0a0e4
L0a00c:
    ldr r0, [sp]
    add r1, sp, #0x1c
    ldrb r0, [r0, #1]
    bl func_0200a3ec
L0a01c:
    ldrb r0, [sp, #0x17]
    ldrb r6, [sp, #0x14]
    ldrb r5, [sp, #0x15]
    str r0, [sp, #4]
    ldrb r0, [sp, #0x18]
    ldrb r11, [sp, #0x16]
    ldr r7, [sp, #0x10]
    str r0, [sp, #8]
L0a03c:
    add r0, sp, #0x1c
    add r0, r0, r7, lsl #1
    ldrh r4, [r0, #2]
    mov r0, #0x18
    add r7, r7, #1
    mul r1, r4, r0
    ldr r0, =data_0203d06c
    mov r8, r4
    ldrb r0, [r0, r1]
    ands r0, r0, #4
    subne r8, r4, #1
    cmp r8, #0x45
    beq L0a0bc
    mov r0, r10
    mov r1, r8
    bl func_0200a100
    cmp r0, #0
    beq L0a0b4
    cmp r8, r6
    beq L0a0b4
    cmp r8, r5
    beq L0a0b4
    cmp r8, r11
    beq L0a0b4
    ldr r0, [sp, #4]
    cmp r8, r0
    beq L0a0b4
    ldr r0, [sp, #8]
    cmp r8, r0
    bne L0a0bc
L0a0b4:
    cmp r7, #0x10
    blt L0a03c
L0a0bc:
    ldrh r3, [sb]
    add r0, sp, #0x14
    and r1, r4, #0xff
    add r2, r3, #3
    strb r8, [r0, r2]
    ldrh r2, [sb]
    add r0, sb, r3, lsl #1
    add r2, r2, #1
    strh r2, [sb]
    strh r1, [r0, #2]
L0a0e4:
    ldrh r3, [sb]
    cmp r3, #3
    blo L09fb0
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}