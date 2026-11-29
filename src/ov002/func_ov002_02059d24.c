#include "types.h"

extern u8 data_ov002_020fc208[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0205958c();
asm void func_ov002_02059d24(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r3, =data_ov002_02102070
    mov r8, r2
    ldr r6, [r3]
    ldr r2, =0x00000844
    mov sb, r0
    add r5, r6, #0x2e4
    add r2, r6, r2
    mov r0, #0x3c0
    ldrb r4, [r8, #2]
    mov r3, #0x158
    mla r7, r1, r0, r2
    mla r0, r1, r3, r5
    cmp r4, #1
    str r0, [sp]
    movhi r5, #0x10000
    movls r0, #0xcb0000
    rsbls r5, r0, #0
    movhi r4, #0xcb0000
    movls r1, #0x10000
    mov r0, r8
    mov r6, sb
    rsbls r4, r1, #0
    bl func_ov002_0205958c
    ldrsh r0, [r8, #0x7a]
    ldrsh r1, [r8, #0x78]
    bl func_ov002_0204f70c
    mov r3, r0, lsl #8
    ldr r0, [sp]
    mov r1, r3, asr #0xf
    add r2, r0, #0x4c
    add r0, r3, r1, lsr #16
    ldr r1, [r2]
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    bic r1, r1, #0x100000
    str r1, [r2]
    cmp sb, #0
    mov r0, r0, lsr #0x10
    mov r3, #0
    ble L59f50
    and r11, r0, #0xff
    add r0, r11, #0x40
    str r0, [sp, #4]
    mov r0, #0x940000
    str r0, [sp, #0x10]
    rsb r0, r0, #0
    str r3, [sp, #8]
    str r0, [sp, #0xc]
L59dec:
    add r2, r8, #0x74
    ldr r1, [r2]
    ldr r0, [r8, #0x100]
    sub r0, r1, r0
    str r0, [r2]
    ldr r1, [r8, #0xf8]
    ldr r0, [r8, #0x74]
    add r2, r8, #0x70
    cmp r0, r1
    strlt r1, [r8, #0x74]
    ldr r1, [r2]
    ldr r0, [r8, #0x100]
    sub r0, r1, r0
    str r0, [r2]
    ldr r0, [r8, #0x70]
    cmp r0, #0
    bgt L59e48
    ldr r0, [sp, #8]
    str r0, [r8, #0x70]
    strh r0, [r8, #0x78]
    strh r0, [r8, #0x7a]
    ldr r0, [r8, #0xf8]
    str r0, [r8, #0x74]
L59e48:
    ldr lr, [r8, #0x70]
    cmp lr, #0
    beq L59e6c
    ldrsh r0, [r8, #0x78]
    cmp r0, #0
    bne L59e9c
    ldrsh r0, [r8, #0x7a]
    cmp r0, #0
    bne L59e9c
L59e6c:
    ldr r0, [sp]
    add r1, r8, #4
    add r2, r0, #0x4c
    ldr r0, [r2]
    mov r6, r3
    orr r0, r0, #0x100000
    str r0, [r2]
    ldr r0, [sp]
    add r4, r0, #0xec
    ldmia r1, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    b L59f50
L59e9c:
    ldr r0, =data_ov002_020fc208
    mov r1, r11, lsl #1
    ldrsh r1, [r0, r1]
    add r12, r8, #4
    ldr r10, [sp, #4]
    mul r1, lr, r1
    ldr r2, [r12]
    mov r10, r10, lsl #1
    add r1, r2, r1, asr #8
    str r1, [r12]
    ldr r1, =data_ov002_020fc208
    ldr r2, [r8, #0x70]
    ldrsh r1, [r1, r10]
    add r0, r8, #8
    ldr r10, [r0]
    mul r1, r2, r1
    add r1, r10, r1, asr #8
    str r1, [r0]
    ldr r0, [r8, #8]
    add r10, r7, r3, lsl #5
    cmp r0, r5
    strlt r5, [r8, #8]
    ldr r0, [r8, #8]
    cmp r0, r4
    strgt r4, [r8, #8]
    mov r0, #0x940000
    ldr r1, [r8, #4]
    rsb r0, r0, #0
    cmp r1, r0
    ldrlt r0, [sp, #0xc]
    add r1, r8, #4
    strlt r0, [r8, #4]
    ldr r0, [r8, #4]
    cmp r0, #0x940000
    ldrgt r0, [sp, #0x10]
    strgt r0, [r8, #4]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, asr #0x10
    ldmia r1, {r0, r1, r2}
    stmia r10, {r0, r1, r2}
    ldr r0, [r8, #0x70]
    cmp r3, sb
    str r0, [r10, #0xc]
    blt L59dec
L59f50:
    cmp r6, sb
    addge sp, sp, #0x14
    ldmgeia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxge lr
    add r4, r8, #4
L59f64:
    add r3, r7, r6, lsl #5
    ldmia r4, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    ldr r1, [r8, #0x70]
    mov r6, r0, asr #0x10
    str r1, [r3, #0xc]
    cmp r6, sb
    blt L59f64
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}