#include "types.h"

extern u8 data_ov003_020e61e4[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02023858();
extern u32 func_02023b58();
extern u32 func_020240b4();
extern u32 func_02025c94();
asm void func_ov003_02057b4c(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r1, =data_ov003_020eb724
    ldr r0, =data_ov003_020eb720
    ldr r12, [r1]
    ldr r2, =0x00120100
    add r5, r12, #0x120000
    ldr r4, [r0]
    ldr r3, =0x0000ae08
    mov r0, r5
    mov r1, #0x100
    add r6, r12, r2
    add r4, r4, r3
    bl func_02025c94
    mov r0, r5
    mov r1, #0
    mov r2, #0x100
    bl func_020240b4
    ldr r1, =0x0000b980
    mov r0, r6
    bl func_02025c94
    ldr r2, =0x0000b980
    mov r0, r6
    mov r1, #0x1900
    bl func_02023858
    mov r12, #0
    mov r0, r12
    mov r3, r12
L57bb8:
    mov r6, r3
    mov r5, r12, lsl #5
L57bc0:
    add r1, r6, #1
    add r2, r6, r5
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #1
    mov r6, r1, lsr #0x10
    strh r0, [r4, r2]
    cmp r6, #0x20
    blo L57bc0
    add r1, r12, #1
    mov r1, r1, lsl #0x10
    mov r12, r1, lsr #0x10
    cmp r12, #0x20
    blo L57bb8
    ldr r1, =data_ov003_020e61e4
    mov lr, #0
L57bfc:
    mov r5, lr
    mov r6, r0, lsl #5
L57c04:
    add r2, r5, r6
    mov r12, r2, lsl #1
    ldrh r3, [r1, r12]
    add r2, r5, #1
    mov r2, r2, lsl #0x10
    add r3, r3, #0x64
    mov r5, r2, lsr #0x10
    strh r3, [r4, r12]
    cmp r5, #0x20
    blo L57c04
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #0x18
    blo L57bfc
    mov r0, r4
    mov r1, #0x600
    bl func_02025c94
    mov r0, r4
    mov r1, #0
    mov r2, #0x600
    bl func_02023b58
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}