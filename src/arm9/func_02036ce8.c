#include "types.h"

extern u32 func_02036874();
extern u32 func_02036934();
extern u32 func_02036f40();
extern u32 func_020373e4();
extern u32 func_02037590();
extern u32 func_02037788();
extern u32 func_02037da0();
extern u32 func_02038614();
extern u32 func_02039544();
asm void func_02036ce8(void)
{
    stmdb sp!, {r0, r1, r2, r3}
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x68
    ldr r1, [sp, #0x88]
    mov r7, r0
    ands r0, r1, #0x80000000
    ldr r5, [sp, #0x84]
    ldr r4, [sp, #0x88]
    movne r6, #1
    mov r0, #0
    moveq r6, #0
    mov r1, r0
    mov r2, r5
    mov r3, r4
    and r6, r6, #0xff
    bl func_02039544
    cmp r0, #0
    beq L36d58
    strb r6, [r7]
    mov r1, #0
    strh r1, [r7, #2]
    mov r0, #1
    strb r0, [r7, #4]
    add sp, sp, #0x68
    strb r1, [r7, #5]
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    add sp, sp, #0x10
    bx lr
L36d58:
    ldr r0, =0x7ff00000
    str r5, [sp, #4]
    str r4, [sp, #8]
    ands r1, r4, r0
    beq L36d98
    cmp r1, r0
    bne L36dbc
    ldr r0, =0x000fffff
    ands r0, r4, r0
    bne L36d88
    cmp r5, #0
    beq L36d90
L36d88:
    mov r0, #1
    b L36dc0
L36d90:
    mov r0, #2
    b L36dc0
L36d98:
    ldr r0, =0x000fffff
    ands r0, r4, r0
    bne L36dac
    cmp r5, #0
    beq L36db4
L36dac:
    mov r0, #5
    b L36dc0
L36db4:
    mov r0, #3
    b L36dc0
L36dbc:
    mov r0, #4
L36dc0:
    cmp r0, #2
    bgt L36e6c
    strb r6, [r7]
    mov r0, #0
    strh r0, [r7, #2]
    mov r0, #1
    strb r0, [r7, #4]
    ldr r3, [sp, #0x84]
    ldr r2, [sp, #0x88]
    ldr r0, =0x7ff00000
    str r3, [sp, #0xc]
    str r2, [sp, #0x10]
    ands r1, r2, r0
    beq L36e24
    cmp r1, r0
    bne L36e48
    ldr r0, =0x000fffff
    ands r0, r2, r0
    bne L36e14
    cmp r3, #0
    beq L36e1c
L36e14:
    mov r0, #1
    b L36e4c
L36e1c:
    mov r0, #2
    b L36e4c
L36e24:
    ldr r0, =0x000fffff
    ands r0, r2, r0
    bne L36e38
    cmp r3, #0
    beq L36e40
L36e38:
    mov r0, #5
    b L36e4c
L36e40:
    mov r0, #3
    b L36e4c
L36e48:
    mov r0, #4
L36e4c:
    cmp r0, #1
    moveq r0, #0x4e
    movne r0, #0x49
    add sp, sp, #0x68
    strb r0, [r7, #5]
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    add sp, sp, #0x10
    bx lr
L36e6c:
    cmp r6, #0
    beq L36e90
    mov r0, #0
    mov r1, r0
    mov r2, r5
    mov r3, r4
    bl func_02038614
    str r0, [sp, #0x84]
    str r1, [sp, #0x88]
L36e90:
    ldr r0, [sp, #0x84]
    ldr r1, [sp, #0x88]
    add r2, sp, #0
    bl func_02036874
    mov r5, r1
    mov r4, r0
    add r1, sp, #0x14
    str r4, [sp, #0x14]
    str r5, [sp, #0x18]
    ldr r0, [r1]
    cmp r0, #0
    beq L36ec8
    bl func_02037788
    b L36ed8
L36ec8:
    ldr r0, [r1, #4]
    orr r0, r0, #0x100000
    bl func_02037788
    add r0, r0, #0x20
L36ed8:
    ldr r1, [sp]
    rsb r8, r0, #0x35
    add r0, sp, #0x42
    sub r1, r1, r8
    bl func_02036f40
    mov r0, r4
    mov r1, r5
    mov r2, r8
    bl func_02036934
    bl func_02037da0
    mov r3, r0
    mov r2, r1
    add r0, sp, #0x1c
    mov r1, r3
    bl func_02037590
    add r1, sp, #0x1c
    mov r0, r7
    add r2, sp, #0x42
    bl func_020373e4
    strb r6, [r7]
    add sp, sp, #0x68
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    add sp, sp, #0x10
    bx lr
}