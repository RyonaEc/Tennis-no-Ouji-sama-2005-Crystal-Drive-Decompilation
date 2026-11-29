#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_020507d4();
extern u32 func_ov002_020ad5a4();
extern u32 func_ov002_020e198c();
extern u32 func_ov002_020e66cc();
extern u32 func_ov002_020e6a5c();
extern u32 func_ov002_020e6b38();
extern u32 func_ov002_020e6e84();
extern u32 func_ov002_020e9658();
extern u32 func_ov002_020eb4f8();
extern u32 func_ov002_020f7c3c();
asm void func_ov002_02052cc4(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r1, =data_ov002_02102070
    mov r6, r0
    ldr r0, [r1]
    ldr r1, [r6, #0xb8]
    add r0, r0, #0x1000
    ands r1, r1, #8
    ldr r5, [r0, #0xe60]
    mov r4, #0
    bne L52cf8
    ldr r0, [r6, #0xc8]
    ands r0, r0, #0x100
    beq L52d04
L52cf8:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L52d04:
    ldr r1, [r6, #4]
    cmp r1, #0
    blt L52d1c
    ldr r0, [r6, #0x10]
    cmp r0, #0
    ble L52d30
L52d1c:
    cmp r1, #0
    bgt L53090
    ldr r0, [r6, #0x10]
    cmp r0, #0
    blt L53090
L52d30:
    ldr r1, [r6, #0xcc]
    ldr r0, =0x0000012d
    cmp r1, r0
    bhi L52d94
    ldr r0, =0x00000125
    subs r0, r1, r0
    addpl pc, pc, r0, lsl #2
    b L52d74
    b L52df0
    b L52e7c
    b L52e7c
    b L52e04
    b L52e18
    b L52e7c
    b L52e7c
    b L52e2c
    b L52e2c
L52d74:
    cmp r1, #0x69
    bhi L52d88
    cmp r1, #0x69
    beq L52dc8
    b L52e7c
L52d88:
    cmp r1, #0x114
    beq L52ddc
    b L52e7c
L52d94:
    ldr r0, =0x00000142
    cmp r1, r0
    bhi L52db8
    cmp r1, r0
    bhs L52e54
    ldr r0, =0x00000136
    cmp r1, r0
    beq L52e40
    b L52e7c
L52db8:
    ldr r0, =0x00000169
    cmp r1, r0
    beq L52e68
    b L52e7c
L52dc8:
    mov r0, r6
    bl func_ov002_020ad5a4
    mov r0, #2
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L52ddc:
    mov r0, r6
    bl func_ov002_020e198c
    mov r0, #2
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L52df0:
    mov r0, r6
    bl func_ov002_020e6e84
    mov r0, #2
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L52e04:
    mov r0, r6
    bl func_ov002_020e6b38
    mov r0, #2
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L52e18:
    mov r0, r6
    bl func_ov002_020e6a5c
    mov r0, #2
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L52e2c:
    mov r0, r6
    bl func_ov002_020e66cc
    mov r0, #2
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L52e40:
    mov r0, r6
    bl func_ov002_020e9658
    mov r0, #2
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L52e54:
    mov r0, r6
    bl func_ov002_020eb4f8
    mov r0, #2
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L52e68:
    mov r0, r6
    bl func_ov002_020f7c3c
    mov r0, #2
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L52e7c:
    ldr r0, [r6]
    bl func_02034148
    cmp r0, r5
    bgt L53090
    ldr r0, [r6, #8]
    cmp r0, #0xd0000
    bgt L52ea8
    mov r0, r6
    bl func_ov002_020507d4
    cmp r0, #0
    beq L52eb4
L52ea8:
    ldr r0, [r6, #0xcc]
    cmp r0, #0x104
    bne L52fa0
L52eb4:
    add r3, r6, #0xb8
    ldr r0, [r3]
    ldr r1, =0x800fffff
    orr r0, r0, #8
    str r0, [r3]
    ldr r2, [r3]
    mov r0, #0
    and r1, r2, r1
    str r1, [r3]
    str r0, [r6, #0xcc]
    ldr r1, [r3]
    add r2, r6, #0xc8
    bic r1, r1, #0xfe000
    str r1, [r3]
    ldr r1, [r2]
    add r5, r6, #0x5c
    bic r1, r1, #0x1e0
    str r1, [r2]
    strh r0, [r6, #0xa4]
    ldr r2, [r5]
    ldr r3, =0x66666667
    mov r1, r2, lsr #0x1f
    smull r2, r4, r3, r2
    mov r4, r4, asr #2
    add r4, r1, r4
    str r4, [r5]
    ldr r1, [r6, #0x60]
    add r5, r6, #0x64
    rsb r2, r1, #0
    smull r1, r4, r3, r2
    mov r4, r4, asr #2
    mov r1, r2, lsr #0x1f
    add r4, r1, r4
    str r4, [r6, #0x60]
    ldr r2, [r5]
    smull r1, r4, r3, r2
    mov r4, r4, asr #2
    mov r1, r2, lsr #0x1f
    add r4, r1, r4
    str r4, [r5]
    str r0, [r6, #0x68]
    str r0, [r6, #0x6c]
    str r0, [r6, #0x70]
    ldr r1, [r6, #4]
    cmp r1, #0
    blt L52f8c
    ldr r0, [r6, #0x10]
    cmp r0, #0
    bgt L52f8c
    mov r0, #0x10000
    rsb r0, r0, #0
    cmp r1, r0
    strgt r0, [r6, #4]
    b L52f98
L52f8c:
    cmp r1, #0x10000
    movlt r0, #0x10000
    strlt r0, [r6, #4]
L52f98:
    mov r4, #1
    b L53090
L52fa0:
    ldr r0, [r6, #8]
    cmp r0, #0xe0000
    ble L52fbc
    mov r0, r6
    bl func_ov002_020507d4
    cmp r0, #1
    bne L53090
L52fbc:
    add r3, r6, #0xb8
    ldr r0, [r3]
    ldr r1, =0x800fffff
    orr r0, r0, #8
    str r0, [r3]
    ldr r2, [r3]
    mov r0, #0
    and r1, r2, r1
    str r1, [r3]
    str r0, [r6, #0xcc]
    ldr r1, [r3]
    add r2, r6, #0xc8
    bic r1, r1, #0xfe000
    str r1, [r3]
    ldr r1, [r2]
    add r5, r6, #0x5c
    bic r1, r1, #0x1e0
    str r1, [r2]
    strh r0, [r6, #0xa4]
    ldr r2, [r5]
    ldr r3, =0x66666667
    mov r1, r2, lsr #0x1f
    smull r2, r4, r3, r2
    mov r4, r4, asr #2
    add r4, r1, r4
    str r4, [r5]
    add r12, r6, #0x60
    ldr r4, [r12]
    ldr r2, =0x0000aaaa
    smull r1, r5, r3, r4
    mov r5, r5, asr #2
    mov r1, r4, lsr #0x1f
    add r5, r1, r5
    str r5, [r12]
    str r2, [r6, #0x64]
    str r0, [r6, #0x68]
    str r0, [r6, #0x6c]
    str r0, [r6, #0x70]
    ldr r1, [r6, #4]
    cmp r1, #0
    blt L5307c
    ldr r0, [r6, #0x10]
    cmp r0, #0
    bgt L5307c
    cmp r1, #0x10000
    movlt r0, #0x10000
    strlt r0, [r6, #4]
    b L5308c
L5307c:
    mov r0, #0x10000
    rsb r0, r0, #0
    cmp r1, r0
    strgt r0, [r6, #4]
L5308c:
    mov r4, #2
L53090:
    mov r0, r4
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}