#include "types.h"

extern u8 data_02042a68[];
extern u32 func_0200ff30();
extern u32 func_02010150();
extern u32 func_020101d0();
asm void func_0200a100(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldr r2, =data_02042a68
    ldr r3, [r2, #0x10]
    ldrb r3, [r3, #9]
    cmp r3, #0
    bne L0a1d4
    cmp r1, #0x3c
    bgt L0a148
    cmp r1, #0x3a
    blt L0a1b4
    cmp r1, #0x3a
    beq L0a194
    cmp r1, #0x3b
    beq L0a174
    cmp r1, #0x3c
    beq L0a154
    b L0a1b4
L0a148:
    cmp r1, #0x45
    beq L0a1c4
    b L0a1b4
L0a154:
    mov r0, #6
    bl func_020101d0
    cmp r0, #0
    beq L0a1c4
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
L0a174:
    mov r0, #0x3b
    bl func_02010150
    cmp r0, #0
    beq L0a1c4
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
L0a194:
    mov r0, #0x11
    bl func_0200ff30
    cmp r0, #0
    beq L0a1c4
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
L0a1b4:
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
L0a1c4:
    add sp, sp, #4
    mov r0, #0
    ldmia sp!, {lr}
    bx lr
L0a1d4:
    cmp r3, #1
    bne L0a318
    cmp r1, #0x3c
    bgt L0a208
    cmp r1, #0x3a
    blt L0a2f8
    cmp r1, #0x3a
    beq L0a2ac
    cmp r1, #0x3b
    beq L0a260
    cmp r1, #0x3c
    beq L0a214
    b L0a2f8
L0a208:
    cmp r1, #0x45
    beq L0a308
    b L0a2f8
L0a214:
    ldr r1, [r2, #0x14]
    mov r12, #0
    mov r3, r12
    mov r2, r1
L0a224:
    ldrb r0, [r2, #0x24]
    add r2, r2, #1
    cmp r0, #0xff
    addne r0, r1, r3, lsl #2
    ldrne r0, [r0, #0xd0]
    add r3, r3, #1
    orrne r12, r12, r0
    cmp r3, #4
    blt L0a224
    ands r0, r12, #0x40
    beq L0a308
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
L0a260:
    ldr r3, [r2, #0x14]
    mov r2, #0
    mov r1, r2
    mov r12, r3
L0a270:
    ldrb r0, [r12, #0x24]
    add r12, r12, #1
    cmp r0, #0xff
    addne r0, r3, r1, lsl #3
    ldrne r0, [r0, #0xa4]
    add r1, r1, #1
    orrne r2, r2, r0
    cmp r1, #4
    blt L0a270
    ands r0, r2, #0x8000000
    beq L0a308
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
L0a2ac:
    ldr r3, [r2, #0x14]
    mov r2, #0
    mov r1, r2
    mov r12, r3
L0a2bc:
    ldrb r0, [r12, #0x24]
    add r12, r12, #1
    cmp r0, #0xff
    addne r0, r3, r1, lsl #2
    ldrne r0, [r0, #0xc0]
    add r1, r1, #1
    orrne r2, r2, r0
    cmp r1, #4
    blt L0a2bc
    ands r0, r2, #0x20000
    beq L0a308
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
L0a2f8:
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
L0a308:
    add sp, sp, #4
    mov r0, #0
    ldmia sp!, {lr}
    bx lr
L0a318:
    cmp r1, #0x3c
    bgt L0a344
    cmp r1, #0x3a
    blt L0a3c8
    cmp r1, #0x3a
    beq L0a3a0
    cmp r1, #0x3b
    beq L0a378
    cmp r1, #0x3c
    beq L0a350
    b L0a3c8
L0a344:
    cmp r1, #0x45
    beq L0a3d8
    b L0a3c8
L0a350:
    ldr r1, [r2, #0x14]
    eor r0, r0, #1
    add r0, r1, r0, lsl #2
    ldr r0, [r0, #0xd0]
    ands r0, r0, #0x40
    beq L0a3d8
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
L0a378:
    ldr r1, [r2, #0x14]
    eor r0, r0, #1
    add r0, r1, r0, lsl #3
    ldr r0, [r0, #0xa4]
    ands r0, r0, #0x8000000
    beq L0a3d8
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
L0a3a0:
    ldr r1, [r2, #0x14]
    eor r0, r0, #1
    add r0, r1, r0, lsl #2
    ldr r0, [r0, #0xc0]
    ands r0, r0, #0x20000
    beq L0a3d8
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
L0a3c8:
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
L0a3d8:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}