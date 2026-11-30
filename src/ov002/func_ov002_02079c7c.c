#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_020064c0();
extern u32 func_ov002_0204d2b4();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_02050e60();
extern u32 func_ov002_02058294();
extern u32 func_ov002_0206066c();
extern u32 func_ov002_0207507c();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u32 func_ov002_02075d18();
extern u32 func_ov002_020766c4();
extern u32 func_ov002_02076a58();
extern u32 func_ov002_02084ba8();
extern u32 func_ov002_020882b8();
asm void func_ov002_02079c7c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xf4
    mov r10, r0
    mov r0, #0x158
    mul r2, r10, r0
    ldr r3, =data_ov002_02102070
    ldr r0, =0x00001824
    ldr r5, [r3]
    ldr r11, =data_ov002_020fb544
    add r3, r5, #0x2e4
    add r8, r3, r2
    ldrb r3, [r3, r2]
    mov r2, #0x34
    add r7, r5, r0
    ldrb r4, [r8, #2]
    ldr r6, [r7, #0xcc]
    mla r2, r3, r2, r11
    mov r0, r4, lsr #1
    mov r0, r0, lsl #1
    sub r0, r0, #1
    mov r0, r0, lsl #0x18
    mov r11, r0, asr #0x18
    mov r0, #0
    str r1, [r7, #0xcc]
    str r1, [r7, #0xd0]
    ldr sb, =0x00003654
    str r2, [sp, #0x14]
    add r2, r5, sb
    ldr r4, =0x00001e34
    cmp r6, #0x174
    str r0, [sp, #0x18]
    moveq r0, #1
    streq r0, [sp, #0x18]
    mov r0, #7
    mov r1, #0
    add r6, r5, r4
    str r2, [sp, #0x10]
    bl func_ov002_020882b8
    ldrb r0, [r8]
    cmp r0, #0x3a
    bne L79d30
    ldrb r0, [r8, #2]
    mov r1, #0x2b0
    mov r0, r0, lsr #1
    bl func_020064c0
L79d30:
    ldr r1, [r8, #4]
    ldr r0, [r7, #0xc]
    ldrb r4, [r7, #0x8f]
    cmp r1, r0
    movle sb, #1
    ldrb r0, [r8, #2]
    movgt sb, #0
    mvn r1, #0x13
    movs r0, r0, lsr #1
    mov r0, sb, lsl #1
    sub r2, r0, #1
    mul r1, r2, r1
    moveq r3, #1
    movne r3, #0
    add r0, r5, r3
    mov r1, r1, lsl #0x10
    mov r5, r1, asr #0x10
    ldr r1, =0xb60b60b7
    mov r2, r5, lsl #8
    strb r4, [r0, #0x119]
    smull r0, r3, r1, r2
    add r3, r3, r5, lsl #8
    mov r0, r2, lsr #0x1f
    mov r3, r3, asr #8
    add r3, r0, r3
    mul r0, r11, r3
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, r11, lsl #0x12
    and r1, r1, #0xff
    add r2, sp, #0x1c
    bl func_ov002_0204f770
    ldr r1, [sp, #0x1c]
    ldr r2, [sp, #0x20]
    ldr r3, [sp, #0x24]
    and r0, r10, #0xff
    bl func_ov002_02076a58
    ldr r0, [sp, #0x10]
    mov r1, #1
    add r0, r0, r10
    strb r1, [r0, #9]
    ldrb r1, [r7, #0x8f]
    and r0, r10, #0xff
    mov r2, #2
    bl func_ov002_0206066c
    ldr r0, [r7, #0xcc]
    ldrb r5, [r7, #0x10c]
    cmp r0, #0xbc
    bhi L79fb4
    cmp r0, #0xbc
    bhs L7a22c
    cmp r0, #0x63
    bhi L79eec
    cmp r0, #0x63
    bhs L7a22c
    cmp r0, #0x39
    bhi L79e8c
    cmp r0, #0x39
    bhs L7a2b8
    cmp r0, #0x1e
    bhi L79e64
    cmp r0, #0x1e
    bhs L7a2b8
    cmp r0, #0xd
    bhi L79e40
    cmp r0, #0xd
    beq L7a22c
    b L7a7c0
L79e40:
    cmp r0, #0x19
    bhi L7a7c0
    cmp r0, #0x17
    blo L7a7c0
    cmp r0, #0x17
    beq L7a22c
    cmp r0, #0x19
    beq L7a22c
    b L7a7c0
L79e64:
    cmp r0, #0x29
    bhi L79e80
    cmp r0, #0x29
    bhs L7a22c
    cmp r0, #0x25
    beq L7a1d4
    b L7a7c0
L79e80:
    cmp r0, #0x2f
    beq L7a61c
    b L7a7c0
L79e8c:
    cmp r0, #0x4d
    bhi L79ec4
    cmp r0, #0x4d
    bhs L7a22c
    cmp r0, #0x43
    bhi L79eb8
    cmp r0, #0x43
    bhs L7a4f0
    cmp r0, #0x3e
    beq L7a6c4
    b L7a7c0
L79eb8:
    cmp r0, #0x47
    beq L7a22c
    b L7a7c0
L79ec4:
    cmp r0, #0x57
    bhi L79ee0
    cmp r0, #0x57
    bhs L7a2b8
    cmp r0, #0x51
    beq L7a2b8
    b L7a7c0
L79ee0:
    cmp r0, #0x5d
    beq L7a22c
    b L7a7c0
L79eec:
    cmp r0, #0x89
    bhi L79f54
    cmp r0, #0x89
    bhs L7a22c
    cmp r0, #0x75
    bhi L79f2c
    cmp r0, #0x75
    bhs L7a22c
    cmp r0, #0x6b
    bhi L79f20
    cmp r0, #0x6b
    beq L7a3fc
    b L7a7c0
L79f20:
    cmp r0, #0x71
    beq L7a22c
    b L7a7c0
L79f2c:
    cmp r0, #0x7d
    bhi L79f48
    cmp r0, #0x7d
    bhs L7a22c
    cmp r0, #0x79
    beq L7a22c
    b L7a7c0
L79f48:
    cmp r0, #0x82
    beq L7a22c
    b L7a7c0
L79f54:
    cmp r0, #0xa7
    bhi L79f8c
    cmp r0, #0xa7
    bhs L7a22c
    cmp r0, #0x90
    bhi L79f80
    cmp r0, #0x90
    bhs L7a22c
    cmp r0, #0x8d
    beq L7a22c
    b L7a7c0
L79f80:
    cmp r0, #0x98
    beq L7a598
    b L7a7c0
L79f8c:
    cmp r0, #0xb1
    bhi L79fa8
    cmp r0, #0xb1
    bhs L7a22c
    cmp r0, #0xaa
    beq L7a22c
    b L7a7c0
L79fa8:
    cmp r0, #0xb8
    beq L7a2b8
    b L7a7c0
L79fb4:
    ldr r1, =0x0000011d
    cmp r0, r1
    bhi L7a0a8
    cmp r0, r1
    bhs L7a344
    cmp r0, #0xec
    bhi L7a040
    cmp r0, #0xec
    bhs L7a22c
    cmp r0, #0xd4
    bhi L7a018
    cmp r0, #0xd4
    bhs L7a22c
    cmp r0, #0xc2
    bhi L7a00c
    cmp r0, #0xc0
    blo L7a7c0
    cmp r0, #0xc0
    beq L7a22c
    cmp r0, #0xc2
    beq L7a2b8
    b L7a7c0
L7a00c:
    cmp r0, #0xc8
    beq L7a22c
    b L7a7c0
L7a018:
    cmp r0, #0xe0
    bhi L7a034
    cmp r0, #0xe0
    bhs L7a22c
    cmp r0, #0xda
    beq L7a22c
    b L7a7c0
L7a034:
    cmp r0, #0xe5
    beq L7a1d4
    b L7a7c0
L7a040:
    cmp r0, #0x108
    bhi L7a078
    cmp r0, #0x108
    bhs L7a1d4
    cmp r0, #0xf5
    bhi L7a06c
    cmp r0, #0xf5
    bhs L7a2b8
    cmp r0, #0xf0
    beq L7a22c
    b L7a7c0
L7a06c:
    cmp r0, #0xfd
    beq L7a22c
    b L7a7c0
L7a078:
    ldr r1, =0x00000112
    cmp r0, r1
    bhi L7a098
    cmp r0, r1
    bhs L7a1d4
    cmp r0, #0x110
    beq L7a1d4
    b L7a7c0
L7a098:
    ldr r1, =0x00000117
    cmp r0, r1
    beq L7a22c
    b L7a7c0
L7a0a8:
    ldr r1, =0x00000152
    cmp r0, r1
    bhi L7a140
    cmp r0, r1
    bhs L7a22c
    ldr r1, =0x0000013d
    cmp r0, r1
    bhi L7a0f8
    cmp r0, r1
    bhs L7a22c
    ldr r1, =0x00000123
    cmp r0, r1
    bhi L7a0e8
    cmp r0, r1
    beq L7a22c
    b L7a7c0
L7a0e8:
    ldr r1, =0x00000133
    cmp r0, r1
    beq L7a22c
    b L7a7c0
L7a0f8:
    ldr r2, =0x00000146
    cmp r0, r2
    bhi L7a134
    ldr r1, =0x00000145
    cmp r0, r1
    blo L7a124
    cmp r0, r1
    beq L7a22c
    cmp r0, r2
    beq L7a22c
    b L7a7c0
L7a124:
    ldr r1, =0x0000013f
    cmp r0, r1
    beq L7a22c
    b L7a7c0
L7a134:
    cmp r0, #0x14c
    beq L7a2b8
    b L7a7c0
L7a140:
    ldr r1, =0x00000163
    cmp r0, r1
    bhi L7a1a0
    cmp r0, r1
    bhs L7a22c
    cmp r0, #0x158
    bhi L7a174
    cmp r0, #0x158
    bhs L7a2b8
    ldr r1, =0x00000156
    cmp r0, r1
    beq L7a76c
    b L7a7c0
L7a174:
    ldr r2, =0x0000015d
    cmp r0, r2
    bhi L7a7c0
    ldr r1, =0x00000159
    cmp r0, r1
    blo L7a7c0
    cmp r0, r1
    beq L7a2b8
    cmp r0, r2
    beq L7a22c
    b L7a7c0
L7a1a0:
    ldr r1, =0x0000016d
    cmp r0, r1
    bhi L7a1c4
    cmp r0, r1
    bhs L7a22c
    ldr r1, =0x00000165
    cmp r0, r1
    beq L7a22c
    b L7a7c0
L7a1c4:
    ldr r1, =0x00000171
    cmp r0, r1
    beq L7a464
    b L7a7c0
L7a1d4:
    add r0, r7, #0x5c
    ldmia r0, {r0, r1, r2}
    add r6, sp, #0x28
    stmia r6, {r0, r1, r2}
    add r3, sp, #0x34
    ldmia r7, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r2, r5
    and r0, r10, #0xff
    and r1, r4, #0xff
    bl func_ov002_02084ba8
    add r0, sp, #0x34
    mov r3, sp
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r1, #0
    str r1, [sp, #0xc]
    mov r1, r6
    mov r0, r10
    ldmia r1, {r1, r2, r3}
    bl func_ov002_02058294
    b L7a7c0
L7a22c:
    add r0, r7, #0x5c
    ldmia r0, {r0, r1, r2}
    add sb, sp, #0x88
    stmia sb, {r0, r1, r2}
    add r3, sp, #0xe8
    ldmia r7, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r2, r5
    and r0, r10, #0xff
    and r1, r4, #0xff
    bl func_ov002_02084ba8
    add r2, r6, #0x34
    ldr r1, [r2]
    and r0, r10, #0xff
    orr r1, r1, #4
    str r1, [r2]
    str r0, [sp]
    ldrb r0, [r8, #2]
    mov r1, #0
    ldrb r2, [r8]
    mov r0, r0, lsr #1
    and r0, r0, #0xff
    mov r3, r1
    bl func_ov002_02050e60
    add r0, sp, #0xe8
    mov r5, sp
    ldmia r0, {r0, r1, r2}
    stmia r5, {r0, r1, r2}
    mov r4, #0
    mov r3, sb
    str r4, [sp, #0xc]
    mov r0, r10
    ldmia r3, {r1, r2, r3}
    bl func_ov002_02058294
    b L7a7c0
L7a2b8:
    ldr r2, [r8, #4]
    ldr r1, [r7, #0x18]
    mov r0, #0
    sub r1, r2, r1
    str r1, [sp, #0x28]
    ldr r2, [r8, #8]
    ldr r1, [r7, #0x1c]
    add r3, sp, #0xdc
    sub r1, r2, r1
    str r0, [sp, #0x30]
    add r0, r8, #4
    str r1, [sp, #0x2c]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [sp, #0x14]
    ldr r1, [sp, #0xe4]
    ldr r0, [r0, #8]
    mov r2, r5
    add r0, r0, r0, lsr #31
    add r3, r1, r0, asr #1
    and r0, r10, #0xff
    and r1, r4, #0xff
    str r3, [sp, #0xe4]
    bl func_ov002_02084ba8
    add r0, sp, #0xdc
    mov r3, sp
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, #0
    str r0, [sp, #0xc]
    add r1, sp, #0x28
    mov r0, r10
    ldmia r1, {r1, r2, r3}
    bl func_ov002_02058294
    b L7a7c0
L7a344:
    mov r2, r5
    and r0, r10, #0xff
    and r1, r4, #0xff
    bl func_ov002_02084ba8
    add r2, r6, #0x34
    ldr r1, [r2]
    and r0, r10, #0xff
    orr r1, r1, #4
    str r1, [r2]
    str r0, [sp]
    ldrb r0, [r8, #2]
    mov r1, #0
    ldrb r2, [r8]
    mov r0, r0, lsr #1
    mov r3, r1
    and r0, r0, #0xff
    bl func_ov002_02050e60
    add r2, sb, #0x44
    ldrb r0, [r8, #2]
    ldrb r1, [r8, #1]
    and r2, r2, #0xff
    bl func_ov002_0204d2b4
    mov r1, #0
    add r0, r8, #0x100
    strh r1, [r0, #0x30]
    mov r0, #0xa0000
    str r0, [r8, #0x134]
    ldr r1, [r7, #8]
    mov r0, #4
    str r1, [sp]
    str r0, [sp, #4]
    mov r0, #0x15
    str r0, [sp, #8]
    mov r0, #0x20
    str r0, [sp, #0xc]
    mov r0, #0x2d
    mov r1, #5
    ldr r2, [r7]
    ldr r3, [r7, #4]
    bl func_ov002_02075d18
    mov r0, #8
    ldr r1, [r7]
    ldr r2, [r7, #4]
    ldr r3, [r7, #8]
    bl func_ov002_020766c4
    b L7a7c0
L7a3fc:
    and r2, r10, #0xff
    mov r0, #0x11
    mov r1, #5
    bl func_ov002_020759d4
    add r0, r7, #0x5c
    ldmia r0, {r0, r1, r2}
    add r6, sp, #0x7c
    stmia r6, {r0, r1, r2}
    add r3, sp, #0xd0
    ldmia r7, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    and r1, r4, #0xff
    mov r2, r5
    and r0, r10, #0xff
    bl func_ov002_02084ba8
    add r0, sp, #0xd0
    mov r5, sp
    ldmia r0, {r0, r1, r2}
    stmia r5, {r0, r1, r2}
    mov r4, #1
    mov r3, r6
    str r4, [sp, #0xc]
    mov r0, r10
    ldmia r3, {r1, r2, r3}
    bl func_ov002_02058294
    b L7a7c0
L7a464:
    add r0, r7, #0x5c
    ldmia r0, {r0, r1, r2}
    add sb, sp, #0x70
    stmia sb, {r0, r1, r2}
    add r3, sp, #0xc4
    ldmia r7, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r2, r5
    and r0, r10, #0xff
    and r1, r4, #0xff
    bl func_ov002_02084ba8
    add r2, r6, #0x34
    ldr r1, [r2]
    and r0, r10, #0xff
    orr r1, r1, #4
    str r1, [r2]
    str r0, [sp]
    ldrb r0, [r8, #2]
    mov r1, #0
    ldrb r2, [r8]
    mov r0, r0, lsr #1
    and r0, r0, #0xff
    mov r3, r1
    bl func_ov002_02050e60
    add r0, sp, #0xc4
    mov r5, sp
    ldmia r0, {r0, r1, r2}
    stmia r5, {r0, r1, r2}
    mov r4, #2
    mov r3, sb
    str r4, [sp, #0xc]
    mov r0, r10
    ldmia r3, {r1, r2, r3}
    bl func_ov002_02058294
    b L7a7c0
L7a4f0:
    add r0, r7, #0x5c
    ldmia r0, {r0, r1, r2}
    add sb, sp, #0x64
    stmia sb, {r0, r1, r2}
    add r3, sp, #0xb8
    ldmia r7, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r2, r5
    and r0, r10, #0xff
    and r1, r4, #0xff
    bl func_ov002_02084ba8
    add r2, r6, #0x34
    ldr r1, [r2]
    and r0, r10, #0xff
    orr r1, r1, #4
    str r1, [r2]
    str r0, [sp]
    ldrb r0, [r8, #2]
    mov r1, #0
    ldrb r2, [r8]
    mov r0, r0, lsr #1
    and r0, r0, #0xff
    mov r3, r1
    bl func_ov002_02050e60
    ldr r1, [sp, #0xc0]
    mov r0, #0xa
    str r1, [sp]
    ldr r2, [sp, #0xb8]
    ldr r3, [sp, #0xbc]
    mov r1, #0xb
    bl func_ov002_0207507c
    add r0, sp, #0xb8
    mov r5, sp
    ldmia r0, {r0, r1, r2}
    stmia r5, {r0, r1, r2}
    mov r4, #0
    mov r3, sb
    str r4, [sp, #0xc]
    mov r0, r10
    ldmia r3, {r1, r2, r3}
    bl func_ov002_02058294
    b L7a7c0
L7a598:
    mov r2, r5
    and r0, r10, #0xff
    and r1, r4, #0xff
    bl func_ov002_02084ba8
    add r2, r6, #0x34
    ldr r1, [r2]
    and r0, r10, #0xff
    orr r1, r1, #4
    str r1, [r2]
    str r0, [sp]
    ldrb r0, [r8, #2]
    mov r1, #0
    ldrb r2, [r8]
    mov r0, r0, lsr #1
    mov r3, r1
    and r0, r0, #0xff
    bl func_ov002_02050e60
    add r2, sb, #0x44
    ldrb r0, [r8, #2]
    ldrb r1, [r8, #1]
    and r2, r2, #0xff
    bl func_ov002_0204d2b4
    mov r1, #0
    add r0, r8, #0x100
    strh r1, [r0, #0x30]
    mov r0, #0xa0000
    str r0, [r8, #0x134]
    mov r0, #8
    ldr r1, [r7]
    ldr r2, [r7, #4]
    ldr r3, [r7, #8]
    bl func_ov002_020766c4
    b L7a7c0
L7a61c:
    add r0, r7, #0x5c
    ldmia r0, {r0, r1, r2}
    add sb, sp, #0x58
    stmia sb, {r0, r1, r2}
    add r3, sp, #0xac
    ldmia r7, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r2, r5
    and r0, r10, #0xff
    and r1, r4, #0xff
    bl func_ov002_02084ba8
    add r2, r6, #0x34
    ldr r1, [r2]
    and r0, r10, #0xff
    orr r1, r1, #4
    str r1, [r2]
    str r0, [sp]
    ldrb r0, [r8, #2]
    mov r1, #0
    ldrb r2, [r8]
    mov r0, r0, lsr #1
    and r0, r0, #0xff
    mov r3, r1
    bl func_ov002_02050e60
    ldr r1, [sp, #0xb4]
    mov r0, #7
    str r1, [sp]
    ldr r2, [sp, #0xac]
    ldr r3, [sp, #0xb0]
    mov r1, #9
    bl func_ov002_0207507c
    add r0, sp, #0xac
    mov r5, sp
    ldmia r0, {r0, r1, r2}
    stmia r5, {r0, r1, r2}
    mov r4, #2
    mov r3, sb
    str r4, [sp, #0xc]
    mov r0, r10
    ldmia r3, {r1, r2, r3}
    bl func_ov002_02058294
    b L7a7c0
L7a6c4:
    add r0, r7, #0x5c
    ldmia r0, {r0, r1, r2}
    add sb, sp, #0x4c
    stmia sb, {r0, r1, r2}
    add r3, sp, #0xa0
    ldmia r7, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r2, r5
    and r0, r10, #0xff
    and r1, r4, #0xff
    bl func_ov002_02084ba8
    add r2, r6, #0x34
    ldr r1, [r2]
    and r0, r10, #0xff
    orr r1, r1, #4
    str r1, [r2]
    str r0, [sp]
    ldrb r0, [r8, #2]
    mov r1, #0
    ldrb r2, [r8]
    mov r0, r0, lsr #1
    and r0, r0, #0xff
    mov r3, r1
    bl func_ov002_02050e60
    ldr r1, [sp, #0xa8]
    mov r0, #9
    str r1, [sp]
    ldr r2, [sp, #0xa0]
    ldr r3, [sp, #0xa4]
    mov r1, #7
    bl func_ov002_0207507c
    add r0, sp, #0xa0
    mov r5, sp
    ldmia r0, {r0, r1, r2}
    stmia r5, {r0, r1, r2}
    mov r4, #0
    mov r3, sb
    str r4, [sp, #0xc]
    mov r0, r10
    ldmia r3, {r1, r2, r3}
    bl func_ov002_02058294
    b L7a7c0
L7a76c:
    add r0, r7, #0x5c
    ldmia r0, {r0, r1, r2}
    add r6, sp, #0x40
    stmia r6, {r0, r1, r2}
    add r3, sp, #0x94
    ldmia r7, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r2, r5
    and r0, r10, #0xff
    and r1, r4, #0xff
    bl func_ov002_02084ba8
    add r0, sp, #0x94
    mov r3, sp
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r1, #3
    str r1, [sp, #0xc]
    mov r1, r6
    mov r0, r10
    ldmia r1, {r1, r2, r3}
    bl func_ov002_02058294
L7a7c0:
    ldr r0, [sp, #0x18]
    cmp r0, #1
    addeq r1, r7, #0xc8
    ldreq r0, [r1]
    orreq r0, r0, #0x100
    streq r0, [r1]
    add sp, sp, #0xf4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}