#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02006c40();
extern u32 func_02008c60();
asm void func_ov003_02055ae4(void)
{
    stmdb sp!, {r4, lr}
    ldr r0, =data_ov003_020eb720
    ldr r4, [r0]
    bl func_02008c60
    cmp r0, #0
    bne L55c8c
    add r0, r4, #0x300
    ldrh r1, [r0, #0x50]
    cmp r1, #0
    bne L55bd0
    ldrh r0, [r0, #0x52]
    cmp r0, #0
    bne L55b54
    add r0, r4, #0x100
    mov r2, #0xe
    strh r2, [r0, #0x5c]
    ldrh r1, [r0, #0x5c]
    strh r1, [r0, #0x54]
    strh r2, [r0, #0x5e]
    ldrh r1, [r0, #0x5e]
    strh r1, [r0, #0x56]
    strh r2, [r0, #0x60]
    ldrh r1, [r0, #0x60]
    strh r1, [r0, #0x58]
    strh r2, [r0, #0x62]
    ldrh r1, [r0, #0x62]
    strh r1, [r0, #0x5a]
    b L55e9c
L55b54:
    cmp r0, #1
    bne L55b9c
    add r0, r4, #0x100
    mov r3, #8
    strh r3, [r0, #0x5c]
    ldrh r1, [r0, #0x5c]
    mov r2, #9
    strh r1, [r0, #0x54]
    strh r3, [r0, #0x5e]
    ldrh r1, [r0, #0x5e]
    strh r1, [r0, #0x56]
    strh r2, [r0, #0x60]
    ldrh r1, [r0, #0x60]
    strh r1, [r0, #0x58]
    strh r2, [r0, #0x62]
    ldrh r1, [r0, #0x62]
    strh r1, [r0, #0x5a]
    b L55e9c
L55b9c:
    mov r1, #0
    mov r3, #0xe
L55ba4:
    add r0, r4, r1, lsl #1
    add r0, r0, #0x100
    strh r3, [r0, #0x5c]
    add r1, r1, #1
    ldrh r2, [r0, #0x5c]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    strh r2, [r0, #0x54]
    cmp r1, #4
    blo L55ba4
    b L55e9c
L55bd0:
    ldrh r0, [r0, #0x52]
    cmp r0, #0
    bne L55c1c
    add r0, r4, #0x100
    mov r3, #8
    strh r3, [r0, #0x5c]
    ldrh r1, [r0, #0x5c]
    mov r2, #9
    strh r1, [r0, #0x54]
    strh r3, [r0, #0x5e]
    ldrh r1, [r0, #0x5e]
    strh r1, [r0, #0x56]
    strh r2, [r0, #0x60]
    ldrh r1, [r0, #0x60]
    strh r1, [r0, #0x58]
    strh r2, [r0, #0x62]
    ldrh r1, [r0, #0x62]
    strh r1, [r0, #0x5a]
    b L55e9c
L55c1c:
    cmp r0, #1
    bne L55c58
    mov r3, #0
L55c28:
    add r0, r4, r3, lsl #1
    add r1, r3, #8
    add r0, r0, #0x100
    strh r1, [r0, #0x5c]
    add r1, r3, #1
    ldrh r2, [r0, #0x5c]
    mov r1, r1, lsl #0x10
    mov r3, r1, lsr #0x10
    strh r2, [r0, #0x54]
    cmp r3, #4
    blo L55c28
    b L55e9c
L55c58:
    mov r1, #0
    mov r3, #0xe
L55c60:
    add r0, r4, r1, lsl #1
    add r0, r0, #0x100
    strh r3, [r0, #0x5c]
    add r1, r1, #1
    ldrh r2, [r0, #0x5c]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    strh r2, [r0, #0x54]
    cmp r1, #4
    blo L55c60
    b L55e9c
L55c8c:
    bl func_02008c60
    cmp r0, #1
    bne L55e20
    add r0, r4, #0x300
    ldrh r1, [r0, #0x52]
    cmp r1, #0
    bne L55d1c
    bl func_02006c40
    cmp r0, #0
    bne L55ce8
    mov r1, #0
    mov r3, #8
L55cbc:
    add r0, r4, r1, lsl #1
    add r0, r0, #0x100
    strh r3, [r0, #0x5c]
    add r1, r1, #1
    ldrh r2, [r0, #0x5c]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    strh r2, [r0, #0x54]
    cmp r1, #4
    blo L55cbc
    b L55e9c
L55ce8:
    mov r1, #0
    mov r3, #9
L55cf0:
    add r0, r4, r1, lsl #1
    add r0, r0, #0x100
    strh r3, [r0, #0x5c]
    add r1, r1, #1
    ldrh r2, [r0, #0x5c]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    strh r2, [r0, #0x54]
    cmp r1, #4
    blo L55cf0
    b L55e9c
L55d1c:
    cmp r1, #1
    bne L55d58
    mov r3, #0
L55d28:
    add r0, r4, r3, lsl #1
    add r1, r3, #8
    add r0, r0, #0x100
    strh r1, [r0, #0x5c]
    add r1, r3, #1
    ldrh r2, [r0, #0x5c]
    mov r1, r1, lsl #0x10
    mov r3, r1, lsr #0x10
    strh r2, [r0, #0x54]
    cmp r3, #4
    blo L55d28
    b L55e9c
L55d58:
    ldr r0, =0x0000fffe
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L55de4
    bl func_02006c40
    cmp r0, #0
    bne L55db0
    mov r1, #0
    mov r3, #0xe
L55d84:
    add r0, r4, r1, lsl #1
    add r0, r0, #0x100
    strh r3, [r0, #0x5c]
    add r1, r1, #1
    ldrh r2, [r0, #0x5c]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    strh r2, [r0, #0x54]
    cmp r1, #4
    blo L55d84
    b L55e9c
L55db0:
    mov r1, #0
    mov r3, #0xe
L55db8:
    add r0, r4, r1, lsl #1
    add r0, r0, #0x100
    strh r3, [r0, #0x5c]
    add r1, r1, #1
    ldrh r2, [r0, #0x5c]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    strh r2, [r0, #0x54]
    cmp r1, #4
    blo L55db8
    b L55e9c
L55de4:
    cmp r1, #4
    bne L55e9c
    mov r1, #0
    mov r3, #0xe
L55df4:
    add r0, r4, r1, lsl #1
    add r0, r0, #0x100
    strh r3, [r0, #0x5c]
    add r1, r1, #1
    ldrh r2, [r0, #0x5c]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    strh r2, [r0, #0x54]
    cmp r1, #4
    blo L55df4
    b L55e9c
L55e20:
    bl func_02008c60
    cmp r0, #2
    bne L55e9c
    bl func_02006c40
    cmp r0, #0
    bne L55e6c
    mov r1, #0
    mov r3, #8
L55e40:
    add r0, r4, r1, lsl #1
    add r0, r0, #0x100
    strh r3, [r0, #0x5c]
    add r1, r1, #1
    ldrh r2, [r0, #0x5c]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    strh r2, [r0, #0x54]
    cmp r1, #4
    blo L55e40
    b L55e9c
L55e6c:
    mov r1, #0
    mov r3, #9
L55e74:
    add r0, r4, r1, lsl #1
    add r0, r0, #0x100
    strh r3, [r0, #0x5c]
    add r1, r1, #1
    ldrh r2, [r0, #0x5c]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    strh r2, [r0, #0x54]
    cmp r1, #4
    blo L55e74
L55e9c:
    mov r0, #0
    ldmia sp!, {r4, lr}
    bx lr
}