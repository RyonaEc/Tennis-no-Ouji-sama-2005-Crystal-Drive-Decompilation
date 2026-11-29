#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02021280(u32);
extern u32 func_02021868();
extern u32 func_02021974();
extern u32 func_02023610();
extern u32 func_020236f4();
extern u32 func_020240b4();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_020269d0();
asm void func_ov003_02095bbc(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0xc
    ldr r1, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r3, =0x00007fff
    ldr r4, [r1]
    ldr r1, =0x0000ae08
    strh r3, [sp]
    cmp r0, #0
    add r4, r4, r1
    ldr r5, [r2]
    beq L95bf8
    cmp r0, #1
    beq L95c74
    b L95dd4
L95bf8:
    mov r0, #2
    bl func_02021280
    ldr r1, =0x0400000a
    ldr r2, =0x00001f18
    ldrh r4, [r1]
    ldr r0, =0x0400000c
    ldr r3, =0x00009b80
    and r4, r4, #0x43
    orr r2, r4, r2
    strh r2, [r1]
    ldrh r12, [r0]
    ldr r4, =0x0400000e
    ldr r2, =0x00001d90
    and r12, r12, #0x43
    orr r3, r12, r3
    strh r3, [r0]
    ldrh r3, [r4]
    and r3, r3, #0x43
    orr r2, r3, r2
    strh r2, [r4]
    ldrh r2, [r4]
    bic r2, r2, #3
    orr r2, r2, #3
    strh r2, [r4]
    ldrh r2, [r1]
    bic r2, r2, #3
    strh r2, [r1]
    ldrh r1, [r0]
    bic r1, r1, #3
    strh r1, [r0]
    b L95dd4
L95c74:
    add r0, r5, #0xc200
    mov r1, #0x200
    bl func_02025c94
    add r0, r5, #0xc200
    mov r1, #0
    mov r2, #0x200
    bl func_020240b4
    add r0, sp, #0
    mov r1, #0x5000000
    mov r2, #2
    bl func_020269d0
    bl func_020236f4
    bl func_02023610
    add r0, r5, #0xc400
    mov r1, #0xc000
    bl func_02025c94
    ldr r1, =0x06010040
    add r0, r5, #0xc400
    mov r2, #0xc000
    bl func_020269d0
    ldr r0, =0x0001c900
    mov r1, #0x2400
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0001c900
    ldr r1, =0x06000040
    add r0, r5, r0
    mov r2, #0x2400
    bl func_020269d0
    mov r12, #0
    mov r3, r12
    mov r2, r12
L95cf4:
    mov r5, r2
L95cf8:
    add r0, r5, r3
    add r5, r5, #1
    add r1, r0, #1
    mov r0, r0, lsl #1
    strh r1, [r4, r0]
    cmp r5, #0x20
    blt L95cf8
    add r12, r12, #1
    cmp r12, #0x20
    add r3, r3, #0x20
    blt L95cf4
    bl func_02021868
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
    mov r0, #0
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    mov r1, #0x6000000
    mov r2, #0x2440
    bl func_020269b8
    mov r0, #0
    strh r0, [sp, #4]
    ldrh r0, [sp, #4]
    mov r1, r4
    mov r2, #0x800
    bl func_020269b8
    mov r5, #0
    mov r12, r5
    mov r2, r5
L95d74:
    add r0, r5, #2
    mov lr, r2
    mov r3, r0, lsl #5
L95d80:
    cmp lr, #9
    bge L95da0
    cmp r5, #0x10
    addlt r1, lr, r12
    addlt r0, r3, #0xb
    addlt r1, r1, #1
    movlt r0, r0, lsl #1
    strlth r1, [r4, r0]
L95da0:
    add lr, lr, #1
    cmp lr, #0x20
    add r3, r3, #1
    blt L95d80
    add r5, r5, #1
    cmp r5, #0x20
    add r12, r12, #9
    blt L95d74
    bl func_02021974
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
L95dd4:
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, lr}
    bx lr
}