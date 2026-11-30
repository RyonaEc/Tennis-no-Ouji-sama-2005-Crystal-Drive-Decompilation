#include "types.h"

extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_0200880c();
extern u32 func_02008908();
extern u32 func_0200e9cc();
extern u32 func_0200fba8();
extern u32 func_0200fc00();
extern u32 func_0200fdf4();
extern u32 func_0200ffa8();
extern u32 func_020101b4();
extern u32 func_02021af0();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov005_0204cd00();
extern u32 func_ov005_0204ce98();
extern u32 func_ov005_0204dcf0();
extern u32 func_ov005_0204eadc();
extern u32 func_ov005_0205587c();
extern u32 func_ov005_02065ca8();
extern u32 func_ov005_02066304();
extern u32 func_ov005_020664b8();
extern u32 func_ov005_02066ff4();
extern u32 func_ov005_02067384();
extern u32 func_ov005_020695a4();
extern u32 func_ov005_020695bc();
extern u32 func_ov005_02069698();
asm void func_ov005_02068bdc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xbc
    ldr r1, =data_ov005_020c9740
    ldr r0, =data_ov005_020c9744
    ldr r5, [r1]
    ldr r3, [r0]
    add r1, r5, #0x4300
    ldrh r2, [r1, #0x3c]
    ldr r0, =0x0000774c
    add r3, r3, #0x50000
    cmp r2, #5
    add r4, r5, r0
    mov r7, #0
    addls pc, pc, r2, lsl #2
    b L68fe8
    b L68c30
    b L68eb0
    b L68ec4
    b L68f68
    b L68f98
    b L68fb8
L68c30:
    ldrh r0, [r1, #0x88]
    cmp r0, #0x1f4
    blo L68c84
    add r0, r5, #0x4500
    strh r7, [r0, #0xfc]
    ldrh r2, [r0, #0xfc]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    mov r2, #0x4000000
    ldr r0, [r2]
    ldr r1, =0x04001000
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1b00
    str r0, [r2]
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1100
    str r0, [r1]
    b L68ce4
L68c84:
    add r0, r5, #0x4500
    mov r1, #0x10
    strh r1, [r0, #0xfc]
    ldrh r2, [r0, #0xfc]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r5, #0x4500
    ldrh r2, [r0, #0xfc]
    ldr r0, =0x04001050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    ldr r2, =0x04000048
    ldr r1, =0x04001048
    ldrh r0, [r2]
    bic r0, r0, #0x3f
    orr r0, r0, #0x20
    strh r0, [r2]
    ldrh r0, [r1]
    bic r0, r0, #0x3f
    orr r0, r0, #0x20
    strh r0, [r1]
L68ce4:
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, #0x6000000
    mov r2, #0xc000
    bl func_02026a04
    add r0, r5, #0x4300
    ldrh r6, [r0, #0x88]
    cmp r6, #0x1f4
    blo L68d2c
    mov r0, #0
    strh r0, [sp]
    ldr r1, =0x00004330
    ldrh r0, [sp]
    ldr r2, =0x0000321c
    add r1, r5, r1
    bl func_020269b8
    b L68d48
L68d2c:
    mov r0, #0
    strh r0, [sp, #2]
    ldr r1, =0x00004330
    ldrh r0, [sp, #2]
    ldr r2, =0x0000501c
    add r1, r5, r1
    bl func_020269b8
L68d48:
    add r0, r5, #0x4300
    strh r6, [r0, #0x88]
    mov r0, #0
    mov r3, #0xe
L68d58:
    add r2, r5, r0, lsl #1
    strh r3, [r2, #0xb4]
    add r0, r0, #1
    ldrh r1, [r2, #0xb4]
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    strh r1, [r2, #0xac]
    cmp r0, #4
    blo L68d58
    mov r3, #0
    mov r2, #0xe
L68d84:
    add r0, r3, #1
    add r1, r3, #4
    mov r0, r0, lsl #0x10
    add r1, r5, r1, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0xb4]
    cmp r3, #4
    blo L68d84
    mov r3, #0
    mov r2, r3
L68dac:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r5, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x4c]
    cmp r3, #0xc
    blo L68dac
    bl func_0200fc00
    mov r0, #0x12
    bl func_020101b4
    cmp r0, #0
    movne r7, #1
    mov r0, #0x13
    bl func_020101b4
    cmp r0, #0
    movne r7, #1
    mov r0, #0x14
    bl func_020101b4
    cmp r0, #0
    movne r7, #1
    mov r0, #0x15
    bl func_020101b4
    cmp r0, #0
    movne r7, #1
    mov r0, #0x16
    bl func_020101b4
    cmp r0, #0
    movne r7, #1
    mov r0, #0x17
    bl func_020101b4
    cmp r0, #0
    movne r7, #1
    mov r0, #0x18
    bl func_020101b4
    cmp r0, #0
    movne r7, #1
    mov r0, #0x19
    bl func_020101b4
    cmp r0, #0
    movne r7, #1
    mov r0, #0x1a
    bl func_020101b4
    cmp r0, #0
    movne r7, #1
    cmp r7, #0
    movne r0, #0
    strneh r0, [r4, #0xc]
    moveq r0, #1
    streqh r0, [r4, #0xc]
    ldrh r0, [r4, #0xc]
    mov r1, #0
    mov r3, r1
    strh r0, [r5, #0xf4]
L68e80:
    add r0, r1, #1
    add r2, r4, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x100
    mov r1, r1, lsr #0x10
    strh r3, [r0, #0x70]
    cmp r1, #0x10
    blo L68e80
    add r0, r5, #0x4300
    mov r1, #1
    strh r1, [r0, #0x3c]
    b L69548
L68eb0:
    bl func_ov005_020695a4
    add r0, r5, #0x4300
    mov r1, #2
    strh r1, [r0, #0x3c]
    b L69548
L68ec4:
    ldrh r0, [r1, #0x88]
    cmp r0, #0x1f4
    blo L68ee4
    ldr r0, =0x04000050
    mov r2, r7
    mov r1, #9
    bl func_02021af0
    b L68ef4
L68ee4:
    ldr r0, =0x04000050
    mov r1, #8
    mvn r2, #0xf
    bl func_02021af0
L68ef4:
    mov r0, #0
    bl func_ov005_02066ff4
    mov r0, #1
    bl func_ov005_02066ff4
    add r1, r5, #0x4500
    mov r0, #0x10
    strh r0, [r1, #0xfc]
    add r0, r5, #0x4600
    mov r2, #0
    strh r2, [r0, #4]
    ldrh r2, [r1, #0xfc]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r5, #0x4500
    ldrh r2, [r0, #0xfc]
    ldr r0, =0x04001050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    mov r0, #0
    bl func_ov005_02069698
    mov r0, #1
    bl func_ov005_02069698
    add r0, r5, #0x4300
    mov r1, #3
    strh r1, [r0, #0x3c]
    b L69548
L68f68:
    mov r0, r7
    bl func_ov005_020664b8
    mov r0, #1
    bl func_ov005_020664b8
    mov r0, r7
    bl func_ov005_020695bc
    mov r0, #1
    bl func_ov005_020695bc
    add r0, r5, #0x4300
    mov r1, #4
    strh r1, [r0, #0x3c]
    b L69548
L68f98:
    mov r0, r7
    bl func_ov005_02066304
    mov r0, #1
    bl func_ov005_02066304
    add r0, r5, #0x4300
    mov r1, #5
    strh r1, [r0, #0x3c]
    b L69548
L68fb8:
    ldr r0, =0x0000ad60
    mov r1, r7
    add r2, r3, r0
    add r3, r4, #0x1a0
    mov r0, #9
    bl func_ov005_0204ce98
    mov r0, #6
    bl func_ov005_0204cd00
    add r0, r5, #0x4300
    mov r1, #6
    strh r1, [r0, #0x3c]
    b L69548
L68fe8:
    add r1, r5, #0x4300
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0x34]
    bl func_ov005_0205587c
    add r0, r5, #0x4300
    ldrh r0, [r0, #0x88]
    cmp r0, #0x1f4
    bhs L69054
    add r1, r5, #0x4500
    mov r0, #0x10
    strh r0, [r1, #0xfc]
    add r0, r5, #0x4600
    mov r2, #0
    strh r2, [r0, #4]
    ldrh r2, [r1, #0xfc]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r5, #0x4500
    ldrh r2, [r0, #0xfc]
    ldr r0, =0x04001050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    b L69078
L69054:
    add r1, r5, #0x4500
    mov r2, #0
    strh r2, [r1, #0xfc]
    add r0, r5, #0x4600
    strh r2, [r0, #4]
    ldrh r2, [r1, #0xfc]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
L69078:
    add r0, r5, #0x4500
    mov r1, #8
    strh r1, [r0, #0xec]
    strh r1, [r0, #0xf4]
    ldrh r1, [r0, #0xec]
    ldrh r2, [r0, #0xf4]
    ldr r3, =0x04000052
    rsb r1, r1, #0
    orr r1, r2, r1, lsl #8
    strh r1, [r3]
    ldrh r1, [r0, #0xec]
    ldrh r2, [r0, #0xf4]
    add r0, r5, #0x4300
    rsb r1, r1, #0
    orr r1, r2, r1, lsl #8
    strh r1, [r3]
    mov r10, #0
    strh r10, [r0, #0x3c]
    mov r0, #0x1e00
    strh r0, [r5, #0x30]
    mov r0, #0x3c0
    strh r0, [r5, #0x2e]
    str r10, [r4, #0x194]
    str r10, [r4, #0x19c]
    add r8, sp, #0x18
    add r7, sp, #8
    mov r11, r10
    add r6, r4, #0x194
L690e8:
    and r0, r10, #0xff
    bl func_0200e9cc
    mov r0, r8
    add r1, sp, #0x68
    bl func_02008908
    ldrh r0, [sp, #0x18]
    mov sb, r11
    cmp r0, #0
    bls L69180
L6910c:
    add r0, r8, sb, lsl #1
    ldrh r0, [r0, #2]
    mov r1, r7
    bl func_0200fdf4
    ldr r0, [r4, #0x19c]
    cmp r0, #0
    ldreq r0, [sp, #0x14]
    streq r0, [r4, #0x19c]
    beq L6914c
    ldr r1, [sp, #0x14]
    cmp r0, r1
    bhs L6914c
    add r0, r8, sb, lsl #1
    ldrh r0, [r0, #2]
    cmp r0, #0xb
    strne r1, [r4, #0x19c]
L6914c:
    add r0, r8, sb, lsl #1
    ldrh r0, [r0, #2]
    cmp r0, #0xb
    ldrne r1, [r6]
    ldrne r0, [sp, #0x14]
    addne r0, r1, r0
    strne r0, [r6]
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    ldrh r1, [sp, #0x18]
    mov sb, r0, lsr #0x10
    cmp sb, r1
    blo L6910c
L69180:
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #5
    blo L690e8
    mov r1, #0x4000000
    ldr r0, [r1]
    ldr r2, =0x04001000
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1f00
    str r0, [r1]
    ldr r0, [r2]
    add r1, r5, #0x7200
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1700
    str r0, [r2]
    mov r0, #0x20
    strh r0, [r1, #0x80]
    mov r0, #0
    strh r0, [r1, #0x96]
    add r3, r5, #0x12
    ldrh r2, [r3]
    ldr r1, =func_ov005_02067384
    orr r2, r2, #2
    strh r2, [r3]
    ldrh r2, [r3]
    orr r2, r2, #1
    strh r2, [r3]
    str r1, [r5]
L691f4:
    add r1, r0, #1
    mov r3, r0, lsl #1
    add r2, r5, r0, lsl #1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x10
    add r3, r3, #0x18
    add r1, r2, #0x4400
    strh r3, [r1, #0x78]
    cmp r0, #5
    blo L691f4
    add r1, r5, #0x7200
    mov r0, #0x21
    strh r0, [r1, #0x7c]
    mov r2, #0x14
    mov r0, #0
    strh r2, [r1, #0x7c]
    bl func_0200e9cc
    add r0, sp, #0x18
    add r1, sp, #0x68
    bl func_02008908
    mov r0, #0x10
    mov r10, #0
    strh r0, [r4, #0x30]
    str r10, [r4, #0x198]
    add r8, sp, #0x18
    mov r7, r10
    add r6, r4, #0x198
L69260:
    mov r0, r10
    mov r1, r8
    bl func_0200880c
    ldrh r0, [sp, #0x18]
    cmp r0, #0
    beq L692b8
    mov sb, r7
    cmp r0, #0
    bls L692b8
L69284:
    add r0, r8, sb, lsl #1
    ldrh r0, [r0, #2]
    bl func_0200ffa8
    cmp r0, #2
    ldrge r0, [r6]
    addge r0, r0, #1
    strge r0, [r6]
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    ldrh r1, [sp, #0x18]
    mov sb, r0, lsr #0x10
    cmp sb, r1
    blo L69284
L692b8:
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #8
    blo L69260
    bl func_0200fc00
    mov r0, #0x17
    bl func_020101b4
    cmp r0, #0
    beq L6930c
    add r0, r4, #0x100
    ldrh r0, [r0, #0x8e]
    ldr r1, =0x0000018e
    mov r2, #0
    add r0, r4, r0, lsl #1
    add r0, r0, #0x100
    strh r2, [r0, #0x70]
    add r1, r4, r1
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
L6930c:
    mov r0, #0x18
    bl func_020101b4
    cmp r0, #0
    beq L69348
    add r0, r4, #0x100
    ldrh r0, [r0, #0x8e]
    ldr r1, =0x0000018e
    mov r2, #1
    add r0, r4, r0, lsl #1
    add r0, r0, #0x100
    strh r2, [r0, #0x70]
    add r1, r4, r1
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
L69348:
    mov r0, #0x16
    bl func_020101b4
    cmp r0, #0
    beq L69384
    add r0, r4, #0x100
    ldrh r0, [r0, #0x8e]
    ldr r1, =0x0000018e
    mov r2, #8
    add r0, r4, r0, lsl #1
    add r0, r0, #0x100
    strh r2, [r0, #0x70]
    add r1, r4, r1
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
L69384:
    bl func_0200fba8
    mov r0, #0x19
    bl func_020101b4
    cmp r0, #0
    beq L693c4
    add r0, r4, #0x100
    ldrh r0, [r0, #0x8e]
    ldr r1, =0x0000018e
    mov r2, #2
    add r0, r4, r0, lsl #1
    add r0, r0, #0x100
    strh r2, [r0, #0x70]
    add r1, r4, r1
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
L693c4:
    mov r0, #0x13
    bl func_020101b4
    cmp r0, #0
    beq L69400
    add r0, r4, #0x100
    ldrh r0, [r0, #0x8e]
    ldr r1, =0x0000018e
    mov r2, #3
    add r0, r4, r0, lsl #1
    add r0, r0, #0x100
    strh r2, [r0, #0x70]
    add r1, r4, r1
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
L69400:
    mov r0, #0x1a
    bl func_020101b4
    cmp r0, #0
    beq L6943c
    add r0, r4, #0x100
    ldrh r0, [r0, #0x8e]
    ldr r1, =0x0000018e
    mov r2, #4
    add r0, r4, r0, lsl #1
    add r0, r0, #0x100
    strh r2, [r0, #0x70]
    add r1, r4, r1
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
L6943c:
    mov r0, #0x15
    bl func_020101b4
    cmp r0, #0
    beq L69478
    add r0, r4, #0x100
    ldrh r0, [r0, #0x8e]
    ldr r1, =0x0000018e
    mov r2, #5
    add r0, r4, r0, lsl #1
    add r0, r0, #0x100
    strh r2, [r0, #0x70]
    add r1, r4, r1
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
L69478:
    mov r0, #0x12
    bl func_020101b4
    cmp r0, #0
    beq L694b4
    add r0, r4, #0x100
    ldrh r0, [r0, #0x8e]
    ldr r1, =0x0000018e
    mov r2, #9
    add r0, r4, r0, lsl #1
    add r0, r0, #0x100
    strh r2, [r0, #0x70]
    add r1, r4, r1
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
L694b4:
    mov r0, #0x14
    bl func_020101b4
    cmp r0, #0
    beq L694f0
    add r0, r4, #0x100
    ldrh r0, [r0, #0x8e]
    ldr r1, =0x0000018e
    mov r2, #6
    add r0, r4, r0, lsl #1
    add r0, r0, #0x100
    strh r2, [r0, #0x70]
    add r1, r4, r1
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
L694f0:
    ldr r1, =func_ov005_02065ca8
    add r0, r5, #0x4500
    str r1, [r5, #4]
    mov r2, #0
    strh r2, [r0, #0xec]
    mov r1, #0x10
    strh r1, [r0, #0xf4]
    add r0, r5, #0x7200
    mov r1, #0xa
    strh r1, [r0, #0xa8]
    add r0, r5, #0x100
    strh r2, [r0, #0x1e]
    add r0, r5, #0x4300
    ldrh r0, [r0, #0x32]
    bl func_ov005_0204eadc
    add r0, r5, #0x4300
    ldrh r0, [r0, #0x32]
    bl func_ov005_0204dcf0
    add sp, sp, #0xbc
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L69548:
    add r0, r5, #0x4300
    mov r1, #0x4d
    strh r1, [r0, #0x32]
    mov r0, #0
    add sp, sp, #0xbc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}