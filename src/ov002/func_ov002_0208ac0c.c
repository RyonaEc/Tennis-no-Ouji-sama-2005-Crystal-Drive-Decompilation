#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02060024();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_0208a69c();
extern u32 func_ov002_0208a7d0();
asm void func_ov002_0208ac0c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00004bc4
    ldr r6, [r1]
    add r7, r6, r0
    bl func_ov002_02060024
    ldr r1, =data_ov002_02102070
    ldrb r2, [r6, #0x24]
    ldr r1, [r1]
    add r0, r1, r0, lsl #2
    cmp r2, #2
    ldr r2, [r0, #0x264]
    bne L8ac70
    ldr r0, [r7, #0x130]
    eor r0, r2, r0
    and r0, r2, r0
    str r0, [r7, #0x134]
    ldr r0, [r7, #0x130]
    ands r0, r0, #0x78
    addne r1, r7, #0x134
    ldrne r0, [r1]
    bicne r0, r0, #0x78
    strne r0, [r1]
    str r2, [r7, #0x130]
    b L8ac7c
L8ac70:
    mov r0, #0
    str r0, [r7, #0x134]
    str r0, [r7, #0x130]
L8ac7c:
    bl func_ov002_0208a69c
    ldrb r0, [r7, #0x12f]
    cmp r0, #0
    bne L8ad50
    ldr r1, [r7, #0x134]
    ands r0, r1, #0x78
    beq L8ad64
    ldrb r0, [r6, #0x8c]
    cmp r0, #0
    bne L8acc4
    ands r0, r1, #0x18
    movne r0, #0
    strneb r0, [r7, #0x12d]
    bne L8ad00
    ands r0, r1, #0x60
    movne r0, #2
    strneb r0, [r7, #0x12d]
    b L8ad00
L8acc4:
    ands r0, r1, #8
    movne r0, #0
    strneb r0, [r7, #0x12d]
    bne L8ad00
    ands r0, r1, #0x10
    movne r0, #1
    strneb r0, [r7, #0x12d]
    bne L8ad00
    ands r0, r1, #0x20
    movne r0, #2
    strneb r0, [r7, #0x12d]
    bne L8ad00
    ands r0, r1, #0x40
    movne r0, #3
    strneb r0, [r7, #0x12d]
L8ad00:
    ldr r0, [r7, #4]
    ands r0, r0, #0x10
    beq L8ad24
    mov r2, #0x20
    mov r0, #0xe
    mov r1, #1
    strb r2, [r7, #0x342]
    bl func_ov002_020882b8
    b L8ad44
L8ad24:
    ldrb r0, [r7, #0x12e]
    mov r1, #1
    cmp r0, #0
    moveq r2, #1
    movne r2, #0
    mov r0, #0xd
    strb r2, [r7, #0x12e]
    bl func_ov002_020882b8
L8ad44:
    mov r0, #4
    strb r0, [r7, #0x12f]
    b L8ad64
L8ad50:
    ldr r0, =0x0000012f
    add r1, r7, r0
    ldrb r0, [r1]
    sub r0, r0, #1
    strb r0, [r1]
L8ad64:
    ldrb r0, [r7, #0x12e]
    cmp r0, #0
    bne L8adec
    ldrb r0, [r7, #0x342]
    mov r4, #0
    cmp r0, #0
    beq L8ada8
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #30
    add r0, r1, r0, ror #30
    cmp r0, #2
    ldr r0, =0x00000342
    movlt r4, #1
    add r1, r7, r0
    ldrb r0, [r1]
    sub r0, r0, #1
    strb r0, [r1]
L8ada8:
    mov r5, #0
    mov r8, r5
L8adb0:
    add r0, r7, r5
    ldrb r0, [r0, #0x129]
    add r1, r6, r0
    ldrb r1, [r1, #0x90]
    cmp r1, #0
    beq L8add8
    mov r1, r5
    mov r2, r8
    mov r3, r4
    bl func_ov002_0208a7d0
L8add8:
    add r5, r5, #1
    cmp r5, #4
    blt L8adb0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L8adec:
    ldrb r0, [r7, #0x12d]
    mov r1, #0
    mov r3, r1
    add r0, r7, r0
    ldrb r0, [r0, #0x129]
    mov r2, #1
    bl func_ov002_0208a7d0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}