#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_020064c0();
extern u32 func_02034148();
extern u32 func_ov002_0204d178();
extern u32 func_ov002_0204d2b4();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_02050e60();
extern u32 func_ov002_0205837c();
extern u32 func_ov002_02058470(u8 *a0);
extern u32 func_ov002_02058b2c();
extern u32 func_ov002_0205a348();
extern u32 func_ov002_0205a740();
extern u32 func_ov002_0205a998();
extern u32 func_ov002_0205accc();
extern u32 func_ov002_0205af88();
extern u32 func_ov002_0205b21c();
extern u32 func_ov002_0205b57c();
extern u32 func_ov002_0205b8bc();
extern u32 func_ov002_0205bbe0();
extern u32 func_ov002_0205c5a8();
extern u32 func_ov002_0206066c();
extern u32 func_ov002_02063e58();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_02076a58();
extern u32 func_ov002_0207876c();
extern u32 func_ov002_020788e0();
extern u32 func_ov002_020797b8();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_02084ba8();
extern u32 func_ov002_020853b8();
extern u32 func_ov002_02085410();
extern u32 func_ov002_02085468();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_02093800();
extern u32 func_ov002_020be1f0();
extern u32 func_ov002_020be9e0();
extern u32 func_ov002_020d8c34();
extern u32 func_ov002_020daecc();
extern u32 func_ov002_020db320();
extern u32 func_ov002_020dde50();
extern u32 func_ov002_020df49c();
extern u32 func_ov002_020e1c4c();
extern u32 func_ov002_020e4e2c();
extern u32 func_ov002_020f117c();
asm void func_ov002_0205c6d0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x84
    mov sb, r0
    mov r0, #0x158
    mul r3, sb, r0
    ldr r1, [pc, #0xf2c]
    mov r0, #0
    ldr r5, [r1]
    str r0, [sp, #0x20]
    add r0, r5, r3
    ldrb r0, [r0, #0x2e6]
    ldr r4, [pc, #0xf18]
    ldr r7, [pc, #0xf18]
    str r0, [sp, #8]
    mov r0, r0, lsr #1
    and r10, r0, #0xff
    add r7, r5, r7
    ldr r1, [pc, #0xf08]
    mov r0, r10, lsl #1
    add r6, r5, r4
    sub r4, r0, #1
    mov r11, r4, lsl #0x18
    ldr r8, [pc, #0xef8]
    str r7, [sp, #0x14]
    add r7, r5, r8
    add r2, r5, #0x2e4
    str r7, [sp, #0x18]
    mov r7, r11, asr #0x18
    add r8, r2, r3
    ldrb r2, [r2, r3]
    str r7, [sp, #0x1c]
    ldr r0, [r6, #0xcc]
    ldr r3, [sp, #8]
    add r11, r5, #0x274
    mov r7, #0x1c
    mla r7, r3, r7, r11
    ldr r11, [pc, #0xec4]
    mov r3, #0x34
    mla r3, r2, r3, r11
    mvn r4, #0
    add r1, r5, r1
    mov r2, #0x38
    mla r1, sb, r2, r1
    str r1, [sp, #0x10]
    ldr r1, [sp, #0x20]
    cmp r0, #0xfc
    str r3, [sp, #0xc]
    str r1, [sp, #0x24]
    str r1, [sp, #0x28]
    mov r11, r4
    str r1, [sp, #0x2c]
    bhi L5c814
    cmp r0, #0xfc
    bhs L5c8d8
    cmp r0, #0xa4
    bhi L5c7d8
    cmp r0, #0xa4
    bhs L5c9a4
    cmp r0, #0x12
    bhi L5c7cc
    cmp r0, #0x12
    beq L5c8a8
    b L5c9c0
L5c7cc:
    cmp r0, #0x88
    beq L5c984
    b L5c9c0
L5c7d8:
    cmp r0, #0xd8
    bhi L5c808
    cmp r0, #0xd6
    blo L5c7fc
    cmp r0, #0xd6
    beq L5c8d8
    cmp r0, #0xd8
    beq L5c8f0
    b L5c9c0
L5c7fc:
    cmp r0, #0xae
    beq L5c8c0
    b L5c9c0
L5c808:
    cmp r0, #0xef
    beq L5c8c0
    b L5c9c0
L5c814:
    ldr r1, [pc, #0xe14]
    cmp r0, r1
    bhi L5c85c
    cmp r0, r1
    bhs L5c8d8
    ldr r1, [pc, #0xe04]
    cmp r0, r1
    bhi L5c84c
    cmp r0, r1
    bhs L5c908
    ldr r1, [pc, #0xdf4]
    cmp r0, r1
    beq L5c908
    b L5c9c0
L5c84c:
    ldr r1, [pc, #0xde8]
    cmp r0, r1
    beq L5c920
    b L5c9c0
L5c85c:
    cmp r0, #0x150
    bhi L5c87c
    cmp r0, #0x150
    bhs L5c984
    ldr r1, [pc, #0xdcc]
    cmp r0, r1
    beq L5c984
    b L5c9c0
L5c87c:
    ldr r2, [pc, #0xdc0]
    cmp r0, r2
    bhi L5c9c0
    ldr r1, [pc, #0xdb8]
    cmp r0, r1
    blo L5c9c0
    cmp r0, r1
    beq L5c9a4
    cmp r0, r2
    beq L5c8d8
    b L5c9c0
L5c8a8:
    ldr r0, [r8, #0x4c]
    ands r0, r0, #0x4000000
    beq L5c9c0
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5c8c0:
    ldrb r0, [r6, #0x90]
    cmp sb, r0
    bne L5c9c0
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5c8d8:
    ldrb r0, [r6, #0x8d]
    cmp r0, #0
    bne L5c9c0
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5c8f0:
    ldrb r0, [r6, #0x8d]
    cmp r0, #0
    beq L5c9c0
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5c908:
    ldrb r0, [r5, #0xac]
    cmp sb, r0
    beq L5c9c0
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5c920:
    ldrb r0, [r7, #2]
    cmp r0, #0x3e
    bgt L5c970
    cmp r0, #0x3e
    bge L5c9c0
    cmp r0, #0xa
    addgt sp, sp, #0x84
    ldmgtia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxgt lr
    cmp r0, #7
    addlt sp, sp, #0x84
    ldmltia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlt lr
    cmp r0, #7
    beq L5c9c0
    cmp r0, #0xa
    beq L5c9c0
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5c970:
    cmp r0, #0x3f
    beq L5c9c0
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5c984:
    ldrb r0, [r7, #2]
    cmp r0, #0x3e
    beq L5c9c0
    cmp r0, #0x3f
    beq L5c9c0
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5c9a4:
    ldrb r0, [r7, #2]
    cmp r0, #7
    beq L5c9c0
    cmp r0, #0xa
    addne sp, sp, #0x84
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
L5c9c0:
    ldrb r0, [r7, #1]
    ldrsh r1, [r8, #0x66]
    add r2, sp, #0x34
    add r3, sp, #0x36
    bl func_ov002_0205c5a8
    cmp r0, #0
    addeq sp, sp, #0x84
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [r6, #0xb8]
    str r0, [sp, #0x68]
    ldrsb r0, [r6, #0x8c]
    strb r0, [sp, #0x59]
    ldr r0, [sp, #0xc]
    ldr r2, [r8, #0xc]
    ldr r0, [r0, #8]
    ldr r1, [r6, #8]
    add r0, r0, r0, lsr #31
    sub r1, r2, r1
    add r0, r1, r0, asr #1
    str r0, [sp, #0x54]
    ldr r1, [r8, #4]
    ldr r0, [r6]
    sub r0, r1, r0
    bl func_02034148
    str r0, [sp, #0x48]
    ldr r1, [r8, #8]
    ldr r0, [r6, #4]
    sub r0, r1, r0
    bl func_02034148
    str r0, [sp, #0x4c]
    ldr r0, [sp, #0x54]
    bl func_02034148
    str r0, [sp, #0x50]
    ldrb r3, [r7, #2]
    mov r0, sb
    add r1, sp, #0x38
    add r2, sp, #0x58
    bl func_ov002_0205a348
    cmp r0, #0
    addeq sp, sp, #0x84
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [r7, #2]
    cmp r0, #0x3d
    bgt L5cb44
    cmp r0, #0x3d
    bge L5cb98
    cmp r0, #0x28
    bgt L5cb38
    cmp r0, #0
    addge pc, pc, r0, lsl #2
    b L5cbf8
    b L5cbf8
    b L5cbf8
    b L5cbf8
    b L5cbf8
    b L5cbf8
    b L5cb64
    b L5cb64
    b L5cb64
    b L5cb98
    b L5cb98
    b L5cb98
    b L5cbf8
    b L5cbf8
    b L5cbf8
    b L5cbf8
    b L5cbf8
    b L5cbf8
    b L5cbf8
    b L5cb64
    b L5cb98
    b L5cbcc
    b L5cbcc
    b L5cbcc
    b L5cbdc
    b L5cbdc
    b L5cbdc
    b L5cbdc
    b L5cbdc
    b L5cbdc
    b L5cbec
    b L5cbf4
    b L5cbf8
    b L5cbf8
    b L5cbf8
    b L5cbf8
    b L5cbf8
    b L5cbf8
    b L5cbf8
    b L5cbf8
    b L5cb64
    b L5cb98
L5cb38:
    cmp r0, #0x3c
    beq L5cb64
    b L5cbf8
L5cb44:
    cmp r0, #0x3e
    bgt L5cb58
    cmp r0, #0x3e
    beq L5cb64
    b L5cbf8
L5cb58:
    cmp r0, #0x3f
    beq L5cb98
    b L5cbf8
L5cb64:
    ldr r1, [sp, #0xc]
    mov r4, #1
    ldrb r1, [r1]
    cmp r10, #0
    moveq r4, #0
    cmp r1, #1
    bne L5cbf8
    cmp r4, #0
    moveq r1, #1
    movne r1, #0
    mov r1, r1, lsl #0x18
    mov r4, r1, asr #0x18
    b L5cbf8
L5cb98:
    ldr r1, [sp, #0xc]
    mov r4, #0
    ldrb r1, [r1]
    cmp r10, #0
    moveq r4, #1
    cmp r1, #1
    bne L5cbf8
    cmp r4, #0
    moveq r1, #1
    movne r1, #0
    mov r1, r1, lsl #0x18
    mov r4, r1, asr #0x18
    b L5cbf8
L5cbcc:
    mov r4, #0
    cmp r10, #0
    moveq r4, #1
    b L5cbf8
L5cbdc:
    mov r4, #1
    cmp r10, #0
    moveq r4, #0
    b L5cbf8
L5cbec:
    mov r4, #1
    b L5cbf8
L5cbf4:
    mov r4, #0
L5cbf8:
    cmp r0, #0x27
    beq L5cc64
    cmp r0, #0x28
    beq L5cc64
    ldr r1, [r6, #0xc8]
    ands r0, r1, #0x40
    beq L5cc3c
    add r0, r6, #0x5c
    add r3, sp, #0x78
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [r6, #0xcc]
    mov r11, #0
    cmp r0, #0
    movne r0, #1
    strne r0, [sp, #0x2c]
    b L5cc64
L5cc3c:
    ands r0, r1, #0x80
    beq L5cc64
    add r0, r6, #0x5c
    add r3, sp, #0x78
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [r6, #0xcc]
    mov r11, #1
    cmp r0, #0
    strne r11, [sp, #0x2c]
L5cc64:
    mvn r0, #0
    cmp r4, r0
    beq L5d6ec
    mov r0, r8
    bl func_ov002_02058470
    strh r0, [r8, #0xe8]
    ldr r0, [r6, #0xd0]
    cmp r0, #0xc0
    bhi L5cd78
    cmp r0, #0xc0
    bhs L5cfa4
    cmp r0, #0x75
    bhi L5cd18
    cmp r0, #0x75
    bhs L5cfa4
    cmp r0, #0x47
    bhi L5ccf0
    cmp r0, #0x47
    bhs L5cfa4
    cmp r0, #0x25
    bhi L5cce4
    cmp r0, #0x25
    bhs L5cfa4
    cmp r0, #0x19
    bhi L5d058
    cmp r0, #0x17
    blo L5d058
    cmp r0, #0x17
    beq L5cfa4
    cmp r0, #0x19
    beq L5cfa4
    b L5d058
L5cce4:
    cmp r0, #0x29
    beq L5cfa4
    b L5d058
L5ccf0:
    cmp r0, #0x63
    bhi L5cd0c
    cmp r0, #0x63
    bhs L5cfa4
    cmp r0, #0x5d
    beq L5cfa4
    b L5d058
L5cd0c:
    cmp r0, #0x6b
    beq L5cfa4
    b L5d058
L5cd18:
    cmp r0, #0x90
    bhi L5cd50
    cmp r0, #0x90
    bhs L5cfa4
    cmp r0, #0x7d
    bhi L5cd44
    cmp r0, #0x7d
    bhs L5cfa4
    cmp r0, #0x79
    beq L5cfa4
    b L5d058
L5cd44:
    cmp r0, #0x89
    beq L5cfa4
    b L5d058
L5cd50:
    cmp r0, #0x9c
    bhi L5cd6c
    cmp r0, #0x9c
    bhs L5cee8
    cmp r0, #0x98
    beq L5cfa4
    b L5d058
L5cd6c:
    cmp r0, #0x9f
    beq L5cf1c
    b L5d058
L5cd78:
    ldr r1, [pc, #0x8cc]
    cmp r0, r1
    bhi L5ce54
    subs r1, r0, #0xff
    addpl pc, pc, r1, lsl #2
    b L5cdf4
    b L5cf50
    b L5cf50
    b L5cf50
    b L5cf50
    b L5cf50
    b L5d058
    b L5d058
    b L5d058
    b L5d058
    b L5cfa4
    b L5cf7c
    b L5d058
    b L5d058
    b L5d058
    b L5d058
    b L5d058
    b L5d058
    b L5cfa4
    b L5d058
    b L5cfa4
    b L5d058
    b L5d058
    b L5d058
    b L5d058
    b L5cfa4
L5cdf4:
    cmp r0, #0xe5
    bhi L5ce2c
    cmp r0, #0xe5
    bhs L5cf98
    cmp r0, #0xda
    bhi L5ce20
    cmp r0, #0xda
    bhs L5cfa4
    cmp r0, #0xc8
    beq L5cfa4
    b L5d058
L5ce20:
    cmp r0, #0xe0
    beq L5cfa4
    b L5d058
L5ce2c:
    cmp r0, #0xf0
    bhi L5ce48
    cmp r0, #0xf0
    bhs L5cfa4
    cmp r0, #0xec
    beq L5cfa4
    b L5d058
L5ce48:
    cmp r0, #0xfe
    beq L5cf50
    b L5d058
L5ce54:
    ldr r1, [pc, #0x7f4]
    cmp r0, r1
    bhi L5ce9c
    cmp r0, r1
    bhs L5cfa4
    ldr r1, [pc, #0x7e4]
    cmp r0, r1
    bhi L5ce8c
    cmp r0, r1
    bhs L5cfa4
    ldr r1, [pc, #0x7d4]
    cmp r0, r1
    beq L5cfa4
    b L5d058
L5ce8c:
    ldr r1, [pc, #0x7c8]
    cmp r0, r1
    beq L5cfa4
    b L5d058
L5ce9c:
    ldr r1, [pc, #0x7bc]
    cmp r0, r1
    bhi L5cec0
    cmp r0, r1
    bhs L5cfc4
    ldr r1, [pc, #0x7ac]
    cmp r0, r1
    beq L5cfa4
    b L5d058
L5cec0:
    ldr r1, [pc, #0x7a0]
    cmp r0, r1
    bhi L5ced8
    cmp r0, r1
    beq L5cfa4
    b L5d058
L5ced8:
    ldr r1, [pc, #0x78c]
    cmp r0, r1
    beq L5d038
    b L5d058
L5cee8:
    mov r0, sb
    bl func_ov002_020be9e0
    mov r0, #8
    mov r1, #0
    bl func_ov002_020882b8
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5cf1c:
    mov r0, sb
    bl func_ov002_020be1f0
    mov r0, #8
    mov r1, #0
    bl func_ov002_020882b8
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5cf50:
    mov r0, sb
    bl func_ov002_020daecc
    str r0, [sp, #0x28]
    cmp r0, #1
    addeq sp, sp, #0x84
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    cmp r0, #2
    moveq r0, #1
    streq r0, [sp, #0x20]
    b L5d058
L5cf7c:
    mov r0, sb
    bl func_ov002_020dde50
    cmp r0, #1
    bne L5d058
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5cf98:
    ldrb r1, [r6, #0x8d]
    cmp r1, #0
    beq L5d058
L5cfa4:
    ldr r1, [r6, #0xcc]
    cmp r1, r0
    bne L5d058
    mov r0, sb
    bl func_ov002_02079c7c
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5cfc4:
    ldr r1, [r6, #0xcc]
    cmp r1, r0
    bne L5d058
    mov r0, sb
    bl func_ov002_02079c7c
    mov r0, r6
    mov r1, #0x40
    bl func_ov002_0207876c
    ldr r0, [sp, #0x18]
    mov r1, #0
    add r2, r0, #0x34
    ldr r0, [r2]
    mov r3, r1
    orr r0, r0, #4
    str r0, [r2]
    str sb, [sp]
    ldrb r0, [r8, #2]
    ldrb r2, [r8]
    mov r0, r0, lsr #1
    and r0, r0, #0xff
    bl func_ov002_02050e60
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #8
    bl func_ov002_020766c4
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5d038:
    ldr r1, [r6, #0xcc]
    cmp r1, r0
    bne L5d058
    mov r0, sb
    bl func_ov002_020788e0
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5d058:
    ldr r1, [r6, #0xb8]
    ands r0, r1, #0x2000
    movne r0, #1
    strne r0, [sp, #0x20]
    bne L5d140
    ands r0, r1, #0x20000
    beq L5d088
    ldrb r0, [r8, #0xde]
    cmp r0, #4
    moveq r0, #1
    streq r0, [sp, #0x20]
    beq L5d140
L5d088:
    ldr r1, [r6, #0xcc]
    cmp r1, #0xe2
    beq L5d0b0
    ldr r0, [pc, #0x5d4]
    cmp r1, r0
    beq L5d0d0
    ldr r0, [pc, #0x5cc]
    cmp r1, r0
    beq L5d0d0
    b L5d108
L5d0b0:
    ldr r1, [r8, #4]
    ldr r0, [r6]
    sub r0, r1, r0
    bl func_02034148
    cmp r0, #0x100000
    movlt r0, #1
    strlt r0, [sp, #0x20]
    b L5d140
L5d0d0:
    mov r0, sb
    bl func_ov002_020db320
    cmp r0, #2
    bne L5d140
    ldr r1, [r6, #8]
    mov r0, #1
    str r1, [sp]
    ldr r2, [r6]
    str r0, [sp, #0x20]
    ldr r3, [r6, #4]
    mov r0, #0x2a
    mov r1, #8
    bl func_ov002_02076258
    b L5d140
L5d108:
    ldrh r0, [r8, #0xe8]
    cmp r0, #6
    blo L5d140
    cmp r1, #0
    bne L5d138
    ldrb r0, [r7, #2]
    cmp r0, #0x27
    beq L5d140
    cmp r0, #0x28
    movne r0, #1
    strne r0, [sp, #0x20]
    b L5d140
L5d138:
    mov r0, #1
    str r0, [sp, #0x20]
L5d140:
    ldr r0, [r6, #0xb8]
    ands r0, r0, #0x80000
    movne r0, #1
    strne r0, [sp, #0x24]
    ldr r0, [r8, #0x4c]
    ands r0, r0, #4
    beq L5d18c
    ldr r0, [sp, #0x20]
    cmp r0, #0
    bne L5d18c
    ldr r0, [sp, #0x24]
    cmp r0, #0
    bne L5d18c
    mov r0, sb
    bl func_ov002_02063e58
    cmp r0, #0
    addeq sp, sp, #0x84
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
L5d18c:
    ldr r0, [sp, #0x20]
    cmp r0, #1
    bne L5d350
    mov r0, r10
    mov r1, sb
    mov r2, #0
    mvn r11, #0
    bl func_ov002_020f117c
    cmp r0, #1
    addeq sp, sp, #0x84
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [r6, #0xcc]
    ldrb r1, [r6, #0x8f]
    cmp r0, #0
    movne r2, #2
    moveq r2, #1
    mov r0, sb
    bl func_ov002_0206066c
    ldr r0, [r6, #0xcc]
    cmp r0, #7
    bne L5d200
    ldr r1, [r6, #8]
    mov r0, #2
    str r1, [sp]
    mov r1, #3
    ldr r2, [r6]
    ldr r3, [r6, #4]
    bl func_ov002_02076258
L5d200:
    mov r0, #7
    mov r1, #0
    bl func_ov002_020882b8
    ldr r0, [sp, #0x18]
    add r1, r0, #0x34
    ldr r0, [r1]
    orr r0, r0, #4
    str r0, [r1]
    ldrb r0, [r6, #0x8f]
    mov r1, #0
    mov r3, r1
    str r0, [sp, #0x30]
    ldr r0, [r6, #0xb8]
    ands r0, r0, #2
    ldrne r0, [sp, #0x30]
    strneb r0, [r5, #0x11a]
    ldreq r0, [sp, #0x30]
    streqb r0, [r5, #0x119]
    str sb, [sp]
    ldrb r2, [r8]
    mov r0, r10
    bl func_ov002_02050e60
    mov r0, r4, lsl #1
    sub r1, r0, #1
    mvn r0, #0x13
    mul r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r3, r0, asr #0x10
    mov r1, r3, lsl #8
    ldr r12, [pc, #0x3fc]
    mov r0, r1, lsr #0x1f
    smull r1, r2, r12, r1
    add r2, r2, r3, lsl #8
    mov r2, r2, asr #8
    add r2, r0, r2
    ldr r0, [sp, #0x1c]
    mul r1, r0, r2
    mov r0, r1, lsl #0x10
    mov r1, r0, asr #0x10
    ldr r0, [sp, #0x1c]
    and r1, r1, #0xff
    mov r0, r0, lsl #0x12
    add r2, sp, #0x6c
    bl func_ov002_0204f770
    ldr r1, [sp, #0x6c]
    ldr r2, [sp, #0x70]
    ldr r3, [sp, #0x74]
    mov r0, sb
    bl func_ov002_02076a58
    ldr r0, [r8, #0xf8]
    str r0, [r8, #0x74]
    ldr r0, [r8, #0xf8]
    str r0, [r8, #0x70]
    ldrsh r0, [sp, #0x6e]
    strh r0, [r8, #0x78]
    ldrsh r0, [sp, #0x72]
    strh r0, [r8, #0x7a]
    ldrb r0, [r8]
    cmp r0, #0x3a
    bne L5d318
    add r1, r4, #0x21
    and r2, r1, #0xff
    ldrb r1, [r8, #1]
    ldr r0, [sp, #8]
    mov r3, #0x2c
    bl func_ov002_0204d178
    mov r0, r10
    mov r1, #0x2b0
    bl func_020064c0
    b L5d32c
L5d318:
    add r1, r4, #0x21
    and r2, r1, #0xff
    ldrb r1, [r8, #1]
    ldr r0, [sp, #8]
    bl func_ov002_0204d2b4
L5d32c:
    ldr r1, [sp, #0x14]
    mov r2, #1
    add r1, r1, sb
    strb r2, [r1, #9]
    ldr r1, [sp, #0x30]
    mov r0, sb
    and r1, r1, #0xff
    bl func_ov002_02084ba8
    b L5d36c
L5d350:
    ldr r0, [sp, #0x24]
    cmp r0, #1
    bne L5d36c
    mov r0, sb
    mov r1, r4
    mvn r11, #0
    bl func_ov002_02058b2c
L5d36c:
    ldr r1, [r6, #0xcc]
    cmp r1, #0x7c
    bhi L5d3a8
    cmp r1, #0x7c
    bhs L5d468
    cmp r1, #0x20
    bhi L5d39c
    cmp r1, #0x20
    bhs L5d468
    cmp r1, #0x16
    beq L5d434
    b L5d5f0
L5d39c:
    cmp r1, #0x37
    beq L5d4e0
    b L5d5f0
L5d3a8:
    ldr r0, [pc, #0x2cc]
    cmp r1, r0
    bhi L5d424
    subs r0, r1, #0xf8
    addpl pc, pc, r0, lsl #2
    b L5d418
    b L5d520
    b L5d5f0
    b L5d5f0
    b L5d5f0
    b L5d5f0
    b L5d5f0
    b L5d598
    b L5d598
    b L5d598
    b L5d5b4
    b L5d5b4
    b L5d5b4
    b L5d5f0
    b L5d5f0
    b L5d5f0
    b L5d5f0
    b L5d5f0
    b L5d5f0
    b L5d5f0
    b L5d5f0
    b L5d554
    b L5d554
L5d418:
    cmp r1, #0xa1
    beq L5d588
    b L5d5f0
L5d424:
    ldr r0, [pc, #0x254]
    cmp r1, r0
    beq L5d5d0
    b L5d5f0
L5d434:
    mov r0, sb
    bl func_ov002_02093800
    mov r0, #8
    mov r1, #0
    bl func_ov002_020882b8
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5d468:
    mov r0, sb
    bl func_ov002_0205b21c
    mov r0, #8
    mov r1, #0
    bl func_ov002_020882b8
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    mvn r0, #0
    cmp r11, r0
    addle sp, sp, #0x84
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
    ldr r0, [sp, #0x2c]
    str r11, [sp]
    str r0, [sp, #4]
    add r1, sp, #0x78
    mov r0, sb
    ldmia r1, {r1, r2, r3}
    bl func_ov002_0205837c
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #5
    bl func_ov002_020766c4
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5d4e0:
    ldrb r0, [r6, #0x8d]
    cmp r0, #0
    beq L5d6ec
    mov r0, sb
    bl func_ov002_020797b8
    mov r0, #8
    mov r1, #0
    bl func_ov002_020882b8
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5d520:
    mov r0, sb
    bl func_ov002_020d8c34
    mov r0, #8
    mov r1, #0
    bl func_ov002_020882b8
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5d554:
    mov r0, sb
    bl func_ov002_020df49c
    mov r0, #8
    mov r1, #0
    bl func_ov002_020882b8
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5d588:
    mov r0, sb
    mov r1, #1
    bl func_ov002_02085468
    b L5d6ec
L5d598:
    ldr r0, [sp, #0x28]
    cmp r0, #3
    bne L5d6ec
    mov r0, sb
    mov r1, #1
    bl func_ov002_02085410
    b L5d6ec
L5d5b4:
    ldr r0, [sp, #0x28]
    cmp r0, #3
    bne L5d6ec
    mov r0, sb
    mov r1, #1
    bl func_ov002_020853b8
    b L5d6ec
L5d5d0:
    ldrb r0, [r7, #2]
    cmp r0, #0x12
    beq L5d6ec
    cmp r0, #0x13
    beq L5d6ec
    mov r0, sb
    bl func_ov002_020e4e2c
    b L5d6ec
L5d5f0:
    cmp r10, #0
    moveq r0, #1
    movne r0, #0
    add r0, r5, r0
    ldrb r0, [r0, #0x3d]
    cmp r0, #0xd
    beq L5d684
    cmp r0, #0x11
    beq L5d6b8
    b L5d6ec
    dcd data_ov002_02102070
    dcd 0x00001824
    dcd 0x00003654
    dcd 0x00001744
    dcd 0x00001e34
    dcd data_ov002_020fb544
    dcd 0x00000141
    dcd 0x0000010b
    dcd 0x0000010a
    dcd 0x00000116
    dcd 0x00000149
    dcd 0x00000153
    dcd 0x00000151
    dcd 0x00000117
    dcd 0x0000013f
    dcd 0x00000123
    dcd 0x0000011d
    dcd 0x0000013d
    dcd 0x00000156
    dcd 0x00000146
    dcd 0x0000015d
    dcd 0x00000172
    dcd 0x00000105
    dcd 0x00000106
    dcd 0xb60b60b7
    dcd 0x0000010d
    dcd 0x0000011f
L5d684:
    mov r0, sb
    bl func_ov002_020e1c4c
    mov r0, #8
    mov r1, #0
    bl func_ov002_020882b8
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5d6b8:
    mov r0, sb
    bl func_ov002_0205b21c
    mov r0, #8
    mov r1, #0
    bl func_ov002_020882b8
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5d6ec:
    ldrb r0, [r7, #2]
    cmp r0, #0x3f
    addls pc, pc, r0, lsl #2
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d814
    b L5d82c
    b L5d844
    b L5d814
    b L5d82c
    b L5d844
    b L5d918
    b L5d918
    b L5d918
    b L5d7fc
    b L5d918
    b L5d918
    b L5d918
    b L5d85c
    b L5d85c
    b L5d88c
    b L5d88c
    b L5d88c
    b L5d88c
    b L5d88c
    b L5d88c
    b L5d88c
    b L5d88c
    b L5d88c
    b L5d8a4
    b L5d8a4
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d814
    b L5d814
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d918
    b L5d82c
    b L5d82c
    b L5d874
    b L5d874
L5d7fc:
    mov r0, sb
    bl func_ov002_0205bbe0
    mov r0, #9
    mov r1, #0
    bl func_ov002_020882b8
    b L5d918
L5d814:
    mov r0, sb
    bl func_ov002_0205b8bc
    mov r0, #8
    mov r1, #0
    bl func_ov002_020882b8
    b L5d918
L5d82c:
    mov r0, sb
    bl func_ov002_0205b57c
    mov r0, #8
    mov r1, #0
    bl func_ov002_020882b8
    b L5d918
L5d844:
    mov r0, sb
    bl func_ov002_0205b21c
    mov r0, #8
    mov r1, #0
    bl func_ov002_020882b8
    b L5d918
L5d85c:
    mov r0, sb
    bl func_ov002_0205af88
    mov r0, #9
    mov r1, #0
    bl func_ov002_020882b8
    b L5d918
L5d874:
    mov r0, sb
    bl func_ov002_0205accc
    mov r0, #8
    mov r1, #0
    bl func_ov002_020882b8
    b L5d918
L5d88c:
    mov r0, sb
    bl func_ov002_0205a998
    mov r0, #8
    mov r1, #0
    bl func_ov002_020882b8
    b L5d918
L5d8a4:
    ldr r1, [r6, #0xb8]
    ldr r0, [pc, #0xf8]
    ands r0, r1, r0
    beq L5d8c0
    mov r0, sb
    bl func_ov002_0205a740
    b L5d90c
L5d8c0:
    ldr r0, [r8, #0x4c]
    mov r1, #0
    ands r0, r0, #4
    beq L5d8e4
    ldr r0, [sp, #0x10]
    ldrb r0, [r0, #0xa]
    cmp r0, #0
    moveq r1, #1
    b L5d8f0
L5d8e4:
    ldrh r0, [r8, #0x56]
    ands r0, r0, #2
    movne r1, #1
L5d8f0:
    cmp r1, #0
    bne L5d904
    mov r0, sb
    bl func_ov002_0205a998
    b L5d90c
L5d904:
    mov r0, sb
    bl func_ov002_0205a740
L5d90c:
    mov r0, #8
    mov r1, #0
    bl func_ov002_020882b8
L5d918:
    ldrb r0, [r7, #2]
    add r0, r0, #0xd9
    and r0, r0, #0xff
    cmp r0, #1
    bhi L5d944
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #6
    bl func_ov002_020766c4
    b L5d958
L5d944:
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
L5d958:
    mvn r0, #0
    cmp r11, r0
    addle sp, sp, #0x84
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
    ldr r0, [sp, #0x2c]
    str r11, [sp]
    str r0, [sp, #4]
    add r1, sp, #0x78
    mov r0, sb
    ldmia r1, {r1, r2, r3}
    bl func_ov002_0205837c
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #5
    bl func_ov002_020766c4
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd 0x23700000
}