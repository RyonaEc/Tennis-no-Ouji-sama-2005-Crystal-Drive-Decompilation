#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020888f0();
extern u32 func_ov002_0208be8c();
asm void func_ov002_0208bee8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    ldr r2, =data_ov002_02102070
    mov r10, r0
    ldr r6, [r2]
    ldr r3, =0x00001744
    add r4, r6, #0x2e4
    mov r2, #0x158
    mla r8, r10, r2, r4
    ldrb r12, [r8, #2]
    ldr r2, =0x00004bc4
    ldr r4, [r6, #0x38]
    add r5, r6, r2
    add r3, r6, r3
    mov r2, #0x38
    mla r7, r10, r2, r3
    mov sb, r1
    mov r2, r12, lsr #1
    ands r1, r4, #3
    ldrb r4, [r5, r10]
    bne L8bf94
    add r1, r6, r2
    ldrb r1, [r1, #0x3d]
    cmp r1, #0
    bne L8bf94
    ldrb r1, [r6, #0x100]
    cmp r1, #0
    bne L8bf94
    ldr r1, [r6, #0x28]
    cmp r1, #0
    bne L8bf94
    ldrh r1, [r6, #6]
    cmp r1, #7
    bne L8bf94
    ldrb r1, [r6, #0xbc]
    cmp r1, #1
    bne L8bf94
    bl func_ov002_0208be8c
    cmp r0, #1
    beq L8bf94
    add r0, r5, r10, lsl #1
    ldrsh r0, [r0, #0x42]
    cmp r0, #0
    ble L8bfb0
L8bf94:
    add r2, r7, #0x24
    ldr r1, [r2]
    mov r0, #0
    bic r1, r1, #0x1000000
    str r1, [r2]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L8bfb0:
    ldr r0, [r8, #0x4c]
    ands r0, r0, #4
    beq L8bff0
    ldr r0, [r7, #0x24]
    ands r0, r0, #0x1000000
    beq L8bfe4
    mov r0, #2
    bl func_ov002_02062dbc
    add r2, r7, #0x24
    ldr r1, [r2]
    bic r1, r1, #0x1000000
    str r1, [r2]
    b L8c018
L8bfe4:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L8bff0:
    ldr r1, [r8, #0x5c]
    ands r0, r1, #0x80
    movne r0, #0
    bne L8c018
    ands r0, r1, #0x100
    movne r0, #1
    bne L8c018
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L8c018:
    mov r1, #3
    mla r1, r4, r1, r6
    add r1, r1, r0
    ldrb r1, [r1, #0xc7]
    cmp r1, #0
    beq L8c038
    cmp r1, #0x3b
    blo L8c044
L8c038:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L8c044:
    add r3, r5, #4
    ldr r2, [r3]
    mov r1, #1
    orr r1, r2, r1, lsl r4
    str r1, [r3]
    add r2, r5, r4
    strb r0, [r2, #0x64]
    mov r1, #0x10
    strb r1, [r2, #0x66]
    mvn r1, #1
    strb r1, [r2, #0x68]
    mov r1, #0
    strb r1, [r8, #0x150]
    strb sb, [r8, #0x151]
    strb r0, [r8, #0x152]
    ldr r0, [r8, #4]
    str r0, [r8, #0x154]
    ldr r0, [r8, #4]
    cmp r0, #0
    ble L8c0a8
    ldrb r0, [r8, #2]
    ldrb r1, [r8, #1]
    mov r2, #0x4f
    bl func_ov002_0204d350
    b L8c0b8
L8c0a8:
    ldrb r0, [r8, #2]
    ldrb r1, [r8, #1]
    mov r2, #0x4e
    bl func_ov002_0204d350
L8c0b8:
    mov r0, #0xd
    mov r1, #1
    bl func_ov002_020882b8
    mov r0, r10
    mov r1, #1
    bl func_ov002_020888f0
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}