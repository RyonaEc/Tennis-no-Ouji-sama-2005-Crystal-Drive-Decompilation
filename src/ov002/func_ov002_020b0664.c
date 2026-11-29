#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_0207976c();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020b0664(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    mov r1, #0x158
    mul r2, r0, r1
    ldr r3, =data_ov002_02102070
    str r0, [sp, #8]
    ldr r1, [r3]
    ldr r7, =data_ov002_020fb544
    add r0, r1, #0x2e4
    add r4, r1, r2
    ldrb r5, [r0, r2]
    mov r3, #0x34
    ldr r6, =0x00001824
    mla r8, r5, r3, r7
    ldrb r4, [r4, #0x2e6]
    ldr r10, =0x00001934
    add r7, r1, r6
    add r5, r1, #0x274
    mov r3, #0x1c
    mla r5, r4, r3, r5
    add sb, r0, r2
    add r6, r1, r10
    bl func_ov002_0205bf64
    mov r0, r4, lsr #1
    ldr r10, [r7, #0xb8]
    and r1, r0, #0xff
    ands r0, r10, #2
    mov r4, #0
    movne r0, #1
    moveq r0, r4
    and r0, r0, #0xff
    ldr r11, [r8, #0x14]
    str r0, [sp, #0xc]
    cmp r1, r0
    addeq sp, sp, #0x14
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [r5, #2]
    cmp r0, #0
    beq Lb0738
    cmp r0, #0x20
    beq Lb0738
    cmp r0, #3
    beq Lb0738
    cmp r0, #4
    beq Lb0738
    cmp r0, #1
    beq Lb0738
    cmp r0, #2
    beq Lb0738
    cmp r0, #0x1f
    bne Lb08f4
Lb0738:
    ldr r0, [sb, #4]
    bl func_02034148
    str r0, [sp, #0x10]
    ldr r0, [sb, #8]
    bl func_02034148
    ldr r1, [r7, #0xd0]
    mov r5, r0
    cmp r1, #0
    bne Lb07c4
    cmp r5, #0x400000
    bge Lb0794
    ldr r0, [sb, #0x4c]
    ands r0, r0, #8
    beq Lb0874
    ldr r0, [r7, #0xbc]
    ands r0, r0, #0x40000000
    bne Lb0874
    add r1, sb, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #1
    str r0, [r1]
    b Lb0874
Lb0794:
    ldr r0, [sb, #0x4c]
    ands r0, r0, #8
    beq Lb0874
    ldr r0, [r7, #0xbc]
    ands r0, r0, #0x48000000
    bne Lb0874
    add r1, sb, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #2
    str r0, [r1]
    b Lb0874
Lb07c4:
    ldrh r1, [r7, #0xaa]
    ands r0, r10, #0x20
    add r1, r1, #2
    beq Lb0874
    cmp r1, #0x40
    bge Lb0874
    cmp r1, #0x12
    ble Lb0874
    mov r0, #0x14
    mul r10, r1, r0
    add r0, r6, r10
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lb0874
    ldr r0, [sp, #0xc]
    mov r2, #0x800000
    cmp r0, #0
    moveq r3, #1
    add r1, r6, r10
    str r2, [sp]
    mov r0, #0xcb0000
    movne r3, #0
    str r0, [sp, #4]
    and r0, r3, #0xff
    add r1, r1, #4
    rsb r2, r2, #0
    mov r3, #0
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lb0874
    add r0, r6, r10
    ldr r3, [r8, #8]
    ldr r1, [r0, #0xc]
    ldr r2, [sb, #0xc]
    add r0, r3, r3, lsr #31
    sub r1, r2, r1
    add r0, r1, r0, asr #1
    bl func_02034148
    cmp r0, r11
    addle r1, sb, #0xd4
    ldrle r0, [r1]
    movle r4, #1
    orrle r0, r0, #4
    strle r0, [r1]
Lb0874:
    ldr r0, [sp, #0x10]
    cmp r0, #0x800000
    bge Lb08e4
    cmp r5, #0x400000
    ble Lb08e4
    cmp r5, #0x800000
    bge Lb08e4
    ldr r0, [sb, #0x4c]
    ands r0, r0, #8
    beq Lb08e4
    ldr r0, [r7, #0xbc]
    ands r0, r0, #0x48000000
    bne Lb08e4
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne Lb08e4
    ldrb r1, [sb, #0x80]
    mov r0, #0x14
    mla r0, r1, r0, r6
    ldr r0, [r0, #8]
    bl func_ov002_0207976c
    cmp r0, #1
    addeq r1, sb, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #8
    streq r0, [r1]
Lb08e4:
    add sp, sp, #0x14
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb08f4:
    mov r0, #0
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}