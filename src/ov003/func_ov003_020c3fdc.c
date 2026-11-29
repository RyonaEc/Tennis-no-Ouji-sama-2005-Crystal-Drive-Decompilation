#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020048e8();
extern u32 func_02021280();
extern u32 func_02021974();
extern u32 func_02021a20();
extern u32 func_02023c18();
extern u32 func_020240b4();
extern u32 func_020269d0();
extern u32 func_ov003_0205e604();
asm void func_ov003_020c3fdc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x10
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r6, [r2]
    ldr r2, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #0
    add r5, r2, #0x50000
    add r4, r6, r1
    beq Lc4014
    cmp r0, #1
    beq Lc40c4
    b Lc4260
Lc4014:
    mov r0, #2
    bl func_02021280
    ldr r1, =0x0400000a
    ldr r2, =0x00001f10
    ldrh r4, [r1]
    ldr r0, =0x0400000e
    ldr r3, =0x00001d90
    and r4, r4, #0x43
    orr r2, r4, r2
    strh r2, [r1]
    ldrh r2, [r0]
    ldr r5, =0x0400000c
    add r4, r6, #0xad00
    and r2, r2, #0x43
    orr r2, r2, r3
    strh r2, [r0]
    ldrh r2, [r5]
    mov r12, #0
    ldr r6, =0x0400001c
    and r2, r2, #0x43
    orr r2, r2, #0x5a00
    strh r2, [r5]
    ldrh r3, [r0]
    ldr r5, =0x04000018
    ldr r2, =0x000001ff
    bic r3, r3, #3
    orr r3, r3, #3
    strh r3, [r0]
    ldrh lr, [r1]
    ldr r0, =0x01ff0000
    ldr r3, =0x04000014
    bic lr, lr, #3
    strh lr, [r1]
    strh r12, [r4, #0xec]
    strh r12, [r4, #0xee]
    str r12, [r6]
    str r12, [r5]
    ldrh r5, [r4, #0xec]
    ldrh r1, [r4, #0xee]
    and r2, r5, r2
    and r0, r0, r1, lsl #16
    orr r0, r2, r0
    str r0, [r3]
    b Lc4260
Lc40c4:
    ldr r0, =0x00026540
    mov r1, #0x1c0
    add r0, r5, r0
    mov r2, #0x20
    bl func_020240b4
    ldr r0, =0x00026560
    ldr r1, =0x06010020
    add r0, r5, r0
    mov r2, #0x280
    bl func_020269d0
    mov r0, #0
    str r0, [sp]
    ldr r0, [sp]
    mov r1, r4
    mov r2, #0x800
    bl func_020048e8
    ldr r1, =0x000267e0
    mov r0, #0
    mov lr, r0
    add r7, r5, r1
    mov r12, r0
    ldr r1, =0x0000e001
Lc411c:
    mov r8, r12
Lc4120:
    add r2, r8, lr
    mov r3, r2, lsl #1
    ldrh r2, [r7, r3]
    add r8, r8, #1
    cmp r8, #0x20
    add r2, r2, r1
    strh r2, [r4, r3]
    blt Lc4120
    add r0, r0, #1
    cmp r0, #3
    add lr, lr, #0x20
    blt Lc411c
    bl func_02021a20
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, r4
    mov r2, #0x800
    bl func_020048e8
    mov r1, #0x800
    mov r0, r4
    mov r2, r1
    bl func_02023c18
    ldr r0, =0x0001da20
    mov r1, #0x1a0
    add r0, r5, r0
    mov r2, #0x20
    bl func_020240b4
    ldr r0, =0x0001da40
    ldr r1, =0x06000020
    add r0, r5, r0
    mov r2, #0x5a0
    bl func_020269d0
    mov r0, #0
    str r0, [sp, #8]
    ldr r0, [sp, #8]
    mov r1, r4
    mov r2, #0x800
    bl func_020048e8
    mov r5, #0
    mov r2, r5
    mov r1, #0xd000
Lc41d8:
    add r0, r5, #0xc
    mov r3, r2
    mov r12, r0, lsl #5
Lc41e4:
    mov r0, r12, lsl #1
    add r3, r3, #1
    strh r1, [r4, r0]
    cmp r3, #0x20
    add r12, r12, #1
    blt Lc41e4
    add r5, r5, #1
    cmp r5, #6
    blt Lc41d8
    bl func_02021974
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
    mov r0, #0
    str r0, [sp, #0xc]
    ldr r0, [sp, #0xc]
    mov r1, r4
    mov r2, #0x800
    bl func_020048e8
    mov r1, #0x800
    mov r0, r4
    mov r2, r1
    bl func_02023c18
    add r0, r6, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Lc4260
    mov r0, #0
    mov r1, r0
    bl func_ov003_0205e604
Lc4260:
    mov r0, #0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}