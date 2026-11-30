#include "types.h"

extern u8 data_ov005_020c7f70[];
extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_02021114();
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_ov005_0204f1c0();
extern u32 func_ov005_0204f2ac();
asm void func_ov005_020664b8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x94
    ldr r2, =data_ov005_020c9740
    ldr r1, =data_ov005_020c9744
    ldr r10, [r2]
    ldr r5, [r1]
    add r3, sp, #0x6c
    mov r6, #0
    strh r6, [r3]
    strh r6, [r3, #2]
    add r4, sp, #0x70
    strh r6, [r4]
    ldr r2, =0x00004658
    strh r6, [r4, #2]
    add r3, sp, #0x74
    strh r6, [r3]
    strh r6, [r3, #2]
    add r2, r10, r2
    ldr r1, =0x0000774c
    cmp r0, #0
    str r2, [sp, #0x84]
    strh r6, [sp, #0x78]
    strh r6, [sp, #0x7a]
    add r4, r5, #0x50000
    add r0, r10, r1
    bne L665bc
    mov r0, #0x10
    bl func_02021114
    mov r3, #0x4000000
    ldr r2, [r3]
    ldr r0, =0xffcfffef
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r7, r6
    mov r3, #0x200
L6654c:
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
    blo L6654c
    ldr r0, =0x0000ad60
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x0000ad80
    mov r1, #0x6c0
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0000ad80
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x6c0
    bl func_02023e58
    b L66fbc
L665bc:
    ldrh r0, [r0, #0xc]
    mov r7, #0
    ldr r1, =data_ov005_020c7f70
    cmp r0, #0
    movne r6, #0x36
    add r0, r6, #0x21
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    mov r0, #3
    str r0, [sp]
    mov r0, #6
    str r0, [sp, #4]
    mov r0, #0xc0
    str r1, [sp, #0x88]
    strh r7, [sp, #0x78]
    strh r7, [sp, #0x7a]
    strh r7, [sp, #0x8c]
    strh r7, [sp, #0x8e]
    mov r5, #0x14
    str r7, [sp, #8]
    mov r4, r7
    str r0, [sp, #0xc]
L66614:
    sub r0, r5, #0x14
    mov r0, r0, lsl #0x10
    cmp r5, #0x17
    mov r8, r0, lsr #0x10
    ldreq r7, [sp]
    cmp r5, #0x19
    ldr r0, [sp, #8]
    ldr r1, [sp, #0xc]
    mov r2, r5
    add r3, sp, #0x78
    ldreq r7, [sp, #4]
    bl func_ov005_0204f1c0
    mov r1, r8, lsl #3
    add r1, r1, #0xae
    add r1, r7, r1
    mov r1, r1, lsl #0x10
    mov r11, r1, lsr #0x10
    mov r1, #0x1c
    mla r1, r5, r1, r10
    add r8, r1, #0x4000
    str r0, [r8, #0xe68]
    ldrsh r3, [sp, #0x7c]
    add sb, r1, #0x4e00
    mov r1, r4
    str r3, [r8, #0xe60]
    ldrsh r12, [sp, #0x7e]
    mov r2, r4
    mov r3, r4
    str r12, [r8, #0xe64]
    str r11, [r8, #0xe58]
    str r6, [r8, #0xe5c]
    strh r4, [sb, #0x72]
    bl func_ov005_0204f2ac
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x1b
    blo L66614
    ldr r0, =data_ov005_020c7f70
    mov r6, #0
    mov r5, #0xa
    str r0, [sp, #0x88]
    strh r6, [sp, #0x78]
    strh r6, [sp, #0x7a]
    strh r5, [sp, #0x8c]
    strh r6, [sp, #0x8e]
    mov r7, #0x1e
    mov r0, #0xc0
    str r0, [sp, #0x10]
    mov r4, #0x6d
    mov r8, #0x1c
L666e0:
    ldr r1, [sp, #0x10]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0x78
    bl func_ov005_0204f1c0
    mla r1, r7, r8, r10
    add r3, r1, #0x4000
    str r0, [r3, #0xe68]
    ldrsh r2, [sp, #0x7c]
    add sb, r1, #0x4e00
    sub r1, r7, #0x1e
    str r2, [r3, #0xe60]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0xd
    ldrsh r12, [sp, #0x7e]
    add r1, r1, #0x83
    mov r1, r1, lsl #0x10
    mov r11, r1, lsr #0x10
    str r12, [r3, #0xe64]
    str r11, [r3, #0xe58]
    str r4, [r3, #0xe5c]
    mov r1, r6
    mov r2, r6
    mov r3, r5
    strh r5, [sb, #0x72]
    bl func_ov005_0204f2ac
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x21
    blo L666e0
    ldr r5, =data_ov005_020c7f70
    mov r0, #0
    mov r4, #0x1a
    add r3, sp, #0x78
    mov r1, #0xc0
    mov r2, #0x31
    str r5, [sp, #0x88]
    strh r0, [sp, #0x78]
    strh r0, [sp, #0x7a]
    strh r4, [sp, #0x8c]
    strh r0, [sp, #0x8e]
    bl func_ov005_0204f1c0
    ldr r2, =0x0000055c
    mov r6, #0x79
    add r4, r10, r2
    add r3, r4, #0x4000
    str r0, [r3, #0xe68]
    ldrsh r2, [sp, #0x7c]
    mov r1, #0
    mov r5, #0x6d
    str r2, [r3, #0xe60]
    ldrsh r7, [sp, #0x7e]
    mov r2, r1
    add r4, r4, #0x4e00
    str r7, [r3, #0xe64]
    str r6, [r3, #0xe58]
    str r5, [r3, #0xe5c]
    mov r3, #0x1a
    strh r3, [r4, #0x72]
    bl func_ov005_0204f2ac
    mov r8, #0
    mov r7, #0xa
    ldr r0, =data_ov005_020c7f70
    strh r8, [sp, #0x78]
    str r0, [sp, #0x88]
    mov r0, #0xc0
    strh r8, [sp, #0x7a]
    strh r7, [sp, #0x8c]
    strh r8, [sp, #0x8e]
    str r7, [sp, #0x14]
    str r8, [sp, #0x18]
    mov r4, r7
    str r8, [sp, #0x20]
    mov r6, #5
    str r0, [sp, #0x1c]
L66810:
    sub r0, r7, #0xa
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp r7, #0xd
    moveq r8, r6
    cmp r7, #0xf
    ldr r0, [sp, #0x18]
    ldr r1, [sp, #0x1c]
    mov r2, r7
    add r3, sp, #0x78
    ldreq r8, [sp, #0x14]
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add r3, r1, #0x4000
    add r11, r1, #0x4e00
    mov r1, #9
    mul r1, sb, r1
    str r0, [r3, #0xe68]
    ldrsh r2, [sp, #0x7c]
    add r1, r1, #0x79
    add r1, r8, r1
    str r2, [r3, #0xe60]
    ldrsh r12, [sp, #0x7e]
    mov r1, r1, lsl #0x10
    mov sb, r1, lsr #0x10
    ldr r1, [sp, #0x20]
    str r12, [r3, #0xe64]
    str sb, [r3, #0xe58]
    str r5, [r3, #0xe5c]
    mov r2, r1
    mov r3, r4
    strh r4, [r11, #0x72]
    bl func_ov005_0204f2ac
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x11
    blo L66810
    ldr r0, =data_ov005_020c7f70
    mov r6, #0
    mov r5, #0xa
    str r0, [sp, #0x88]
    strh r6, [sp, #0x78]
    strh r6, [sp, #0x7a]
    strh r5, [sp, #0x8c]
    strh r6, [sp, #0x8e]
    mov r7, #0x21
    mov r0, #0xc0
    str r0, [sp, #0x24]
    mov r4, #0x6d
    mov r8, #0x1c
L668e0:
    ldr r1, [sp, #0x24]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0x78
    bl func_ov005_0204f1c0
    mla sb, r7, r8, r10
    add r3, sb, #0x4000
    sub r1, r7, #0x21
    mov r1, r1, lsl #0x10
    mov r2, r1, lsr #0x10
    mov r1, #9
    mul r1, r2, r1
    str r0, [r3, #0xe68]
    ldrsh r11, [sp, #0x7c]
    add r1, r1, #0x50
    mov r1, r1, lsl #0x10
    str r11, [r3, #0xe60]
    ldrsh r12, [sp, #0x7e]
    mov r11, r1, lsr #0x10
    add sb, sb, #0x4e00
    str r12, [r3, #0xe64]
    str r11, [r3, #0xe58]
    str r4, [r3, #0xe5c]
    mov r1, r6
    mov r2, r6
    mov r3, r5
    strh r5, [sb, #0x72]
    bl func_ov005_0204f2ac
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x23
    blo L668e0
    ldr r0, =data_ov005_020c7f70
    mov r6, #0
    mov r5, #0xa
    str r0, [sp, #0x88]
    strh r6, [sp, #0x78]
    strh r6, [sp, #0x7a]
    strh r5, [sp, #0x8c]
    strh r6, [sp, #0x8e]
    mov r7, #0x23
    mov r0, #0xc0
    str r0, [sp, #0x28]
    mov r4, #0x6d
    mov r8, #0x1c
L66998:
    ldr r1, [sp, #0x28]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0x78
    bl func_ov005_0204f1c0
    mla sb, r7, r8, r10
    add r3, sb, #0x4000
    sub r1, r7, #0x23
    mov r1, r1, lsl #0x10
    mov r2, r1, lsr #0x10
    mov r1, #9
    mul r1, r2, r1
    str r0, [r3, #0xe68]
    ldrsh r11, [sp, #0x7c]
    add r1, r1, #0x50
    mov r1, r1, lsl #0x10
    str r11, [r3, #0xe60]
    ldrsh r12, [sp, #0x7e]
    mov r11, r1, lsr #0x10
    add sb, sb, #0x4e00
    str r12, [r3, #0xe64]
    str r11, [r3, #0xe58]
    str r4, [r3, #0xe5c]
    mov r1, r6
    mov r2, r6
    mov r3, r5
    strh r5, [sb, #0x72]
    bl func_ov005_0204f2ac
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x25
    blo L66998
    ldr r0, =data_ov005_020c7f70
    mov r6, #0
    mov r5, #0xa
    str r0, [sp, #0x88]
    strh r6, [sp, #0x78]
    strh r6, [sp, #0x7a]
    strh r5, [sp, #0x8c]
    strh r6, [sp, #0x8e]
    mov r7, #0x25
    mov r0, #0xc0
    str r0, [sp, #0x2c]
    mov r4, #0x6d
    mov r8, #0x1c
L66a50:
    ldr r1, [sp, #0x2c]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0x78
    bl func_ov005_0204f1c0
    mla sb, r7, r8, r10
    add r3, sb, #0x4000
    sub r1, r7, #0x25
    mov r1, r1, lsl #0x10
    mov r2, r1, lsr #0x10
    mov r1, #9
    mul r1, r2, r1
    str r0, [r3, #0xe68]
    ldrsh r11, [sp, #0x7c]
    add r1, r1, #0x41
    mov r1, r1, lsl #0x10
    str r11, [r3, #0xe60]
    ldrsh r12, [sp, #0x7e]
    mov r11, r1, lsr #0x10
    add sb, sb, #0x4e00
    str r12, [r3, #0xe64]
    str r11, [r3, #0xe58]
    str r4, [r3, #0xe5c]
    mov r1, r6
    mov r2, r6
    mov r3, r5
    strh r5, [sb, #0x72]
    bl func_ov005_0204f2ac
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x28
    blo L66a50
    ldr r0, =data_ov005_020c7f70
    mov r8, #0
    mov r6, #0xa
    str r0, [sp, #0x88]
    strh r8, [sp, #0x78]
    strh r8, [sp, #0x7a]
    strh r6, [sp, #0x8c]
    strh r8, [sp, #0x8e]
    mov r7, #0x28
    str r8, [sp, #0x34]
    str r8, [sp, #0x3c]
    mov r5, #5
    mov r0, #0xb
    str r0, [sp, #0x30]
    mov r0, #0xc0
    str r0, [sp, #0x38]
    mov r4, #0x6d
L66b18:
    sub r0, r7, #0x28
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp r7, #0x2a
    moveq r8, r5
    cmp r7, #0x2c
    ldr r0, [sp, #0x34]
    ldr r1, [sp, #0x38]
    mov r2, r7
    add r3, sp, #0x78
    ldreq r8, [sp, #0x30]
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add r3, r1, #0x4000
    add r11, r1, #0x4e00
    mov r1, #9
    mul r1, sb, r1
    str r0, [r3, #0xe68]
    ldrsh r2, [sp, #0x7c]
    add r1, r1, #0x75
    add r1, r8, r1
    str r2, [r3, #0xe60]
    ldrsh r12, [sp, #0x7e]
    mov r1, r1, lsl #0x10
    mov sb, r1, lsr #0x10
    ldr r1, [sp, #0x3c]
    str r12, [r3, #0xe64]
    str sb, [r3, #0xe58]
    str r4, [r3, #0xe5c]
    mov r2, r1
    mov r3, r6
    strh r6, [r11, #0x72]
    bl func_ov005_0204f2ac
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x2e
    blo L66b18
    ldr r0, =data_ov005_020c7f70
    mov r8, #0
    mov r6, #0xa
    str r0, [sp, #0x88]
    strh r8, [sp, #0x78]
    strh r8, [sp, #0x7a]
    strh r6, [sp, #0x8c]
    strh r8, [sp, #0x8e]
    mov r7, #0x32
    str r8, [sp, #0x40]
    str r8, [sp, #0x48]
    mov r5, #5
    mov r0, #0xc0
    str r0, [sp, #0x44]
    mov r4, #0x6d
L66bf0:
    sub r0, r7, #0x32
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp r7, #0x35
    moveq r8, r5
    cmp r7, #0x37
    ldr r0, [sp, #0x40]
    ldr r1, [sp, #0x44]
    mov r2, r7
    add r3, sp, #0x78
    moveq r8, r6
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add r3, r1, #0x4000
    add r11, r1, #0x4e00
    mov r1, #9
    mul r1, sb, r1
    str r0, [r3, #0xe68]
    ldrsh r2, [sp, #0x7c]
    add r1, r1, #0x79
    add r1, r8, r1
    str r2, [r3, #0xe60]
    ldrsh r12, [sp, #0x7e]
    mov r1, r1, lsl #0x10
    mov sb, r1, lsr #0x10
    ldr r1, [sp, #0x48]
    str r12, [r3, #0xe64]
    str sb, [r3, #0xe58]
    str r4, [r3, #0xe5c]
    mov r2, r1
    mov r3, r6
    strh r6, [r11, #0x72]
    bl func_ov005_0204f2ac
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x39
    blo L66bf0
    ldr r0, =data_ov005_020c7f70
    mov r6, #0
    mov r5, #0xa
    str r0, [sp, #0x88]
    strh r6, [sp, #0x78]
    strh r6, [sp, #0x7a]
    strh r5, [sp, #0x8c]
    strh r6, [sp, #0x8e]
    mov r7, #0x3c
    mov r0, #0xc0
    str r0, [sp, #0x4c]
    mov r4, #0x6d
    mov r8, #0x1c
L66cc0:
    ldr r1, [sp, #0x4c]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0x78
    bl func_ov005_0204f1c0
    mla sb, r7, r8, r10
    add r3, sb, #0x4000
    sub r1, r7, #0x3c
    mov r1, r1, lsl #0x10
    mov r2, r1, lsr #0x10
    mov r1, #9
    mul r1, r2, r1
    str r0, [r3, #0xe68]
    ldrsh r11, [sp, #0x7c]
    add r1, r1, #0x72
    mov r1, r1, lsl #0x10
    str r11, [r3, #0xe60]
    ldrsh r12, [sp, #0x7e]
    mov r11, r1, lsr #0x10
    add sb, sb, #0x4e00
    str r12, [r3, #0xe64]
    str r11, [r3, #0xe58]
    str r4, [r3, #0xe5c]
    mov r1, r6
    mov r2, r6
    mov r3, r5
    strh r5, [sb, #0x72]
    bl func_ov005_0204f2ac
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x40
    blo L66cc0
    ldr r0, =data_ov005_020c7f70
    mov r6, #0
    mov r5, #0xa
    str r0, [sp, #0x88]
    strh r6, [sp, #0x78]
    strh r6, [sp, #0x7a]
    strh r5, [sp, #0x8c]
    strh r6, [sp, #0x8e]
    mov r7, #0x40
    mov r0, #0xc0
    str r0, [sp, #0x50]
    mov r4, #0x6d
    mov r8, #0x1c
L66d78:
    ldr r1, [sp, #0x50]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0x78
    bl func_ov005_0204f1c0
    mla sb, r7, r8, r10
    add r3, sb, #0x4000
    sub r1, r7, #0x40
    mov r1, r1, lsl #0x10
    mov r2, r1, lsr #0x10
    mov r1, #9
    mul r1, r2, r1
    str r0, [r3, #0xe68]
    ldrsh r11, [sp, #0x7c]
    add r1, r1, #0x61
    mov r1, r1, lsl #0x10
    str r11, [r3, #0xe60]
    ldrsh r12, [sp, #0x7e]
    mov r11, r1, lsr #0x10
    add sb, sb, #0x4e00
    str r12, [r3, #0xe64]
    str r11, [r3, #0xe58]
    str r4, [r3, #0xe5c]
    mov r1, r6
    mov r2, r6
    mov r3, r5
    strh r5, [sb, #0x72]
    bl func_ov005_0204f2ac
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x43
    blo L66d78
    ldr r1, =data_ov005_020c7f70
    mov r7, #0
    mov r0, #0x14
    str r1, [sp, #0x88]
    strh r7, [sp, #0x78]
    strh r7, [sp, #0x7a]
    strh r0, [sp, #0x8c]
    strh r7, [sp, #0x8e]
    mov sb, #0x28
    mov r8, #0x46
    mov r4, #0x7c
    mov r11, #0xb2
    mov r6, #0x7d
    mov r5, #0x5e
    mov r0, #2
    str r0, [sp, #0x58]
    mov r0, #0xc0
    str r0, [sp, #0x54]
L66e44:
    ldr r1, [sp, #0x54]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x78
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r2, r1, #0x4000
    str r0, [r2, #0xe68]
    ldrsh r3, [sp, #0x7c]
    cmp r8, #0x46
    add r1, r1, #0x4e00
    str r3, [r2, #0xe60]
    ldrsh r3, [sp, #0x7e]
    str r3, [r2, #0xe64]
    streq r6, [r2, #0xe58]
    streq r5, [r2, #0xe5c]
    strne r4, [r2, #0xe58]
    strne r11, [r2, #0xe5c]
    add r2, sb, sb, lsr #31
    mov r2, r2, lsl #0xf
    mov r3, r2, lsr #0x10
    strh r3, [r1, #0x72]
    ldr r1, [sp, #0x58]
    mov r2, r7
    bl func_ov005_0204f2ac
    ldrh r0, [sp, #0x8e]
    ldrh r2, [sp, #0x8c]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x8c]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x48
    blo L66e44
    ldr r0, =data_ov005_020c7f70
    mov r8, #0
    mov r6, #0xa
    str r0, [sp, #0x88]
    strh r8, [sp, #0x78]
    strh r8, [sp, #0x7a]
    strh r6, [sp, #0x8c]
    strh r8, [sp, #0x8e]
    mov r7, #0x50
    str r8, [sp, #0x60]
    str r8, [sp, #0x68]
    mov r5, #5
    mov r0, #0xb
    str r0, [sp, #0x5c]
    mov r0, #0xc0
    str r0, [sp, #0x64]
    mov r4, #0x6d
L66f20:
    sub r0, r7, #0x50
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp r7, #0x52
    moveq r8, r5
    cmp r7, #0x54
    ldr r0, [sp, #0x60]
    ldr r1, [sp, #0x64]
    mov r2, r7
    add r3, sp, #0x78
    ldreq r8, [sp, #0x5c]
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add r3, r1, #0x4000
    add r11, r1, #0x4e00
    mov r1, #9
    mul r1, sb, r1
    str r0, [r3, #0xe68]
    ldrsh r2, [sp, #0x7c]
    add r1, r1, #0x75
    add r1, r8, r1
    str r2, [r3, #0xe60]
    ldrsh r12, [sp, #0x7e]
    mov r1, r1, lsl #0x10
    mov sb, r1, lsr #0x10
    ldr r1, [sp, #0x68]
    str r12, [r3, #0xe64]
    str sb, [r3, #0xe58]
    str r4, [r3, #0xe5c]
    mov r2, r1
    mov r3, r6
    strh r6, [r11, #0x72]
    bl func_ov005_0204f2ac
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x56
    blo L66f20
L66fbc:
    mov r0, #0
    add sp, sp, #0x94
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}