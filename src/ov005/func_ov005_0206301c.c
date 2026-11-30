#include "types.h"

extern u8 data_ov005_020c7ae4[];
extern u8 data_ov005_020c7b2c[];
extern u8 data_ov005_020c7cac[];
extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_02021114();
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_ov005_0204f1c0();
extern u32 func_ov005_0204f2ac();
asm void func_ov005_0206301c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x54
    ldr r2, =data_ov005_020c9740
    ldr r1, =data_ov005_020c9744
    ldr r8, [r2]
    ldr r4, [r1]
    add r2, sp, #0x2c
    mov sb, #0
    strh sb, [r2]
    strh sb, [r2, #2]
    add r3, sp, #0x30
    strh sb, [r3]
    ldr r1, =0x00004658
    add r2, sp, #0x34
    strh sb, [r3, #2]
    strh sb, [r2]
    strh sb, [r2, #2]
    add r1, r8, r1
    str r1, [sp, #0x44]
    strh sb, [sp, #0x38]
    strh sb, [sp, #0x3a]
    cmp r0, #0
    add r4, r4, #0x50000
    bne L63228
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
L630ac:
    add r5, r8, r7, lsl #1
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
    blo L630ac
    ldr r0, =0x0002bb20
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x0002bb40
    mov r1, #0x20
    mov r2, r1
    add r0, r4, r0
    bl func_02023fe4
    ldr r0, =0x0002bb60
    mov r1, #0x40
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x0002c700
    mov r1, #0x60
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x0002ca20
    mov r1, #0x80
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x0002fa60
    mov r1, #0xa0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x00031a80
    mov r1, #0xc0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x00031a80
    mov r1, #0xe0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x00033aa0
    mov r1, #0x100
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x0002afa0
    mov r1, #0xb80
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0002afa0
    mov r1, #0
    add r0, r4, r0
    mov r2, #0xb80
    bl func_02023e58
    ldr r0, =0x0002c720
    mov r1, #0x300
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0002c720
    mov r1, #0xc80
    add r0, r4, r0
    mov r2, #0x300
    bl func_02023e58
    ldr r0, =0x0002ca40
    mov r1, #0x2000
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0002ca40
    mov r1, #0x1900
    add r0, r4, r0
    mov r2, #0x2000
    bl func_02023e58
    ldr r0, =0x0002ea60
    mov r1, #0x1000
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0002ea60
    mov r1, #0x3900
    add r0, r4, r0
    mov r2, #0x1000
    bl func_02023e58
    b L6371c
L63228:
    ldr r0, =data_ov005_020c7b2c
    strh sb, [sp, #0x38]
    str r0, [sp, #0x48]
    strh sb, [sp, #0x3a]
    strh sb, [sp, #0x4c]
    strh sb, [sp, #0x4e]
    mov r10, #0xc8
    mov r7, sb
    str sb, [sp]
    mov r6, #0xc0
    mov r5, #0x16
    mov r4, #4
L63258:
    mov r0, r7
    mov r1, r6
    mov r2, sb
    add r3, sp, #0x38
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r2, sb, r1, r8
    add r1, r2, #0x4000
    str r0, [r1, #0xe68]
    ldrsh r11, [sp, #0x3c]
    mov r3, sb, lsl #0xe
    mov r12, r3, lsr #0x10
    str r11, [r1, #0xe60]
    mov r11, #0xb
    ldrsh r3, [sp, #0x3e]
    mul r11, r12, r11
    str r3, [r1, #0xe64]
    add r3, r11, #0x26
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    str r5, [r1, #0xe58]
    str r3, [r1, #0xe5c]
    add r1, r10, r10, lsr #31
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    add r2, r2, #0x4e00
    strh r3, [r2, #0x72]
    ldr r2, [sp]
    mov r1, r4
    bl func_ov005_0204f2ac
    ldrh r0, [sp, #0x4c]
    ldrh r2, [sp, #0x4e]
    add r1, sb, #1
    add r0, r0, #1
    strh r0, [sp, #0x4c]
    add r0, r10, r2
    mov r0, r0, lsl #0x10
    mov r10, r0, asr #0x10
    mov r0, r1, lsl #0x10
    mov sb, r0, lsr #0x10
    ldrh r0, [sp, #0x4c]
    cmp sb, #0x30
    and r0, r0, #3
    strh r0, [sp, #0x4c]
    blo L63258
    ldr r5, =data_ov005_020c7cac
    mov r0, #0
    mov r4, #3
    add r3, sp, #0x38
    mov r1, #0xc0
    mov r2, #0x32
    str r5, [sp, #0x48]
    strh r0, [sp, #0x38]
    strh r0, [sp, #0x3a]
    strh r4, [sp, #0x4c]
    strh r0, [sp, #0x4e]
    bl func_ov005_0204f1c0
    ldr r2, =0x00000578
    mov r6, #0xbe
    add r4, r8, r2
    add r3, r4, #0x4000
    str r0, [r3, #0xe68]
    ldrsh r2, [sp, #0x3c]
    mov r1, #0
    mov r5, #0x1c
    str r2, [r3, #0xe60]
    ldrsh r7, [sp, #0x3e]
    mov r2, r1
    add r4, r4, #0x4e00
    str r7, [r3, #0xe64]
    str r6, [r3, #0xe58]
    str r5, [r3, #0xe5c]
    mov r3, #3
    strh r3, [r4, #0x72]
    bl func_ov005_0204f2ac
    mov r7, #0
    mov r0, #6
    strh r0, [sp, #0x4c]
    mov r0, #0xdf
    ldr r1, =data_ov005_020c7cac
    str r0, [sp, #0xc]
    mov r0, #0xb5
    str r0, [sp, #8]
    mov r0, #0xc0
    mov r4, r5
    str r1, [sp, #0x48]
    strh r7, [sp, #0x38]
    strh r7, [sp, #0x3a]
    strh r7, [sp, #0x4e]
    mov r10, #0x12
    mov sb, #0x33
    mov r6, #0xc
    mov r11, #0xa2
    mov r5, #0x13
    str r0, [sp, #4]
L633d4:
    ldr r1, [sp, #4]
    mov r0, r7
    mov r2, sb
    add r3, sp, #0x38
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, sb, r1, r8
    add r3, r1, #0x4000
    str r0, [r3, #0xe68]
    ldrsh r2, [sp, #0x3c]
    cmp sb, #0x33
    str r2, [r3, #0xe60]
    ldrsh r2, [sp, #0x3e]
    str r2, [r3, #0xe64]
    streq r6, [r3, #0xe58]
    streq r5, [r3, #0xe5c]
    beq L6344c
    cmp sb, #0x34
    streq r6, [r3, #0xe58]
    streq r11, [r3, #0xe5c]
    beq L6344c
    cmp sb, #0x35
    ldreq r2, [sp, #8]
    streq r2, [r3, #0xe58]
    streq r4, [r3, #0xe5c]
    beq L6344c
    cmp sb, #0x36
    ldreq r2, [sp, #0xc]
    streq r2, [r3, #0xe58]
    streq r4, [r3, #0xe5c]
L6344c:
    add r2, r1, #0x4e00
    add r1, r10, r10, lsr #31
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    strh r3, [r2, #0x72]
    mov r1, r7
    mov r2, r7
    bl func_ov005_0204f2ac
    ldrh r0, [sp, #0x4e]
    ldrh r2, [sp, #0x4c]
    add r1, sb, #1
    add r0, r10, r0
    mov r0, r0, lsl #0x10
    mov r10, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x4c]
    mov r0, r1, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x37
    blo L633d4
    ldr r4, =data_ov005_020c7ae4
    mov r0, #0
    add r3, sp, #0x38
    mov r1, #0xc0
    mov r2, #0x37
    str r4, [sp, #0x48]
    strh r0, [sp, #0x38]
    strh r0, [sp, #0x3a]
    strh r0, [sp, #0x4c]
    strh r0, [sp, #0x4e]
    bl func_ov005_0204f1c0
    ldr r1, =0x00000604
    mov r6, #0x30
    add r3, r8, r1
    add r2, r3, #0x4000
    str r0, [r2, #0xe68]
    ldrsh r1, [sp, #0x3c]
    add r4, r3, #0x4e00
    mov r5, #0xb0
    str r1, [r2, #0xe60]
    ldrsh r7, [sp, #0x3e]
    mov r3, #0x32
    mov r1, #3
    str r7, [r2, #0xe64]
    str r6, [r2, #0xe58]
    str r5, [r2, #0xe5c]
    mov r2, #0
    strh r3, [r4, #0x72]
    bl func_ov005_0204f2ac
    mov r7, #0
    ldr r1, =data_ov005_020c7cac
    mov r0, #0x1e
    str r1, [sp, #0x48]
    strh r7, [sp, #0x38]
    strh r7, [sp, #0x3a]
    strh r0, [sp, #0x4c]
    strh r7, [sp, #0x4e]
    mov sb, #0x3c
    mov r6, #0xc0
    mov r5, #0x19
    mov r4, #0x1c
L63540:
    mov r0, r7
    mov r1, r6
    mov r2, sb
    add r3, sp, #0x38
    sub r10, sb, #0x3c
    bl func_ov005_0204f1c0
    mla r1, sb, r4, r8
    add r2, r1, #0x4000
    add r3, r1, #0x4e00
    ldr r1, =0x55555556
    str r0, [r2, #0xe68]
    smull lr, r11, r1, r10
    ldrsh r12, [sp, #0x3c]
    add r11, r11, r10, lsr #31
    str r12, [r2, #0xe60]
    ldr r12, =0x00000003
    ldrsh r1, [sp, #0x3e]
    smull r11, lr, r12, r11
    sub r11, r10, r11
    str r1, [r2, #0xe64]
    mov r1, r11, lsl #0x10
    mov r11, r1, lsr #0x10
    mov r1, #7
    mul r1, r11, r1
    add r1, r1, #0xc9
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    str r1, [r2, #0xe58]
    ldr r1, =0x55555556
    smull r11, r12, r1, r10
    add r12, r12, r10, lsr #31
    mov r1, r12, lsl #0x10
    mov r10, r1, lsr #0x10
    mov r1, #0xb
    mul r1, r10, r1
    add r1, r1, #0x28
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    str r1, [r2, #0xe5c]
    strh r5, [r3, #0x72]
    mov r1, r7
    mov r2, r7
    mov r3, r5
    bl func_ov005_0204f2ac
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x60
    blo L63540
    ldr r1, =data_ov005_020c7cac
    mov r7, #0
    mov r0, #0x1e
    str r1, [sp, #0x48]
    strh r7, [sp, #0x38]
    strh r7, [sp, #0x3a]
    strh r0, [sp, #0x4c]
    strh r7, [sp, #0x4e]
    mov r6, #0x64
    str r7, [sp, #0x10]
    str r7, [sp, #0x14]
    str r7, [sp, #0x18]
    str r7, [sp, #0x1c]
    str r7, [sp, #0x28]
    mov r5, #2
    mov r4, #4
    mov r0, #0xc0
    str r0, [sp, #0x20]
    mov r0, #0xb6
    str r0, [sp, #0x24]
    mov sb, #0x23
L63658:
    cmp r6, #0x64
    ldreq r7, [sp, #0x10]
    cmp r6, #0x65
    ldreq r7, [sp, #0x14]
    cmp r6, #0x66
    ldreq r7, [sp, #0x18]
    sub r0, r6, #0x64
    mov r0, r0, lsl #0x10
    cmp r6, #0x67
    moveq r7, r5
    mov r10, r0, lsr #0x10
    cmp r6, #0x68
    moveq r7, r5
    cmp r6, #0x69
    moveq r7, r4
    cmp r6, #0x6a
    ldr r0, [sp, #0x1c]
    ldr r1, [sp, #0x20]
    mov r2, r6
    add r3, sp, #0x38
    moveq r7, r4
    bl func_ov005_0204f1c0
    mov r1, r10, lsl #2
    add r1, r1, #0x7f
    add r1, r7, r1
    mov r1, r1, lsl #0x10
    mov lr, r1, lsr #0x10
    mov r1, #0x1c
    mla r1, r6, r1, r8
    add r12, r1, #0x4000
    str r0, [r12, #0xe68]
    ldrsh r3, [sp, #0x3c]
    add r11, r1, #0x4e00
    ldr r1, [sp, #0x28]
    str r3, [r12, #0xe60]
    ldrsh r10, [sp, #0x3e]
    mov r2, r1
    mov r3, sb
    str r10, [r12, #0xe64]
    ldr r10, [sp, #0x24]
    str lr, [r12, #0xe58]
    str r10, [r12, #0xe5c]
    strh sb, [r11, #0x72]
    bl func_ov005_0204f2ac
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x6b
    blo L63658
L6371c:
    mov r0, #0
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}