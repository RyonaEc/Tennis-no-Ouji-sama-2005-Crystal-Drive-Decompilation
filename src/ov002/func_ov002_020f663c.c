#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a93c();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_020f663c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov r1, #0x158
    mul r2, r0, r1
    ldr r3, =data_ov002_02102070
    str r0, [sp, #8]
    ldr r1, [r3]
    ldr r6, =0x00001824
    add r0, r1, #0x2e4
    add r4, r1, r2
    ldr r8, =0x00001934
    ldrb r5, [r0, r2]
    ldr r7, =data_ov002_020fb544
    mov r3, #0x34
    mla r7, r5, r3, r7
    ldrb r4, [r4, #0x2e6]
    add r5, r1, #0x274
    mov r3, #0x1c
    add sb, r1, r6
    mla r5, r4, r3, r5
    add r10, r0, r2
    add r8, r1, r8
    bl func_ov002_0205bf64
    ldr r1, [sb, #0xb8]
    mov r6, r0, lsl #0x10
    str r1, [sp, #0x14]
    mov r1, r4, lsr #1
    ldr r0, [sp, #0x14]
    and r11, r1, #0xff
    ands r0, r0, #2
    ldr r0, [r7, #0x14]
    mov r4, #0
    str r0, [sp, #0xc]
    ldr r0, [r7, #0x20]
    movne r1, #1
    str r0, [sp, #0x10]
    ldrb r0, [r5, #2]
    moveq r1, r4
    and r5, r1, #0xff
    cmp r0, #0
    beq Lf66f8
    cmp r0, #0x20
    beq Lf66f8
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #3
    bhi Lf6940
Lf66f8:
    ldr r0, [r10, #4]
    bl func_02034148
    str r0, [sp, #0x1c]
    ldr r0, [r10, #8]
    bl func_02034148
    cmp r0, #0x800000
    bge Lf6770
    cmp r0, #0x400000
    ble Lf684c
    ldr r0, [sp, #0x1c]
    cmp r0, #0x800000
    bge Lf684c
    cmp r11, r5
    beq Lf674c
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    addne r1, r10, #0xd4
    ldrne r0, [r1]
    movne r4, #1
    orrne r0, r0, #2
    strne r0, [r1]
Lf674c:
    bl func_ov002_0207a93c
    cmp r0, #0
    bne Lf684c
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #4
    str r0, [r1]
    b Lf684c
Lf6770:
    cmp r11, r5
    beq Lf684c
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x60000000
    bne Lf6824
    ldr r0, [r7, #8]
    ldr r2, [r10, #0xc]
    add r1, r0, r0, lsr #31
    ldr r0, [sp, #0x14]
    ands r0, r0, #0x40
    ldr r0, [sb, #0x2c]
    sub r0, r2, r0
    add r0, r0, r1, asr #1
    beq Lf6824
    ldrh r1, [sb, #0xac]
    str r1, [sp, #0x18]
    cmp r1, #0xc
    bls Lf6824
    bl func_02034148
    ldr r1, [sp, #0xc]
    cmp r0, r1
    bgt Lf6824
    ldr r0, [sp, #0x18]
    mov r1, #0x14
    mla r1, r0, r1, r8
    ldr r0, [r1, #0x10]
    ands r0, r0, #4
    beq Lf6824
    cmp r5, #0
    moveq r0, #1
    movne r0, #0
    str r6, [sp]
    mov r3, #0x800000
    str r3, [sp, #4]
    and r0, r0, #0xff
    add r1, sb, #0x24
    rsb r2, r6, #0
    mov r3, #0
    bl func_ov002_0207ccd4
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #1
    streq r0, [r1]
Lf6824:
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq Lf684c
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x28000000
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #8
    streq r0, [r1]
Lf684c:
    cmp r11, r5
    beq Lf6930
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne Lf6930
    ldr r2, [sb, #0xb8]
    ands r0, r2, #0x40000000
    beq Lf6930
    ldrh r1, [sb, #0xaa]
    ands r0, r2, #0x20
    sub r1, r1, #0xc
    beq Lf6930
    cmp r1, #0x40
    bge Lf6930
    cmp r1, #0x16
    ble Lf6930
    mov r0, #0x14
    mul sb, r1, r0
    add r0, r8, sb
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq Lf6930
    cmp r5, #0
    moveq r0, #1
    movne r0, #0
    add r1, r8, sb
    str r6, [sp]
    mov r5, #0x800000
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r6, #0
    mov r3, #0
    str r5, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne Lf6930
    add r0, r8, sb
    ldr r5, [r7, #8]
    ldr r1, [r0, #0xc]
    ldr r2, [r10, #0xc]
    add r0, r5, r5, lsr #31
    sub r1, r2, r1
    add r6, r1, r0, asr #1
    mov r0, r6
    bl func_02034148
    ldr r1, [sp, #0x10]
    cmp r0, r1
    bgt Lf6930
    rsb r0, r5, #0
    add r0, r0, r0, lsr #31
    cmp r6, r0, asr #1
    addle r1, r10, #0xd4
    ldrle r0, [r1]
    movle r4, #1
    orrle r0, r0, #0x10
    strle r0, [r1]
Lf6930:
    add sp, sp, #0x24
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf6940:
    mov r0, #0
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}