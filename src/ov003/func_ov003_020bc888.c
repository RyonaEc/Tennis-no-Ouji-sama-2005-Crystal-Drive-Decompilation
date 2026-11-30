#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02005958();
extern u32 func_02006584();
extern u32 func_020102b8();
extern u32 func_020102f0();
extern u32 func_02010328();
extern u32 func_02010340();
extern u32 func_ov003_020bef5c();
asm void func_ov003_020bc888(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr sb, [r1]
    mov r6, #0
    add r1, sb, #0x8700
    ldrh r1, [r1, #0x36]
    add r8, sb, r0
    cmp r1, #0x10
    bhs Lbc8e0
    add r0, sb, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0x20
    ldrlo r0, =0x00008808
    addlo r1, sb, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    mov r0, #0
    bl func_ov003_020bef5c
    b Lbca18
Lbc8e0:
    add r0, sb, #0x8600
    mov r1, #0x59
    strh r1, [r0, #0xc0]
    ldrh r0, [r0, #0xce]
    cmp r0, #1
    bne Lbc9f8
    ldrh r4, [r8, #8]
    bl func_02010328
    mov r0, r0, lsl #0x10
    cmp r4, r0, lsr #16
    mov r0, r4
    movne r6, #1
    bl func_02010340
    mov r7, #0
    add r5, sp, #0
    mov r4, #1
Lbc920:
    mov r0, r7
    mov r1, r5
    bl func_020102b8
    add r0, r8, r7, lsl #4
    ldrh r2, [r0, #0x58]
    ldrb r1, [sp]
    and r0, r2, #0xff
    cmp r1, r0
    add r0, r8, r7, lsl #4
    strb r2, [sp]
    ldrh r2, [r0, #0x5a]
    ldrb r1, [sp, #1]
    movne r6, r4
    and r0, r2, #0xff
    cmp r1, r0
    add r0, r8, r7, lsl #4
    strb r2, [sp, #1]
    ldrh r2, [r0, #0x5c]
    ldrb r1, [sp, #2]
    movne r6, r4
    and r0, r2, #0xff
    cmp r1, r0
    add r0, r8, r7, lsl #4
    strb r2, [sp, #2]
    ldrh r2, [r0, #0x5e]
    ldrb r1, [sp, #3]
    movne r6, r4
    and r0, r2, #0xff
    cmp r1, r0
    add r0, r8, r7, lsl #4
    strb r2, [sp, #3]
    ldrh r2, [r0, #0x60]
    ldrb r1, [sp, #4]
    movne r6, r4
    and r0, r2, #0xff
    cmp r1, r0
    mov r0, r7
    mov r1, r5
    movne r6, r4
    strb r2, [sp, #4]
    bl func_020102f0
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #3
    blo Lbc920
    cmp r6, #0
    beq Lbc9ec
    mov r0, #1
    mov r1, #0
    bl func_02005958
Lbc9ec:
    add r0, sb, #0x8600
    mov r1, #0x5c
    strh r1, [r0, #0xc0]
Lbc9f8:
    add r1, sb, #0x8600
    mov r2, #0
    mov r0, #0x20
    strh r2, [r1, #0xc2]
    bl func_02006584
    add r0, sb, #0x8700
    mov r1, #0
    strh r1, [r0, #0x18]
Lbca18:
    ldr r1, =0x00008736
    mov r0, #1
    add r2, sb, r1
    ldrh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}