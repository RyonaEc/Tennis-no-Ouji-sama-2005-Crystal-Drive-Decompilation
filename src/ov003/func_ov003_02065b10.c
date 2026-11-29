#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov003_020eb720[];
extern u32 func_020056b8();
extern u32 func_02006584();
extern u32 func_02008c28();
extern u32 func_0200e928();
extern u32 func_0200e9e0();
extern void func_ov003_0204f0c8(u32 a0);
extern u32 func_ov003_02052100();
extern u32 func_ov003_020642d0();
extern u32 func_ov003_02066de0();
asm void func_ov003_02065b10(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0x26c
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr r8, [r1]
    add r2, r8, #0x8700
    ldrh r1, [r2, #0x36]
    add r7, r8, r0
    cmp r1, #0xa
    bhs L65c04
    cmp r1, #3
    bhs L65b48
    ldrh r0, [r8, #0x32]
    bl func_ov003_0204f0c8
L65b48:
    add r0, r8, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    bne L65b98
    add r0, r8, #0x8700
    ldrh r0, [r0, #0x36]
    cmp r0, #1
    bne L65b98
    add r0, sp, #0
    bl func_020056b8
    cmp r0, #0
    addeq r0, r7, #0x300
    moveq r1, #0
    streqh r1, [r0, #0x44]
    beq L65b98
    add r0, r7, #0x300
    mov r1, #1
    strh r1, [r0, #0x44]
    ldrh r0, [r8, #0x32]
    bl func_ov003_0204f0c8
L65b98:
    mov r6, #8
    mov r5, #0
    mov r4, #0xc0
    mov sb, #0x1c
L65ba8:
    mla r0, r6, sb, r8
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0xa
    blo L65ba8
    mov r0, #0
    bl func_ov003_02066de0
    ldr r0, =0x00000316
    add r1, r7, #0x318
    add r2, r7, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L65d10
L65c04:
    ldr r4, =0x04001000
    add r1, r8, #0x8600
    ldr r3, [r4]
    mov r0, #0
    bic r3, r3, #0x1f00
    orr r3, r3, #0x1100
    str r3, [r4]
    strh r0, [r1, #0xc2]
    ldrh r3, [r1, #0xce]
    cmp r3, #1
    bne L65cdc
    mov r3, #0x16
    strh r3, [r1, #0xc0]
    mov r3, #0x1f4
    ldr r1, =func_ov003_020642d0
    strh r3, [r2, #0x18]
    str r1, [r8, #4]
    add r1, r8, #0x300
    ldrh r1, [r1, #0x50]
    cmp r1, #0
    bne L65c7c
    mov r0, #1
    bl func_0200e9e0
    add r0, r7, #0x300
    ldrh r0, [r0, #0x44]
    cmp r0, #0
    addne r0, r8, #0x8600
    movne r1, #0x3e
    strneh r1, [r0, #0xc0]
    b L65d10
L65c7c:
    bl func_0200e9e0
    add r0, r8, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #1
    bne L65cb4
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x30]
    ands r0, r0, #0x200
    beq L65cac
    mov r0, #1
    bl func_0200e928
    b L65cb4
L65cac:
    mov r0, #0
    bl func_0200e928
L65cb4:
    bl func_02008c28
    cmp r0, #1
    bne L65d10
    add r0, r8, #0x200
    mov r1, #0xff
    strh r1, [r0, #0xd4]
    strh r1, [r0, #0xd6]
    strh r1, [r0, #0xd8]
    strh r1, [r0, #0xda]
    b L65d10
L65cdc:
    mov r0, #0x23
    strh r0, [r1, #0xc0]
    mov r0, #0x10
    strh r0, [r1, #0xc0]
    mov r2, #0x59
    mov r0, #0x20
    strh r2, [r1, #0xc0]
    bl func_02006584
    add r1, r8, #0x8700
    mov r2, #0
    mov r0, #0x20
    strh r2, [r1, #0x18]
    bl func_02006584
L65d10:
    ldr r1, =0x00008736
    mov r0, #1
    add r2, r8, r1
    ldrh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    add sp, sp, #0x26c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}