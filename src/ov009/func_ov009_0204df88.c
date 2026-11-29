#include "types.h"

extern u8 data_ov009_02054f80[];
extern u8 data_ov009_02054f84[];
extern u32 func_02023858();
extern u32 func_02023b58();
extern u32 func_020240b4();
extern u32 func_02025c94();
extern u32 func_020269d0();
asm void func_ov009_0204df88(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #8
    ldr r0, =data_ov009_02054f80
    ldr r1, =data_ov009_02054f84
    ldr r5, [r0]
    ldr r3, [r1]
    mov r2, #0
    strh r2, [sp]
    mov r0, r5
    mov r1, #0x100
    strh r2, [r5]
    add r4, r3, #0x2a40
    bl func_02025c94
    mov r0, r5
    mov r1, #0
    mov r2, #0x100
    bl func_020240b4
    ldr r1, =0x05000400
    add r0, sp, #0
    mov r2, #2
    bl func_020269d0
    ldr r1, =0x0000b980
    add r0, r5, #0x100
    bl func_02025c94
    ldr r2, =0x0000b980
    add r0, r5, #0x100
    mov r1, #0x1900
    bl func_02023858
    ldr r0, =0x0000ba80
    mov lr, #0
    add r1, r5, r0
    mov r0, lr
    mov r12, lr
L4e00c:
    mov r6, r12
    mov r5, lr, lsl #5
L4e014:
    add r2, r6, #1
    add r3, r6, r5
    mov r2, r2, lsl #0x10
    mov r3, r3, lsl #1
    mov r6, r2, lsr #0x10
    strh r0, [r4, r3]
    cmp r6, #0x20
    blo L4e014
    add r2, lr, #1
    mov r2, r2, lsl #0x10
    mov lr, r2, lsr #0x10
    cmp lr, #0x20
    blo L4e00c
    mov lr, #0
L4e04c:
    mov r5, lr
    mov r6, r0, lsl #5
L4e054:
    add r2, r5, r6
    mov r12, r2, lsl #1
    ldrh r3, [r1, r12]
    add r2, r5, #1
    mov r2, r2, lsl #0x10
    add r3, r3, #0x64
    mov r5, r2, lsr #0x10
    strh r3, [r4, r12]
    cmp r5, #0x20
    blo L4e054
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #0x18
    blo L4e04c
    mov r0, r4
    mov r1, #0x600
    bl func_02025c94
    mov r0, r4
    mov r1, #0
    mov r2, #0x600
    bl func_02023b58
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}