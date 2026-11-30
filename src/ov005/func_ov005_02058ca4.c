#include "types.h"

extern u8 data_ov005_020799e0[];
extern u8 data_ov005_020799f8[];
extern u8 data_ov005_020c835c[];
extern u8 data_ov005_020c8500[];
extern u8 data_ov005_020c96a4[];
extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u8 data_ov005_020c9748[];
extern u8 data_ov005_020c9768[];
extern u32 func_020208b0();
extern u32 func_020209c8(u32);
extern u32 func_02023df8();
extern u32 func_02023f7c();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern u32 func_ov005_0204c7c0();
extern u32 func_ov005_0204f1c0();
extern u32 func_ov005_0204f2ac();
asm void func_ov005_02058ca4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    ldr r1, =data_ov005_020c9744
    ldr r2, =data_ov005_020c9740
    ldr r1, [r1]
    ldr r10, [r2]
    ldr r6, =data_ov005_020c96a4
    add r5, sp, #8
    add r4, r1, #0x50000
    mov r3, #4
L58ccc:
    ldrb r2, [r6], #1
    ldrb r1, [r6], #1
    subs r3, r3, #1
    strb r2, [r5], #1
    strb r1, [r5], #1
    bne L58ccc
    mov r6, #0
    ldr r3, =data_ov005_020c9768
    mov r1, r6
L58cf0:
    add r2, r6, #1
    mov r2, r2, lsl #0x10
    mov r5, r6, lsl #1
    mov r6, r2, lsr #0x10
    strh r1, [r3, r5]
    cmp r6, #0x10
    blo L58cf0
    ldr r3, =data_ov005_020c9768
    add r8, sp, #8
