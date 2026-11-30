#include "types.h"

extern u8 data_ov005_020c96f4[];
extern u8 data_ov005_020c9700[];
extern u8 data_ov005_020c9740[];
extern u32 func_02022738();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov005_02051a94();
extern u32 func_ov005_02055bbc();
extern u32 func_ov005_02056174();
asm void func_ov005_02065ca8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xb4
    ldr r0, =data_ov005_020c9740
    add r1, sp, #0x3a
    ldr r4, [r0]
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    strh r0, [sp, #0x38]
    ldr r3, =0x0000774c
    ldrh r0, [sp, #0x38]
    add r1, sp, #0x40
    mov r2, #0x30
    add r10, r4, r3
    bl func_020269b8
    ldr r4, =0x04000060
    ldr r1, =0x04000448
    ldrh r2, [r4]
    mov r3, #1
    ldr r0, =data_ov005_020c9700
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r4]
    str r3, [r1]
    add r7, sp, #0x90
    ldmia r0, {r0, r1, r2}
    stmia r7, {r0, r1, r2}
    add r6, sp, #0x9c
    mov r5, #0
    str r5, [r6]
    str r5, [r6, #4]
    ldr r0, =data_ov005_020c96f4
    str r5, [r6, #8]
    add r4, sp, #0xa8
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    mov r0, r7
    mov r1, r4
    mov r2, r6
    str r5, [sp]
    bl func_02022994
    ldr r0, =0x040004c8
    mov r2, #0x80000
    str r2, [r0]
    ldr r1, =0x00007fff
    ldr r0, =0x040004cc
    str r1, [r0]
    bl func_02022738
    ldr r0, =0x04000444
    mov r3, r5
    str r3, [r0]
    ldr r2, =0x04000440
    ldr r1, =0x04000454
    str r3, [r2]
    str r3, [r1]
    mov r0, #2
    str r0, [r2]
    str r3, [r1]
    mov r1, #0x100
    mov r0, #0x20
    strh r3, [sp, #0x74]
    strh r1, [sp, #0x7c]
    strh r0, [sp, #0x7e]
    strh r1, [sp, #0x80]
    strh r0, [sp, #0x82]
    ldrh r2, [r10, #0x30]
    ldrh r1, [r10, #0xc]
    mov r0, r2, lsl #6
    mul r0, r2, r0
    add r0, r0, r0, lsr #31
    mov r2, r0, asr #1
    mov r0, r2, asr #4
    add r0, r2, r0, lsr #27
    mov r0, r0, lsl #0xb
    cmp r1, #0
    movne r1, #0x90
    mov r0, r0, asr #0x10
    moveq r1, #0x48
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, #1
    bl func_ov005_02051a94
    mov r5, r0
    mov r0, #0
    mov r1, #0x80
    bl func_ov005_02051a94
    ldr r4, =0x04000470
    add r2, sp, #0x70
    str r0, [r4]
    mov r0, #0
    mov r1, r0
    str r5, [r4]
    mov r3, #0x1e
    str r3, [r4]
    bl func_ov005_02056174
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    add r0, r10, #0x100
    mov r1, #8
    strh r1, [r0, #0x62]
    ldrh r0, [r10, #0xc]
    cmp r0, #0
    bne L65f10
    bl func_02022738
    ldr r0, =0x04000444
    mov r3, #0
    str r3, [r0]
    ldr r2, =0x04000440
    ldr r1, =0x04000454
    str r3, [r2]
    str r3, [r1]
    mov r0, #2
    str r0, [r2]
    str r3, [r1]
    mov r3, #0x100
    mov r1, #0x78
    mov r0, #1
    mov r2, #0x80
    strh r3, [sp, #0x7c]
    strh r3, [sp, #0x80]
    strh r1, [sp, #0x82]
    strh r0, [sp, #0x74]
    strh r2, [sp, #0x7e]
    ldrh r2, [r10, #0x30]
    mov r1, r2, lsl #6
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #4
    add r1, r2, r1, lsr #27
    mov r1, r1, lsl #0xb
    mov r1, r1, asr #0x10
    rsb r1, r1, #0x108
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov005_02051a94
    mov r4, r0
    mov r0, #0
    mov r1, #0x80
    bl func_ov005_02051a94
    ldr r3, =0x04000470
    mov r1, #0x1e
    str r0, [r3]
    str r4, [r3]
    mov r0, #0
    str r1, [r3]
    add r2, sp, #0x70
    mov r1, r0
    bl func_ov005_02056174
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
L65f10:
    ldrh r0, [r10, #0xc]
    cmp r0, #0
    bne L65fe0
    bl func_02022738
    ldr r0, =0x04000444
    mov r3, #0
    str r3, [r0]
    ldr r2, =0x04000440
    ldr r1, =0x04000454
    str r3, [r2]
    str r3, [r1]
    mov r0, #2
    str r0, [r2]
    str r3, [r1]
    mov r3, #0x100
    mov r1, #0x70
    mov r0, #1
    mov r2, #0x80
    strh r3, [sp, #0x7c]
    strh r3, [sp, #0x80]
    strh r1, [sp, #0x82]
    strh r0, [sp, #0x74]
    strh r2, [sp, #0x7e]
    ldrh r2, [r10, #0x30]
    mov r1, r2, lsl #6
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #4
    add r1, r2, r1, lsr #27
    mov r1, r1, lsl #0xb
    mov r1, r1, asr #0x10
    rsb r1, r1, #0x108
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov005_02051a94
    mov r4, r0
    mov r0, #0
    mov r1, #0x80
    bl func_ov005_02051a94
    ldr r3, =0x04000470
    mov r1, #0x1e
    str r0, [r3]
    str r4, [r3]
    mov r0, #0
    str r1, [r3]
    add r2, sp, #0x70
    mov r1, r0
    bl func_ov005_02056174
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
L65fe0:
    ldrh r0, [r10, #0xc]
    cmp r0, #0
    addne sp, sp, #0xb4
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r0, r10, #0x100
    ldrh r0, [r0, #0x8e]
    mov r11, #4
    mov sb, #0
    cmp r0, #4
    movlo r11, r0
    cmp r11, #0
    addls sp, sp, #0xb4
    ldmlsia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxls lr
    mov r0, #3
    str r0, [sp, #0x10]
    mov r0, #4
    str r0, [sp, #0x14]
    mov r0, #5
    str r0, [sp, #0x18]
    mov r0, #9
    str r0, [sp, #0x1c]
    mov r0, #7
    str r0, [sp, #0x20]
    mov r0, #8
    str r0, [sp, #0x24]
    mov r0, #0x80
    str r0, [sp, #0x2c]
    mvn r0, #0x1d
    str r0, [sp, #0x30]
    mov r0, #0x100
    str r0, [sp, #8]
    mov r0, #0x10
    ldr r4, =0x04000470
    str sb, [sp, #0x28]
    str sb, [sp, #0x34]
    str sb, [sp, #4]
    mov r7, #6
    mov r6, #1
    mov r8, #2
    str r0, [sp, #0xc]
L66088:
    bl func_02022738
    ldr r1, [sp, #4]
    ldr r0, =0x04000444
    str r1, [r0]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r0, =0x04000454
    str r1, [r0]
    ldr r0, =0x04000440
    str r8, [r0]
    ldr r0, =0x04000454
    str r1, [r0]
    ldr r0, [sp, #8]
    strh r0, [sp, #0x7c]
    ldr r0, [sp, #0xc]
    strh r0, [sp, #0x7e]
    ldr r0, [sp, #8]
    strh r0, [sp, #0x80]
    ldr r0, [sp, #0xc]
    ldrh r2, [sp, #0x80]
    strh r0, [sp, #0x82]
    mov r0, r1
    ldrh r1, [sp, #0x82]
    strh r0, [sp, #0x84]
    strh r0, [sp, #0x86]
    add r0, r10, #0x100
    strh r2, [sp, #0x88]
    strh r1, [sp, #0x8a]
    ldrh r0, [r0, #0x90]
    add r0, sb, r0
    add r0, r10, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x70]
    cmp r0, #0
    streqh r8, [sp, #0x74]
    add r0, r10, #0x100
    ldrh r0, [r0, #0x90]
    add r0, sb, r0
    add r0, r10, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x70]
    cmp r0, #1
    beq L6613c
    cmp r0, #8
    bne L66144
L6613c:
    ldr r0, [sp, #0x10]
    strh r0, [sp, #0x74]
L66144:
    add r0, r10, #0x100
    ldrh r0, [r0, #0x90]
    mov r2, #0x18
    add r0, sb, r0
    add r0, r10, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x70]
    cmp r0, #2
    ldreq r0, [sp, #0x14]
    streqh r0, [sp, #0x74]
    add r0, r10, #0x100
    ldrh r0, [r0, #0x90]
    add r0, sb, r0
    add r0, r10, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x70]
    cmp r0, #3
    ldreq r0, [sp, #0x18]
    streqh r0, [sp, #0x74]
    add r0, r10, #0x100
    ldrh r0, [r0, #0x90]
    add r0, sb, r0
    add r0, r10, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x70]
    cmp r0, #4
    ldreq r0, [sp, #0x1c]
    streqh r0, [sp, #0x74]
    add r0, r10, #0x100
    ldrh r0, [r0, #0x90]
    add r0, sb, r0
    add r0, r10, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x70]
    cmp r0, #5
    ldreq r0, [sp, #0x20]
    streqh r0, [sp, #0x74]
    add r0, r10, #0x100
    ldrh r0, [r0, #0x90]
    add r0, sb, r0
    add r0, r10, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x70]
    cmp r0, #9
    ldreq r0, [sp, #0x24]
    streqh r0, [sp, #0x74]
    add r0, r10, #0x100
    ldrh r0, [r0, #0x90]
    add r0, sb, r0
    add r0, r10, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x70]
    cmp r0, #6
    streqh r7, [sp, #0x74]
    add r0, r10, #0x100
    ldrh r0, [r0, #0x90]
    add r0, sb, r0
    add r0, r10, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x70]
    cmp r0, #7
    streqh r7, [sp, #0x74]
    ldrh r3, [r10, #0x30]
    mov r0, r6
    mov r1, r3, lsl #6
    mul r1, r3, r1
    add r1, r1, r1, lsr #31
    mov r3, r1, asr #1
    mov r1, r3, asr #4
    add r1, r3, r1, lsr #27
    mov r1, r1, lsl #0xb
    mov r1, r1, asr #0x10
    rsb r1, r1, #0xa1
    mla r1, sb, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov005_02051a94
    mov r5, r0
    ldr r0, [sp, #0x28]
    ldr r1, [sp, #0x2c]
    bl func_ov005_02051a94
    str r0, [r4]
    ldr r0, [sp, #0x30]
    str r5, [r4]
    str r0, [r4]
    ldr r0, [sp, #0x34]
    add r2, sp, #0x70
    mov r1, r0
    bl func_ov005_02055bbc
    ldr r0, =0x04000448
    str r6, [r0]
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, r11
    blo L66088
    add sp, sp, #0xb4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}