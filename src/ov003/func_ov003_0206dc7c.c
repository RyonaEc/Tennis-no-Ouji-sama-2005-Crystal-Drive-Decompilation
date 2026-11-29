#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02008a60();
extern u32 func_0200e99c();
extern void func_ov003_0204f0c8(u32 a0);
extern u32 func_ov003_02051638();
extern u32 func_ov003_02052100();
extern u32 func_ov003_02070494();
asm void func_ov003_0206dc7c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr r5, [r1]
    add r1, r5, #0x8700
    ldrh r1, [r1, #0x36]
    add r4, r5, r0
    cmp r1, #0x20
    bhs L6e098
    cmp r1, #2
    bhs L6dcb4
    ldrh r0, [r5, #0x32]
    bl func_ov003_0204f0c8
L6dcb4:
    bl func_ov003_02051638
    add r0, r5, #0x100
    mov r1, #0
    strh r1, [r0, #0x90]
    strh r1, [r0, #0x20]
    ldrh r2, [r4, #0xc]
    add r0, r5, #0x300
    add r1, r5, #0x8800
    strh r2, [r5, #0x44]
    ldrh r2, [r4, #0xc]
    and r2, r2, #0xff
    strh r2, [r0, #0x44]
    ldrh r0, [r1, #8]
    cmp r0, #0x20
    ldrlo r0, =0x00008808
    addlo r1, r5, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    mov r0, #1
    strh r0, [r5, #0x36]
    ldrh r0, [r5, #0x36]
    cmp r0, #1
    bne L6dd40
    add r0, r5, #0x8800
    ldrh r1, [r0, #8]
    mov r0, r1, lsl #6
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #4
    add r0, r1, r0, lsr #27
    mov r0, r0, lsl #0xb
    mov r4, r0, asr #0x10
    b L6dd78
L6dd40:
    add r0, r5, #0x8800
    ldrh r2, [r0, #8]
    mvn r1, #0
    mov r0, r2, lsl #6
    mul r0, r2, r0
    add r0, r0, r0, lsr #31
    mov r2, r0, asr #1
    mov r0, r2, asr #4
    add r0, r2, r0, lsr #27
    mov r0, r0, lsl #0xb
    mov r0, r0, asr #0x10
    smulbb r0, r0, r1
    mov r0, r0, lsl #0x10
    mov r4, r0, asr #0x10
L6dd78:
    ldr r0, =0x000091e8
    mov sb, #0
    mov r7, #0xc0
    add r8, r5, r0
    mov r6, #0x1c
L6dd8c:
    mla r0, sb, r6, r8
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    ldr r3, [r0]
    add r1, r2, r1
    add r1, r4, r1
    mov r1, r1, lsl #0x10
    mov r2, r1, lsr #0x10
    ldr r1, [r0, #8]
    ldr r0, [r0, #0x10]
    add r1, r3, r1
    mov r1, r1, lsl #0x10
    cmp r2, #0xc0
    movhi r2, r7
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #6
    blo L6dd8c
    ldr r0, =0x000091e8
    mov sb, #6
    mov r7, #0xc0
    add r8, r5, r0
    mov r6, #0x1c
L6ddf4:
    mla r0, sb, r6, r8
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    ldr r3, [r0]
    add r1, r2, r1
    add r1, r4, r1
    mov r1, r1, lsl #0x10
    mov r2, r1, lsr #0x10
    ldr r1, [r0, #8]
    ldr r0, [r0, #0x10]
    add r1, r3, r1
    mov r1, r1, lsl #0x10
    cmp r2, #0xc0
    movhi r2, r7
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0xc
    blo L6ddf4
    ldr r0, =0x000091e8
    mov sb, #0xc
    mov r7, #0xc0
    add r8, r5, r0
    mov r6, #0x1c
L6de5c:
    mla r0, sb, r6, r8
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    ldr r3, [r0]
    add r1, r2, r1
    add r1, r4, r1
    mov r1, r1, lsl #0x10
    mov r2, r1, lsr #0x10
    ldr r1, [r0, #8]
    ldr r0, [r0, #0x10]
    add r1, r3, r1
    mov r1, r1, lsl #0x10
    cmp r2, #0xc0
    movhi r2, r7
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x12
    blo L6de5c
    ldr r0, =0x000091e8
    mov sb, #0x12
    mov r7, #0xc0
    add r8, r5, r0
    mov r6, #0x1c
L6dec4:
    mla r0, sb, r6, r8
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    ldr r3, [r0]
    add r1, r2, r1
    add r1, r4, r1
    mov r1, r1, lsl #0x10
    mov r2, r1, lsr #0x10
    ldr r1, [r0, #8]
    ldr r0, [r0, #0x10]
    add r1, r3, r1
    mov r1, r1, lsl #0x10
    cmp r2, #0xc0
    movhi r2, r7
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x16
    blo L6dec4
    ldr r0, =0x000091e8
    mov sb, #0x16
    mov r7, #0xc0
    add r8, r5, r0
    mov r6, #0x1c
L6df2c:
    mla r0, sb, r6, r8
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    ldr r3, [r0]
    add r1, r2, r1
    add r1, r4, r1
    mov r1, r1, lsl #0x10
    mov r2, r1, lsr #0x10
    ldr r1, [r0, #8]
    ldr r0, [r0, #0x10]
    add r1, r3, r1
    mov r1, r1, lsl #0x10
    cmp r2, #0xc0
    movhi r2, r7
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x1a
    blo L6df2c
    ldr r0, =0x000091e8
    mov sb, #0x1a
    mov r7, #0xc0
    add r8, r5, r0
    mov r6, #0x1c
L6df94:
    mla r0, sb, r6, r8
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    ldr r3, [r0]
    add r1, r2, r1
    add r1, r4, r1
    mov r1, r1, lsl #0x10
    mov r2, r1, lsr #0x10
    ldr r1, [r0, #8]
    ldr r0, [r0, #0x10]
    add r1, r3, r1
    mov r1, r1, lsl #0x10
    cmp r2, #0xc0
    movhi r2, r7
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x1f
    blo L6df94
    mov r8, #0x20
    mov r7, #0
    mov r6, #0xc0
    mov sb, #0x1c
L6dff8:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x30
    blo L6dff8
    ldr r0, =0x000091e8
    mov sb, #0x32
    mov r7, #0xc0
    add r8, r5, r0
    mov r6, #0x1c
L6e038:
    mla r0, sb, r6, r8
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    ldr r3, [r0]
    add r1, r2, r1
    add r1, r4, r1
    mov r1, r1, lsl #0x10
    mov r2, r1, lsr #0x10
    ldr r1, [r0, #8]
    ldr r0, [r0, #0x10]
    add r1, r3, r1
    mov r1, r1, lsl #0x10
    cmp r2, #0xc0
    movhi r2, r7
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x42
    blo L6e038
    mov r0, #0
    bl func_ov003_02070494
    b L6e1c8
L6e098:
    add r0, r5, #0x8600
    mov r1, #0
    strh r1, [r0, #0xc2]
    ldrh r1, [r0, #0xce]
    cmp r1, #1
    bne L6e1a0
    add r0, sp, #0
    bl func_02008a60
    ldrh r0, [r4]
    strb r0, [sp, #5]
    ldrh r0, [r4, #2]
    strb r0, [sp, #6]
    ldrh r0, [r4, #4]
    strb r0, [sp, #1]
    ldrh r0, [r4, #0x18]
    strb r0, [sp]
    ldrh r0, [r4, #6]
    cmp r0, #0
    movne r0, #0
    strneb r0, [sp, #4]
    moveq r0, #1
    streqb r0, [sp, #4]
    ldrh r0, [r4, #8]
    cmp r0, #0
    movne r0, #0
    strneb r0, [sp, #2]
    moveq r0, #1
    streqb r0, [sp, #2]
    ldrh r0, [r4, #0xa]
    strb r0, [sp, #3]
    ldrh r0, [r4, #0xc]
    add r0, r4, r0, lsl #1
    ldrh r0, [r0, #0x1c]
    cmp r0, #0
    moveq r0, #0
    streqb r0, [sp, #7]
    beq L6e180
    cmp r0, #1
    moveq r0, #1
    streqb r0, [sp, #7]
    beq L6e180
    cmp r0, #2
    moveq r0, #2
    streqb r0, [sp, #7]
    beq L6e180
    cmp r0, #3
    moveq r0, #3
    streqb r0, [sp, #7]
    beq L6e180
    cmp r0, #4
    moveq r0, #4
    streqb r0, [sp, #7]
    beq L6e180
    cmp r0, #5
    moveq r0, #5
    streqb r0, [sp, #7]
    movne r0, #0
    strneb r0, [sp, #7]
L6e180:
    add r0, sp, #0
    bl func_0200e99c
    add r0, r5, #0x8600
    mov r1, #0x13
    strh r1, [r0, #0xc0]
    mov r1, #0x26
    strh r1, [r0, #0xc0]
    b L6e1bc
L6e1a0:
    ldr r3, =0x04001000
    mov r1, #0x16
    ldr r2, [r3]
    bic r2, r2, #0x1f00
    orr r2, r2, #0x1100
    str r2, [r3]
    strh r1, [r0, #0xc0]
L6e1bc:
    add r0, r5, #0x8700
    mov r1, #0x1f4
    strh r1, [r0, #0x18]
L6e1c8:
    ldr r1, =0x00008736
    mov r0, #1
    add r2, r5, r1
    ldrh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}