L58d14:
    ldrb r7, [r8, r1]
    add r2, r1, #1
    mov r2, r2, lsl #0x10
    mov r5, r7, lsl #0xa
    add r6, r5, r7, lsl #5
    mov r5, r1, lsl #1
    add r6, r7, r6
    mov r1, r2, lsr #0x10
    strh r6, [r3, r5]
    cmp r1, #8
    blo L58d14
    ldr r1, =0x00004a58
    ldr r2, =data_ov005_020799e0
    mov r8, #0
    add r1, r10, r1
    str r1, [sp, #0x1c]
    str r2, [sp, #0x20]
    strh r8, [sp, #0x10]
    strh r8, [sp, #0x12]
    cmp r0, #0
    bne L58fac
    mov r0, #8
    bl func_020209c8
    mov r0, #0x100
    bl func_020208b0
    ldr r3, =0x04001000
    mov r7, r8
    ldr r0, =0xffcfffef
    ldr r2, [r3]
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r6, r7
    mov r3, #0x200
L58da0:
    add r5, r10, r7, lsl #1
    mov r2, r7, lsr #0x1f
    add r0, r5, #0x4a00
    rsb r1, r2, r7, lsl #30
    strh r6, [r0, #0x58]
    adds r0, r2, r1, ror #30
    addeq r0, r5, #0x4000
    streq r3, [r0, #0xa58]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x200
    blo L58da0
    add r0, r10, #0x4300
    ldrh r0, [r0, #0x88]
    cmp r0, #0x1f4
    bhs L58e08
    ldr r0, =0x00004658
    mov r1, #0x400
    add r0, r10, r0
    bl func_02025c94
    ldr r0, =0x00004658
    mov r1, #0x7000000
    add r0, r10, r0
    mov r2, #0x400
    bl func_02026a50
L58e08:
    add r0, r4, #0x1f00
    mov r1, #0x20
    bl func_02025c94
    add r0, r4, #0x1f00
    mov r1, #0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00001f20
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00001f20
    mov r1, #0x20
    add r0, r4, r0
    mov r2, r1
    bl func_02023f7c
    mov r0, #0
    mov r1, r0
    ldr r2, =0x00001f20
    ldr r3, =data_ov005_020c9748
    add r2, r4, r2
    bl func_ov005_0204c7c0
    ldr r0, =data_ov005_020c9748
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov005_020c9748
    mov r1, #0xc0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =data_ov005_020799f8
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov005_020799f8
    mov r1, #0x40
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =data_ov005_020c9768
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov005_020c9768
    mov r1, #0x40
    mov r2, #0x20
    bl func_02023f7c
    add r0, r4, #0x1f40
    mov r1, #0x1680
    bl func_02025c94
    add r0, r4, #0x1f40
    mov r1, #0
    mov r2, #0x1680
    bl func_02023df8
    ldr r0, =0x00009050
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00009050
    mov r1, #0x60
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00009070
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00009070
    mov r1, #0x80
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x000068b0
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x000068b0
    mov r1, #0xa0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x0000a890
    mov r1, #0x400
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0000a890
    mov r1, #0x1680
    add r0, r4, r0
    mov r2, #0x400
    bl func_02023df8
    ldr r0, =0x0000a890
    mov r1, #0x400
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0000a890
    mov r1, #0x1680
    add r0, r4, r0
    mov r2, #0x400
    bl func_02023df8
    ldr r0, =0x00009090
    mov r1, #0x180
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00009090
    mov r1, #0x1b80
    add r0, r4, r0
    mov r2, #0x180
    bl func_02023df8
    b L59304
L58fac:
    ldr r1, =data_ov005_020c835c
    mov r0, #6
    str r1, [sp, #0x20]
    strh r8, [sp, #0x10]
    strh r8, [sp, #0x12]
    strh r0, [sp, #0x24]
    strh r8, [sp, #0x26]
    mov sb, #0x24
    mov r4, r8
    str r8, [sp]
    mov r5, #0x88
    mov r6, #0x38
    mov r7, #0x10
    mov r11, #0xc0
L58fe4:
    ldr r0, [sp]
    mov r1, r11
    mov r2, r8
    add r3, sp, #0x10
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r2, r1, #0x5000
    str r0, [r2, #0xc68]
    ldr r3, [r0]
    cmp r8, #2
    orr r3, r3, #0x400
    str r3, [r0]
    ldrsh r3, [sp, #0x14]
    str r3, [r2, #0xc60]
    ldrsh r3, [sp, #0x16]
    str r3, [r2, #0xc64]
    strlo r7, [r2, #0xc58]
    strlo r6, [r2, #0xc5c]
    strhs r5, [r2, #0xc58]
    strhs r6, [r2, #0xc5c]
    mov r2, sb, lsl #0xf
    mov r3, r2, lsr #0x10
    add r2, r1, #0x5c00
    strh r3, [r2, #0x72]
    mov r1, r4
    mov r2, r4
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
    cmp r8, #4
    mov sb, r0, lsr #0x10
    blo L58fe4
    ldr r1, =data_ov005_020c835c
    mov r6, #0
    mov r0, #0xa
    str r1, [sp, #0x20]
    strh r6, [sp, #0x10]
    strh r6, [sp, #0x12]
    strh r0, [sp, #0x24]
    strh r6, [sp, #0x26]
    mov r7, #0xa4
    mov r8, #0x6c
    mov r0, #0xc0
    str r0, [sp, #4]
    mov r5, #0xac
    mov r4, #0x48
L590bc:
    ldr r1, [sp, #4]
    mov r0, r6
    mov r2, r8
    add r3, sp, #0x10
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add sb, r1, #0x5000
    str r0, [sb, #0xc68]
    ldr r2, [r0]
    add r11, r1, #0x5c00
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r12, [sp, #0x14]
    mov r1, r7, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [sb, #0xc60]
    ldrsh r12, [sp, #0x16]
    mov r1, r6
    mov r2, r6
    str r12, [sb, #0xc64]
    str r5, [sb, #0xc58]
    str r4, [sb, #0xc5c]
    strh r3, [r11, #0x72]
    bl func_ov005_0204f2ac
    ldrh r0, [sp, #0x26]
    ldrh r2, [sp, #0x24]
    add r1, r8, #1
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x24]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x6e
    blo L590bc
    ldr r1, =data_ov005_020c8500
    mov r7, #0
    mov r0, #0x20
    str r1, [sp, #0x20]
    strh r7, [sp, #0x10]
    strh r7, [sp, #0x12]
    strh r0, [sp, #0x24]
    strh r7, [sp, #0x26]
    mov r8, #0xb4
    mov sb, #0x6e
    mov r6, #0xc0
    mov r5, #0xd8
    mov r4, #3
L59184:
    mov r0, r7
    mov r1, r6
    mov r2, sb
    add r3, sp, #0x10
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r2, sb, r1, r10
    add r1, r2, #0x5000
    str r0, [r1, #0xc68]
    ldr r11, [r0]
    sub r3, sb, #0x6e
    orr r11, r11, #0x400
    mov r3, r3, lsl #0x10
    str r11, [r0]
    mov r12, r3, lsr #0x10
    mov r11, #0x58
    ldrsh r3, [sp, #0x14]
    mul r11, r12, r11
    str r3, [r1, #0xc60]
    ldrsh r12, [sp, #0x16]
    add r3, r11, #8
    mov r3, r3, lsl #0x10
    str r12, [r1, #0xc64]
    mov r11, r3, lsr #0x10
    mov r3, r8, lsl #0xf
    str r5, [r1, #0xc58]
    str r11, [r1, #0xc5c]
    add r2, r2, #0x5c00
    mov r3, r3, lsr #0x10
    strh r3, [r2, #0x72]
    mov r1, r4
    mov r2, r7
    bl func_ov005_0204f2ac
    ldrh r0, [sp, #0x26]
    ldrh r2, [sp, #0x24]
    add r1, sb, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x24]
    mov r0, r1, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x70
    blo L59184
    ldr r0, =0x00004a58
    ldr r2, =0x400004c0
    ldr r1, =0x4ec4ec4f
    mov sb, #4
    add r6, r10, r0
    mov r3, #0
L59250:
    sub r4, sb, #4
    mov r0, r4, lsl #0x10
    mov r11, r0, lsr #0x10
    smull r0, r8, r1, r11
    mov r0, r11, lsr #0x1f
    mov r8, r8, asr #2
    ldr r5, =0x0000000d
    add r8, r0, r8
    smull r7, r8, r5, r8
    sub r8, r11, r7
    smull r7, r5, r1, r11
    mov r11, #0x1c
    mla r11, sb, r11, r10
    mov r7, r8, lsl #0x10
    mov r5, r5, asr #2
    add r5, r0, r5
    mov r0, r5, lsl #0x10
    mov r4, r4, lsl #2
    add r4, r4, #0x1f4
    mov r0, r0, lsr #0xc
    add r4, r4, r4, lsr #31
    mov r8, r7, lsr #0x10
    mov r5, sb, lsl #2
    add r12, r11, #0x5000
    add lr, r11, #0x5c00
    mov r11, #0xd
    mul r11, r8, r11
    add r7, r6, r5, lsl #1
    str r7, [r12, #0xc68]
    add r8, r11, #0x10
    add r0, r0, #0x12
    str r8, [r12, #0xc58]
    str r0, [r12, #0xc5c]
    mov r4, r4, asr #1
    strh r4, [lr, #0x72]
    strh r3, [lr, #0x6e]
    ldrh r4, [lr, #0x72]
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    str r2, [r6, r5, lsl #1]
    orr r4, r4, #0x2000
    strh r4, [r7, #4]
    cmp sb, #0x6c
    blo L59250
L59304:
    mov r0, #0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}