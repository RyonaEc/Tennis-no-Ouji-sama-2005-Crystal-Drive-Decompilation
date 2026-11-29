#include "types.h"

extern u8 data_02042ab4[];
extern u8 data_ov002_020fdbd8[];
extern u8 data_ov002_020fdbec[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
asm void func_ov002_020600e0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x4c
    ldr r7, =data_ov002_020fdbd8
    add r6, sp, #0x20
    ldr r5, =data_ov002_020fdbec
    add r4, sp, #0x34
    ldmia r7!, {r0, r1, r2, r3}
    str r6, [sp, #8]
    stmia r6!, {r0, r1, r2, r3}
    ldmia r5!, {r0, r1, r2, r3}
    str r4, [sp, #0xc]
    stmia r4!, {r0, r1, r2, r3}
    ldr r0, =data_02042ab4
    ldr r2, [r7]
    ldr r1, [r5]
    str r0, [sp, #4]
    mov r0, #0
    str r1, [r4]
    str r0, [sp]
    str r0, [sp, #0x14]
    str r0, [sp, #0x1c]
    str r0, [sp, #0x10]
    mov r0, #0x2d
    str r2, [r6]
    mov r4, #8
    mov r11, #0x200
    str r0, [sp, #0x18]
L6014c:
    ldr r0, [sp, #4]
    ldr r10, [sp, #0x10]
    ldrh r0, [r0, #6]
    cmp r0, #0
    bne L60298
    ldr r0, [sp, #4]
    ldrh r0, [r0, #4]
    cmp r0, #1
    bne L60298
    ldr r0, [sp, #4]
    ldrh r8, [r0]
    ldrh r7, [r0, #2]
    cmp r8, #0xca
    ble L601a0
    cmp r8, #0xf8
    bge L601a0
    cmp r7, #0x90
    ble L601a0
    cmp r7, #0xb5
    movlt r0, r10
    orrlt r10, r0, #2
L601a0:
    cmp r8, #7
    ble L601c0
    cmp r8, #0x35
    bge L601c0
    cmp r7, #0x90
    ble L601c0
    cmp r7, #0xb5
    orrlt r10, r10, #4
L601c0:
    rsb r5, r7, #0x6f
    rsb r0, r8, #0x38
    bl func_02034148
    cmp r0, #0x18
    bge L601e4
    cmp r5, #0
    ble L601e4
    cmp r5, #0x44
    orrlt r10, r10, #0x80
L601e4:
    rsb r0, r8, #0x78
    bl func_02034148
    cmp r0, #0x18
    bge L60204
    cmp r5, #0
    ble L60204
    cmp r5, #0x44
    orrlt r10, r10, #0x100
L60204:
    rsb r0, r8, #0xc9
    bl func_02034148
    cmp r0, #0x20
    bge L60224
    cmp r5, #0
    ble L60224
    cmp r5, #0x44
    orrlt r10, r10, #1
L60224:
    ldr sb, [sp, #0x14]
    ldr r6, [sp, #0x18]
    rsb r5, r7, #0xf
L60230:
    sub r0, r6, r8
    bl func_02034148
    cmp r0, #0x1e
    bgt L60250
    mov r0, r5
    bl func_02034148
    cmp r0, #0xf
    orrle r10, r10, r4, lsl sb
L60250:
    add r6, r6, #0x3c
    add sb, sb, #1
    cmp sb, #4
    blt L60230
    ldr r0, [sp, #0x1c]
L60264:
    ldr r1, [sp, #8]
    ldr r2, [r1, r0, lsl #2]
    ldr r1, [sp, #0xc]
    sub r3, r2, r8
    ldr r1, [r1, r0, lsl #2]
    sub r2, r1, r7
    mul r1, r2, r2
    mla r1, r3, r3, r1
    cmp r1, #0x400
    orrlt r10, r10, r11, lsl r0
    add r0, r0, #1
    cmp r0, #5
    blt L60264
L60298:
    ldr r0, =data_ov002_02102070
    ldr r1, [r0]
    ldr r0, [sp, #4]
    add r0, r0, #8
    str r0, [sp, #4]
    ldr r0, [sp]
    add r0, r1, r0, lsl #2
    str r10, [r0, #0x264]
    ldr r0, [sp]
    add r0, r0, #1
    str r0, [sp]
    cmp r0, #4
    blt L6014c
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}