#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_020048e8();
extern void func_ov002_0204f3cc(u32, u32, u32);
extern u32 func_ov002_0204f478();
asm void func_ov002_02069bc0(void)
{
    stmdb sp!, {r4, lr}
    sub sp, sp, #8
    ldr r3, =data_ov002_02102070
    ldr r2, =0x00001e6c
    ldr r4, [r3]
    ldr r1, =0x001ddbfc
    add r12, r4, r2
    ldr r2, [r12]
    add r4, r4, r1
    ands r1, r2, #0x400
    movne r0, #5
    strne r0, [r4]
    movne r0, #0x50000
    strne r0, [r4, #0x10]
    bne L69e80
    ldrb r1, [r12, #0x5e1]
    cmp r1, #2
    bne L69c80
    cmp r0, #0xa
    beq L69c20
    cmp r0, #0xc
    beq L69c20
    cmp r0, #0x12
    bne L69c6c
L69c20:
    mov r0, #1
    ldr r1, =0xfffffccd
    str r0, [r4]
    ldr r0, =data_ov002_02102070
    strh r1, [r4, #0xa]
    ldr r0, [r0]
    ldr r1, =0x0000dc40
    add r2, r0, #0x5000
    ldr r0, [r2, #0x40]
    ldr r2, [r2, #0x5c]
    bl func_ov002_0204f478
    ldr r0, =data_ov002_02102070
    mov r1, #0x4c0
    ldr r0, [r0]
    add r2, r0, #0x5000
    ldr r0, [r2, #0x44]
    ldr r2, [r2, #0x60]
    bl func_ov002_0204f3cc
    b L69e80
L69c6c:
    mov r0, #0
    add sp, sp, #8
    str r0, [r4]
    ldmia sp!, {r4, lr}
    bx lr
L69c80:
    cmp r0, #0x1a
    bhi L69ce8
    cmp r0, #0x1a
    bhs L69d34
    cmp r0, #8
    bhi L69cc4
    cmp r0, #8
    bhs L69d34
    cmp r0, #4
    bhi L69e6c
    cmp r0, #1
    blo L69e6c
    cmp r0, #1
    beq L69d80
    cmp r0, #4
    beq L69dc8
    b L69e6c
L69cc4:
    cmp r0, #0xe
    bhi L69e6c
    cmp r0, #0xc
    blo L69e6c
    cmp r0, #0xc
    beq L69dc8
    cmp r0, #0xe
    beq L69d34
    b L69e6c
L69ce8:
    cmp r0, #0x21
    bhi L69d18
    cmp r0, #0x1f
    blo L69d0c
    cmp r0, #0x1f
    beq L69e1c
    cmp r0, #0x21
    beq L69d34
    b L69e6c
L69d0c:
    cmp r0, #0x1b
    beq L69dc8
    b L69e6c
L69d18:
    cmp r0, #0x2a
    bhi L69d2c
    cmp r0, #0x2a
    beq L69d34
    b L69e6c
L69d2c:
    cmp r0, #0x33
    bne L69e6c
L69d34:
    mov r0, #1
    ldr r1, =0xfffffccd
    str r0, [r4]
    ldr r0, =data_ov002_02102070
    strh r1, [r4, #0xa]
    ldr r0, [r0]
    ldr r1, =0x0000dc40
    add r2, r0, #0x5000
    ldr r0, [r2, #0x40]
    ldr r2, [r2, #0x5c]
    bl func_ov002_0204f478
    ldr r0, =data_ov002_02102070
    mov r1, #0x4c0
    ldr r0, [r0]
    add r2, r0, #0x5000
    ldr r0, [r2, #0x44]
    ldr r2, [r2, #0x60]
    bl func_ov002_0204f3cc
    b L69e80
L69d80:
    mov r1, #2
    ldr r0, =0xfffff556
    str r1, [r4]
    strh r0, [r4, #0xa]
    ldr r0, [r3]
    ldr r1, =0x0000dc40
    add r2, r0, #0x5000
    ldr r0, [r2, #0x40]
    ldr r2, [r2, #0x5c]
    bl func_ov002_0204f478
    ldr r0, =data_ov002_02102070
    mov r1, #0x4c0
    ldr r0, [r0]
    add r2, r0, #0x5000
    ldr r0, [r2, #0x44]
    ldr r2, [r2, #0x60]
    bl func_ov002_0204f3cc
    b L69e80
L69dc8:
    mov r1, #3
    ldr r0, =0xfffffccd
    str r1, [r4]
    ldr r1, =0xfffffc01
    strh r0, [r4, #0xa]
    ldr r0, =data_ov002_02102070
    strh r1, [r4, #0xc]
    ldr r0, [r0]
    ldr r1, =0x0000dc40
    add r2, r0, #0x5000
    ldr r0, [r2, #0x40]
    ldr r2, [r2, #0x5c]
    bl func_ov002_0204f478
    ldr r0, =data_ov002_02102070
    mov r1, #0x4c0
    ldr r0, [r0]
    add r2, r0, #0x5000
    ldr r0, [r2, #0x44]
    ldr r2, [r2, #0x60]
    bl func_ov002_0204f3cc
    b L69e80
L69e1c:
    mov r1, #4
    ldr r0, =0xfffffccd
    str r1, [r4]
    strh r0, [r4, #0xa]
    mvn r0, #0x198
    strh r0, [r4, #0xc]
    ldr r0, [r3]
    ldr r1, =0x0000dc40
    add r2, r0, #0x5000
    ldr r0, [r2, #0x40]
    ldr r2, [r2, #0x5c]
    bl func_ov002_0204f478
    ldr r0, =data_ov002_02102070
    mov r1, #0x4c0
    ldr r0, [r0]
    add r2, r0, #0x5000
    ldr r0, [r2, #0x44]
    ldr r2, [r2, #0x60]
    bl func_ov002_0204f3cc
    b L69e80
L69e6c:
    mov r0, #0
    add sp, sp, #8
    str r0, [r4]
    ldmia sp!, {r4, lr}
    bx lr
L69e80:
    mov r0, #0
    str r0, [r4, #4]
    strb r0, [r4, #8]
    strb r0, [r4, #9]
    str r0, [sp]
    ldr r0, [sp]
    add r1, r4, #0x14
    mov r2, #0x800
    bl func_020048e8
    add sp, sp, #8
    ldmia sp!, {r4, lr}
    bx lr
}