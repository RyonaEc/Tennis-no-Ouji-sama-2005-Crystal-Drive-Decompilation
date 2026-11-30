#include "types.h"

extern u8 data_ov005_020c9740[];
extern u32 func_02006504();
extern u32 func_0200f5f8();
extern u32 func_0200fba8();
extern u32 func_0200fc00();
extern u32 func_0200fd58();
extern u32 func_02026a04();
extern void func_ov005_0204c914(void);
extern u32 func_ov005_0204c9e8();
extern u32 func_ov005_0204e99c();
extern u32 func_ov005_0204f2ac();
extern u32 func_ov005_0204f2e0();
extern u32 func_ov005_0205544c();
extern u8 func_ov005_02065ca8[];
extern u32 func_ov005_0206721c();
extern u32 func_ov005_02069b4c();
asm void func_ov005_020675f8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x124
    ldr r0, [pc, #0xfec]
    add r1, sp, #0xb8
    ldr r10, [r0]
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    add r3, r10, #0x4300
    ldrh r4, [r3, #0x32]
    ldr r5, [pc, #0xfd0]
    mov r2, #1
    strh r4, [r10, #0x32]
    strh r2, [r10, #0x36]
    ldrh r2, [r5]
    ldr r6, [pc, #0xfc0]
    ldr r1, [pc, #0xfc0]
    bic r2, r2, #3
    orr r2, r2, #2
    strh r2, [r5]
    ldrh r5, [r6]
    add sb, r10, r1
    ldr r4, [pc, #0xfac]
    bic r1, r5, #3
    strh r1, [r6]
    ldrh r1, [r4]
    add r2, r10, #0x6a00
    bic r1, r1, #3
    orr r1, r1, #3
    strh r1, [r4]
    strh r0, [r2, #0x64]
    ldrh r0, [r3, #0x46]
    cmp r0, #0
    bne L67694
    add r0, r10, #0x7200
    ldrh r0, [r0, #0x7c]
    cmp r0, #0
    bne L67694
    bl func_ov005_0206721c
L67694:
    add r0, r10, #0x4300
    add r1, r10, #0x7200
    ldrh r2, [r0, #0x46]
    ldrh r0, [r1, #0x7c]
    orrs r0, r2, r0
    bne L67740
    mov r0, #6
    bl func_ov005_0204c9e8
    strh r0, [r10, #0xea]
    ldrh r0, [r10, #0xea]
    cmp r0, #0
    beq L67740
    cmp r0, #1
    bne L67730
    add r0, r10, #0x100
    ldrh r1, [r0, #0x22]
    cmp r1, #0
    bne L67740
    ldrh r1, [r0, #0x1e]
    mov r2, #0x1200
    cmp r1, #0
    movne r1, #0
    strneh r1, [r0, #0x1e]
    moveq r1, #1
    streqh r1, [r0, #0x1e]
    mov r0, #0
    str r0, [sp, #0xbc]
    ldr r0, [sp, #0xbc]
    ldr r1, [pc, #0xefc]
    bl func_02026a04
    bl func_ov005_0204c914
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, r10, #0x100
    mov r1, #4
    strh r1, [r0, #0x22]
    strh r1, [r0, #0x24]
    b L67740
L67730:
    cmp r0, #0xb
    addeq r0, r10, #0x100
    moveq r1, #4
    streqh r1, [r0, #0x24]
L67740:
    add r0, r10, #0x4300
    add r2, r10, #0x100
    ldrh r0, [r0, #0x32]
    ldrh r1, [r10, #0xea]
    ldrh r2, [r2, #0x24]
    bl func_ov005_0204e99c
    ldr r0, [pc, #0xeac]
    bl func_ov005_0205544c
    ldr r1, [pc, #0xea8]
    ldrh r0, [r1]
    bic r0, r0, #0x3f
    orr r0, r0, #0x1b
    orr r0, r0, #0x20
    strh r0, [r1]
    bl func_0200fc00
    ldr r1, [pc, #0xe90]
    ldr r2, [pc, #0xe90]
    cmp r0, r1
    movhi r0, r1
    ldr r1, [pc, #0xe88]
    umull r1, r6, r0, r1
    sub r1, r0, r6
    add r6, r6, r1, lsr #1
    mov r6, r6, lsr #0x11
    mul r3, r6, r2
    sub r0, r0, r3
    ldr r2, [pc, #0xe70]
    ldr r1, [pc, #0xe70]
    umull r2, r5, r0, r2
    mov r5, r5, lsr #0xb
    mov r2, #0xe10
    mul r7, r5, r2
    umull r4, r2, r6, r1
    ldr r3, [pc, #0xe5c]
    sub r8, r0, r7
    umull r4, r3, r6, r3
    mov r3, r3, lsr #5
    umull r4, r7, r3, r1
    ldr r0, [pc, #0xe4c]
    mov r7, r7, lsr #3
    umull r0, r4, r8, r0
    ldr r0, [pc, #0xe44]
    mov r2, r2, lsr #3
    umull r7, r8, r0, r7
    sub r7, r3, r7
    str r7, [sp, #0xc0]
    umull r3, r7, r2, r1
    mov r7, r7, lsr #3
    umull r3, r7, r0, r7
    sub r7, r2, r3
    umull r2, r3, r6, r1
    mov r3, r3, lsr #3
    umull r2, r3, r0, r3
    sub r3, r6, r2
    umull r2, r6, r5, r1
    mov r6, r6, lsr #3
    str r3, [sp, #0xc8]
    umull r2, r3, r6, r1
    mov r3, r3, lsr #3
    umull r2, r3, r0, r3
    sub r3, r6, r2
    str r3, [sp, #0xcc]
    umull r2, r3, r5, r1
    mov r3, r3, lsr #3
    umull r2, r3, r0, r3
    sub r3, r5, r2
    mov r4, r4, lsr #5
    umull r2, r5, r4, r1
    mov r5, r5, lsr #3
    umull r2, r6, r5, r1
    str r3, [sp, #0xd0]
    umull r1, r3, r4, r1
    mov r6, r6, lsr #3
    umull r1, r2, r0, r6
    sub r6, r5, r1
    mov r3, r3, lsr #3
    umull r1, r2, r0, r3
    sub r3, r4, r1
    str r7, [sp, #0xc4]
    str r6, [sp, #0xd4]
    str r3, [sp, #0xd8]
    ldr r4, [pc, #0xda8]
    bl func_0200fd58
    mvn r1, #0
    cmp r0, r1
    ldr r0, [pc, #0xd80]
    moveq r4, #0
    umull r0, r8, r4, r0
    sub r0, r4, r8
    add r8, r8, r0, lsr #1
    ldr r1, [pc, #0xd68]
    mov r8, r8, lsr #0x11
    mul r0, r8, r1
    ldr r2, [pc, #0xd64]
    sub r0, r4, r0
    umull r2, r7, r0, r2
    ldr r1, [pc, #0xd5c]
    mov r7, r7, lsr #0xb
    mov r2, #0xe10
    mul r5, r7, r2
    umull r2, r4, r8, r1
    umull r3, r2, r7, r1
    sub r11, r0, r5
    mov r4, r4, lsr #3
    umull r3, r5, r4, r1
    ldr r0, [pc, #0xd40]
    mov r5, r5, lsr #3
    umull r0, r6, r11, r0
    umull r11, r3, r8, r1
    ldr r0, [pc, #0xd34]
    mov r3, r3, lsr #3
    umull r5, r11, r0, r5
    sub r5, r4, r5
    umull r3, r4, r0, r3
    sub r3, r8, r3
    mov r2, r2, lsr #3
    str r3, [sp, #0xe4]
    umull r3, r4, r2, r1
    mov r4, r4, lsr #3
    umull r3, r4, r0, r4
    sub r4, r2, r3
    umull r2, r3, r7, r1
    mov r3, r3, lsr #3
    umull r2, r3, r0, r3
    sub r3, r7, r2
    mov r6, r6, lsr #5
    str r4, [sp, #0xe8]
    umull r2, r4, r6, r1
    mov r4, r4, lsr #3
    str r5, [sp, #0xe0]
    umull r2, r5, r4, r1
    str r3, [sp, #0xec]
    umull r1, r3, r6, r1
    mov r5, r5, lsr #3
    umull r1, r2, r0, r5
    sub r5, r4, r1
    mov r3, r3, lsr #3
    umull r1, r2, r0, r3
    sub r3, r6, r1
    ldr r0, [pc, #0xcc4]
    str r5, [sp, #0xf0]
    str r3, [sp, #0xf4]
    mov r7, #0x14
    mov r5, #0
    mov r11, #0xc0
    mov r4, #0x1c
    add r6, r10, r0
L6798c:
    ldrh r0, [sb, #0x30]
    mla r8, r7, r4, r6
    cmp r0, #0
    bne L679c0
    ldr r1, [r8]
    ldr r0, [r8, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r8, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    b L679d0
L679c0:
    ldr r0, [r8, #0x10]
    mov r1, r5
    mov r2, r11
    bl func_ov005_0204f2e0
L679d0:
    sub r1, r7, #0x14
    add r0, sp, #0xc0
    ldr r1, [r0, r1, lsl #2]
    ldrh r2, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    add r1, r2, r1
    mov r3, r1, lsl #0x10
    mov r1, r5
    mov r2, r5
    mov r3, r3, lsr #0x10
    bl func_ov005_0204f2ac
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x1b
    blo L6798c
    add r0, sb, #0x100
    ldrh r1, [r0, #0x8e]
    mov r0, #4
    str r0, [sp, #4]
    cmp r1, #4
    strlo r1, [sp, #4]
    mov r6, #0x1e
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
L67a38:
    mla r0, r6, r7, r10
    add r0, r0, #0x4000
    ldr r0, [r0, #0xe68]
    mov r1, r5
    mov r2, r4
    bl func_ov005_0204f2e0
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x21
    blo L67a38
    add r0, r10, #0x5000
    ldr r0, [r0, #0x3c4]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov005_0204f2e0
    mov r6, #0xa
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
L67a88:
    mla r0, r6, r7, r10
    add r0, r0, #0x4000
    ldr r0, [r0, #0xe68]
    mov r1, r5
    mov r2, r4
    bl func_ov005_0204f2e0
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x11
    blo L67a88
    mov r6, #0x32
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
L67ac4:
    mla r0, r6, r7, r10
    add r0, r0, #0x4000
    ldr r0, [r0, #0xe68]
    mov r1, r5
    mov r2, r4
    bl func_ov005_0204f2e0
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x39
    blo L67ac4
    mov r6, #0x21
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
L67b00:
    mla r0, r6, r7, r10
    add r0, r0, #0x4000
    ldr r0, [r0, #0xe68]
    mov r1, r5
    mov r2, r4
    bl func_ov005_0204f2e0
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x23
    blo L67b00
    mov r6, #0x23
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
L67b3c:
    mla r0, r6, r7, r10
    add r0, r0, #0x4000
    ldr r0, [r0, #0xe68]
    mov r1, r5
    mov r2, r4
    bl func_ov005_0204f2e0
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x25
    blo L67b3c
    mov r6, #0x25
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
L67b78:
    mla r0, r6, r7, r10
    add r0, r0, #0x4000
    ldr r0, [r0, #0xe68]
    mov r1, r5
    mov r2, r4
    bl func_ov005_0204f2e0
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x28
    blo L67b78
    mov r6, #0x3c
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
L67bb4:
    mla r0, r6, r7, r10
    add r0, r0, #0x4000
    ldr r0, [r0, #0xe68]
    mov r1, r5
    mov r2, r4
    bl func_ov005_0204f2e0
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x40
    blo L67bb4
    mov r6, #0x40
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
L67bf0:
    mla r0, r6, r7, r10
    add r0, r0, #0x4000
    ldr r0, [r0, #0xe68]
    mov r1, r5
    mov r2, r4
    bl func_ov005_0204f2e0
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x42
    blo L67bf0
    mov r6, #0x28
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
L67c2c:
    mla r0, r6, r7, r10
    add r0, r0, #0x4000
    ldr r0, [r0, #0xe68]
    mov r1, r5
    mov r2, r4
    bl func_ov005_0204f2e0
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x2e
    blo L67c2c
    mov r6, #0x50
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
L67c68:
    mla r0, r6, r7, r10
    add r0, r0, #0x4000
    ldr r0, [r0, #0xe68]
    mov r1, r5
    mov r2, r4
    bl func_ov005_0204f2e0
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x56
    blo L67c68
    ldr r0, [sp, #4]
    cmp r0, #0
    mov r0, #0
    str r0, [sp]
    bls L6883c
    str r0, [sp, #0x20]
    str r0, [sp, #0x24]
    str r0, [sp, #0x38]
    str r0, [sp, #0x3c]
    str r0, [sp, #0x4c]
    str r0, [sp, #0x50]
    mov r0, #0xa
    str r0, [sp, #0x18]
    ldr r0, [sp]
    add r5, sp, #0x100
    str r0, [sp, #0x5c]
    str r0, [sp, #0x60]
    str r0, [sp, #0x70]
    str r0, [sp, #0x74]
    str r0, [sp, #0x80]
    str r0, [sp, #0x84]
    str r0, [sp, #0x90]
    str r0, [sp, #0x94]
    str r0, [sp, #0xa4]
    str r0, [sp, #0xa8]
    str r0, [sp, #0xb0]
    str r0, [sp, #0xb4]
    str r0, [sp, #0x14]
    mov r0, #0x1e
    str r0, [sp, #0x1c]
    ldr r0, [sp]
    mov r4, #0xc0
    str r0, [sp, #0x2c]
    mov r0, #5
    str r0, [sp, #0x30]
    mov r0, #0xc
    str r0, [sp, #0x34]
    ldr r0, [sp]
    str r0, [sp, #0x40]
    mov r0, #3
    str r0, [sp, #0x44]
    mov r0, #0x33
    str r0, [sp, #0x48]
    ldr r0, [sp]
    str r0, [sp, #0x54]
    mov r0, #0x3c
    str r0, [sp, #0x58]
    mov r0, #1
    str r0, [sp, #0x64]
    ldr r0, [sp]
    str r0, [sp, #0x68]
    mov r0, #0x21
    str r0, [sp, #0x6c]
    ldr r0, [sp]
    str r0, [sp, #0x78]
    mov r0, #0x51
    str r0, [sp, #0x7c]
    ldr r0, [sp]
    str r0, [sp, #0x88]
    mov r0, #0x25
    str r0, [sp, #0x8c]
    mov r0, #2
    str r0, [sp, #0x98]
    ldr r0, [sp]
    str r0, [sp, #0x9c]
    mov r0, #0x40
    str r0, [sp, #0xa0]
    mov r0, #0x29
    str r0, [sp, #0xac]
    ldr r0, [sp]
    str r0, [sp, #0x28]
L67db0:
    ldr r0, [sp]
    mov r1, #0x12
    mul r1, r0, r1
    mov r0, r1, lsl #0x10
    mov r8, r0, asr #0x10
    add r0, sb, #0x100
    ldrh r1, [r0, #0x90]
    ldr r0, [sp]
    add r0, r0, r1
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x70]
    cmp r0, #0
    bne L67fd4
    bl func_0200f5f8
    ldr r1, [sp, #0x14]
    mov r0, r0, lsl #0x10
    str r1, [sp, #0x11c]
    mov r0, r0, lsr #0x10
    ldr r1, [pc, #0x824]
    str r0, [sp, #0x10c]
    umull r1, r6, r0, r1
    ldr r1, [pc, #0x814]
    mov r6, r6, lsr #5
    umull r1, r2, r6, r1
    ldr r1, [pc, #0x814]
    mov r2, r2, lsr #3
    umull r2, r3, r1, r2
    sub r2, r6, r2
    mov r1, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    str r1, [sp, #0x100]
    ldr r1, [pc, #0x7ec]
    ldr r11, [sp, #0x14]
    umull r1, r6, r0, r1
    ldr r1, [pc, #0x7e0]
    mov r6, r6, lsr #3
    umull r1, r2, r6, r1
    ldr r1, [pc, #0x7e0]
    mov r2, r2, lsr #3
    umull r2, r3, r1, r2
    sub r2, r6, r2
    mov r1, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    str r1, [sp, #0x104]
    ldr r1, [pc, #0x7b8]
    umull r1, r2, r0, r1
    ldr r1, [pc, #0x7bc]
    mov r2, r2, lsr #3
    umull r2, r3, r1, r2
    sub r2, r0, r2
    mov r0, r2, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #0x108]
    mov r1, r11
L67e8c:
    ldr r0, [r5, r1, lsl #2]
    cmp r0, #0
    addeq r0, r11, #1
    moveq r0, r0, lsl #0x10
    ldrne r1, [sp, #0x18]
    moveq r11, r0, lsr #0x10
    add r0, r1, #1
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #2
    blo L67e8c
    ldr r6, [sp, #0x1c]
L67ebc:
    ldr r0, [pc, #0x774]
    add r1, r10, r0
    mov r0, #0x1c
    mla r7, r6, r0, r1
    sub r0, r6, #0x1e
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #0x10]
    ldrh r0, [sb, #0x30]
    cmp r0, #0
    bne L67f20
    ldr r0, [sp, #0x10]
    add r0, r0, #1
    cmp r11, r0
    bge L67f20
    ldr r0, [r7, #0x10]
    ldr r1, [r7]
    ldr r2, [r7, #4]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    add r2, r2, r8
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    b L67f30
L67f20:
    ldr r0, [r7, #0x10]
    ldr r1, [sp, #0x20]
    mov r2, r4
    bl func_ov005_0204f2e0
L67f30:
    ldr r0, [sp, #0x10]
    ldr r1, [sp, #0x24]
    ldr r3, [r5, r0, lsl #2]
    ldr r0, [r7, #0x10]
    ldrh r7, [r7, #0x1a]
    mov r2, r1
    add r3, r7, r3
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov005_0204f2ac
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x21
    blo L67ebc
    ldr r0, [pc, #0x6c8]
    str r0, [sp, #0x100]
    bl func_0200f5f8
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    ldr r0, [sp, #0x100]
    str r1, [sp, #0x104]
    cmp r0, r1
    bhi L6881c
    ldr r0, [pc, #0x6a8]
    add r6, r10, r0
    ldr r2, [r6, #4]
    ldr r1, [r6]
    add r2, r2, r8
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r6, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    ldr r1, [sp, #0x28]
    ldrh r3, [r6, #0x1a]
    ldr r0, [r6, #0x10]
    mov r2, r1
    bl func_ov005_0204f2ac
    b L6881c
L67fd4:
    cmp r0, #1
    bne L680a8
    ldr r0, [sp, #0x2c]
    ldr r6, [sp, #0x34]
    str r0, [sp, #0x100]
    str r0, [sp, #0x104]
    ldr r0, [sp, #0x30]
    str r0, [sp, #0x108]
    ldr r0, [sp, #0x2c]
    str r0, [sp, #0x10c]
    str r0, [sp, #0x110]
    str r0, [sp, #0x114]
    str r0, [sp, #0x118]
    str r0, [sp, #0x11c]
L6800c:
    ldr r0, [pc, #0x624]
    add r1, r10, r0
    mov r0, #0x1c
    mla r7, r6, r0, r1
    sub r0, r6, #0xa
    mov r0, r0, lsl #0x10
    mov r11, r0, lsr #0x10
    ldrh r0, [sb, #0x30]
    cmp r0, #0
    bne L6805c
    ldr r0, [r7, #0x10]
    ldr r1, [r7]
    ldr r2, [r7, #4]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    add r2, r2, r8
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    b L6806c
L6805c:
    ldr r0, [r7, #0x10]
    ldr r1, [sp, #0x38]
    mov r2, r4
    bl func_ov005_0204f2e0
L6806c:
    ldr r0, [r7, #0x10]
    ldrh r7, [r7, #0x1a]
    ldr r3, [r5, r11, lsl #2]
    ldr r1, [sp, #0x3c]
    add r3, r7, r3
    mov r3, r3, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov005_0204f2ac
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x11
    blo L6800c
    b L6881c
L680a8:
    cmp r0, #8
    bne L6817c
    ldr r0, [sp, #0x40]
    ldr r6, [sp, #0x48]
    str r0, [sp, #0x100]
    ldr r0, [sp, #0x44]
    str r0, [sp, #0x104]
    ldr r0, [sp, #0x40]
    str r0, [sp, #0x108]
    str r0, [sp, #0x10c]
    str r0, [sp, #0x110]
    str r0, [sp, #0x114]
    str r0, [sp, #0x118]
    str r0, [sp, #0x11c]
L680e0:
    ldr r0, [pc, #0x550]
    add r1, r10, r0
    mov r0, #0x1c
    mla r7, r6, r0, r1
    sub r0, r6, #0x32
    mov r0, r0, lsl #0x10
    mov r11, r0, lsr #0x10
    ldrh r0, [sb, #0x30]
    cmp r0, #0
    bne L68130
    ldr r0, [r7, #0x10]
    ldr r1, [r7]
    ldr r2, [r7, #4]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    add r2, r2, r8
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    b L68140
L68130:
    ldr r0, [r7, #0x10]
    ldr r1, [sp, #0x4c]
    mov r2, r4
    bl func_ov005_0204f2e0
L68140:
    ldr r0, [r7, #0x10]
    ldrh r7, [r7, #0x1a]
    ldr r3, [r5, r11, lsl #2]
    ldr r1, [sp, #0x50]
    add r3, r7, r3
    mov r3, r3, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov005_0204f2ac
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x39
    blo L680e0
    b L6881c
L6817c:
    cmp r0, #2
    bne L68320
    bl func_0200fba8
    ldr r1, [pc, #0x4b4]
    str r0, [sp, #0x110]
    cmp r0, r1
    movhi r0, r1
    strhi r0, [sp, #0x110]
    ldr r1, [sp, #0x110]
    ldr r0, [pc, #0x4a0]
    ldr r11, [sp, #0x54]
    umull r2, r0, r1, r0
    ldr r2, [pc, #0x470]
    mov r0, r0, lsr #6
    umull r2, r3, r0, r2
    ldr r2, [pc, #0x470]
    mov r3, r3, lsr #3
    umull r3, r6, r2, r3
    sub r3, r0, r3
    ldr r0, [pc, #0x458]
    str r3, [sp, #0x100]
    umull r2, r0, r1, r0
    ldr r2, [pc, #0x448]
    mov r0, r0, lsr #5
    umull r2, r3, r0, r2
    ldr r2, [pc, #0x448]
    mov r3, r3, lsr #3
    umull r3, r6, r2, r3
    sub r3, r0, r3
    ldr r0, [pc, #0x42c]
    str r3, [sp, #0x104]
    umull r2, r0, r1, r0
    ldr r2, [pc, #0x420]
    mov r0, r0, lsr #3
    umull r2, r3, r0, r2
    ldr r2, [pc, #0x420]
    mov r3, r3, lsr #3
    umull r3, r6, r2, r3
    sub r3, r0, r3
    ldr r0, [pc, #0x404]
    str r3, [sp, #0x108]
    umull r0, r2, r1, r0
    ldr r0, [pc, #0x404]
    mov r2, r2, lsr #3
    umull r2, r3, r0, r2
    sub r2, r1, r2
    str r2, [sp, #0x10c]
    mov r1, r11
L6823c:
    ldr r0, [r5, r1, lsl #2]
    cmp r0, #0
    addeq r0, r11, #1
    moveq r0, r0, lsl #0x10
    ldrne r1, [sp, #0x18]
    moveq r11, r0, lsr #0x10
    add r0, r1, #1
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #3
    blo L6823c
    ldr r6, [sp, #0x58]
L6826c:
    ldr r0, [pc, #0x3c4]
    add r1, r10, r0
    mov r0, #0x1c
    mla r7, r6, r0, r1
    sub r0, r6, #0x3c
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #0xc]
    ldrh r0, [sb, #0x30]
    cmp r0, #0
    bne L682d0
    ldr r0, [sp, #0xc]
    add r0, r0, #1
    cmp r11, r0
    bge L682d0
    ldr r0, [r7, #0x10]
    ldr r1, [r7]
    ldr r2, [r7, #4]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    add r2, r2, r8
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    b L682e0
L682d0:
    ldr r0, [r7, #0x10]
    ldr r1, [sp, #0x5c]
    mov r2, r4
    bl func_ov005_0204f2e0
L682e0:
    ldr r0, [sp, #0xc]
    ldr r1, [sp, #0x60]
    ldr r3, [r5, r0, lsl #2]
    ldr r0, [r7, #0x10]
    ldrh r7, [r7, #0x1a]
    mov r2, r1
    add r3, r7, r3
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov005_0204f2ac
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x40
    blo L6826c
    b L6881c
L68320:
    cmp r0, #3
    bne L683d8
    ldr r0, [sp, #0x64]
    ldr r6, [sp, #0x6c]
    str r0, [sp, #0x100]
    ldr r0, [sp, #0x68]
    str r0, [sp, #0x104]
L6833c:
    ldr r0, [pc, #0x2f4]
    add r1, r10, r0
    mov r0, #0x1c
    mla r7, r6, r0, r1
    sub r0, r6, #0x21
    mov r0, r0, lsl #0x10
    mov r11, r0, lsr #0x10
    ldrh r0, [sb, #0x30]
    cmp r0, #0
    bne L6838c
    ldr r0, [r7, #0x10]
    ldr r1, [r7]
    ldr r2, [r7, #4]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    add r2, r2, r8
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    b L6839c
L6838c:
    ldr r0, [r7, #0x10]
    ldr r1, [sp, #0x70]
    mov r2, r4
    bl func_ov005_0204f2e0
L6839c:
    ldr r0, [r7, #0x10]
    ldrh r7, [r7, #0x1a]
    ldr r3, [r5, r11, lsl #2]
    ldr r1, [sp, #0x74]
    add r3, r7, r3
    mov r3, r3, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov005_0204f2ac
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x23
    blo L6833c
    b L6881c
L683d8:
    cmp r0, #4
    bne L684ac
    ldr r0, [sp, #0x78]
    ldr r6, [sp, #0x7c]
    str r0, [sp, #0x100]
    str r0, [sp, #0x104]
    str r0, [sp, #0x108]
    ldr r0, [sp, #0x64]
    str r0, [sp, #0x10c]
    str r0, [sp, #0x110]
    ldr r0, [sp, #0x78]
    str r0, [sp, #0x114]
    str r0, [sp, #0x118]
    str r0, [sp, #0x11c]
L68410:
    ldr r0, [pc, #0x220]
    add r1, r10, r0
    mov r0, #0x1c
    mla r7, r6, r0, r1
    sub r0, r6, #0x50
    mov r0, r0, lsl #0x10
    mov r11, r0, lsr #0x10
    ldrh r0, [sb, #0x30]
    cmp r0, #0
    bne L68460
    ldr r0, [r7, #0x10]
    ldr r1, [r7]
    ldr r2, [r7, #4]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    add r2, r2, r8
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    b L68470
L68460:
    ldr r0, [r7, #0x10]
    ldr r1, [sp, #0x80]
    mov r2, r4
    bl func_ov005_0204f2e0
L68470:
    ldr r0, [r7, #0x10]
    ldrh r7, [r7, #0x1a]
    ldr r3, [r5, r11, lsl #2]
    ldr r1, [sp, #0x84]
    add r3, r7, r3
    mov r3, r3, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov005_0204f2ac
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x56
    blo L68410
    b L6881c
L684ac:
    cmp r0, #5
    bne L68698
    ldr r0, [sp, #0x18]
    ldr r1, [sp, #0x18]
    str r0, [sp, #0x10c]
    ldr r0, [sp, #0x88]
    str r0, [sp, #0x11c]
    ldr r0, [pc, #0x158]
    umull r0, r3, r1, r0
    ldr r0, [pc, #0x14c]
    mov r3, r3, lsr #5
    umull r0, r1, r3, r0
    ldr r0, [pc, #0x14c]
    mov r1, r1, lsr #3
    umull r1, r2, r0, r1
    sub r1, r3, r1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #0x100]
    ldr r1, [sp, #0x18]
    ldr r0, [pc, #0x120]
    umull r0, r3, r1, r0
    ldr r0, [pc, #0x118]
    mov r3, r3, lsr #3
    umull r0, r1, r3, r0
    ldr r0, [pc, #0x118]
    mov r1, r1, lsr #3
    umull r1, r2, r0, r1
    sub r1, r3, r1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #0x104]
    ldr r1, [sp, #0x18]
    ldr r0, [pc, #0xec]
    umull r0, r2, r1, r0
    ldr r0, [pc, #0xf0]
    mov r2, r2, lsr #3
    umull r1, r2, r0, r2
    ldr r0, [sp, #0x18]
    sub r2, r0, r1
    mov r0, r2, lsl #0x10
    mov r0, r0, lsr #0x10
    ldr r1, [sp, #0x88]
    str r0, [sp, #0x108]
L6855c:
    ldr r0, [r5, r1, lsl #2]
    cmp r0, #0
    ldreq r0, [sp, #0x11c]
    ldrne r1, [sp, #0x18]
    addeq r0, r0, #1
    streq r0, [sp, #0x11c]
    add r0, r1, #1
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #2
    blo L6855c
    ldr r0, [sp, #0x11c]
    ldr r6, [sp, #0x8c]
    str r0, [sp, #8]
L68594:
    ldr r0, [pc, #0x9c]
    add r1, r10, r0
    mov r0, #0x1c
    mla r7, r6, r0, r1
    sub r0, r6, #0x25
    mov r0, r0, lsl #0x10
    mov r11, r0, lsr #0x10
    ldrh r0, [sb, #0x30]
    cmp r0, #0
    bne L6864c
    ldr r0, [sp, #8]
    add r1, r11, #1
    cmp r0, r1
    bhs L6864c
    ldr r0, [r7, #0x10]
    ldr r1, [r7]
    ldr r2, [r7, #4]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    add r2, r2, r8
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    b L6865c
    dcd data_ov005_020c9740
    dcd 0x04000008
    dcd 0x0400000a
    dcd 0x0000774c
    dcd 0x0400000e
    dcd 0x0660c800
    dcd 0x000001f9
    dcd 0x04000048
    dcd 0x0cdfe5c4
    dcd 0x00034bc0
    dcd 0x36b06e71
    dcd 0x91a2b3c5
    dcd 0xcccccccd
    dcd 0x51eb851f
    dcd 0x88888889
    dcd 0x0000000a
    dcd 0x00069780
    dcd 0x00004e58
    dcd 0x0000013d
    dcd 0x000053b4
    dcd 0x0000270f
    dcd 0x10624dd3
L6864c:
    ldr r0, [r7, #0x10]
    ldr r1, [sp, #0x90]
    mov r2, r4
    bl func_ov005_0204f2e0
L6865c:
    ldr r0, [r7, #0x10]
    ldrh r7, [r7, #0x1a]
    ldr r3, [r5, r11, lsl #2]
    ldr r1, [sp, #0x94]
    add r3, r7, r3
    mov r3, r3, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov005_0204f2ac
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x28
    blo L68594
    b L6881c
L68698:
    cmp r0, #9
    bne L68774
    ldr r0, [sp, #0x98]
    ldr r6, [sp, #0xa0]
    cmp r0, #0
    ldr r0, [sb, #0x198]
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #0x10c]
    ldr r0, [sp, #0x98]
    str r0, [sp, #0x100]
    ldr r0, [sp, #0x9c]
    str r0, [sp, #0x104]
    str r0, [sp, #0x11c]
    addeq r0, r0, #1
    streq r0, [sp, #0x11c]
L686d8:
    ldr r0, [pc, #-0xa8]
    add r1, r10, r0
    mov r0, #0x1c
    mla r7, r6, r0, r1
    sub r0, r6, #0x40
    mov r0, r0, lsl #0x10
    mov r11, r0, lsr #0x10
    ldrh r0, [sb, #0x30]
    cmp r0, #0
    bne L68728
    ldr r0, [r7, #0x10]
    ldr r1, [r7]
    ldr r2, [r7, #4]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    add r2, r2, r8
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    b L68738
L68728:
    ldr r0, [r7, #0x10]
    ldr r1, [sp, #0xa4]
    mov r2, r4
    bl func_ov005_0204f2e0
L68738:
    ldr r0, [r7, #0x10]
    ldrh r7, [r7, #0x1a]
    ldr r3, [r5, r11, lsl #2]
    ldr r1, [sp, #0xa8]
    add r3, r7, r3
    mov r3, r3, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov005_0204f2ac
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x42
    blo L686d8
    b L6881c
L68774:
    cmp r0, #6
    bne L6881c
    ldr r6, [sp, #0xac]
L68780:
    ldr r0, [pc, #-0x150]
    add r1, r10, r0
    mov r0, #0x1c
    mla r7, r6, r0, r1
    sub r0, r6, #0x28
    mov r0, r0, lsl #0x10
    mov r11, r0, lsr #0x10
    ldrh r0, [sb, #0x30]
    cmp r0, #0
    bne L687d0
    ldr r0, [r7, #0x10]
    ldr r1, [r7]
    ldr r2, [r7, #4]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    add r2, r2, r8
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    b L687e0
L687d0:
    ldr r0, [r7, #0x10]
    ldr r1, [sp, #0xb0]
    mov r2, r4
    bl func_ov005_0204f2e0
L687e0:
    add r0, sp, #0xe0
    ldr r3, [r0, r11, lsl #2]
    ldr r0, [r7, #0x10]
    ldrh r7, [r7, #0x1a]
    ldr r1, [sp, #0xb4]
    add r3, r7, r3
    mov r3, r3, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov005_0204f2ac
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x2e
    blo L68780
L6881c:
    ldr r0, [sp]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    ldr r0, [sp, #4]
    str r1, [sp]
    cmp r1, r0
    blo L67db0
L6883c:
    ldr r0, [pc, #-0x20c]
    mov r8, #0x46
    mov r6, #0
    add r7, r10, r0
    mov r11, #0xc0
    add r4, sb, #0x100
    mov r5, #0x1c
L68858:
    ldrh r1, [sb, #0x30]
    mla r0, r8, r5, r7
    cmp r1, #0
    bne L688a4
    ldrh r1, [sb, #0xc]
    cmp r1, #0
    bne L688a4
    ldrh r1, [r4, #0x8e]
    cmp r1, #4
    bls L688a4
    ldr r1, [r0]
    ldr r2, [r0, #4]
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    b L688b4
L688a4:
    ldr r0, [r0, #0x10]
    mov r1, r6
    mov r2, r11
    bl func_ov005_0204f2e0
L688b4:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x48
    blo L68858
    mov r0, #0
    bl func_ov005_02069b4c
    add r0, r10, #0x4300
    ldrh r1, [r0, #0x46]
    mov r3, #0
    cmp r1, #0xa
    movhi r1, #0
    strhih r1, [r0, #0xa6]
    movhi r1, #0x4f
    strhih r1, [r0, #0x32]
    add r0, r10, #0x4300
    ldrh r0, [r0, #0x46]
    cmp r0, #0
    ldrne r0, [pc, #0x294]
    addne r1, r10, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, r10, #0x7200
    ldrh r0, [r0, #0x7c]
    cmp r0, #0
    ldrne r0, [pc, #0x278]
    addne r1, r10, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r1, [pc, #0x268]
L68934:
    add r2, r10, r3, lsl #1
    add r0, r2, #0x4400
    ldrh r0, [r0, #0x78]
    cmp r0, #0
    ldrneh r0, [r2, r1]!
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #5
    blo L68934
    add r0, r10, #0x7200
    ldrh r3, [r0, #0xa6]
    ldr r1, [pc, #0x230]
    ldr r2, [pc, #0x230]
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    bne L689ac
    ldr r0, [pc, #0x218]
    add r1, r10, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r1]
    and r0, r0, #3
    strh r0, [r1]
L689ac:
    ldr r0, [pc, #0x1fc]
    add r1, r10, #0x7200
    add r2, r10, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0xa8]
    ldr r2, [pc, #-0x3a0]
    cmp r0, #2
    ldrhi r0, [pc, #0x1dc]
    addhi r1, r10, r0
    ldrhih r0, [r1]
    subhi r0, r0, #1
    strhih r0, [r1]
    add r0, r10, #0x7200
    ldrh r3, [r0, #0xa6]
    ldr r1, [pc, #0x1c4]
    smull r0, r4, r1, r3
    mov r4, r4, asr #2
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    bne L68a44
    ldr r0, [pc, #0x1a4]
    ldr r1, [pc, #0x188]
    add r5, r10, r0
    ldrh r0, [r5]
    ldr r2, [pc, #0x180]
    add r0, r0, #1
    strh r0, [r5]
    ldrh r3, [r5]
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    strh r4, [r5]
L68a44:
    add r0, r10, #0x7200
    ldrh r3, [r0, #0xa6]
    ldr r1, [pc, #0x16c]
    ldr r2, [pc, #0x16c]
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    ldreq r0, [pc, #0x158]
    ldr r2, [pc, #-0x444]
    addeq r1, r10, r0
    ldreqh r0, [r1]
    addeq r0, r0, #1
    streqh r0, [r1]
    add r0, r10, #0x7200
    ldrh r3, [r0, #0xa6]
    ldr r1, [pc, #0x128]
    smull r0, r4, r1, r3
    mov r4, r4, asr #2
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    bne L68ae0
    ldr r0, [pc, #0x118]
    ldr r1, [pc, #0xec]
    add r5, r10, r0
    ldrh r0, [r5]
    ldr r2, [pc, #0xe4]
    add r0, r0, #1
    strh r0, [r5]
    ldrh r3, [r5]
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    strh r4, [r5]
L68ae0:
    ldr r0, [pc, #0xe8]
    mov r3, #0
    add r2, r10, r0
    add r1, r10, #0x4400
L68af0:
    ldrh r0, [r1, #0x82]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo L68af0
    ldr r0, [pc, #0xb4]
    mov r3, #0
    add r2, r10, r0
    add r1, r10, #0x4400
L68b28:
    ldrh r0, [r1, #0x84]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo L68b28
    ldrh r0, [sb, #0x30]
    cmp r0, #0
    addne r1, sb, #0x30
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r1, [pc, #0x68]
    add r0, r10, #0x100
    str r1, [r10, #4]
    ldrh r0, [r0, #0x24]
    cmp r0, #0
    addne r1, r10, #0x124
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add sp, sp, #0x124
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd 0x00004346
    dcd 0x0000727c
    dcd 0x00004478
    dcd 0x55555556
    dcd 0x00000003
    dcd 0x000072cc
    dcd 0x000072a6
    dcd 0x000072a8
    dcd 0x66666667
    dcd 0x000072ce
    dcd 0x2aaaaaab
    dcd 0x00000006
    dcd 0x000072d0
    dcd 0x000072d2
    dcd 0x00004482
    dcd 0x00004484
    dcd func_ov005_02065ca8
}