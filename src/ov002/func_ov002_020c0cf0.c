#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_0207976c();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a93c();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020c0cf0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov r1, #0x158
    mul r1, r0, r1
    ldr r2, =data_ov002_02102070
    str r0, [sp, #8]
    ldr r7, [r2]
    ldr r8, =data_ov002_020fb544
    add r0, r7, #0x2e4
    ldrb r6, [r0, r1]
    mov r2, #0x34
    add r4, r7, r1
    mla r2, r6, r2, r8
    ldr r3, =0x00001824
    ldr r5, =0x00001934
    str r2, [sp, #0xc]
    ldrb r4, [r4, #0x2e6]
    add r6, r7, #0x274
    mov r2, #0x1c
    add r8, r7, r3
    mla sb, r4, r2, r6
    add r10, r0, r1
    add r11, r7, r5
    bl func_ov002_0205bf64
    mov r5, r0, lsl #0x10
    add r0, r10, #0x90
    mov r2, r4, lsr #1
    mov r4, #0
    ldr r1, [r8, #0xb8]
    str r0, [sp, #0x1c]
    ands r0, r1, #2
    and r0, r2, #0xff
    str r0, [sp, #0x10]
    ldr r0, [sp, #0xc]
    str r4, [sp, #0x20]
    ldr r0, [r0, #0x14]
    str r0, [sp, #0x18]
    movne r0, #1
    moveq r0, r4
    and r6, r0, #0xff
    bl func_ov002_0207a93c
    cmp r0, #1
    bne Lc0eac
    ldrb r0, [sb, #2]
    cmp r0, #0xb
    beq Lc0db8
    add r0, r0, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Lc0ddc
Lc0db8:
    ldr r0, [sp, #0x1c]
    mov r1, #0
    str r1, [r0]
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #8
    str r4, [sp, #0x20]
    str r0, [r1]
Lc0ddc:
    ldrb r0, [sb, #2]
    cmp r0, #0
    beq Lc0e18
    cmp r0, #0x20
    beq Lc0e18
    cmp r0, #3
    beq Lc0e18
    cmp r0, #4
    beq Lc0e18
    cmp r0, #1
    beq Lc0e18
    cmp r0, #2
    beq Lc0e18
    cmp r0, #0x1f
    bne Lc0e5c
Lc0e18:
    ldr r0, [sp, #0x1c]
    mov r4, #1
    str r4, [r0]
    ldrb r0, [r7, #0x8c]
    cmp r0, #1
    bne Lc0e5c
    ldrb r1, [r7, #0xac]
    ldr r0, [sp, #8]
    cmp r0, r1
    beq Lc0e5c
    ldr r0, [r10, #0x4c]
    ands r0, r0, #0x40000
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    streq r4, [sp, #0x20]
    orreq r0, r0, #0x40
    streq r0, [r1]
Lc0e5c:
    cmp r4, #1
    bne Lc0e9c
    ldrb r0, [r7, #0x8c]
    cmp r0, #0
    bne Lc0e9c
    ldr r0, [sp, #8]
    add r0, r7, r0
    ldrb r0, [r0, #0x14a]
    cmp r0, #3
    bne Lc0e9c
    add r2, r10, #0xd4
    ldr r1, [r2]
    mov r0, #1
    str r0, [sp, #0x20]
    orr r0, r1, #0x20
    str r0, [r2]
Lc0e9c:
    ldr r0, [sp, #0x20]
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc0eac:
    ldr r0, [sp, #0x10]
    cmp r0, r6
    addeq sp, sp, #0x24
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [sb, #2]
    cmp r0, #0
    beq Lc0f00
    cmp r0, #0x20
    beq Lc0f00
    cmp r0, #3
    beq Lc0f00
    cmp r0, #4
    beq Lc0f00
    cmp r0, #1
    beq Lc0f00
    cmp r0, #2
    beq Lc0f00
    cmp r0, #0x1f
    bne Lc1248
Lc0f00:
    ldr r0, [r10, #4]
    bl func_02034148
    str r0, [sp, #0x14]
    ldr r0, [r10, #8]
    bl func_02034148
    ldr r1, [r8, #0xb8]
    mov r7, r0
    ands r0, r1, #0x40000000
    beq Lc10d4
    ands r0, r1, #0x100
    beq Lc0ff4
    ldrh r4, [r8, #0xb0]
    cmp r4, #0x18
    bls Lc0ff4
    ldr r0, [r8, #0x40]
    bl func_02034148
    cmp r7, r0
    ble Lc0ff4
    mov r0, #0x14
    mla r0, r4, r0, r11
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lc0ff4
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r2, #0x800000
    str r2, [sp, #4]
    and r0, r0, #0xff
    add r1, r8, #0x3c
    rsb r2, r5, #0
    mov r3, #0
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lc0ff4
    ldrh r1, [r8, #0xb0]
    add r0, r8, #0x3c
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [r8, #0x40]
    bl func_ov002_0207976c
    cmp r0, #1
    bne Lc0ff4
    add r1, r10, #0xd4
    ldr r0, [r1]
    cmp r7, #0x800000
    orr r0, r0, #4
    str r0, [r1]
    mov r0, #1
    str r0, [sp, #0x20]
    bge Lc0ff4
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    orreq r0, r0, #0x80
    streq r0, [r1]
Lc0ff4:
    ldr r0, [r8, #0xb8]
    ands r0, r0, #0x200
    beq Lc10d4
    ldrh r4, [r8, #0xb2]
    cmp r4, #0x18
    bls Lc10d4
    ldr r0, [r10, #8]
    bl func_02034148
    mov sb, r0
    ldr r0, [r8, #0x4c]
    bl func_02034148
    cmp sb, r0
    ble Lc10d4
    mov r0, #0x14
    mla r0, r4, r0, r11
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lc10d4
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r2, #0x800000
    str r2, [sp, #4]
    and r0, r0, #0xff
    add r1, r8, #0x48
    rsb r2, r5, #0
    mov r3, #0
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lc10d4
    ldrh r1, [r8, #0xb2]
    add r0, r8, #0x48
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [r8, #0x4c]
    bl func_ov002_0207976c
    cmp r0, #1
    bne Lc10d4
    add r1, r10, #0xd4
    ldr r0, [r1]
    cmp r7, #0x800000
    orr r0, r0, #4
    str r0, [r1]
    mov r0, #1
    str r0, [sp, #0x20]
    bge Lc10d4
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    orreq r0, r0, #0x80
    streq r0, [r1]
Lc10d4:
    ldr r0, [sp, #0x14]
    cmp r0, #0x800000
    bge Lc1178
    cmp r7, #0x800000
    bge Lc1178
    cmp r7, #0x400000
    ble Lc1178
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Lc1178
    ldr r0, [r8, #0xd0]
    cmp r0, #0
    bne Lc1178
    ldr r0, [r8, #0xc8]
    ands r0, r0, #2
    beq Lc1178
    ldr r0, [r8, #0xb8]
    ands r0, r0, #0x1000
    beq Lc1178
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x49000000
    bne Lc1178
    ldrb r0, [r10, #0x7c]
    cmp r0, #1
    bne Lc1158
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x24
    orr r1, r1, #1
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc1158:
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x24
    orr r1, r1, #2
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc1178:
    ldr r1, [r8, #0xb8]
    ands r0, r1, #0x1000
    bne Lc1238
    ldr r0, [r8, #0xc8]
    ands r0, r0, #1
    beq Lc1238
    ldr r0, [sp, #0xc]
    ldr r3, [r10, #0xc]
    ldr r0, [r0, #8]
    ldr r2, [r8, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x40
    beq Lc1238
    ldrh r4, [r8, #0xac]
    cmp r4, #0xa
    bls Lc1238
    bl func_02034148
    ldr r1, [sp, #0x18]
    cmp r0, r1
    bgt Lc1238
    mov r0, #0x14
    mla r0, r4, r0, r11
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lc1238
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r4, #0x800000
    and r0, r0, #0xff
    add r1, r8, #0x24
    rsb r2, r5, #0
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lc1238
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x24
    orr r1, r1, #0x10
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc1238:
    ldr r0, [sp, #0x20]
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc1248:
    mov r0, #0
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}