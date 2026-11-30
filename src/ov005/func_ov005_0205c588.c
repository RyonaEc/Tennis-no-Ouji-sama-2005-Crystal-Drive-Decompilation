#include "types.h"

extern u8 data_ov005_02078e84[];
extern u8 data_ov005_020c72b8[];
extern u8 data_ov005_020c835c[];
extern u8 data_ov005_020c8998[];
extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_02021114();
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_ov005_0204f1c0();
extern u32 func_ov005_0204f2ac();
asm void func_ov005_0205c588(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    ldr r1, =data_ov005_020c9740
    ldr r3, =data_ov005_020c9744
    ldr r10, [r1]
    ldr r6, [r3]
    add r4, sp, #0x14
    mov r2, #0
    strh r2, [r4]
    strh r2, [r4, #2]
    add r5, sp, #0x18
    strh r2, [r5]
    ldr r1, =0x00004658
    strh r2, [r5, #2]
    add r4, sp, #0x1c
    strh r2, [r4]
    strh r2, [r4, #2]
    add r1, r10, r1
    str r1, [sp, #0x2c]
    strh r2, [sp, #0x20]
    strh r2, [sp, #0x22]
    cmp r0, #0
    add r5, r6, #0x50000
    ldr r4, [r3]
    bne L5c6dc
    mov r0, #0x10
    bl func_02021114
    mov r3, #0x4000000
    ldr r2, [r3]
    ldr r0, =0xffcfffef
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r8, #0
    mov r7, r8
    mov r3, #0x200
L5c61c:
    add r6, r10, r8, lsl #1
    mov r2, r8, lsr #0x1f
    add r0, r6, #0x4600
    rsb r1, r2, r8, lsl #30
    strh r7, [r0, #0x58]
    adds r0, r2, r1, ror #30
    addeq r0, r6, #0x4000
    streq r3, [r0, #0x658]
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x200
    blo L5c61c
    ldr r0, =0x0001b2e0
    mov r1, #0x1c80
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0001b2e0
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x1c80
    bl func_02023e58
    ldr r0, =0x0001b2c0
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0001b2c0
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    mov r1, #0x20
    add r0, r5, #0x1f00
    mov r2, r1
    bl func_02023fe4
    ldr r0, =0x00001f20
    mov r1, #0x40
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023fe4
    add r0, r5, #0x1f40
    mov r1, #0x1680
    bl func_02025c94
    add r0, r5, #0x1f40
    mov r1, #0x2580
    mov r2, #0x1680
    bl func_02023e58
    b L5cc98
L5c6dc:
    ldr r4, =data_ov005_02078e84
    add r3, sp, #0x20
    mov r0, #0x18
    mov r1, #0x9e
    str r4, [sp, #0x30]
    strh r2, [sp, #0x20]
    strh r2, [sp, #0x22]
    strh r2, [sp, #0x34]
    strh r2, [sp, #0x36]
    bl func_ov005_0204f1c0
    mov sb, r0
    add r4, r10, #0x4000
    str sb, [r4, #0xe68]
    ldr r2, [sb]
    mov r1, #0
    orr r2, r2, #0x400
    str r2, [sb]
    ldrsh r2, [sp, #0x24]
    mov r7, #0x18
    mov r6, #0x9e
    str r2, [r4, #0xe60]
    ldrsh r8, [sp, #0x26]
    add r5, r10, #0x4e00
    mov r2, r1
    str r8, [r4, #0xe64]
    str r7, [r4, #0xe58]
    str r6, [r4, #0xe5c]
    mov r3, r1
    strh r1, [r5, #0x72]
    bl func_ov005_0204f2ac
    ldrh r1, [sp, #0x34]
    mov r0, #2
    mov r8, #0x20
    add r1, r1, #1
    strh r1, [sp, #0x34]
    strh r0, [sp, #0x34]
    mov r7, #1
    mov r6, #0x18
    mov r5, #0x9e
    mov r4, #0x24
    mov r11, #0
L5c780:
    cmp r7, #1
    bne L5c7b8
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x20
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r7, r1, r10
    mov sb, r0
    add r0, r1, #0x4000
    str sb, [r0, #0xe68]
    str r6, [r0, #0xe58]
    str r5, [r0, #0xe5c]
L5c7b8:
    cmp r7, #2
    bne L5c7f0
    mov r0, r4
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x20
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r7, r1, r10
    mov sb, r0
    add r0, r1, #0x4000
    str sb, [r0, #0xe68]
    str r4, [r0, #0xe58]
    str r5, [r0, #0xe5c]
L5c7f0:
    mov r0, #0x1c
    mla r0, r7, r0, r10
    ldr r2, [sb]
    add r1, r0, #0x4000
    orr r2, r2, #0x400
    str r2, [sb]
    ldrsh r12, [sp, #0x24]
    mov r2, r8, lsl #0x10
    mov r3, r2, lsr #0x10
    str r12, [r1, #0xe60]
    ldrsh r2, [sp, #0x26]
    add r12, r0, #0x4e00
    mov r0, sb
    str r2, [r1, #0xe64]
    mov r1, r11
    mov r2, r11
    strh r3, [r12, #0x72]
    bl func_ov005_0204f2ac
    ldrh r1, [sp, #0x36]
    ldrh r2, [sp, #0x34]
    add r0, r7, #1
    add r3, r8, r1, lsr #1
    mov r1, r0, lsl #0x10
    mov r0, r3, lsl #0x10
    add r2, r2, #1
    mov r7, r1, lsr #0x10
    strh r2, [sp, #0x34]
    cmp r7, #3
    mov r8, r0, asr #0x10
    blo L5c780
    mov r0, #0x16
    strh r0, [sp, #0x34]
    mov r8, #0x14
    mov r7, #0
    mov r6, #0xc0
    mov r0, #0xde
    str r0, [sp]
    mov r5, #0xa1
    mov r11, #0x7b
    mov r4, #0x55
L5c890:
    cmp r8, #0x14
    bne L5c8c0
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #0x20
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r8, r1, r10
    mov sb, r0
    add r0, r1, #0x4000
    str sb, [r0, #0xe68]
L5c8c0:
    cmp r8, #0x15
    bne L5c8fc
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #0x20
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r8, r1, r10
    mov sb, r0
    add r0, r1, #0x4000
    str sb, [r0, #0xe68]
    ldr r0, [sb]
    orr r0, r0, #0x10000000
    str r0, [sb]
L5c8fc:
    mov r0, #0x1c
    mla r0, r8, r0, r10
    ldr r1, [sb]
    add r2, r0, #0x4000
    orr r1, r1, #0x400
    str r1, [sb]
    ldrsh r1, [sp, #0x24]
    cmp r8, #0x14
    add r3, r0, #0x4e00
    str r1, [r2, #0xe60]
    ldrsh r1, [sp, #0x26]
    mov r0, sb
    str r1, [r2, #0xe64]
    streq r11, [r2, #0xe58]
    ldrne r1, [sp]
    streq r5, [r2, #0xe5c]
    strne r1, [r2, #0xe58]
    strne r5, [r2, #0xe5c]
    strh r4, [r3, #0x72]
    mov r1, r7
    mov r2, r7
    mov r3, r4
    bl func_ov005_0204f2ac
    ldrh r1, [sp, #0x34]
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #1
    mov r8, r0, lsr #0x10
    strh r1, [sp, #0x34]
    cmp r8, #0x16
    blo L5c890
    mov r0, #0x16
    strh r0, [sp, #0x34]
    mov r8, #0x5d
    mov r7, #0x1e
    mov r4, #4
    mov r6, #0
    mov r5, #0xc0
    mov sb, #0xe
L5c998:
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x20
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r11, r7, r1, r10
    add r1, r11, #0x4000
    str r0, [r1, #0xe68]
    cmp r7, #0x1f
    ldreq r1, [r0]
    mov r3, r8, lsl #0x10
    orreq r1, r1, #0x20000000
    streq r1, [r0]
    ldr r2, [r0]
    sub r1, r7, #0x1e
    orr r2, r2, #0x400
    str r2, [r0]
    mul r2, r1, sb
    add r1, r2, #0xa2
    mov r2, r1, lsl #0x10
    add r1, r11, #0x4000
    ldrsh r12, [sp, #0x24]
    mov r2, r2, lsr #0x10
    mov r3, r3, lsr #0x10
    str r12, [r1, #0xe60]
    ldrsh r12, [sp, #0x26]
    add r11, r11, #0x4e00
    str r12, [r1, #0xe64]
    str r4, [r1, #0xe58]
    str r2, [r1, #0xe5c]
    mov r1, r6
    mov r2, r6
    strh r3, [r11, #0x72]
    bl func_ov005_0204f2ac
    ldrh r1, [sp, #0x36]
    ldrh r2, [sp, #0x34]
    add r0, r7, #1
    add r3, r8, r1, lsr #1
    mov r1, r0, lsl #0x10
    mov r0, r3, lsl #0x10
    add r2, r2, #1
    mov r7, r1, lsr #0x10
    strh r2, [sp, #0x34]
    cmp r7, #0x20
    mov r8, r0, asr #0x10
    blo L5c998
    ldr r0, =data_ov005_020c8998
    mov r7, #0
    ldr sb, =0x000005dc
    str r0, [sp, #0x30]
    strh r7, [sp, #0x20]
    strh r7, [sp, #0x22]
    strh r7, [sp, #0x34]
    strh r7, [sp, #0x36]
    mov r8, #0x21
    mov r0, #0xc0
    str r0, [sp, #4]
    mov r6, #0x90
    mov r5, #0xa1
    mov r0, #0xe
    str r0, [sp, #8]
L5ca90:
    ldr r1, [sp, #4]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x20
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r11, r1, #0x4000
    str r0, [r11, #0xe68]
    ldrsh r2, [sp, #0x24]
    add r4, r1, #0x4e00
    add r1, sb, sb, lsr #31
    str r2, [r11, #0xe60]
    ldrsh r12, [sp, #0x26]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r11, #0xe64]
    str r6, [r11, #0xe58]
    str r5, [r11, #0xe5c]
    ldr r1, [sp, #8]
    mov r2, r7
    strh r3, [r4, #0x72]
    bl func_ov005_0204f2ac
    ldrh r0, [sp, #0x36]
    ldrh r2, [sp, #0x34]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x34]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x23
    blo L5ca90
    ldr r1, =data_ov005_02078e84
    mov r0, #0xc
    str r1, [sp, #0x30]
    strh r0, [sp, #0x34]
    mov sb, #0x96
    mov r8, #0x42
    add r5, sp, #0x20
    ldr r4, =data_ov005_020c72b8
    mov r7, #0
    mov r6, #0xc0
L5cb44:
    mov r0, r7
    mov r1, r6
    mov r2, r8
    mov r3, r5
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r2, r8, r1, r10
    add r1, r2, #0x4000
    str r0, [r1, #0xe68]
    ldrsh r11, [sp, #0x24]
    add r2, r2, #0x4e00
    sub r3, r8, #0x42
    str r11, [r1, #0xe60]
    mov r11, r3, lsl #1
    ldrsh r3, [sp, #0x26]
    mov r12, r11, lsl #1
    add r11, r11, #1
    str r3, [r1, #0xe64]
    ldrh r3, [r4, r12]
    mov r11, r11, lsl #1
    add r12, sb, sb, lsr #31
    str r3, [r1, #0xe58]
    ldrh r11, [r4, r11]
    mov r3, r12, lsl #0xf
    mov r3, r3, lsr #0x10
    str r11, [r1, #0xe5c]
    mov r1, r7
    strh r3, [r2, #0x72]
    mov r2, r7
    bl func_ov005_0204f2ac
    add r0, r8, #1
    add r2, sb, #2
    mov r1, r0, lsl #0x10
    mov r0, r2, lsl #0x10
    mov r8, r1, lsr #0x10
    cmp r8, #0x44
    mov sb, r0, asr #0x10
    blo L5cb44
    ldr r0, =data_ov005_020c835c
    mov r7, #0
    str r0, [sp, #0x30]
    strh r7, [sp, #0x34]
    mov sb, #0x12c
    mov r8, #0x44
    mov r0, #0xc0
    str r0, [sp, #0xc]
    mov r6, #0x48
    mov r5, #0x9f
    mov r0, #1
    str r0, [sp, #0x10]
L5cc0c:
    ldr r1, [sp, #0xc]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x20
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r11, r1, #0x4000
    str r0, [r11, #0xe68]
    ldrsh r2, [sp, #0x24]
    add r4, r1, #0x4e00
    add r1, sb, sb, lsr #31
    str r2, [r11, #0xe60]
    ldrsh r12, [sp, #0x26]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r11, #0xe64]
    str r6, [r11, #0xe58]
    str r5, [r11, #0xe5c]
    ldr r1, [sp, #0x10]
    mov r2, r7
    strh r3, [r4, #0x72]
    bl func_ov005_0204f2ac
    ldrh r0, [sp, #0x36]
    ldrh r2, [sp, #0x34]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    mov r0, r1, lsl #0x10
    add r2, r2, #1
    mov r8, r0, lsr #0x10
    strh r2, [sp, #0x34]
    cmp r8, #0x46
    blo L5cc0c
L5cc98:
    mov r0, #0
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}