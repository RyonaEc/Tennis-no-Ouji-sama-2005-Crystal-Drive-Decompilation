#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f5a0(u32, u32, u32);
extern u32 func_ov002_020848b8();
extern u32 func_ov002_020848d0();
asm void func_ov002_0206e514(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001e6c
    ldr r7, [r1]
    ldr r1, =0x00004bc4
    add r6, r7, r0
    add r5, r7, r1
    bl func_ov002_020848d0
    mov r4, r0
    bl func_ov002_020848b8
    ldr r1, [r7, #0x28]
    ands r1, r1, #0xa
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldrb r1, [r6, #0x612]
    cmp r1, #0
    bne L6e620
    ldr r1, [r6, #0x614]
    cmp r1, #0
    addle sp, sp, #4
    ldmleia sp!, {r4, r5, r6, r7, lr}
    bxle lr
    ldr r2, [r4]
    add r1, r6, #0x600
    orr r2, r2, #0x200
    str r2, [r4]
    ldrh r2, [r1, #0x10]
    mov r3, #0
    add r1, r5, #0x100
    strh r2, [r4, #0xe]
    strh r3, [r4, #0x18]
    strh r3, [r4, #0x1a]
    ldr r2, [r0]
    orr r2, r2, #0x100
    str r2, [r0]
    ldrh r1, [r1, #0x20]
    strh r1, [r0, #0xc]
    strh r3, [r0, #0x14]
    strh r3, [r0, #0x16]
    ldr r0, [r6, #0x614]
    cmp r0, #0x12
    bgt L6e6d4
    sub r0, r0, #1
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    ldr r0, =data_ov002_02102070
    cmp r1, #8
    ldr r0, [r0]
    movhi r1, #8
    add r0, r0, #0x4000
    rsb r4, r1, #8
    ldr r0, [r0, #0xf4c]
    ldr r1, =0x06019000
    mov r2, #0x20
    add r0, r0, r4, lsl #5
    bl func_ov002_0204f5a0
    ldr r0, =data_ov002_02102070
    ldr r1, =0x06211000
    ldr r0, [r0]
    mov r2, #0x20
    add r0, r0, #0x4000
    ldr r0, [r0, #0xf4c]
    add r0, r0, r4, lsl #5
    bl func_ov002_0204f5a0
    b L6e6d4
L6e620:
    ldr r2, [r4]
    add r1, r6, #0x600
    orr r2, r2, #0x200
    str r2, [r4]
    ldrh r2, [r1, #0x10]
    mov r3, #0
    add r1, r5, #0x100
    strh r2, [r4, #0xe]
    strh r3, [r4, #0x18]
    strh r3, [r4, #0x1a]
    ldr r2, [r0]
    orr r2, r2, #0x100
    str r2, [r0]
    ldrh r1, [r1, #0x20]
    strh r1, [r0, #0xc]
    strh r3, [r0, #0x14]
    strh r3, [r0, #0x16]
    ldr r0, [r6, #0x614]
    cmp r0, #0
    addle sp, sp, #4
    ldmleia sp!, {r4, r5, r6, r7, lr}
    bxle lr
    cmp r0, #0xe
    ble L6e6d4
    sub r0, r0, #0xf
    add r0, r0, r0, lsr #31
    mov r4, r0, asr #1
    ldr r0, =data_ov002_02102070
    cmp r4, #8
    ldr r0, [r0]
    movhi r4, #8
    add r0, r0, #0x4000
    ldr r0, [r0, #0xf4c]
    ldr r1, =0x06019000
    mov r2, #0x20
    add r0, r0, r4, lsl #5
    bl func_ov002_0204f5a0
    ldr r0, =data_ov002_02102070
    ldr r1, =0x06211000
    ldr r0, [r0]
    mov r2, #0x20
    add r0, r0, #0x4000
    ldr r0, [r0, #0xf4c]
    add r0, r0, r4, lsl #5
    bl func_ov002_0204f5a0
L6e6d4:
    ldr r0, =0x00000614
    add r1, r6, r0
    ldr r0, [r1]
    sub r0, r0, #1
    str r0, [r1]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}