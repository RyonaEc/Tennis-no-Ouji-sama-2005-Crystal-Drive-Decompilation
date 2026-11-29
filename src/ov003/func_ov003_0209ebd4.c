#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02021280(u32);
extern u32 func_02021868();
extern u32 func_02023610();
extern u32 func_020236f4();
extern u32 func_020240b4();
extern u32 func_020269d0();
asm void func_ov003_0209ebd4(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #8
    ldr r1, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r3, =0x00007fff
    ldr r5, [r1]
    ldr r1, =0x0000ae08
    strh r3, [sp]
    cmp r0, #0
    add r4, r5, r1
    ldr r6, [r2]
    beq L9ec10
    cmp r0, #1
    beq L9ec78
    b L9ed14
L9ec10:
    mov r0, #2
    bl func_02021280
    ldr r4, =0x0400000a
    ldr r0, =0x00001f18
    ldrh r2, [r4]
    ldr r3, =0x0400000e
    ldr r1, =0x00001d90
    and r2, r2, #0x43
    orr r0, r2, r0
    strh r0, [r4]
    ldrh r0, [r3]
    ldr r2, =0x0400000c
    and r0, r0, #0x43
    orr r0, r0, r1
    strh r0, [r3]
    ldrh r0, [r3]
    bic r0, r0, #3
    orr r0, r0, #3
    strh r0, [r3]
    ldrh r0, [r4]
    bic r0, r0, #3
    strh r0, [r4]
    ldrh r0, [r2]
    bic r0, r0, #3
    strh r0, [r2]
    b L9ed14
L9ec78:
    add r0, r6, #0xc200
    mov r1, #0
    mov r2, #0x200
    bl func_020240b4
    add r0, sp, #0
    mov r1, #0x5000000
    mov r2, #2
    bl func_020269d0
    bl func_020236f4
    bl func_02023610
    ldr r1, =0x06010040
    add r0, r6, #0xc400
    mov r2, #0xc000
    bl func_020269d0
    mov lr, #0
    mov r3, lr
    mov r2, lr
L9ecbc:
    mov r12, r2
L9ecc0:
    add r0, r12, r3
    add r12, r12, #1
    add r1, r0, #1
    mov r0, r0, lsl #1
    strh r1, [r4, r0]
    cmp r12, #0x20
    blt L9ecc0
    add lr, lr, #1
    cmp lr, #0x20
    add r3, r3, #0x20
    blt L9ecbc
    bl func_02021868
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x3e8
    movhs r0, #0
    strhsh r0, [r5, #0x16]
L9ed14:
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}