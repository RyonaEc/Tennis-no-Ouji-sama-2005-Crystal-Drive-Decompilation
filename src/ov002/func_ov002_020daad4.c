#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_0207976c();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020daad4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    mov r1, #0x158
    mul r8, r0, r1
    str r0, [sp, #8]
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001824
    ldr r7, [r0]
    ldr r2, =0x00001934
    add r0, r7, r8
    ldrb r4, [r0, #0x2e6]
    add r6, r7, #0x2e4
    add r10, r6, r8
    add r3, r7, #0x274
    mov r0, #0x1c
    add sb, r7, r1
    mla r5, r4, r0, r3
    add r8, r7, r2
    bl func_ov002_0205bf64
    mov r2, r4, lsr #1
    ldr r1, [sb, #0xb8]
    mov r7, r0, lsl #0x10
    ands r0, r1, #2
    mov r4, #0
    movne r0, #1
    moveq r0, r4
    and r2, r2, #0xff
    and r6, r0, #0xff
    cmp r2, r6
    addeq sp, sp, #0x14
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [r5, #2]
    cmp r0, #0
    beq Ldab7c
    cmp r0, #0x20
    beq Ldab7c
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Ldaeb0
Ldab7c:
    ldr r0, [r10, #4]
    bl func_02034148
    str r0, [sp, #0xc]
    ldr r0, [r10, #8]
    bl func_02034148
    ldr r1, [r10, #0x4c]
    mov r5, r0
    ands r0, r1, #0x20
    addne r1, r10, #0xd4
    ldrne r0, [r1]
    movne r4, #1
    orrne r0, r0, #8
    strne r0, [r1]
    cmp r5, #0x800000
    ble Ldac64
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    addne r1, r10, #0xd4
    ldrne r0, [r1]
    movne r4, #1
    orrne r0, r0, #1
    strne r0, [r1]
    ldrh r1, [sb, #0xaa]
    ldr r0, [sb, #0xb8]
    add r1, r1, #8
    ands r0, r0, #0x20
    beq Ldaea0
    cmp r1, #0x40
    bge Ldaea0
    cmp r1, #0x18
    ble Ldaea0
    mov r0, #0x14
    mul r3, r1, r0
    add r0, r8, r3
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Ldaea0
    cmp r6, #0
    add r1, r8, r3
    moveq r0, #1
    movne r0, #0
    mov r2, #0x800000
    str r2, [sp]
    mov r5, #0xcb0000
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r2, #0
    mov r3, #0
    str r5, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Ldaea0
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #0x10
    str r0, [r1]
    b Ldaea0
Ldac64:
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Ldacd0
    ldrb r1, [r10, #0x80]
    mov r0, #0x14
    mul r11, r1, r0
    ldrb r0, [r8, r11]
    cmp r0, #0
    beq Ldacd0
    add r0, r8, r11
    ldr r1, [r10, #4]
    ldr r0, [r0, #4]
    sub r0, r1, r0
    bl func_02034148
    cmp r0, #0x200000
    bge Ldacd0
    add r0, r8, r11
    ldr r1, [r10, #8]
    ldr r0, [r0, #8]
    sub r0, r1, r0
    bl func_02034148
    cmp r0, #0x200000
    addlt r1, r10, #0xd4
    ldrlt r0, [r1]
    movlt r4, #1
    orrlt r0, r0, #0x20
    strlt r0, [r1]
Ldacd0:
    ldr r0, [sp, #0xc]
    cmp r0, #0x800000
    bge Ldaea0
    cmp r5, #0x400000
    bge Ldad08
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Ldaea0
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #2
    str r0, [r1]
    b Ldaea0
Ldad08:
    ldr r1, [sb, #0xb8]
    ands r0, r1, #0x40000000
    beq Ldae4c
    ands r0, r1, #0x100
    beq Ldadac
    ldrh r11, [sb, #0xb0]
    cmp r11, #0x18
    bls Ldadac
    ldr r0, [sb, #0x40]
    bl func_02034148
    cmp r5, r0
    ble Ldadac
    mov r0, #0x14
    mla r0, r11, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Ldadac
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r7, [sp]
    mov r11, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x3c
    rsb r2, r7, #0
    mov r3, #0
    str r11, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Ldadac
    ldrh r1, [sb, #0xb0]
    add r0, sb, #0x3c
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #4
    str r0, [r1]
Ldadac:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #0x200
    beq Ldaea0
    ldrh r11, [sb, #0xb2]
    cmp r11, #0x18
    bls Ldaea0
    ldr r0, [sb, #0x4c]
    bl func_02034148
    cmp r5, r0
    ble Ldaea0
    mov r0, #0x14
    mla r0, r11, r0, r8
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Ldaea0
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    str r7, [sp]
    mov r5, #0x800000
    and r0, r0, #0xff
    add r1, sb, #0x48
    rsb r2, r7, #0
    mov r3, #0
    str r5, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Ldaea0
    ldrh r1, [sb, #0xb2]
    add r0, sb, #0x48
    add r3, r10, #0x9c
    strh r1, [r10, #0x8e]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #4
    str r0, [r1]
    b Ldaea0
Ldae4c:
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Ldaea0
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x60000000
    bne Ldaea0
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne Ldaea0
    ldrb r1, [r10, #0x80]
    mov r0, #0x14
    mla r0, r1, r0, r8
    ldr r0, [r0, #8]
    bl func_ov002_0207976c
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #0x40
    streq r0, [r1]
Ldaea0:
    add sp, sp, #0x14
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ldaeb0:
    mov r0, #0
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}