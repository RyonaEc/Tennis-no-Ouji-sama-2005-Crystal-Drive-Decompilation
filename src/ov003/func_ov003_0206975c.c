#include "types.h"

extern u8 data_ov003_020dc8ec[];
extern u8 data_ov003_020eb720[];
extern u32 func_0200e94c();
extern u32 func_0200e960();
extern u32 func_0200e9cc();
extern u32 func_0200fe1c();
extern u32 func_ov003_0204cc9c();
extern void func_ov003_0204f0c8(u32 a0);
extern u32 func_ov003_02052100();
extern u32 func_ov003_020642d0();
extern u32 func_ov003_0206c308();
asm void func_ov003_0206975c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr r10, [r1]
    add r3, r10, #0x8700
    ldrh r1, [r3, #0x36]
    add sb, r10, r0
    cmp r1, #0x14
    bhs L69abc
    cmp r1, #3
    bhs L69794
    ldrh r0, [r10, #0x32]
    bl func_ov003_0204f0c8
L69794:
    mov r6, #0
    mov r5, r6
    mov r4, #0xc0
    mov r7, #0x1c
L697a4:
    mla r0, r6, r7, r10
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #8
    blo L697a4
    mov r6, #8
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
L697e0:
    mla r0, r6, r7, r10
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0xa
    blo L697e0
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xce]
    cmp r0, #1
    bne L69858
    mov r6, #0x32
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
L6982c:
    mla r0, r6, r7, r10
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x37
    blo L6982c
L69858:
    add r0, sb, #0x300
    ldrh r1, [r0, #0x74]
    cmp r1, #0
    beq L698f0
    ldrh r2, [r0, #0x26]
    mov r5, #0x3c
    mov r0, r2, lsl #6
    mul r1, r2, r0
    mov r0, r1, asr #1
    add r0, r1, r0, lsr #30
    mov r1, r0, asr #2
    mov r0, r1, asr #4
    add r0, r1, r0, lsr #27
    mov r0, r0, lsl #0xb
    mov r6, r0, asr #0x10
    ldr r0, =0x000091e8
    add r4, r10, r0
    mov r7, #0x1c
L698a0:
    mul r1, r5, r7
    add r0, r4, r1
    ldr r8, [r4, r1]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r8, r3
    sub r3, r3, r6
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x43
    blo L698a0
L698f0:
    add r0, sb, #0x300
    ldrh r0, [r0, #0xc]
    mov r6, #0x14
    add r0, sb, r0, lsl #1
    ldrh r2, [r0, #0x10]
    cmp r2, #5
    movhs r2, #5
    cmp r2, #0
    subne r0, r2, #1
    mov r1, r2
    movne r0, r0, lsl #0x10
    movne r1, r0, lsr #0x10
    mov r0, r2, lsl #2
    add r7, r0, #0x14
    cmp r7, #0x14
    ble L699ec
    ldr r0, =data_ov003_020dc8ec
    mov r1, r1, lsl #1
    ldrh r8, [r0, r1]
    mov r4, #8
    mov r5, #0
    ldr r11, =0x000091e8
L69948:
    sub r0, r6, #0x14
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x12
    ldrh r2, [sb, #0x20]
    add r1, r10, r11
    mov r0, #0x1c
    mla r0, r6, r0, r1
    mov r1, r3, lsl #0x10
    cmp r2, r1, lsr #16
    add r2, sb, #0x300
    ldrh r2, [r2, #0x20]
    ldr r12, [r0, #0xc]
    mov r3, r3, lsl #0x10
    mov lr, r2, lsl #6
    mul lr, r2, lr
    add r2, lr, lr, lsr #31
    mov lr, r2, asr #1
    mov r2, lr, asr #4
    add r2, lr, r2, lsr #27
    mov lr, r3, lsr #0x10
    moveq r1, r5
    add r12, r12, r8
    mov r3, #0x12
    mla r3, lr, r3, r12
    ldr lr, [r0]
    ldr r12, [r0, #8]
    movne r1, r4
    add r12, lr, r12
    add r2, r12, r2, asr #5
    add r1, r1, r2
    mov r3, r3, lsl #0x10
    mov r1, r1, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, r7
    blt L69948
L699ec:
    mov r3, #0
L699f0:
    add r0, sb, r3, lsl #1
    add r2, r0, #0x314
    ldrh r1, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #1
    mov r3, r0, lsr #0x10
    strh r1, [r2]
    cmp r3, #6
    blo L699f0
    add r0, sb, #0x300
    ldrh r0, [r0, #0x20]
    cmp r0, #0x10
    addlo r1, sb, #0x320
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, sb, #0x300
    ldrh r0, [r0, #0x26]
    cmp r0, #0x18
    ldrlo r0, =0x00000326
    addlo r1, sb, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xce]
    cmp r0, #1
    bne L69a84
    add r0, sb, #0x300
    ldrh r0, [r0, #0x24]
    cmp r0, #0x10
    addlo r1, sb, #0x324
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    b L69ab0
L69a84:
    add r0, r10, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #3
    bne L69ab0
    add r0, sb, #0x300
    ldrh r0, [r0, #0x24]
    cmp r0, #0x10
    addlo r1, sb, #0x324
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
L69ab0:
    mov r0, #0
    bl func_ov003_0206c308
    b L69e20
L69abc:
    ldr r4, =0x04001000
    add r1, sb, #0x300
    ldr r2, [r4]
    mov r0, #0
    bic r2, r2, #0x1f00
    orr r2, r2, #0x1100
    str r2, [r4]
    strh r0, [r1, #0x4c]
    strh r0, [r1, #0x4e]
    add r2, r10, #0x8600
    strh r0, [r2, #0xc2]
    ldrh r4, [r2, #0xce]
    cmp r4, #1
    bne L69de0
    ldrh r2, [r1, #0xe]
    add r1, r10, #0x300
    and r2, r2, #0xff
    strh r2, [r1, #0x50]
    ldrh r2, [sb, #0x20]
    and r2, r2, #0xff
    strh r2, [r1, #0x52]
    ldrh r2, [r1, #0x50]
    cmp r2, #0
    beq L69b7c
    ldrh r0, [r1, #0x52]
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0x70]
    sub r0, r0, #1
    strh r0, [r1, #0x52]
    ldrh r0, [r1, #0x52]
    and r0, r0, #0xff
    bl func_0200e9cc
    add r0, r10, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #2
    addlo r0, r10, #0x8600
    movlo r1, #0x23
    strloh r1, [r0, #0xc0]
    blo L69dd0
    add r0, r10, #0x8600
    mov r1, #0x53
    strh r1, [r0, #0xc0]
    add r0, r10, #0x8700
    mov r1, #0x1f4
    strh r1, [r0, #0x18]
    mov r0, #0
    str r0, [r10, #4]
    b L69dd0
L69b7c:
    ldrh r2, [sb, #0x50]
    add r2, sb, r2, lsl #1
    ldrh r2, [r2, #0x70]
    sub r2, r2, #1
    strh r2, [r1, #0x52]
    ldrh r1, [r1, #0x52]
    cmp r1, #0
    bne L69ba0
    bl func_0200e9cc
L69ba0:
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #1
    bne L69bb8
    mov r0, #1
    bl func_0200e9cc
L69bb8:
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #2
    bne L69bd0
    mov r0, #2
    bl func_0200e9cc
L69bd0:
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #3
    bne L69be8
    mov r0, #3
    bl func_0200e9cc
L69be8:
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L69c00
    mov r0, #4
    bl func_0200e9cc
L69c00:
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #0
    bne L69c54
    add r0, sb, #0x300
    ldrh r0, [r0, #0xc]
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0x50]
    add r2, sb, r0, lsl #1
    add r0, r2, #0x200
    ldrh r1, [r0, #0x44]
    add r0, r2, #0x100
    ldrh r4, [r0, #0x6c]
    cmp r1, #1
    bne L69c48
    and r0, r4, #0xff
    mov r1, #3
    bl func_0200fe1c
L69c48:
    and r0, r4, #0xff
    bl func_0200e94c
    b L69d78
L69c54:
    cmp r0, #1
    bne L69ca0
    add r0, sb, #0x300
    ldrh r0, [r0, #0xc]
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0x50]
    add r2, sb, r0, lsl #1
    add r0, r2, #0x200
    ldrh r1, [r0, #0x68]
    add r0, r2, #0x100
    ldrh r4, [r0, #0x90]
    cmp r1, #1
    bne L69c94
    and r0, r4, #0xff
    mov r1, #3
    bl func_0200fe1c
L69c94:
    and r0, r4, #0xff
    bl func_0200e94c
    b L69d78
L69ca0:
    cmp r0, #2
    bne L69cec
    add r0, sb, #0x300
    ldrh r0, [r0, #0xc]
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0x50]
    add r2, sb, r0, lsl #1
    add r0, r2, #0x200
    ldrh r1, [r0, #0x8c]
    add r0, r2, #0x100
    ldrh r4, [r0, #0xb4]
    cmp r1, #1
    bne L69ce0
    and r0, r4, #0xff
    mov r1, #3
    bl func_0200fe1c
L69ce0:
    and r0, r4, #0xff
    bl func_0200e94c
    b L69d78
L69cec:
    cmp r0, #3
    bne L69d38
    add r0, sb, #0x300
    ldrh r0, [r0, #0xc]
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0x50]
    add r2, sb, r0, lsl #1
    add r0, r2, #0x200
    ldrh r1, [r0, #0xb0]
    add r0, r2, #0x100
    ldrh r4, [r0, #0xd8]
    cmp r1, #1
    bne L69d2c
    and r0, r4, #0xff
    mov r1, #3
    bl func_0200fe1c
L69d2c:
    and r0, r4, #0xff
    bl func_0200e94c
    b L69d78
L69d38:
    add r0, sb, #0x300
    ldrh r0, [r0, #0xc]
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0x50]
    add r2, sb, r0, lsl #1
    add r0, r2, #0x200
    ldrh r1, [r0, #0xd4]
    add r0, r2, #0x100
    ldrh r4, [r0, #0xfc]
    cmp r1, #1
    bne L69d70
    and r0, r4, #0xff
    mov r1, #3
    bl func_0200fe1c
L69d70:
    and r0, r4, #0xff
    bl func_0200e94c
L69d78:
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    bl func_ov003_0204cc9c
    add r0, r10, #0x200
    ldrh r1, [r0, #0x9e]
    ldrh r2, [r0, #0xa0]
    ldrh r3, [r0, #0xa2]
    ldrh r4, [r0, #0x9c]
    and r1, r1, #0xff
    and r2, r2, #0xff
    and r0, r4, #0xff
    and r3, r3, #0xff
    bl func_0200e960
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    addlo r0, r10, #0x8600
    movlo r1, #0x19
    strloh r1, [r0, #0xc0]
    addhs r0, r10, #0x8600
    movhs r1, #0x29
    strhsh r1, [r0, #0xc0]
L69dd0:
    add r0, r10, #0x8700
    mov r1, #0x1f4
    strh r1, [r0, #0x18]
    b L69e20
L69de0:
    add r1, r10, #0x300
    ldrh r4, [r1, #0x50]
    cmp r4, #2
    movhs r1, #0x53
    strhsh r1, [r2, #0xc0]
    movhs r1, #0x1f4
    strhsh r1, [r3, #0x18]
    strhs r0, [r10, #4]
    bhs L69e20
    strh r0, [r1, #0x52]
    mov r0, #0x13
    strh r0, [r2, #0xc0]
    mov r1, #0x1f4
    ldr r0, =func_ov003_020642d0
    strh r1, [r3, #0x18]
    str r0, [r10, #4]
L69e20:
    ldr r1, =0x00008736
    mov r0, #1
    add r2, r10, r1
    ldrh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}