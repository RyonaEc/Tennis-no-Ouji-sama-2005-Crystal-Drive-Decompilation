#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov001_02051cc0[];
asm void func_ov001_0204fc1c(void)
{
    ldr r0, =data_ov001_02051cc0
    mov r2, #0
    ldr r1, [r0]
    strb r2, [r1, #0xb]
    ldr r1, [r0]
    strb r2, [r1, #0xc]
    ldr r1, [r0]
    ldrb r0, [r1, #0xa]
    ands r0, r0, #2
    bxeq lr
    ldrb r0, [r1, #0xd]
    cmp r0, #0
    ldrneb r0, [r1, #0xd]!
    subne r0, r0, #1
    strneb r0, [r1]
    ldr r0, =data_02042a68
    ldr r3, [r0, #0xc]
    ldrh r1, [r3, #0xc]
    ands r0, r1, #4
    beq L4fca0
    ldr r0, [r3, #0x14]
    cmp r0, #2
    bne L4fca0
    ldr r0, =data_ov001_02051cc0
    mov r3, #1
    ldr r2, [r0]
    mov r1, #0xb4
    strb r3, [r2, #0xb]
    ldr r2, [r0]
    strb r3, [r2, #0xc]
    ldr r0, [r0]
    strb r1, [r0, #0xd]
    bx lr
L4fca0:
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x32]
    ands r0, r0, #1
    beq L4fcdc
    ldr r0, =data_ov001_02051cc0
    mov r2, #1
    ldr r1, [r0]
    mov r3, #2
    strb r2, [r1, #0xb]
    ldr r2, [r0]
    mov r1, #0xb4
    strb r3, [r2, #0xc]
    ldr r0, [r0]
    strb r1, [r0, #0xd]
    bx lr
L4fcdc:
    ands r2, r1, #1
    beq L4fd1c
    ldr r0, [r3, #0x14]
    cmp r0, #0
    bne L4fd1c
    ldr r0, =data_ov001_02051cc0
    mov r2, #2
    ldr r1, [r0]
    mov r3, #1
    strb r2, [r1, #0xb]
    ldr r2, [r0]
    mov r1, #0xb4
    strb r3, [r2, #0xc]
    ldr r0, [r0]
    strb r1, [r0, #0xd]
    bx lr
L4fd1c:
    cmp r2, #0
    beq L4fd5c
    ldr r0, [r3, #0x14]
    cmp r0, #1
    bne L4fd5c
    ldr r0, =data_ov001_02051cc0
    mov r2, #3
    ldr r1, [r0]
    mov r3, #1
    strb r2, [r1, #0xb]
    ldr r2, [r0]
    mov r1, #0xb4
    strb r3, [r2, #0xc]
    ldr r0, [r0]
    strb r1, [r0, #0xd]
    bx lr
L4fd5c:
    ldr r0, =data_02042a68
    ldrh r1, [r0, #0x30]
    ands r0, r1, #0x40
    beq L4fd94
    ldr r0, =data_ov001_02051cc0
    mov r3, #2
    ldr r2, [r0]
    mov r1, #0xb4
    strb r3, [r2, #0xb]
    ldr r2, [r0]
    strb r3, [r2, #0xc]
    ldr r0, [r0]
    strb r1, [r0, #0xd]
    bx lr
L4fd94:
    ands r0, r1, #0x80
    beq L4fdc8
    ldr r0, =data_ov001_02051cc0
    mov r2, #3
    ldr r1, [r0]
    mov r3, #2
    strb r2, [r1, #0xb]
    ldr r2, [r0]
    mov r1, #0xb4
    strb r3, [r2, #0xc]
    ldr r0, [r0]
    strb r1, [r0, #0xd]
    bx lr
L4fdc8:
    cmp r2, #0
    bxeq lr
    ldr r0, [r3, #0x14]
    cmp r0, #2
    bxne lr
    ldr r0, =data_ov001_02051cc0
    mov r2, #4
    ldr r1, [r0]
    mov r3, #1
    strb r2, [r1, #0xb]
    ldr r2, [r0]
    mov r1, #0xb4
    strb r3, [r2, #0xc]
    ldr r0, [r0]
    strb r1, [r0, #0xd]
    bx lr
}