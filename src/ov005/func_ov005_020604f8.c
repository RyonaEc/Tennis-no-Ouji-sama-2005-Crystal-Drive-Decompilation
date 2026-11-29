#include "types.h"

extern u8 data_ov005_020790a0[];
extern u8 data_ov005_020c9740[];
extern u32 func_02006584();
extern u32 func_02023e58();
extern u32 func_02025c94();
extern u32 func_ov005_0204f2e0();
extern u32 func_ov005_02061a3c();
asm void func_ov005_020604f8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr r1, =data_ov005_020c9740
    ldr r0, =0x0000774c
    ldr r4, [r1]
    add r1, r4, #0x4300
    ldrh r2, [r1, #0xa6]
    add r3, r4, r0
    cmp r2, #0x10
    bhs L60588
    mov r1, #2
    mov r0, #0
    strh r1, [r4, #0x36]
    bl func_ov005_02061a3c
    mov r8, #0
    mov r7, r8
    mov r6, #0xc0
    mov r5, #0x1c
L6053c:
    mla r0, r8, r5, r4
    add r0, r0, #0x4000
    ldr r0, [r0, #0xe68]
    mov r1, r7
    mov r2, r6
    bl func_ov005_0204f2e0
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #2
    blo L6053c
    ldr r0, =data_ov005_020790a0
    mov r1, #0x200
    bl func_02025c94
    ldr r0, =data_ov005_020790a0
    ldr r1, =0x0000bb80
    mov r2, #0x200
    bl func_02023e58
    b L60630
L60588:
    ldrh r0, [r1, #0x3e]
    cmp r0, #1
    bne L6060c
    mov r0, #0
    strh r0, [r1, #0x32]
    ldrh r0, [r3, #6]
    add r0, r3, r0, lsl #1
    ldrh r0, [r0, #0x2c]
    cmp r0, #0
    moveq r0, #0x4a
    streqh r0, [r1, #0x30]
    beq L605fc
    cmp r0, #1
    moveq r0, #0x4d
    streqh r0, [r1, #0x30]
    beq L605fc
    cmp r0, #2
    moveq r0, #0x44
    streqh r0, [r1, #0x30]
    beq L605fc
    cmp r0, #3
    moveq r0, #0x50
    streqh r0, [r1, #0x30]
    beq L605fc
    cmp r0, #4
    moveq r0, #0x63
    streqh r0, [r1, #0x30]
    movne r0, #0x62
    strneh r0, [r1, #0x30]
L605fc:
    add r0, r4, #0x4300
    mov r1, #0
    strh r1, [r0, #0x88]
    b L60630
L6060c:
    mov r0, #0
    strh r0, [r1, #0x32]
    mov r2, #0x62
    mov r0, #0x20
    strh r2, [r1, #0x30]
    bl func_02006584
    add r0, r4, #0x4300
    mov r1, #0
    strh r1, [r0, #0x88]
L60630:
    ldr r1, =0x000043a6
    mov r0, #1
    add r2, r4, r1
    ldrh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}