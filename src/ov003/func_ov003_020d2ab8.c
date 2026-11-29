#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020217e8();
extern u32 func_0202404c();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_020269d0();
asm void func_ov003_020d2ab8(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x10
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r3, [r2]
    ldr r2, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #5
    add r5, r3, r1
    add r4, r2, #0x50000
    addls pc, pc, r0, lsl #2
    b Ld2f4c
    b Ld2b00
    b Ld2bb4
    b Ld2c6c
    b Ld2d24
    b Ld2ddc
    b Ld2e9c
Ld2b00:
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r5
    mov r2, #0x800
    bl func_020269b8
    mov r0, r4
    mov r1, #0x100
    mov r2, #0x20
    bl func_0202404c
    ldr r1, =0x06204000
    add r0, r4, #0x20
    mov r2, #0xa80
    bl func_020269d0
    add r6, r4, #0xaa0
    mov lr, #0
    mov r3, lr
Ld2b44:
    mov r12, r3
    mov r4, lr, lsl #5
Ld2b4c:
    add r0, r12, r4
    mov r2, r0, lsl #1
    ldrh r1, [r6, r2]
    add r0, r12, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #0x8000
    mov r12, r0, lsr #0x10
    strh r1, [r5, r2]
    cmp r12, #0x20
    blo Ld2b4c
    add r0, lr, #1
    mov r0, r0, lsl #0x10
    mov lr, r0, lsr #0x10
    cmp lr, #0x11
    blo Ld2b44
    mov r0, r5
    mov r1, #0x800
    bl func_02025c94
    bl func_020217e8
    mov r1, r0
    mov r0, r5
    mov r2, #0x800
    bl func_020269d0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ld2bb4:
    mov r0, #0
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    mov r1, r5
    mov r2, #0x800
    bl func_020269b8
    ldr r0, =0x000010a0
    mov r1, #0x100
    add r0, r4, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r1, =0x06204000
    add r0, r4, #0x10c0
    mov r2, #0xbc0
    bl func_020269d0
    add r4, r4, #0x1c80
    mov lr, #0
    mov r3, lr
Ld2bfc:
    mov r12, r3
    mov r6, lr, lsl #5
Ld2c04:
    add r0, r12, r6
    mov r2, r0, lsl #1
    ldrh r1, [r4, r2]
    add r0, r12, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #0x8000
    mov r12, r0, lsr #0x10
    strh r1, [r5, r2]
    cmp r12, #0x20
    blo Ld2c04
    add r0, lr, #1
    mov r0, r0, lsl #0x10
    mov lr, r0, lsr #0x10
    cmp lr, #0x11
    blo Ld2bfc
    mov r0, r5
    mov r1, #0x800
    bl func_02025c94
    bl func_020217e8
    mov r1, r0
    mov r0, r5
    mov r2, #0x800
    bl func_020269d0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ld2c6c:
    mov r0, #0
    strh r0, [sp, #4]
    ldrh r0, [sp, #4]
    mov r1, r5
    mov r2, #0x800
    bl func_020269b8
    add r0, r4, #0x2280
    mov r1, #0x100
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x000022a0
    ldr r1, =0x06204000
    add r0, r4, r0
    mov r2, #0x920
    bl func_020269d0
    add r4, r4, #0x2bc0
    mov lr, #0
    mov r3, lr
Ld2cb4:
    mov r12, r3
    mov r6, lr, lsl #5
Ld2cbc:
    add r0, r12, r6
    mov r2, r0, lsl #1
    ldrh r1, [r4, r2]
    add r0, r12, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #0x8000
    mov r12, r0, lsr #0x10
    strh r1, [r5, r2]
    cmp r12, #0x20
    blo Ld2cbc
    add r0, lr, #1
    mov r0, r0, lsl #0x10
    mov lr, r0, lsr #0x10
    cmp lr, #0x11
    blo Ld2cb4
    mov r0, r5
    mov r1, #0x800
    bl func_02025c94
    bl func_020217e8
    mov r1, r0
    mov r0, r5
    mov r2, #0x800
    bl func_020269d0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ld2d24:
    mov r0, #0
    strh r0, [sp, #6]
    ldrh r0, [sp, #6]
    mov r1, r5
    mov r2, #0x800
    bl func_020269b8
    add r0, r4, #0x31c0
    mov r1, #0x100
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x000031e0
    ldr r1, =0x06204000
    add r0, r4, r0
    mov r2, #0xae0
    bl func_020269d0
    add r4, r4, #0x3cc0
    mov lr, #0
    mov r3, lr
Ld2d6c:
    mov r12, r3
    mov r6, lr, lsl #5
Ld2d74:
    add r0, r12, r6
    mov r2, r0, lsl #1
    ldrh r1, [r4, r2]
    add r0, r12, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #0x8000
    mov r12, r0, lsr #0x10
    strh r1, [r5, r2]
    cmp r12, #0x20
    blo Ld2d74
    add r0, lr, #1
    mov r0, r0, lsl #0x10
    mov lr, r0, lsr #0x10
    cmp lr, #0x11
    blo Ld2d6c
    mov r0, r5
    mov r1, #0x800
    bl func_02025c94
    bl func_020217e8
    mov r1, r0
    mov r0, r5
    mov r2, #0x800
    bl func_020269d0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ld2ddc:
    mov r0, #0
    strh r0, [sp, #8]
    ldrh r0, [sp, #8]
    mov r1, r5
    mov r2, #0x800
    bl func_020269b8
    ldr r0, =0x000042c0
    mov r1, #0x100
    add r0, r4, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x000042e0
    ldr r1, =0x06204000
    add r0, r4, r0
    mov r2, #0xa60
    bl func_020269d0
    ldr r0, =0x00004d40
    mov lr, #0
    add r4, r4, r0
    mov r3, lr
Ld2e2c:
    mov r12, r3
    mov r6, lr, lsl #5
Ld2e34:
    add r0, r12, r6
    mov r2, r0, lsl #1
    ldrh r1, [r4, r2]
    add r0, r12, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #0x8000
    mov r12, r0, lsr #0x10
    strh r1, [r5, r2]
    cmp r12, #0x20
    blo Ld2e34
    add r0, lr, #1
    mov r0, r0, lsl #0x10
    mov lr, r0, lsr #0x10
    cmp lr, #0x11
    blo Ld2e2c
    mov r0, r5
    mov r1, #0x800
    bl func_02025c94
    bl func_020217e8
    mov r1, r0
    mov r0, r5
    mov r2, #0x800
    bl func_020269d0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ld2e9c:
    mov r0, #0
    strh r0, [sp, #0xa]
    ldrh r0, [sp, #0xa]
    mov r1, r5
    mov r2, #0x800
    bl func_020269b8
    add r0, r4, #0x2ac00
    mov r1, #0x100
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x0002ac20
    ldr r1, =0x06204000
    add r0, r4, r0
    mov r2, #0x960
    bl func_020269d0
    ldr r0, =0x0002b580
    mov lr, #0
    add r4, r4, r0
    mov r3, lr
Ld2ee8:
    mov r12, r3
    mov r6, lr, lsl #5
Ld2ef0:
    add r0, r12, r6
    mov r2, r0, lsl #1
    ldrh r1, [r4, r2]
    add r0, r12, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #0x8000
    mov r12, r0, lsr #0x10
    strh r1, [r5, r2]
    cmp r12, #0x20
    blo Ld2ef0
    add r0, lr, #1
    mov r0, r0, lsl #0x10
    mov lr, r0, lsr #0x10
    cmp lr, #0x11
    blo Ld2ee8
    mov r0, r5
    mov r1, #0x800
    bl func_02025c94
    bl func_020217e8
    mov r1, r0
    mov r0, r5
    mov r2, #0x800
    bl func_020269d0
Ld2f4c:
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}