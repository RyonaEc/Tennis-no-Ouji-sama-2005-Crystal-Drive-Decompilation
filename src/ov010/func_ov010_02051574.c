#include "types.h"

extern u8 data_ov010_0205e500[];
extern u32 func_02014d34();
extern u32 func_0201502c();
extern u32 func_02016094();
extern u32 func_020160b8();
extern u32 func_0201745c();
extern u32 func_020269d0();
extern u32 func_ov010_02052220();
extern u32 func_ov010_02052534();
asm void func_ov010_02051574(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    ldr r0, =data_ov010_0205e500
    ldr r2, [r0]
    ldr r0, [r2, #0x140]
    cmp r0, #0x14
    addge sp, sp, #0x3c
    ldmgeia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxge lr
    add r0, r2, #0x100
    ldrh r1, [r0, #0xa8]
    add r0, r2, #0x1000
    ldr r0, [r0, #0xfb8]
    cmp r1, #0
    str r0, [sp, #4]
    mov r10, #1
    beq L5167c
    add r0, r2, #0x1a8
    str r0, [sp]
    ldr r0, [r2, #0x604]
    mov r1, r10
    rsb r2, r0, #0x128
    mov r0, #0
    mov r3, #0x1a
    bl func_ov010_02052534
    ldr r8, =data_ov010_0205e500
    mov r1, #0x300
    ldr r2, [r8]
    ldr r4, =0x000001af
    add r0, r2, #0x2000
    ldr r3, [r0, #0xffc]
    ldr r5, [r2, #0x13c]
    ldr r0, [sp, #4]
    mla r3, r5, r1, r3
    ldr lr, =0x00001fdc
    ldr r6, =0x000001ff
    ldr r7, =0x8000401c
    mov r2, r0, lsl #0xa
    mov r5, #0
L51610:
    ldr r1, [r8]
    ldr r0, =0x00001fbc
    ldr sb, [r1, #0x13c]
    add r0, r1, r0
    ldr r11, [r1, #0x604]
    add r1, r1, #0x1000
    ldr r12, [r0]
    sub r11, r4, r11
    add sb, sb, #4
    and r11, r11, r6
    mov sb, sb, lsl #0xc
    add r5, r5, #1
    orr sb, sb, r3, asr #5
    ldr r1, [r1, #0xfbc]
    sub r12, r12, #1
    str r12, [r0]
    ldr r0, [r8]
    orr r11, r7, r11, lsl #16
    add r0, r0, lr
    add r0, r0, r2
    str r11, [r0, r1, lsl #3]
    add r0, r0, r1, lsl #3
    cmp r5, #3
    add r4, r4, #0x20
    add r3, r3, #0x100
    strh sb, [r0, #4]
    blt L51610
L5167c:
    ldr r4, =data_ov010_0205e500
    mov sb, #0
    ldr r0, [r4]
    ldr r0, [r0]
    mov r0, r0, lsl #0x1e
    movs r0, r0, lsr #0x1f
    beq L51818
    ldr r0, [sp, #4]
    mov r5, #1
    mov r0, r0, lsl #0xa
    str r0, [sp, #0x10]
    mov r0, #0x14
    mov r11, sb
    mov r8, #0x53
    mov r7, #0x54
    str sb, [sp, #0x20]
    str r5, [sp, #0x24]
    str r5, [sp, #0x18]
    str r0, [sp, #0x1c]
L516c8:
    ldr r0, [sp, #0x18]
    mov r0, r0, lsl r5
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    ldr r0, [r4]
    add r0, r0, #0x100
    ldrh r0, [r0, #0x5c]
    ands r0, r0, r6
    beq L51808
    mov r0, r5
    bl func_020160b8
    ldrh r2, [r0, #2]
    ldr r1, [r4]
    add r0, r0, #4
    add r1, r1, #0x100
    strh r2, [r1, #4]
    ldr r3, [r4]
    ldr r1, =0x00000106
    ldr r2, [sp, #0x1c]
    add r1, r3, r1
    bl func_020269d0
    bl func_0201502c
    ands r0, r6, r0
    beq L5173c
    mov r0, r10
    ldr r1, [r4]
    add r1, r1, #0x104
    bl func_ov010_02052220
    add r10, r10, #1
L5173c:
    add r11, r11, #1
    ldr r2, [r4]
    sub r1, r11, #1
    ldr r0, [r2, #0x61c]
    cmp r1, r0
    blt L51808
    cmp sb, #3
    bgt L51808
    add r0, r2, #0x104
    str r0, [sp]
    ldr r2, [r2, #0x604]
    ldr r1, =0x00000132
    ldr r0, [sp, #0x20]
    sub r2, r1, r2
    ldr r1, [sp, #0x24]
    mov r3, r8
    bl func_ov010_02052534
    bl func_0201502c
    ands r0, r6, r0
    beq L517fc
    ldr r3, [r4]
    and r0, r7, #0xff
    orr r1, r0, #0x40000000
    add r0, r3, #0x2000
    ldr r2, [r0, #0xff0]
    ldr r0, [r3, #0x604]
    add r2, r2, #0x1180
    rsb r6, r0, #0x124
    ldr r0, =0x000001ff
    and r0, r6, r0
    ldr r6, =0x00001fbc
    orr r1, r1, r0, lsl #16
    mov r0, r2, asr #5
    add r2, r3, #0x1000
    add r6, r3, r6
    ldr r3, [r6]
    ldr r2, [r2, #0xfbc]
    sub r3, r3, #1
    str r3, [r6]
    ldr r6, [r4]
    ldr r3, =0x00001fdc
    orr r0, r0, #0x3000
    add r6, r6, r3
    ldr r3, [sp, #0x10]
    add r3, r6, r3
    str r1, [r3, r2, lsl #3]
    add r1, r3, r2, lsl #3
    strh r0, [r1, #4]
L517fc:
    add r8, r8, #0x10
    add r7, r7, #0x10
    add sb, sb, #1
L51808:
    add r5, r5, #1
    cmp r5, #8
    blt L516c8
    b L51a40
L51818:
    bl func_0201745c
    cmp r0, #5
    addne sp, sp, #0x3c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, sb
    bl func_02014d34
    str r0, [sp, #8]
    mov r4, #1
    ldr r0, [sp, #4]
    ldr r7, =data_ov010_0205e500
    mov r0, r0, lsl #0xa
    str r0, [sp, #0xc]
    mov r0, sb
    str r0, [sp, #0x14]
    str r0, [sp, #0x30]
    mov r0, #0x14
    mov r6, #0x53
    mov r5, #0x54
    str r4, [sp, #0x34]
    str r4, [sp, #0x28]
    str r0, [sp, #0x2c]
L51870:
    ldr r0, [sp, #0x28]
    mov r8, r0, lsl r4
    ldr r0, [sp, #8]
    ldrh r1, [r0, #4]
    mov r0, r8, lsl #0x10
    mov r0, r0, lsr #0x10
    ands r0, r1, r0
    beq L51a34
    mov r0, r4
    bl func_02014d34
    cmp r0, #0
    beq L51a34
    ldrh r2, [r0, #2]
    cmp r2, #0
    beq L51a34
    cmp r2, #0xa
    bhi L51a34
    ldr r1, [r7]
    add r0, r0, #4
    add r1, r1, #0x100
    strh r2, [r1, #4]
    ldr r3, [r7]
    ldr r1, =0x00000106
    ldr r2, [sp, #0x2c]
    add r1, r3, r1
    bl func_020269d0
    ldr r0, [sp, #8]
    ldrh r0, [r0, #6]
    ands r0, r0, r8
    beq L518fc
    mov r0, r10
    ldr r1, [r7]
    add r1, r1, #0x104
    bl func_ov010_02052220
    add r10, r10, #1
L518fc:
    ldr r0, [sp, #0x14]
    ldr r2, [r7]
    add r0, r0, #1
    str r0, [sp, #0x14]
    sub r1, r0, #1
    ldr r0, [r2, #0x61c]
    cmp r1, r0
    blt L51a34
    cmp sb, #3
    bgt L51a34
    add r0, r2, #0x104
    str r0, [sp]
    ldr r2, [r2, #0x604]
    ldr r1, =0x00000132
    ldr r0, [sp, #0x30]
    sub r2, r1, r2
    ldr r1, [sp, #0x34]
    mov r3, r6
    bl func_ov010_02052534
    bl func_02016094
    cmp r4, r0
    bne L51a28
    ldr r2, [r7]
    and r8, r5, #0xff
    add r0, r2, #0x2000
    ldr r1, [r0, #0xff0]
    ldr r11, [r2, #0x604]
    ldr r0, =0x000001b6
    add r3, r2, #0x1000
    sub r12, r0, r11
    ldr r0, [r3, #0xfbc]
    ldr r3, =0x00001fbc
    add r11, r2, r3
    ldr r2, [r11]
    ldr r3, =0x000001ff
    sub r2, r2, #1
    str r2, [r11]
    and r3, r12, r3
    add r11, r12, #0x20
    ldr r12, =0x80004000
    ldr r2, =0x000001ff
    orr r12, r8, r12
    and r2, r11, r2
    orr r3, r12, r3, lsl #16
    ldr r11, [r7]
    ldr r12, =0x00001fdc
    add r12, r11, r12
    ldr r11, [sp, #0xc]
    add r11, r12, r11
    str r3, [r11, r0, lsl #3]
    add r3, r11, r0, lsl #3
    orr r0, r8, #0x40000000
    orr r0, r0, r2, lsl #16
    add r2, r1, #0x1000
    mov r2, r2, asr #5
    orr r2, r2, #0x3000
    strh r2, [r3, #4]
    add r1, r1, #0x1100
    mov r1, r1, asr #5
    ldr r8, [r7]
    orr r3, r1, #0x3000
    add r1, r8, #0x1000
    ldr r2, =0x00001fbc
    ldr r1, [r1, #0xfbc]
    ldr r2, [r8, r2]!
    sub r2, r2, #1
    str r2, [r8]
    ldr r8, [r7]
    ldr r2, =0x00001fdc
    add r8, r8, r2
    ldr r2, [sp, #0xc]
    add r2, r8, r2
    str r0, [r2, r1, lsl #3]
    add r0, r2, r1, lsl #3
    strh r3, [r0, #4]
L51a28:
    add r6, r6, #0x10
    add r5, r5, #0x10
    add sb, sb, #1
L51a34:
    add r4, r4, #1
    cmp r4, #8
    blt L51870
L51a40:
    ldr r1, =data_ov010_0205e500
    mov r2, #0
    ldr r0, [r1]
    cmp r10, #1
    add r0, r0, #0x100
    strh r2, [r0, #4]
    beq L51a78
    cmp r10, #2
    beq L51a88
    cmp r10, #3
    beq L51a9c
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L51a78:
    ldr r1, [r1]
    mov r0, #1
    add r1, r1, #0x104
    bl func_ov010_02052220
L51a88:
    ldr r1, =data_ov010_0205e500
    mov r0, #2
    ldr r1, [r1]
    add r1, r1, #0x104
    bl func_ov010_02052220
L51a9c:
    ldr r1, =data_ov010_0205e500
    mov r0, #3
    ldr r1, [r1]
    add r1, r1, #0x104
    bl func_ov010_02052220
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}