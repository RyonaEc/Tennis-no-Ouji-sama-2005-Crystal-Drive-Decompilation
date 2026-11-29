#include "types.h"

extern u8 data_ov005_020c80b4[];
extern u8 data_ov005_020c8998[];
extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_02021114();
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_ov005_0204f1c0();
extern u32 func_ov005_0204f2ac();
asm void func_ov005_0206cbac(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    ldr r2, =data_ov005_020c9740
    ldr r1, =data_ov005_020c9744
    ldr r10, [r2]
    ldr r3, [r1]
    ldr r1, =0x00004658
    add r2, sp, #0xc
    mov sb, #0
    strh sb, [r2]
    strh sb, [r2, #2]
    add r1, r10, r1
    str r1, [sp, #0x1c]
    strh sb, [sp, #0x10]
    strh sb, [sp, #0x12]
    cmp r0, #0
    add r4, r3, #0x50000
    bne L6cc94
    mov r0, #0x20
    bl func_02021114
    mov r3, #0x4000000
    mov r7, sb
    ldr r2, [r3]
    ldr r0, =0xffcfffef
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r6, r7
    mov r3, #0x200
L6cc24:
    add r5, r10, r7, lsl #1
    mov r2, r7, lsr #0x1f
    add r0, r5, #0x4600
    rsb r1, r2, r7, lsl #30
    strh r6, [r0, #0x58]
    adds r0, r2, r1, ror #30
    addeq r0, r5, #0x4000
    streq r3, [r0, #0x658]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x200
    blo L6cc24
    mov r0, r4
    mov r1, #0x20
    bl func_02025c94
    mov r0, r4
    mov r1, #0
    mov r2, #0x20
    bl func_02023fe4
    add r0, r4, #0x40
    mov r1, #0x1ec0
    bl func_02025c94
    add r0, r4, #0x40
    mov r1, #0x200
    mov r2, #0x1ec0
    bl func_02023e58
    b L6ceec
L6cc94:
    ldr r0, =data_ov005_020c80b4
    strh sb, [sp, #0x10]
    str r0, [sp, #0x20]
    strh sb, [sp, #0x12]
    strh sb, [sp, #0x24]
    strh sb, [sp, #0x26]
    add r11, sp, #0x10
    mov r4, sb
    mov r8, sb
    mov r6, #0xb2
    mov r5, #8
    mov r7, #0xc0
L6ccc4:
    mov r0, r8
    mov r1, r7
    mov r2, sb
    mov r3, r11
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, sb, r1, r10
    add r3, r1, #0x4000
    str r0, [r3, #0xe68]
    ldrsh r2, [sp, #0x14]
    cmp sb, #2
    str r2, [r3, #0xe60]
    ldrsh r2, [sp, #0x16]
    str r2, [r3, #0xe64]
    movhs r2, #7
    mulhs r2, sb, r2
    addhs r2, r2, #0x6d
    strhs r2, [r3, #0xe58]
    strhs r6, [r3, #0xe5c]
    bhs L6cd28
    mov r2, #7
    mul r2, sb, r2
    add r2, r2, #0x67
    str r2, [r3, #0xe58]
    str r6, [r3, #0xe5c]
L6cd28:
    add r12, r1, #0x4e00
    mov r1, r4
    mov r2, r4
    mov r3, r5
    strh r5, [r12, #0x72]
    bl func_ov005_0204f2ac
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #4
    blo L6ccc4
    ldr r1, =data_ov005_020c80b4
    mov r7, #0
    mov r0, #0xa
    str r1, [sp, #0x20]
    strh r7, [sp, #0x10]
    strh r7, [sp, #0x12]
    strh r0, [sp, #0x24]
    strh r7, [sp, #0x26]
    mov sb, #0x24
    mov r8, #4
    mov r4, #0x8a
    mov r5, #0xb1
    mov r6, #0x5c
    mov r11, #0xc0
L6cd8c:
    mov r0, r7
    mov r1, r11
    mov r2, r8
    add r3, sp, #0x10
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r2, r1, #0x4000
    str r0, [r2, #0xe68]
    ldrsh r3, [sp, #0x14]
    cmp r8, #5
    add r12, r1, #0x4e00
    str r3, [r2, #0xe60]
    ldrsh r3, [sp, #0x16]
    mov r1, r7
    str r3, [r2, #0xe64]
    strlo r6, [r2, #0xe58]
    strlo r5, [r2, #0xe5c]
    strhs r4, [r2, #0xe58]
    strhs r5, [r2, #0xe5c]
    add r2, sb, sb, lsr #31
    mov r2, r2, lsl #0xf
    mov r3, r2, lsr #0x10
    mov r2, r7
    strh r3, [r12, #0x72]
    bl func_ov005_0204f2ac
    ldrh r1, [sp, #0x26]
    ldrh r2, [sp, #0x24]
    add r0, r8, #1
    add r3, sb, r1
    mov r1, r0, lsl #0x10
    mov r0, r3, lsl #0x10
    add r2, r2, #1
    mov r8, r1, lsr #0x10
    strh r2, [sp, #0x24]
    cmp r8, #6
    mov sb, r0, asr #0x10
    blo L6cd8c
    ldr r0, =data_ov005_020c8998
    mov sb, #0
    str r0, [sp, #0x20]
    strh sb, [sp, #0x10]
    strh sb, [sp, #0x12]
    strh sb, [sp, #0x24]
    strh sb, [sp, #0x26]
    mov r8, #0x21
    str sb, [sp]
    str sb, [sp, #8]
    mov r7, #0xc0
    mov r6, #8
    mov r5, #0xb0
    mov r0, #0xe
    str r0, [sp, #4]
L6ce60:
    ldr r0, [sp]
    mov r1, r7
    mov r2, r8
    add r3, sp, #0x10
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r11, r1, #0x4000
    str r0, [r11, #0xe68]
    ldrsh r2, [sp, #0x14]
    add r4, r1, #0x4e00
    add r1, sb, sb, lsr #31
    str r2, [r11, #0xe60]
    ldrsh r12, [sp, #0x16]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r11, #0xe64]
    str r6, [r11, #0xe58]
    str r5, [r11, #0xe5c]
    ldr r1, [sp, #4]
    ldr r2, [sp, #8]
    strh r3, [r4, #0x72]
    bl func_ov005_0204f2ac
    ldrh r0, [sp, #0x26]
    ldrh r2, [sp, #0x24]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x24]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x23
    blo L6ce60
L6ceec:
    mov r0, #0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}