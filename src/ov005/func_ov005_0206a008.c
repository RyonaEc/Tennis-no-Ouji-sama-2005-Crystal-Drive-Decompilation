#include "types.h"

extern u8 data_ov005_020c76b4[];
extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_02021114();
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_ov005_0204f1c0();
extern u32 func_ov005_0204f2ac();
asm void func_ov005_0206a008(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    ldr r2, =data_ov005_020c9740
    ldr r1, =data_ov005_020c9744
    ldr r10, [r2]
    ldr r4, [r1]
    add r2, sp, #0x18
    mov sb, #0
    strh sb, [r2]
    strh sb, [r2, #2]
    add r3, sp, #0x1c
    strh sb, [r3]
    ldr r1, =0x00004658
    add r2, sp, #0x20
    strh sb, [r3, #2]
    strh sb, [r2]
    strh sb, [r2, #2]
    add r1, r10, r1
    str r1, [sp, #0x30]
    strh sb, [sp, #0x24]
    strh sb, [sp, #0x26]
    cmp r0, #0
    add r4, r4, #0x50000
    bne L6a12c
    mov r0, #0x10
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
L6a098:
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
    blo L6a098
    ldr r0, =0x00010e80
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00010e80
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x00010e80
    mov r1, #0x20
    mov r2, r1
    add r0, r4, r0
    bl func_02023fe4
    ldr r0, =0x00010ea0
    mov r1, #0x1240
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00010ea0
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x1240
    bl func_02023e58
    b L6a434
L6a12c:
    ldr r0, =data_ov005_020c76b4
    mov r8, sb
    str r0, [sp, #0x34]
    strh sb, [sp, #0x24]
    strh sb, [sp, #0x26]
    strh sb, [sp, #0x38]
    strh sb, [sp, #0x3a]
    str sb, [sp]
    str sb, [sp, #4]
    mov r7, #0xc0
    mov r6, #0x70
    mov r5, #0x2f
L6a15c:
    ldr r0, [sp]
    mov r1, r7
    mov r2, r8
    add r3, sp, #0x24
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r11, r1, #0x4000
    str r0, [r11, #0xe68]
    ldrsh r2, [sp, #0x28]
    add r4, r1, #0x4e00
    add r1, sb, sb, lsr #31
    str r2, [r11, #0xe60]
    ldrsh r12, [sp, #0x2a]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r11, #0xe64]
    ldr r1, [sp, #4]
    str r6, [r11, #0xe58]
    str r5, [r11, #0xe5c]
    mov r2, r1
    strh r3, [r4, #0x72]
    bl func_ov005_0204f2ac
    ldrh r0, [sp, #0x3a]
    ldrh r2, [sp, #0x38]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x38]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #8
    blo L6a15c
    ldr r1, =data_ov005_020c76b4
    mov r7, #0
    mov r0, #8
    str r1, [sp, #0x34]
    strh r7, [sp, #0x24]
    strh r7, [sp, #0x26]
    strh r0, [sp, #0x38]
    strh r7, [sp, #0x3a]
    mov r8, #0xa
    mov r0, #0xc0
    str r0, [sp, #8]
    mov r6, #0x70
    mov r5, #0x2f
    mov r4, #0x1d
L6a220:
    ldr r1, [sp, #8]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x24
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add sb, r1, #0x4000
    str r0, [sb, #0xe68]
    ldrsh r3, [sp, #0x28]
    add r11, r1, #0x4e00
    mov r1, r7
    str r3, [sb, #0xe60]
    ldrsh r12, [sp, #0x2a]
    mov r2, r7
    mov r3, r4
    str r12, [sb, #0xe64]
    str r6, [sb, #0xe58]
    str r5, [sb, #0xe5c]
    strh r4, [r11, #0x72]
    bl func_ov005_0204f2ac
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x13
    blo L6a220
    ldr r1, =data_ov005_020c76b4
    mov r7, #0
    mov r0, #8
    str r1, [sp, #0x34]
    strh r7, [sp, #0x24]
    strh r7, [sp, #0x26]
    strh r0, [sp, #0x38]
    strh r7, [sp, #0x3a]
    mov r8, #0x14
    mov r0, #0xc0
    str r0, [sp, #0xc]
    mov r6, #0x70
    mov r5, #0x2f
    mov r4, #0x21
L6a2c0:
    ldr r1, [sp, #0xc]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x24
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add sb, r1, #0x4000
    str r0, [sb, #0xe68]
    ldrsh r3, [sp, #0x28]
    add r11, r1, #0x4e00
    mov r1, r7
    str r3, [sb, #0xe60]
    ldrsh r12, [sp, #0x2a]
    mov r2, r7
    mov r3, r4
    str r12, [sb, #0xe64]
    str r6, [sb, #0xe58]
    str r5, [sb, #0xe5c]
    strh r4, [r11, #0x72]
    bl func_ov005_0204f2ac
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x1d
    blo L6a2c0
    ldr r1, =data_ov005_020c76b4
    mov r7, #0
    mov r0, #0xa
    str r1, [sp, #0x34]
    strh r7, [sp, #0x24]
    strh r7, [sp, #0x26]
    strh r0, [sp, #0x38]
    strh r7, [sp, #0x3a]
    mov sb, #0x4a
    mov r8, #0x1e
    mov r6, #0xc
    mov r5, #0x1b
    mov r4, #0xad
    mov r11, #0xb5
    mov r0, #0xe0
    str r0, [sp, #0x14]
    mov r0, #0xc0
    str r0, [sp, #0x10]
L6a370:
    ldr r1, [sp, #0x10]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x24
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r2, r1, #0x4000
    str r0, [r2, #0xe68]
    ldrsh r3, [sp, #0x28]
    cmp r8, #0x1e
    str r3, [r2, #0xe60]
    ldrsh r3, [sp, #0x2a]
    str r3, [r2, #0xe64]
    streq r6, [r2, #0xe58]
    streq r5, [r2, #0xe5c]
    cmp r8, #0x1f
    addeq r2, r1, #0x4000
    streq r6, [r2, #0xe58]
    streq r4, [r2, #0xe5c]
    cmp r8, #0x20
    addeq r2, r1, #0x4000
    streq r11, [r2, #0xe58]
    streq r5, [r2, #0xe5c]
    cmp r8, #0x21
    addeq r3, r1, #0x4000
    ldreq r2, [sp, #0x14]
    add r1, r1, #0x4e00
    streq r2, [r3, #0xe58]
    add r2, sb, sb, lsr #31
    mov r2, r2, lsl #0xf
    streq r5, [r3, #0xe5c]
    mov r3, r2, lsr #0x10
    strh r3, [r1, #0x72]
    mov r1, r7
    mov r2, r7
    bl func_ov005_0204f2ac
    ldrh r0, [sp, #0x3a]
    ldrh r2, [sp, #0x38]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x38]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x22
    blo L6a370
L6a434:
    mov r0, #0
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}