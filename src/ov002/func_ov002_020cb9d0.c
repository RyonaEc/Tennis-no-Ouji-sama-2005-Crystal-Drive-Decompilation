#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a93c();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020cb9d0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov r1, #0x158
    mul r1, r0, r1
    ldr r2, =data_ov002_02102070
    str r0, [sp, #8]
    ldr r6, [r2]
    ldr r8, =data_ov002_020fb544
    add r0, r6, #0x2e4
    add r4, r6, r1
    ldrb r7, [r0, r1]
    mov r2, #0x34
    ldrb r4, [r4, #0x2e6]
    mla r8, r7, r2, r8
    ldr r3, =0x00001824
    ldr r5, =0x00001934
    add r10, r0, r1
    add r0, r6, r5
    add r7, r6, #0x274
    mov r2, #0x1c
    mla sb, r4, r2, r7
    add r7, r6, r3
    str r0, [sp, #0xc]
    bl func_ov002_0205bf64
    mov r5, r0, lsl #0x10
    add r0, r10, #0x90
    mov r2, r4, lsr #1
    mov r4, #0
    ldr r1, [r7, #0xb8]
    str r0, [sp, #0x18]
    ands r0, r1, #2
    and r0, r2, #0xff
    str r0, [sp, #0x10]
    ldr r0, [r8, #0x14]
    str r4, [sp, #0x1c]
    str r0, [sp, #0x14]
    movne r0, #1
    moveq r0, r4
    and r11, r0, #0xff
    bl func_ov002_0207a93c
    cmp r0, #1
    bne Lcbb44
    ldrb r0, [sb, #2]
    cmp r0, #0xb
    beq Lcba94
    add r0, r0, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Lcbab8
Lcba94:
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #1
    str r0, [r1]
    ldr r0, [sp, #0x18]
    mov r1, #0
    str r4, [sp, #0x1c]
    str r1, [r0]
Lcbab8:
    ldrb r0, [sb, #2]
    cmp r0, #0
    beq Lcbaf4
    cmp r0, #0x20
    beq Lcbaf4
    cmp r0, #3
    beq Lcbaf4
    cmp r0, #4
    beq Lcbaf4
    cmp r0, #1
    beq Lcbaf4
    cmp r0, #2
    beq Lcbaf4
    cmp r0, #0x1f
    bne Lcbb04
Lcbaf4:
    ldr r0, [sp, #0x18]
    mov r1, #1
    str r1, [sp, #0x1c]
    str r1, [r0]
Lcbb04:
    ldr r0, [sp, #0x1c]
    cmp r0, #1
    bne Lcbb34
    ldr r0, [sp, #8]
    add r0, r6, r0
    ldrb r0, [r0, #0x14a]
    cmp r0, #3
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #4
    streq r0, [r1]
Lcbb34:
    add sp, sp, #0x24
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcbb44:
    ldrb r0, [sb, #2]
    cmp r0, #0
    beq Lcbb80
    cmp r0, #0x20
    beq Lcbb80
    cmp r0, #3
    beq Lcbb80
    cmp r0, #4
    beq Lcbb80
    cmp r0, #1
    beq Lcbb80
    cmp r0, #2
    beq Lcbb80
    cmp r0, #0x1f
    bne Lcbd54
Lcbb80:
    ldr r0, [sp, #0x10]
    cmp r0, r11
    beq Lcbd18
    ldr r0, [r10, #4]
    bl func_02034148
    mov sb, r0
    ldr r0, [r10, #8]
    bl func_02034148
    cmp r0, #0x400000
    bge Lcbc60
    cmp sb, #0x800000
    bge Lcbd18
    ldr r0, [r7, #0xbc]
    ands r0, r0, #0x40000000
    bne Lcbd18
    ldr r0, [r8, #8]
    ldr r1, [r7, #0xb8]
    ldr r3, [r10, #0xc]
    ldr r2, [r7, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x40
    beq Lcbd18
    ldrh r8, [r7, #0xac]
    cmp r8, #8
    bls Lcbd18
    bl func_02034148
    ldr r1, [sp, #0x14]
    cmp r0, r1
    bgt Lcbd18
    ldr r0, [sp, #0xc]
    mov r1, #0x14
    mla r0, r8, r1, r0
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lcbd18
    cmp r11, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r8, #0x800000
    and r0, r0, #0xff
    add r1, r7, #0x24
    rsb r2, r5, #0
    mov r3, #0
    str r8, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lcbd18
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #2
    str r0, [r1]
    b Lcbd18
Lcbc60:
    ldr r0, [r7, #0xbc]
    ands r0, r0, #0x68000000
    bne Lcbd18
    ldr r0, [r8, #8]
    ldr r1, [r7, #0xb8]
    ldr r3, [r10, #0xc]
    ldr r2, [r7, #0x2c]
    add r0, r0, r0, lsr #31
    sub r2, r3, r2
    add r0, r2, r0, asr #1
    ands r1, r1, #0x40
    beq Lcbd18
    ldrh r8, [r7, #0xac]
    cmp r8, #0xa
    bls Lcbd18
    bl func_02034148
    ldr r1, [sp, #0x14]
    cmp r0, r1
    bgt Lcbd18
    ldr r0, [sp, #0xc]
    mov r1, #0x14
    mla r0, r8, r1, r0
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lcbd18
    cmp r11, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r8, #0x800000
    and r0, r0, #0xff
    add r1, r7, #0x24
    rsb r2, r5, #0
    mov r3, #0
    str r8, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lcbd18
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #0x10
    streq r0, [r1]
Lcbd18:
    ldrb r0, [r6, #0x8c]
    cmp r0, #1
    bne Lcbd44
    ldrb r1, [r6, #0xac]
    ldr r0, [sp, #8]
    cmp r0, r1
    addne r1, r10, #0xd4
    ldrne r0, [r1]
    movne r4, #1
    orrne r0, r0, #8
    strne r0, [r1]
Lcbd44:
    add sp, sp, #0x24
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcbd54:
    mov r0, #0
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}