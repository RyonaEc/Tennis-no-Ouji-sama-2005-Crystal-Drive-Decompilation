#include "types.h"

extern u8 data_ov002_02102070[];
asm void func_ov002_02063f5c(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    mov r1, #0x158
    mul r12, r0, r1
    ldr r2, =data_ov002_02102070
    ldr r1, =0x00001744
    ldr r3, [r2]
    mov r2, #0x38
    add lr, r3, #0x2e4
    add r1, r3, r1
    ldrb r3, [lr, r12]
    mla r1, r0, r2, r1
    cmp r3, #0x12
    add r0, lr, r12
    bgt L63fc8
    cmp r3, #0x12
    bge L64100
    cmp r3, #7
    bgt L63fbc
    cmp r3, #7
    bge L64038
    cmp r3, #1
    beq L64004
    b L64198
L63fbc:
    cmp r3, #0xd
    beq L6406c
    b L64198
L63fc8:
    cmp r3, #0x2b
    bgt L63ff8
    cmp r3, #0x2a
    blt L63fec
    cmp r3, #0x2a
    beq L64130
    cmp r3, #0x2b
    beq L64164
    b L64198
L63fec:
    cmp r3, #0x1f
    beq L6409c
    b L64198
L63ff8:
    cmp r3, #0x32
    beq L640d0
    b L64198
L64004:
    ldr r0, [r0, #0xd4]
    ands r0, r0, #2
    beq L64198
    mov r0, #2
    str r0, [r1, #0x28]
    add r2, r1, #0x24
    ldr r1, [r2]
    add sp, sp, #4
    orr r1, r1, #0x20000
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
L64038:
    ldr r0, [r0, #0xd4]
    ands r0, r0, #0x20
    beq L64198
    mov r0, #0x20
    str r0, [r1, #0x28]
    add r2, r1, #0x24
    ldr r1, [r2]
    add sp, sp, #4
    orr r1, r1, #0x20000
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
L6406c:
    ldr r0, [r0, #0xd4]
    ands r0, r0, #1
    beq L64198
    mov r0, #1
    add r2, r1, #0x24
    str r0, [r1, #0x28]
    ldr r1, [r2]
    add sp, sp, #4
    orr r1, r1, #0x20000
    str r1, [r2]
    ldmia sp!, {lr}
    bx lr
L6409c:
    ldr r0, [r0, #0xd4]
    ands r0, r0, #2
    beq L64198
    mov r0, #2
    str r0, [r1, #0x28]
    add r2, r1, #0x24
    ldr r1, [r2]
    add sp, sp, #4
    orr r1, r1, #0x20000
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
L640d0:
    ldr r0, [r0, #0xd4]
    ands r0, r0, #1
    beq L64198
    mov r0, #1
    add r2, r1, #0x24
    str r0, [r1, #0x28]
    ldr r1, [r2]
    add sp, sp, #4
    orr r1, r1, #0x20000
    str r1, [r2]
    ldmia sp!, {lr}
    bx lr
L64100:
    ldr r0, [r0, #0xd4]
    ands r0, r0, #1
    beq L64198
    mov r0, #1
    add r2, r1, #0x24
    str r0, [r1, #0x28]
    ldr r1, [r2]
    add sp, sp, #4
    orr r1, r1, #0x20000
    str r1, [r2]
    ldmia sp!, {lr}
    bx lr
L64130:
    ldr r0, [r0, #0xd4]
    ands r0, r0, #2
    beq L64198
    mov r0, #2
    str r0, [r1, #0x28]
    add r2, r1, #0x24
    ldr r1, [r2]
    add sp, sp, #4
    orr r1, r1, #0x20000
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
L64164:
    ldr r0, [r0, #0xd4]
    ands r0, r0, #0x10
    beq L64198
    mov r0, #0x10
    str r0, [r1, #0x28]
    add r2, r1, #0x24
    ldr r1, [r2]
    add sp, sp, #4
    orr r1, r1, #0x20000
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
L64198:
    add r2, r1, #0x24
    ldr r1, [r2]
    mov r0, #0
    bic r1, r1, #0x20000
    str r1, [r2]
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}