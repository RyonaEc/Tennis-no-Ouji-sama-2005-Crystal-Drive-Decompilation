#include "types.h"

extern u8 data_ov005_020790a0[];
extern u8 data_ov005_020c9740[];
extern void func_02005958(u32, u32);
extern u32 func_02010198();
extern u32 func_02023e58();
extern u32 func_02025c94();
extern u32 func_ov005_0206c548();
asm void func_ov005_0206ad80(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r1, =data_ov005_020c9740
    ldr r0, =0x0000774c
    ldr r8, [r1]
    add r1, r8, #0x4300
    ldrh r1, [r1, #0xa6]
    add r7, r8, r0
    cmp r1, #8
    bhs L6add8
    mov r1, #2
    mov r0, #0
    strh r1, [r8, #0x36]
    bl func_ov005_0206c548
    ldr r0, =data_ov005_020790a0
    mov r1, #0x200
    bl func_02025c94
    ldr r0, =data_ov005_020790a0
    ldr r1, =0x0000bb80
    mov r2, #0x200
    bl func_02023e58
    b L6aeb4
L6add8:
    add r0, r7, #0x200
    ldrh r3, [r0, #0x34]
    mov r4, #0
    mov r5, r4
    cmp r3, #0
    bls L6ae20
    mov r1, #1
L6adf4:
    add r0, r7, r5, lsl #1
    add r0, r0, #0x100
    ldrh r2, [r0, #0xb0]
    ldrh r0, [r0, #0xf0]
    cmp r2, r0
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    movne r4, r1
    cmp r5, r3
    blo L6adf4
L6ae20:
    cmp r4, #0
    beq L6ae9c
    cmp r3, #0
    mov r6, #0
    bls L6ae90
    mov r4, #3
    mov r5, #2
    add sb, r7, #0x200
L6ae40:
    add r0, r7, r6, lsl #1
    add r0, r0, #0x100
    ldrh r1, [r0, #0xb0]
    cmp r1, #0
    bne L6ae68
    ldrh r0, [r0, #0x70]
    mov r1, r5
    and r0, r0, #0xff
    bl func_02010198
    b L6ae78
L6ae68:
    ldrh r0, [r0, #0x70]
    mov r1, r4
    and r0, r0, #0xff
    bl func_02010198
L6ae78:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    ldrh r1, [sb, #0x34]
    mov r6, r0, lsr #0x10
    cmp r6, r1
    blo L6ae40
L6ae90:
    mov r0, #0
    mov r1, r0
    bl func_02005958
L6ae9c:
    add r0, r8, #0x4300
    mov r2, #0
    strh r2, [r0, #0x32]
    mov r1, #0x47
    strh r1, [r0, #0x30]
    strh r2, [r0, #0x88]
L6aeb4:
    ldr r1, =0x000043a6
    mov r0, #1
    add r2, r8, r1
    ldrh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}