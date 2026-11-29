#include "types.h"

extern u32 func_020340d8();
extern u32 func_02034154();
asm void func_02034230(void)
{
    stmdb sp!, {r4, lr}
    movs r4, r0
    bne L34248
    bl func_020340d8
    ldmia sp!, {r4, lr}
    bx lr
L34248:
    ldrb r0, [r4, #0xd]
    cmp r0, #0
    bne L34264
    ldr r0, [r4, #4]
    mov r1, r0, lsl #0x16
    movs r1, r1, lsr #0x1d
    bne L34270
L34264:
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L34270:
    mov r0, r0, lsl #0x1b
    mov r0, r0, lsr #0x1d
    cmp r0, #1
    moveq r0, #0
    ldmeqia sp!, {r4, lr}
    bxeq lr
    ldr r0, [r4, #8]
    mov r0, r0, lsl #0x1d
    mov r0, r0, lsr #0x1d
    cmp r0, #3
    addhs r1, r4, #8
    ldrhs r0, [r1]
    bichs r0, r0, #7
    orrhs r0, r0, #2
    strhs r0, [r1]
    ldr r0, [r4, #8]
    mov r0, r0, lsl #0x1d
    mov r0, r0, lsr #0x1d
    cmp r0, #2
    moveq r0, #0
    streq r0, [r4, #0x28]
    ldr r0, [r4, #8]
    mov r0, r0, lsl #0x1d
    mov r0, r0, lsr #0x1d
    cmp r0, #1
    beq L342f4
    add r2, r4, #8
    ldr r1, [r2]
    mov r0, #0
    bic r1, r1, #7
    str r1, [r2]
    ldmia sp!, {r4, lr}
    bx lr
L342f4:
    mov r0, r4
    mov r1, #0
    bl func_02034154
    cmp r0, #0
    beq L34324
    mov r0, #1
    strb r0, [r4, #0xd]
    mov r0, #0
    str r0, [r4, #0x28]
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L34324:
    add r2, r4, #8
    ldr r1, [r2]
    mov r0, #0
    bic r1, r1, #7
    str r1, [r2]
    str r0, [r4, #0x18]
    str r0, [r4, #0x28]
    ldmia sp!, {r4, lr}
    bx lr
}