#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_0200880c();
extern u32 func_ov003_02080fbc();
asm void func_ov003_02081c18(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x54
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr r5, [r1]
    add r1, sp, #0
    add r4, r5, r0
    add r0, r4, #0x200
    ldrh r0, [r0, #0x24]
    add r0, r4, r0, lsl #1
    ldrh r0, [r0, #0xe0]
    bl func_0200880c
    ldrh r0, [sp]
    cmp r0, #0
    beq L81c8c
    cmp r0, #0
    mov r12, #0
    bls L81c8c
    add r3, sp, #0
L81c64:
    add r0, r3, r12, lsl #1
    ldrh r2, [r0, #2]
    add r1, r4, r12, lsl #1
    add r0, r12, #1
    strh r2, [r1, #0xa0]
    ldrh r1, [sp]
    mov r0, r0, lsl #0x10
    mov r12, r0, lsr #0x10
    cmp r12, r1
    blo L81c64
L81c8c:
    add r0, r5, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #1
    bhi L81cdc
    add r0, r4, #0x200
    ldrh r1, [r0, #0x1e]
    ldr r0, =0x0000fffc
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L81ccc
    mov r0, #1
    mov r1, #0
    bl func_ov003_02080fbc
    b L81d18
L81ccc:
    mov r0, #0
    mov r1, r0
    bl func_ov003_02080fbc
    b L81d18
L81cdc:
    add r0, r4, #0x200
    ldrh r1, [r0, #0x1e]
    ldr r0, =0x0000fffa
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L81d0c
    mov r0, #1
    mov r1, #0
    bl func_ov003_02080fbc
    b L81d18
L81d0c:
    mov r0, #0
    mov r1, r0
    bl func_ov003_02080fbc
L81d18:
    mov r0, #0
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, lr}
    bx lr
}