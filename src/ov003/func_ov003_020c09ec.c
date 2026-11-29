#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020048e8();
extern u32 func_02021280(u32);
extern u32 func_02021974();
extern u32 func_02021a20();
extern u32 func_02023c18();
extern u32 func_020240b4();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_020269d0();
extern void func_ov003_0205e604(u32 a0, u32 a1);
asm void func_ov003_020c09ec(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x10
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r5, [r2]
    ldr r2, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #0
    add r4, r5, r1
    add r6, r2, #0x50000
    beq Lc0a24
    cmp r0, #1
    beq Lc0b10
    b Lc0cb0
Lc0a24:
    mov r0, #2
    bl func_02021280
    ldr r3, =0x0400000a
    ldr r0, =0x00001f1c
    ldrh r1, [r3]
    ldr r2, =0x0400000e
    ldr r4, =0x00001d1c
    and r1, r1, #0x43
    orr r0, r1, r0
    strh r0, [r3]
    ldrh r6, [r2]
    ldr r1, =0x0400000c
    ldr r0, =0x04000008
    and r6, r6, #0x43
    orr r4, r6, r4
    strh r4, [r2]
    ldrh r6, [r1]
    add r4, r5, #0xad00
    mov r12, #0
    and r5, r6, #0x43
    orr r5, r5, #0x5a00
    strh r5, [r1]
    ldrh r5, [r2]
    mov r8, #0x1c0
    ldr r7, =0x0400001c
    bic r5, r5, #3
    orr r5, r5, #3
    strh r5, [r2]
    ldrh r6, [r3]
    ldr r2, =0x000001ff
    ldr r5, =0x01ff0000
    bic r6, r6, #3
    strh r6, [r3]
    ldrh lr, [r0]
    ldr r6, =0x04000018
    ldr r3, =0x04000014
    bic lr, lr, #3
    strh lr, [r0]
    ldrh r0, [r1]
    bic r0, r0, #3
    strh r0, [r1]
    strh r12, [r4, #0xec]
    strh r12, [r4, #0xee]
    strh r12, [r4, #0xf0]
    strh r8, [r4, #0xf2]
    str r12, [r7]
    ldrh r1, [r4, #0xf0]
    ldrh r0, [r4, #0xf2]
    and r1, r1, r2
    and r0, r5, r0, lsl #16
    orr r0, r1, r0
    str r0, [r6]
    ldrh r1, [r4, #0xec]
    ldrh r0, [r4, #0xee]
    and r1, r1, r2
    and r0, r5, r0, lsl #16
    orr r0, r1, r0
    str r0, [r3]
    b Lc0cb0
Lc0b10:
    ldr r0, =0x00026540
    mov r1, #0x1c0
    add r0, r6, r0
    mov r2, #0x20
    bl func_020240b4
    ldr r0, =0x00026560
    ldr r1, =0x0601c020
    add r0, r6, r0
    mov r2, #0x280
    bl func_020269d0
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, r4
    mov r2, #0x800
    bl func_020048e8
    ldr r1, =0x000267e0
    mov r0, #0
    mov r8, r0
    add r12, r6, r1
    mov r7, r0
    ldr r1, =0x0000e001
Lc0b68:
    mov lr, r7
Lc0b6c:
    add r2, lr, r8
    mov r3, r2, lsl #1
    ldrh r2, [r12, r3]
    add lr, lr, #1
    cmp lr, #0x20
    add r2, r2, r1
    strh r2, [r4, r3]
    blt Lc0b6c
    add r0, r0, #1
    cmp r0, #3
    add r8, r8, #0x20
    blt Lc0b68
    bl func_02021a20
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
    mov r0, #0
    str r0, [sp, #8]
    ldr r0, [sp, #8]
    mov r1, r4
    mov r2, #0x800
    bl func_020048e8
    mov r1, #0x800
    mov r0, r4
    mov r2, r1
    bl func_02023c18
    ldr r0, =0x00013ce0
    mov r1, #0x100
    add r0, r6, r0
    mov r2, #0x20
    bl func_020240b4
    ldr r0, =0x000142a0
    ldr r1, =0x06000020
    add r0, r6, r0
    mov r2, #0x400
    bl func_020269d0
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r4
    mov r2, #0x800
    bl func_020269b8
    ldr r0, =0x000146a0
    mov lr, #0
    add r1, r6, r0
    mov r3, lr
    mov r0, lr
    ldr r6, =0x00008001
Lc0c30:
    add r2, lr, #0x12
    mov r12, r0
    mov r2, r2, lsl #5
Lc0c3c:
    add r7, r12, r3
    mov r7, r7, lsl #1
    ldrh r8, [r1, r7]
    mov r7, r2, lsl #1
    add r12, r12, #1
    add r8, r8, r6
    strh r8, [r4, r7]
    cmp r12, #0x20
    add r2, r2, #1
    blt Lc0c3c
    add lr, lr, #1
    cmp lr, #6
    add r3, r3, #0x20
    blt Lc0c30
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    bl func_02021974
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Lc0cb0
    mov r0, #0
    mov r1, r0
    bl func_ov003_0205e604
Lc0cb0:
    mov r0, #0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}