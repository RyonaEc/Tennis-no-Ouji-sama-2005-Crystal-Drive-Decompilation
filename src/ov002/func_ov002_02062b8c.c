#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_020067dc();
extern u32 func_ov002_02060b84();
extern u32 func_ov002_02077818();
extern u32 func_ov002_02086d6c();
asm void func_ov002_02062b8c(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r1, =data_ov002_02102070
    ldr r0, =0x000047d0
    ldr r5, [r1]
    ldrb r1, [r5, #0x24]
    add r4, r5, #0x2e4
    add r2, r5, r0
    cmp r1, #2
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, lr}
    bxne lr
    ldrh r0, [r5, #2]
    ands r0, r0, #8
    bne L62be0
    ldr r0, [r5, #0x28]
    ands r0, r0, #1
    beq L62c24
    ldrb r0, [r2, #5]
    cmp r0, #1
    bne L62c24
L62be0:
    ldr r0, [r5, #0x28]
    ands r0, r0, #1
    beq L62c08
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, #0x7f
    bic r1, r1, #1
    str r1, [r2]
    bl func_020067dc
    b L62c24
L62c08:
    add r1, r5, #0x28
    ldr r0, [r1]
    orr r0, r0, #1
    str r0, [r1]
    bl func_ov002_02086d6c
    mov r0, #0x40
    bl func_020067dc
L62c24:
    ldr r1, [r5, #0x28]
    ands r0, r1, #1
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, lr}
    bxne lr
    ands r0, r1, #8
    beq L62c88
    add r1, r5, #0x30
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r5, #0x30]
    ldrh r0, [r5, #0x32]
    cmp r1, r0
    bls L62cdc
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, #0
    bic r1, r1, #8
    str r1, [r2]
    strh r0, [r5, #0x30]
    strh r0, [r5, #0x32]
    mov r0, #0xfa
    strb r0, [r5, #0x103]
    b L62cdc
L62c88:
    mov r2, #0
    strh r2, [r5, #0x30]
    strh r2, [r5, #0x32]
    ldr r0, [r5, #0x28]
    ands r0, r0, #2
    beq L62cd8
    add r1, r5, #0x2e
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r5, #0x2e]
    cmp r0, #0x60
    bls L62cdc
    add r1, r5, #0x28
    ldr r0, [r1]
    bic r0, r0, #2
    str r0, [r1]
    strh r2, [r5, #0x2e]
    bl func_ov002_02077818
    b L62cdc
L62cd8:
    strh r2, [r5, #0x2e]
L62cdc:
    ldr r0, [r5, #0x28]
    ands r0, r0, #4
    beq L62d3c
    mov r3, #0
    mov r1, #0x158
L62cf0:
    ldrb r0, [r5, #0x2c]
    cmp r0, r3
    mlaeq r0, r3, r1, r4
    addeq r2, r0, #0x4c
    ldreq r0, [r2]
    biceq r0, r0, #0x100
    streq r0, [r2]
    beq L62d24
    mla r0, r3, r1, r4
    add r2, r0, #0x4c
    ldr r0, [r2]
    orr r0, r0, #0x100
    str r0, [r2]
L62d24:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #4
    blo L62cf0
    b L62d6c
L62d3c:
    mov r5, #0
    mov r0, #0x158
L62d44:
    mla r1, r5, r0, r4
    add r3, r1, #0x4c
    add r1, r5, #1
    ldr r2, [r3]
    mov r1, r1, lsl #0x10
    bic r2, r2, #0x100
    mov r5, r1, lsr #0x10
    str r2, [r3]
    cmp r5, #4
    blo L62d44
L62d6c:
    bl func_ov002_02060b84
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}