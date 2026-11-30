#include "types.h"

extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_020101b4();
extern u32 func_02021af0();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov005_0204cd00();
extern u32 func_ov005_0204ce98();
extern u32 func_ov005_0204dcf0();
extern u32 func_ov005_0204eadc();
extern u32 func_ov005_0205587c();
extern u32 func_ov005_02069b54();
extern u32 func_ov005_02069e54();
extern u32 func_ov005_0206a008();
extern u32 func_ov005_0206a464();
extern u32 func_ov005_0206a94c();
extern u32 func_ov005_0206bfa8();
extern u32 func_ov005_0206bfc0();
extern u32 func_ov005_0206c09c();
asm void func_ov005_0206b924(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    ldr r1, =data_ov005_020c9740
    ldr r0, =data_ov005_020c9744
    ldr r5, [r1]
    ldr r3, [r0]
    add r1, r5, #0x4300
    ldrh r2, [r1, #0x3c]
    ldr r0, =0x0000774c
    add r6, r3, #0x50000
    cmp r2, #5
    add r4, r5, r0
    addls pc, pc, r2, lsl #2
    b L6bc5c
    b L6b974
    b L6bb24
    b L6bb38
    b L6bbdc
    b L6bc0c
    b L6bc2c
L6b974:
    ldrh r0, [r1, #0x88]
    cmp r0, #0x1f4
    blo L6b9cc
    add r0, r5, #0x4500
    mov r1, #0
    strh r1, [r0, #0xfc]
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
    b L6ba2c
L6b9cc:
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
L6ba2c:
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, #0x6000000
    mov r2, #0xc000
    bl func_02026a04
    add r0, r5, #0x4300
    ldrh r6, [r0, #0x88]
    cmp r6, #0x1f4
    blo L6ba74
    mov r0, #0
    strh r0, [sp]
    ldr r1, =0x00004330
    ldrh r0, [sp]
    ldr r2, =0x0000321c
    add r1, r5, r1
    bl func_020269b8
    b L6ba90
L6ba74:
    mov r0, #0
    strh r0, [sp, #2]
    ldr r1, =0x00004330
    ldrh r0, [sp, #2]
    ldr r2, =0x0000501c
    add r1, r5, r1
    bl func_020269b8
L6ba90:
    add r0, r5, #0x4300
    strh r6, [r0, #0x88]
    mov r0, #0
    mov r3, #0xe
L6baa0:
    add r2, r5, r0, lsl #1
    strh r3, [r2, #0xb4]
    add r0, r0, #1
    ldrh r1, [r2, #0xb4]
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    strh r1, [r2, #0xac]
    cmp r0, #4
    blo L6baa0
    mov r3, #0
    mov r2, #0xe
L6bacc:
    add r0, r3, #1
    add r1, r3, #4
    mov r0, r0, lsl #0x10
    add r1, r5, r1, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0xb4]
    cmp r3, #4
    blo L6bacc
    mov r3, #0
    mov r2, r3
L6baf4:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r5, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x4c]
    cmp r3, #0xc
    blo L6baf4
    mov r1, #1
    strh r1, [r4, #0xc]
    add r0, r5, #0x4300
    strh r1, [r0, #0x3c]
    b L6bf4c
L6bb24:
    bl func_ov005_0206bfa8
    add r0, r5, #0x4300
    mov r1, #2
    strh r1, [r0, #0x3c]
    b L6bf4c
L6bb38:
    ldrh r0, [r1, #0x88]
    cmp r0, #0x1f4
    blo L6bb58
    ldr r0, =0x04000050
    mov r1, #9
    mov r2, #0
    bl func_02021af0
    b L6bb68
L6bb58:
    ldr r0, =0x04000050
    mov r1, #8
    mvn r2, #0xf
    bl func_02021af0
L6bb68:
    mov r0, #0
    bl func_ov005_0206a464
    mov r0, #1
    bl func_ov005_0206a464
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
    bl func_ov005_0206c09c
    mov r0, #1
    bl func_ov005_0206c09c
    add r0, r5, #0x4300
    mov r1, #3
    strh r1, [r0, #0x3c]
    b L6bf4c
L6bbdc:
    mov r0, #0
    bl func_ov005_0206a008
    mov r0, #1
    bl func_ov005_0206a008
    mov r0, #0
    bl func_ov005_0206bfc0
    mov r0, #1
    bl func_ov005_0206bfc0
    add r0, r5, #0x4300
    mov r1, #4
    strh r1, [r0, #0x3c]
    b L6bf4c
L6bc0c:
    mov r0, #0
    bl func_ov005_02069e54
    mov r0, #1
    bl func_ov005_02069e54
    add r0, r5, #0x4300
    mov r1, #5
    strh r1, [r0, #0x3c]
    b L6bf4c
L6bc2c:
    ldr r0, =0x00010e80
    add r3, r4, #0x240
    add r2, r6, r0
    mov r0, #9
    mov r1, #0
    bl func_ov005_0204ce98
    mov r0, #6
    bl func_ov005_0204cd00
    add r0, r5, #0x4300
    mov r1, #6
    strh r1, [r0, #0x3c]
    b L6bf4c
L6bc5c:
    add r1, r5, #0x4300
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0x34]
    bl func_ov005_0205587c
    add r0, r5, #0x4300
    ldrh r0, [r0, #0x88]
    cmp r0, #0x1f4
    bhs L6bcc8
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
    b L6bcec
L6bcc8:
    add r1, r5, #0x4500
    mov r2, #0
    strh r2, [r1, #0xfc]
    add r0, r5, #0x4600
    strh r2, [r0, #4]
    ldrh r2, [r1, #0xfc]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
L6bcec:
    add r0, r5, #0x4500
    mov r1, #8
    strh r1, [r0, #0xec]
    strh r1, [r0, #0xf4]
    ldrh r1, [r0, #0xec]
    ldrh r2, [r0, #0xf4]
    ldr r6, =0x04000052
    rsb r1, r1, #0
    orr r1, r2, r1, lsl #8
    strh r1, [r6]
    ldrh r2, [r0, #0xec]
    ldrh r3, [r0, #0xf4]
    add r1, r5, #0x4300
    rsb r0, r2, #0
    orr r0, r3, r0, lsl #8
    strh r0, [r6]
    mov r0, #0
    strh r0, [r1, #0x3c]
    mov r1, #0x1e00
    strh r1, [r5, #0x30]
    mov r1, #0x3c0
    strh r1, [r5, #0x2e]
    mov r2, #0x4000000
    ldr r1, [r2]
    ldr r3, =0x04001000
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1f00
    str r1, [r2]
    ldr r2, [r3]
    add r1, r5, #0x7200
    bic r2, r2, #0x1f00
    orr r2, r2, #0x1700
    str r2, [r3]
    mov r2, #0x20
    strh r2, [r1, #0x80]
    strh r0, [r1, #0x96]
    add r3, r5, #0x12
    ldrh r2, [r3]
    ldr r1, =func_ov005_0206a94c
    orr r2, r2, #2
    strh r2, [r3]
    ldrh r2, [r3]
    orr r2, r2, #1
    strh r2, [r3]
    str r1, [r5]
L6bda0:
    add r1, r0, #1
    mov r3, r0, lsl #1
    add r2, r5, r0, lsl #1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x10
    add r3, r3, #0x18
    add r1, r2, #0x4400
    strh r3, [r1, #0x78]
    cmp r0, #5
    blo L6bda0
    add r0, r5, #0x7200
    mov r1, #0x21
    strh r1, [r0, #0x7c]
    mov r3, #0
L6bdd8:
    add r0, r3, #1
    mov r2, r3, lsl #1
    mov r0, r0, lsl #0x10
    add r1, r4, r3, lsl #1
    add r2, r2, #0x10
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x40]
    cmp r3, #0x10
    blo L6bdd8
    add r7, r4, #0x200
    mov sb, #0
    strh sb, [r7, #0x34]
    add r8, r4, #0x234
    ldr r6, =0x0000fffe
L6be10:
    and r0, sb, #0xff
    bl func_020101b4
    add r0, r0, r6
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L6be48
    ldrh r0, [r7, #0x34]
    add r0, r4, r0, lsl #1
    add r0, r0, #0x100
    strh sb, [r0, #0x70]
    ldrh r0, [r8]
    add r0, r0, #1
    strh r0, [r8]
L6be48:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x12
    blo L6be10
    add r6, r4, #0x200
    ldrh r0, [r6, #0x34]
    mov sb, #0
    cmp r0, #0
    bls L6bec8
    mov r8, sb
    mov r7, #1
L6be78:
    add r0, r4, sb, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x70]
    and r0, r0, #0xff
    bl func_020101b4
    cmp r0, #2
    addeq r0, r4, sb, lsl #1
    addeq r0, r0, #0x100
    streqh r8, [r0, #0xb0]
    streqh r8, [r0, #0xf0]
    addne r0, r4, sb, lsl #1
    addne r0, r0, #0x100
    strneh r7, [r0, #0xb0]
    strneh r7, [r0, #0xf0]
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    ldrh r1, [r6, #0x34]
    mov sb, r0, lsr #0x10
    cmp sb, r1
    blo L6be78
L6bec8:
    mov r2, #0
    mov r3, r2
L6bed0:
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    add r1, r4, r2, lsl #1
    mov r2, r0, lsr #0x10
    strh r3, [r1, #0x10]
    cmp r2, #0x10
    blo L6bed0
    mov r2, #0xa
    strh r2, [r4, #0x30]
    add r0, r4, #0x200
    strh r3, [r0, #0x36]
    ldr r1, =func_ov005_02069b54
    add r0, r5, #0x4500
    str r1, [r5, #4]
    strh r3, [r0, #0xec]
    mov r1, #0x10
    strh r1, [r0, #0xf4]
    add r0, r5, #0x7200
    strh r2, [r0, #0xa8]
    add r0, r5, #0x100
    strh r3, [r0, #0x1e]
    add r0, r5, #0x4300
    ldrh r0, [r0, #0x32]
    bl func_ov005_0204eadc
    add r0, r5, #0x4300
    ldrh r0, [r0, #0x32]
    bl func_ov005_0204dcf0
    add sp, sp, #0xc
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L6bf4c:
    add r0, r5, #0x4300
    mov r1, #0x50
    strh r1, [r0, #0x32]
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}