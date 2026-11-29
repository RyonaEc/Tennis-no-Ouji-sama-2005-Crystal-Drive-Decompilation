#include "types.h"

extern u8 data_ov002_020fc4c8[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204fc18();
extern u32 func_ov002_0206004c();
extern u32 func_ov002_02062dbc();
asm void func_ov002_0205092c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001824
    ldr r5, [r0]
    ldr r2, =0x00001e34
    mov r0, #4
    add r10, r5, r1
    add sb, r5, r2
    add r4, r5, #0x2e4
    bl func_ov002_02062dbc
    mov r7, r0
    bl func_ov002_0206004c
    ldr r1, [r5, #0x28]
    and r3, r0, #0xff
    mov r0, #0x158
    mla r2, r3, r0, r4
    ands r0, r1, #2
    mov r0, #0
    beq L50a64
    ldrh r3, [r10, #0x54]
    ldrh r2, [r10, #0x56]
    mvn r1, #7
    strh r3, [sp, #0x10]
    strh r2, [sp, #0x12]
    ldrh r2, [r10, #0x58]
    ldrh r4, [sp, #0x10]
    ldrh r3, [sp, #0x12]
    strh r2, [sp, #0x14]
    ldrh r2, [sp, #0x14]
    strh r4, [sp, #0x16]
    strh r3, [sp, #0x18]
    strh r2, [sp, #0x1a]
    ldrsh r3, [sp, #0x16]
    ldrh r2, [sb, #2]
    ldrsh r4, [sp, #0x18]
    sub r2, r3, r2
    strh r2, [sp, #0x16]
    ldrh r3, [sb, #4]
    ldrsh r2, [sp, #0x16]
    sub r3, r4, r3
    strh r3, [sp, #0x18]
    cmp r2, r1
    addle sp, sp, #0x1c
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
    sub r2, r2, #8
    cmp r2, #0x100
    addge sp, sp, #0x1c
    ldmgeia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxge lr
    ldrsh r3, [sp, #0x18]
    ldrsh r2, [sp, #0x1a]
    sub r2, r3, r2
    cmp r2, r1
    addle sp, sp, #0x1c
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
    sub r1, r2, #8
    cmp r1, #0xc0
    addge sp, sp, #0x1c
    ldmgeia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxge lr
    ldrsh r2, [sp, #0x14]
    ldr r3, [r10, #0xf0]
    mov r1, #1
    str r3, [sp]
    str r0, [sp, #4]
    str r0, [sp, #8]
    str r1, [sp, #0xc]
    ldrsh r1, [sp, #0x12]
    ldrsh r0, [sp, #0x10]
    mov r3, #0x1f
    sub r1, r1, r2
    bl func_ov002_0204fc18
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L50a64:
    ldr r1, [r10, #0xcc]
    cmp r1, #0x5f
    bne L50a80
    ldrb r1, [r2, #0x119]
    cmp r1, #4
    movhs r0, #1
    b L50a84
L50a80:
    mov r0, #1
L50a84:
    cmp r0, #1
    bne L50be0
    mov r8, #0
    ldr r11, =data_ov002_020fc4c8
    mov r4, r8
    mov r6, #1
    mov r5, #0x1f
L50aa0:
    ldrh r2, [r10, #0x54]
    ldrh r1, [r10, #0x56]
    add r3, r11, r7, lsl #2
    mov r0, r8, lsl #4
    strh r2, [sp, #0x10]
    strh r1, [sp, #0x12]
    ldrh r2, [r10, #0x58]
    add r1, r10, r8, lsl #2
    ldrsh r12, [r0, r3]
    strh r2, [sp, #0x14]
    ldrsh r0, [r1, #0xf8]
    ldrsh r2, [sp, #0x10]
    add r3, r3, r8, lsl #4
    add r0, r0, r12
    add r0, r2, r0
    strh r0, [sp, #0x10]
    ldrsh r1, [r1, #0xfa]
    ldrsh r0, [r3, #2]
    ldrsh r3, [sp, #0x12]
    ldrh r2, [sp, #0x10]
    add r0, r1, r0
    add r0, r3, r0
    strh r0, [sp, #0x12]
    ldrh r1, [sp, #0x12]
    ldrh r0, [sp, #0x14]
    strh r2, [sp, #0x16]
    strh r1, [sp, #0x18]
    strh r0, [sp, #0x1a]
    ldrh r0, [sb, #2]
    ldrsh r1, [sp, #0x16]
    ldrsh r12, [sp, #0x18]
    mvn r2, #7
    sub r1, r1, r0
    strh r1, [sp, #0x16]
    ldrh r1, [sb, #4]
    ldrsh r3, [sp, #0x16]
    sub r12, r12, r1
    strh r12, [sp, #0x18]
    cmp r3, r2
    ble L50ba0
    sub r3, r3, #8
    cmp r3, #0x100
    bge L50ba0
    ldrsh r12, [sp, #0x18]
    ldrsh r3, [sp, #0x1a]
    sub r3, r12, r3
    cmp r3, r2
    ble L50ba0
    sub r2, r3, #8
    cmp r2, #0xc0
    bge L50ba0
    ldrsh r2, [sp, #0x14]
    ldr r0, [r10, #0xf0]
    mov r3, r5
    str r0, [sp]
    ldrsh r0, [r10, #0xa6]
    str r0, [sp, #4]
    str r6, [sp, #8]
    str r6, [sp, #0xc]
    ldrsh r1, [sp, #0x12]
    ldrsh r0, [sp, #0x10]
    sub r1, r1, r2
    bl func_ov002_0204fc18
    b L50bc8
L50ba0:
    ldr r3, [r10, #0xf0]
    mov r2, r4
    str r3, [sp]
    ldrsh r12, [r10, #0xa6]
    mov r3, r5
    add r1, r1, #0xc8
    str r12, [sp, #4]
    str r6, [sp, #8]
    str r4, [sp, #0xc]
    bl func_ov002_0204fc18
L50bc8:
    add r8, r8, #1
    cmp r8, #4
    blt L50aa0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L50be0:
    mov r8, #0
    mov r5, r8
    mov r7, #1
    mov r6, #0x1f
    mvn r4, #7
L50bf4:
    ldrh r1, [r10, #0x54]
    ldrh r0, [r10, #0x56]
    strh r1, [sp, #0x10]
    strh r0, [sp, #0x12]
    ldrh r0, [r10, #0x58]
    ldrh r2, [sp, #0x10]
    ldrh r1, [sp, #0x12]
    strh r0, [sp, #0x14]
    ldrh r0, [sp, #0x14]
    strh r2, [sp, #0x16]
    strh r1, [sp, #0x18]
    strh r0, [sp, #0x1a]
    ldrh r0, [sb, #2]
    ldrsh r1, [sp, #0x16]
    ldrsh r3, [sp, #0x18]
    sub r1, r1, r0
    strh r1, [sp, #0x16]
    ldrh r1, [sb, #4]
    ldrsh r2, [sp, #0x16]
    sub r3, r3, r1
    strh r3, [sp, #0x18]
    cmp r2, r4
    ble L50cb0
    sub r2, r2, #8
    cmp r2, #0x100
    bge L50cb0
    ldrsh r3, [sp, #0x18]
    ldrsh r2, [sp, #0x1a]
    sub r2, r3, r2
    cmp r2, r4
    ble L50cb0
    sub r2, r2, #8
    cmp r2, #0xc0
    bge L50cb0
    ldrsh r2, [sp, #0x14]
    ldr r0, [r10, #0xf0]
    mov r3, r6
    str r0, [sp]
    ldrsh r0, [r10, #0xa6]
    str r0, [sp, #4]
    str r7, [sp, #8]
    str r7, [sp, #0xc]
    ldrsh r1, [sp, #0x12]
    ldrsh r0, [sp, #0x10]
    sub r1, r1, r2
    bl func_ov002_0204fc18
    b L50cd8
L50cb0:
    ldr r3, [r10, #0xf0]
    mov r2, r5
    str r3, [sp]
    ldrsh r11, [r10, #0xa6]
    mov r3, r6
    add r1, r1, #0xc8
    str r11, [sp, #4]
    str r7, [sp, #8]
    str r5, [sp, #0xc]
    bl func_ov002_0204fc18
L50cd8:
    add r8, r8, #1
    cmp r8, #4
    blt L50bf4
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}