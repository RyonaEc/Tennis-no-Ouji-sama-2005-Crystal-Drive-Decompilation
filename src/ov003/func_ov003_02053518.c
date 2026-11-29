#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_ov003_02053644();
extern u32 func_ov003_02053884();
extern u32 func_ov003_02053aa4();
asm void func_ov003_02053518(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r2, =data_ov003_020eb720
    mov r1, r0, lsl #0x10
    ldr r3, [r2]
    ldr r0, =0x0000b8dc
    add r2, r3, #0x8600
    ldrh r2, [r2, #0xd6]
    add r8, r3, r0
    mov r5, r1, asr #0x10
    cmp r2, #0
    addne sp, sp, #4
    movne r0, #0
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxne lr
    bl func_ov003_02053884
    cmp r0, #0
    beq L535fc
    bl func_ov003_02053aa4
    mov r4, r0
    mov r0, r5
    bl func_ov003_02053644
    cmp r4, #1
    moveq sb, #4
    movne sb, #2
    cmp sb, #1
    mov r7, #1
    bls L535ec
    mov r6, r7
    mov r5, #0x18
    mov r4, #0x5a
L53594:
    add r1, r8, r7, lsl #1
    ldrh r0, [r1, #0x44]
    cmp r0, #0
    bne L535d8
    strh r6, [r1, #0x44]
    ldrh r0, [r1, #0x24]
    add r0, r8, r0, lsl #1
    strh r6, [r0, #0x34]
    strh r5, [r1, #0x54]
    bl func_ov003_02053aa4
    cmp r0, #1
    beq L535d0
    bl func_ov003_02053aa4
    cmp r0, #0
    bne L535d8
L535d0:
    add r0, r8, r7, lsl #1
    strh r4, [r0, #0x64]
L535d8:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, sb
    blo L53594
L535ec:
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L535fc:
    mov r1, #1
    mov r0, #0
L53604:
    add r3, r8, r1, lsl #1
    strh r0, [r3, #0x44]
    ldrh r2, [r3, #0x24]
    add r1, r1, #1
    mov r1, r1, lsl #0x10
    add r2, r8, r2, lsl #1
    strh r0, [r2, #0x34]
    mov r1, r1, lsr #0x10
    strh r0, [r3, #0x54]
    cmp r1, #4
    blo L53604
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}