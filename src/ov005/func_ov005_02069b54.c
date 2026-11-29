#include "types.h"

extern u8 data_ov005_020c970c[];
extern u8 data_ov005_020c9718[];
extern u8 data_ov005_020c9740[];
extern u32 func_02022738();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov005_02051a94();
extern u32 func_ov005_020559cc();
extern u32 func_ov005_02056174();
asm void func_ov005_02069b54(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x94
    ldr r0, =data_ov005_020c9740
    add r1, sp, #0x16
    ldr r4, [r0]
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    strh r0, [sp, #0x14]
    ldr r3, =0x0000774c
    ldrh r0, [sp, #0x14]
    add r1, sp, #0x1c
    mov r2, #0x30
    add r10, r4, r3
    bl func_020269b8
    ldr r4, =0x04000060
    ldr r1, =0x04000448
    ldrh r2, [r4]
    mov r3, #1
    ldr r0, =data_ov005_020c970c
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r4]
    str r3, [r1]
    add r7, sp, #0x6c
    ldmia r0, {r0, r1, r2}
    stmia r7, {r0, r1, r2}
    add r6, sp, #0x78
    mov r5, #0
    str r5, [r6]
    str r5, [r6, #4]
    ldr r0, =data_ov005_020c9718
    str r5, [r6, #8]
    add r4, sp, #0x84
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
    mov r0, #2
    str r3, [r1]
    str r0, [r2]
    str r3, [r1]
    mov r0, #0x100
    strh r0, [sp, #0x58]
    strh r0, [sp, #0x5a]
    strh r0, [sp, #0x5c]
    mov r0, #0xb0
    strh r0, [sp, #0x5e]
    strh r3, [sp, #0x50]
    ldrh r2, [r10, #0x30]
    mov r0, #1
    mov r1, r2, lsl #6
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #4
    add r1, r2, r1, lsr #27
    mov r1, r1, lsl #0xb
    mov r1, r1, asr #0x10
    add r1, r1, #0x100
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov005_02051a94
    mov r4, r0
    mov r0, r5
    mov r1, #0x80
    bl func_ov005_02051a94
    ldr r2, =0x04000470
    mov r1, #0x1e
    str r0, [r2]
    str r4, [r2]
    str r1, [r2]
    mov r0, r5
    mov r1, r0
    add r2, sp, #0x4c
    bl func_ov005_02056174
    ldr r1, =0x04000448
    mov r2, #1
    add r0, r10, #0x200
    str r2, [r1]
    ldrh r8, [r0, #0x34]
    mov sb, #0
    cmp r8, #9
    movhi r8, #9
    cmp r8, #0
    addls sp, sp, #0x94
    ldmlsia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxls lr
    mov r0, #1
    str r0, [sp, #0x10]
    mov r0, #0x100
    str r0, [sp, #4]
    mov r0, #0x10
    str r0, [sp, #8]
    mov r0, #0x80
    ldr r5, =0x04000470
    mov r6, sb
    mov r4, sb
    mov r11, #2
    str r0, [sp, #0xc]
L69d24:
    bl func_02022738
    ldr r0, =0x04000444
    add r3, r10, sb, lsl #1
    str r6, [r0]
    ldr r0, =0x04000440
    ldr r1, [sp, #0xc]
    str r6, [r0]
    ldr r0, =0x04000454
    str r6, [r0]
    ldr r0, =0x04000440
    str r11, [r0]
    ldr r0, =0x04000454
    str r6, [r0]
    ldr r0, [sp, #4]
    strh r0, [sp, #0x58]
    ldr r0, [sp, #8]
    strh r0, [sp, #0x5a]
    ldr r0, [sp, #4]
    strh r0, [sp, #0x5c]
    ldr r0, [sp, #8]
    strh r0, [sp, #0x5e]
    add r0, sb, #1
    strh r0, [sp, #0x50]
    ldrh r2, [r3, #0x10]
    mov r0, r6
    strh r2, [sp, #0x68]
    ldrh r7, [r3, #0x40]
    bl func_ov005_02051a94
    mov r1, r7, lsl #6
    mul r1, r7, r1
    str r0, [r5]
    ldr r0, =0x000002ab
    add r1, r1, r1, lsr #31
    mul r0, sb, r0
    mov r2, r1, asr #1
    mov r1, r2, asr #4
    add r1, r2, r1, lsr #27
    mov r1, r1, lsl #0xb
    rsb r0, r0, #0x700
    mov r1, r1, asr #0x10
    sub r0, r0, r1, lsl #5
    str r0, [r5]
    str r4, [r5]
    add r0, r10, sb, lsl #1
    ldrh r0, [r0, #0x10]
    cmp r0, #0
    beq L69df0
    mov r0, r4
    mov r1, r4
    add r2, sp, #0x4c
    bl func_ov005_020559cc
L69df0:
    ldr r1, [sp, #0x10]
    ldr r0, =0x04000448
    str r1, [r0]
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, r8
    blo L69d24
    add sp, sp, #0x94
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}