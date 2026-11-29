#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020a5488(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    mov r1, #0x158
    mul r2, r0, r1
    ldr r3, =data_ov002_02102070
    str r0, [sp, #8]
    ldr r1, [r3]
    ldr r4, =0x00001824
    add r0, r1, #0x2e4
    add r6, r1, r2
    ldr r8, =0x00001934
    ldrb r5, [r0, r2]
    ldr r7, =data_ov002_020fb544
    mov r3, #0x34
    mla r7, r5, r3, r7
    ldrb r6, [r6, #0x2e6]
    add r5, r1, #0x274
    mov r3, #0x1c
    mla r5, r6, r3, r5
    add sb, r1, r4
    add r10, r0, r2
    add r8, r1, r8
    bl func_ov002_0205bf64
    mov r0, r6, lsr #1
    ldr r4, [sb, #0xb8]
    and r11, r0, #0xff
    ands r0, r4, #2
    ldr r0, [r7, #0x14]
    ldrb r1, [r5, #2]
    str r0, [sp, #0xc]
    movne r0, #1
    moveq r0, #0
    and r6, r0, #0xff
    cmp r1, #0xb
    beq La5524
    add r0, r1, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi La5544
La5524:
    add r2, r10, #0xd4
    ldr r1, [r2]
    add sp, sp, #0x14
    orr r1, r1, #4
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La5544:
    cmp r1, #0
    beq La557c
    cmp r1, #0x20
    beq La557c
    cmp r1, #3
    beq La557c
    cmp r1, #4
    beq La557c
    cmp r1, #1
    beq La557c
    cmp r1, #2
    beq La557c
    cmp r1, #0x1f
    bne La56c4
La557c:
    ldr r0, [r10, #8]
    bl func_02034148
    ands r1, r4, #1
    mov r5, #0
    beq La55a8
    ands r1, r4, #0x10000000
    addeq r2, r10, #0xd4
    ldreq r1, [r2]
    moveq r5, #1
    orreq r1, r1, #1
    streq r1, [r2]
La55a8:
    cmp r11, r6
    beq La56b4
    ldr r1, [r10, #0x4c]
    ands r1, r1, #8
    beq La5600
    add r2, r10, #0xd4
    ldr r1, [r2]
    cmp r0, #0x400000
    orr r0, r1, #2
    str r0, [r2]
    mov r5, #1
    ble La5600
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x60000000
    bne La5600
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    orreq r0, r0, #0x10
    streq r0, [r1]
La5600:
    ldrh r1, [sb, #0xaa]
    ldr r0, [sb, #0xb8]
    add r1, r1, #2
    ands r0, r0, #0x20
    beq La56b4
    cmp r1, #0x40
    bge La56b4
    cmp r1, #0x16
    ble La56b4
    mov r0, #0x14
    mul r4, r1, r0
    add r0, r8, r4
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq La56b4
    cmp r6, #0
    moveq r0, #1
    movne r0, #0
    mov r2, #0x800000
    add r1, r8, r4
    str r2, [sp]
    mov r6, #0xcb0000
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r2, #0
    mov r3, #0
    str r6, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne La56b4
    add r0, r8, r4
    ldr r3, [r7, #8]
    ldr r1, [r0, #0xc]
    ldr r2, [r10, #0xc]
    add r0, r3, r3, lsr #31
    sub r1, r2, r1
    add r0, r1, r0, asr #1
    bl func_02034148
    ldr r1, [sp, #0xc]
    cmp r0, r1
    addle r1, r10, #0xd4
    ldrle r0, [r1]
    movle r5, #1
    orrle r0, r0, #8
    strle r0, [r1]
La56b4:
    add sp, sp, #0x14
    mov r0, r5
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La56c4:
    mov r0, #0
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}