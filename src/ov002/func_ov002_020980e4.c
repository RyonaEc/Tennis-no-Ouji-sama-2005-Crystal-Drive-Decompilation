#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a93c();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020980e4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    str r0, [sp, #8]
    ldr r1, [sp, #8]
    mov r0, #0x158
    mul r0, r1, r0
    ldr r1, =data_ov002_02102070
    ldr r4, =0x000036ac
    ldr r7, [r1]
    ldr r2, =0x00001824
    add r1, r7, r0
    add r10, r7, #0x2e4
    ldrb r5, [r1, #0x2e6]
    add r10, r10, r0
    add r0, r7, r4
    ldr r6, =0x00004bbc
    str r0, [sp, #0xc]
    add r0, r7, r6
    ldr r3, =0x00001934
    add r8, r7, #0x274
    mov r1, #0x1c
    mla r11, r5, r1, r8
    add sb, r7, r2
    add r8, r7, r3
    str r0, [sp, #0x10]
    bl func_ov002_0205bf64
    mov r4, #0
    mov r2, r5, lsr #1
    mov r5, r0, lsl #0x10
    and r0, r2, #0xff
    ldr r1, [sb, #0xb8]
    str r0, [sp, #0x14]
    add r0, r10, #0xa8
    str r0, [sp, #0x18]
    add r0, r10, #0xac
    ands r1, r1, #2
    str r0, [sp, #0x1c]
    movne r0, #1
    moveq r0, r4
    str r4, [sp, #0x20]
    str r4, [sp, #0x24]
    and r6, r0, #0xff
    bl func_ov002_0207a93c
    cmp r0, #1
    bne L98344
    ldrb r0, [r11, #2]
    cmp r0, #0xb
    beq L981b4
    add r0, r0, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi L981c4
L981b4:
    ldr r0, [sp, #0x18]
    mov r1, #0
    str r1, [r0]
    mov r4, #1
L981c4:
    ldrb r0, [r11, #2]
    cmp r0, #0
    beq L981e8
    cmp r0, #0x20
    beq L981e8
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi L981f4
L981e8:
    ldr r0, [sp, #0x18]
    mov r4, #1
    str r4, [r0]
L981f4:
    ldrb r1, [r7, #0x10b]
    ldr r0, [sp, #0x14]
    mov r2, r1, lsr #0x1f
    rsb r1, r2, r1, lsl #31
    add r1, r2, r1, ror #31
    cmp r1, #1
    bne L9821c
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
L9821c:
    cmp r4, #1
    bne L98344
    ldrb r1, [r7, #0x8c]
    cmp r1, #1
    bne L98344
    ldr r1, [sp, #0xc]
    cmp r0, #0
    add r1, r1, r0
    moveq r2, #1
    ldr r0, [sp, #0xc]
    movne r2, #0
    add r0, r0, r2
    ldrb r1, [r1, #5]
    ldrb r0, [r0, #5]
    cmp r1, r0
    bhs L98344
    ldr r1, [sp, #0x10]
    ldr r0, [sp, #8]
    ldr r2, =data_ov002_02102070
    add r0, r1, r0
    ldr r3, [r2]
    ldrb r1, [r0, #4]
    add r2, r3, #0x2e4
    mov r0, #0x158
    mla r0, r1, r0, r2
    ldrb r1, [r0, #0xd1]
    ldrb r2, [r0, #2]
    add r3, r3, #0x274
    mov r0, #0x1c
    mla r0, r2, r0, r3
    cmp r1, #0
    bne L98318
    ldrb r1, [r0, #2]
    cmp r1, #0xb
    beq L982b8
    add r1, r1, #0xf0
    and r1, r1, #0xff
    cmp r1, #1
    bhi L982cc
L982b8:
    ldr r1, [sp, #0x1c]
    mov r2, #0
    str r2, [r1]
    mov r1, #1
    str r1, [sp, #0x20]
L982cc:
    ldrb r0, [r0, #2]
    cmp r0, #0
    beq L98308
    cmp r0, #0x20
    beq L98308
    cmp r0, #3
    beq L98308
    cmp r0, #4
    beq L98308
    cmp r0, #1
    beq L98308
    cmp r0, #2
    beq L98308
    cmp r0, #0x1f
    bne L98318
L98308:
    ldr r0, [sp, #0x1c]
    mov r1, #1
    str r1, [sp, #0x20]
    str r1, [r0]
L98318:
    ldr r0, [sp, #0x20]
    cmp r0, #1
    bne L98344
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x2c
    orr r1, r1, #8
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L98344:
    ldr r0, [sp, #0x14]
    cmp r0, r6
    addeq sp, sp, #0x2c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [r11, #2]
    cmp r0, #0
    beq L98380
    cmp r0, #0x20
    beq L98380
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi L986cc
L98380:
    ldr r0, [r10, #4]
    bl func_02034148
    mov r7, r0
    ldr r0, [r10, #8]
    bl func_02034148
    mov r4, r0
    cmp r7, #0x800000
    bge L986cc
    cmp r4, #0x800000
    bge L986cc
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne L98500
    ldr r1, [sb, #0xb8]
    ands r0, r1, #0x40000000
    beq L98500
    ands r0, r1, #0x100
    beq L98460
    ldrh r7, [sb, #0xb0]
    cmp r7, #0x18
    bls L98460
    ldr r0, [sb, #0x40]
    bl func_02034148
    cmp r4, r0
    ble L98460
    mov r0, #0x14
    mla r0, r7, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq L98460
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r7, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x3c
    rsb r2, r5, #0
    mov r3, #0
    str r7, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne L98460
    ldrh r1, [sb, #0xb0]
    add r0, sb, #0x3c
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r2, r10, #0xd4
    mov r0, #1
    ldr r1, [r2]
    str r0, [sp, #0x24]
    orr r0, r1, #0x10
    str r0, [r2]
L98460:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #0x200
    beq L98500
    ldrh r7, [sb, #0xb2]
    cmp r7, #0x18
    bls L98500
    ldr r0, [sb, #0x4c]
    bl func_02034148
    cmp r4, r0
    ble L98500
    mov r0, #0x14
    mla r0, r7, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq L98500
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r7, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x48
    rsb r2, r5, #0
    mov r3, #0
    str r7, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne L98500
    ldrh r1, [sb, #0xb2]
    add r0, sb, #0x48
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r2, r10, #0xd4
    mov r0, #1
    ldr r1, [r2]
    str r0, [sp, #0x24]
    orr r0, r1, #0x10
    str r0, [r2]
L98500:
    cmp r4, #0x400000
    ble L986bc
    ldr r1, [sb, #0xb8]
    ands r0, r1, #0x40000000
    beq L98678
    ands r0, r1, #0x100
    beq L985c4
    ldrh r7, [sb, #0xb0]
    cmp r7, #0x18
    bls L985c4
    ldr r0, [sb, #0x40]
    bl func_02034148
    cmp r4, r0
    ble L985c4
    mov r0, #0x14
    mla r0, r7, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq L985c4
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r7, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x3c
    rsb r2, r5, #0
    mov r3, #0
    str r7, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne L985c4
    ldrh r1, [sb, #0xb0]
    add r0, sb, #0x3c
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x2c
    orr r1, r1, #1
    str r1, [r2]
    ldr r1, [r2]
    mov r0, #1
    orr r1, r1, #2
    str r1, [r2]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L985c4:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #0x200
    beq L98678
    ldrh r7, [sb, #0xb2]
    cmp r7, #0x18
    bls L98678
    ldr r0, [sb, #0x4c]
    bl func_02034148
    cmp r4, r0
    ble L98678
    mov r0, #0x14
    mla r0, r7, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq L98678
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r4, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x48
    rsb r2, r5, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne L98678
    ldrh r1, [sb, #0xb2]
    add r0, sb, #0x48
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x2c
    orr r1, r1, #1
    str r1, [r2]
    ldr r1, [r2]
    mov r0, #1
    orr r1, r1, #2
    str r1, [r2]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L98678:
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x40000000
    bne L986bc
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq L986bc
    ldrb r0, [r10, #0x7c]
    cmp r0, #1
    bne L986bc
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x2c
    orr r1, r1, #4
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L986bc:
    ldr r0, [sp, #0x24]
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L986cc:
    mov r0, #0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}