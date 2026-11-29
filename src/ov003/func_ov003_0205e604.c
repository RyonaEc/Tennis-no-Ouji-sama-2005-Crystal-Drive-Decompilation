#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u8 data_ov003_020eb72c[];
extern u32 func_02023858();
extern u32 func_02023b58();
extern u32 func_020240b4();
extern u32 func_02025c94();
extern u32 func_020269d0();
asm void func_ov003_0205e604(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r0, =data_ov003_020eb724
    ldr r1, =data_ov003_020eb720
    ldr r4, [r0]
    ldr r0, =0x0002c8c0
    ldr r5, [r1]
    ldr r2, =0x0000ae08
    mov r3, #0
    add r0, r4, r0
    mov r1, #0x100
    strh r3, [r4]
    add r5, r5, r2
    bl func_02025c94
    ldr r0, =0x0002c8c0
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x100
    bl func_020240b4
    ldr r0, =data_ov003_020eb72c
    ldr r1, =0x05000400
    mov r2, #2
    bl func_020269d0
    ldr r0, =data_ov003_020eb72c
    mov r1, #0x5000000
    mov r2, #2
    bl func_020269d0
    ldr r0, =0x0002c9c0
    mov r1, #0xb800
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0002c9c0
    mov r1, #0x1900
    add r0, r4, r0
    mov r2, #0xb800
    bl func_02023858
    ldr r0, =0x000381c0
    mov lr, #0
    add r1, r4, r0
    mov r0, lr
    mov r4, lr
L5e6a4:
    mov r6, r4
    mov r12, lr, lsl #5
L5e6ac:
    add r2, r6, #1
    add r3, r6, r12
    mov r2, r2, lsl #0x10
    mov r3, r3, lsl #1
    mov r6, r2, lsr #0x10
    strh r0, [r5, r3]
    cmp r6, #0x20
    blo L5e6ac
    add r2, lr, #1
    mov r2, r2, lsl #0x10
    mov lr, r2, lsr #0x10
    cmp lr, #0x20
    blo L5e6a4
    mov r12, #0
L5e6e4:
    mov lr, r12
    mov r6, r0, lsl #5
L5e6ec:
    add r2, lr, r6
    mov r4, r2, lsl #1
    ldrh r3, [r1, r4]
    add r2, lr, #1
    mov r2, r2, lsl #0x10
    add r3, r3, #0x64
    mov lr, r2, lsr #0x10
    strh r3, [r5, r4]
    cmp lr, #0x20
    blo L5e6ec
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #0x18
    blo L5e6e4
    mov r0, r5
    mov r1, #0x600
    bl func_02025c94
    mov r0, r5
    mov r1, #0
    mov r2, #0x600
    bl func_02023b58
    mov r0, #0
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}