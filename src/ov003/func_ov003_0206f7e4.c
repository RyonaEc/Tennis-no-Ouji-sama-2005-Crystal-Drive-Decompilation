#include "types.h"

extern u8 data_ov003_020dcbb8[];
extern u8 data_ov003_020dcc60[];
extern u8 data_ov003_020e4298[];
extern u8 data_ov003_020e42d4[];
extern u8 data_ov003_020e4364[];
extern u8 data_ov003_020e44e4[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020208b0();
extern u32 func_020209c8(u32);
extern u32 func_02023df8();
extern u32 func_02023f7c();
extern u32 func_02025c94();
extern u32 func_ov003_0204e46c();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
asm void func_ov003_0206f7e4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    ldr r1, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr sb, [r1]
    ldr r1, =0x00008de8
    mov r4, #0
    ldr r3, [r2]
    ldr r2, =data_ov003_020dcbb8
    add r1, sb, r1
    str r1, [sp, #0x14]
    str r2, [sp, #0x18]
    strh r4, [sp, #8]
    strh r4, [sp, #0xa]
    cmp r0, #0
    add r5, r3, #0x50000
    bne L6f9b8
    mov r0, #8
    bl func_020209c8
    mov r0, #0x100
    bl func_020208b0
    ldr r3, =0x04001000
    mov r7, r4
    ldr r0, =0xffcfffef
    ldr r2, [r3]
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r6, r7
    mov r3, #0x200
L6f860:
    add r4, sb, r7, lsl #1
    mov r2, r7, lsr #0x1f
    add r0, r4, #0x8d00
    rsb r1, r2, r7, lsl #30
    strh r6, [r0, #0xe8]
    adds r0, r2, r1, ror #30
    addeq r0, r4, #0x8000
    streq r3, [r0, #0xde8]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x200
    blo L6f860
    ldr r0, =0x0000d960
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0000d960
    mov r1, #0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x0000d9a0
    mov r1, #0x2080
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0000d9a0
    mov r1, #0
    add r0, r5, r0
    mov r2, #0x2080
    bl func_02023df8
    ldr r0, =0x0000fa20
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0000fa20
    mov r1, #0x20
    add r0, r5, r0
    mov r2, r1
    bl func_02023f7c
    ldr r0, =0x0000fa40
    mov r1, #0x1400
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0000fa40
    mov r1, #0x2580
    add r0, r5, r0
    mov r2, #0x1400
    bl func_02023df8
    ldr r0, =0x00010e40
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x00010e40
    mov r1, #0x40
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00010e60
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x00010e60
    mov r1, #0x60
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00010e80
    mov r1, #0x1080
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x00010e80
    mov r1, #0x3200
    add r0, r5, r0
    mov r2, #0x1080
    bl func_02023df8
    ldr r0, =0x000240a0
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x000240a0
    mov r1, #0x80
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    b L70184
L6f9b8:
    ldr r0, =data_ov003_020dcc60
    ldr r7, =data_ov003_020e44e4
    ldr r1, [r0, #0x38]
    ldr r0, [r0, #0x3c]
    mov r5, r1, lsl #0x10
    mov r6, r0, lsl #0x10
    str r7, [sp, #0x18]
    add r3, sp, #8
    mov r0, r4
    mov r1, #0xc0
    mov r2, #0x1e
    strh r4, [sp, #8]
    strh r4, [sp, #0xa]
    strh r4, [sp, #0x1c]
    strh r4, [sp, #0x1e]
    mov r8, r5, lsr #0x10
    mov r7, r6, lsr #0x10
    bl func_ov003_02051fb4
    add r3, sb, #0x348
    mov r1, r4
    add r4, r3, #0x9000
    str r0, [r4, #0xff8]
    ldr r2, [r0]
    add r5, r3, #0xa000
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r6, [sp, #0xc]
    mov r2, r1
    mov r3, r1
    str r6, [r4, #0xff0]
    ldrsh r6, [sp, #0xe]
    str r6, [r4, #0xff4]
    str r8, [r4, #0xfe8]
    str r7, [r4, #0xfec]
    strh r1, [r5, #2]
    bl func_ov003_020520a0
    mov r6, #0
    ldrh r2, [sp, #0x1c]
    ldr r1, =data_ov003_020e44e4
    mov r0, #3
    add r2, r2, #1
    strh r2, [sp, #0x1c]
    str r1, [sp, #0x18]
    strh r6, [sp, #8]
    strh r6, [sp, #0xa]
    strh r0, [sp, #0x1c]
    strh r6, [sp, #0x1e]
    str r6, [sp]
    mov r4, r6
    mov r11, #0xc0
    mov r5, #0x30
L6fa84:
    mov r0, r6, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [sp]
    mov r1, r11
    add r3, sp, #8
    mov r2, r2, lsr #0x10
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r6, r1, sb
    add r12, r1, #0x9000
    str r0, [r12, #0xff8]
    ldr r2, [r0]
    add lr, r1, #0xa000
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r10, [sp, #0xc]
    mov r1, r4
    mov r2, r4
    str r10, [r12, #0xff0]
    ldrsh r10, [sp, #0xe]
    mov r3, r5
    str r10, [r12, #0xff4]
    str r8, [r12, #0xfe8]
    str r7, [r12, #0xfec]
    strh r5, [lr, #2]
    bl func_ov003_020520a0
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #6
    blo L6fa84
    ldr r1, =data_ov003_020e44e4
    mov r7, #0
    mov r0, #0xc
    str r1, [sp, #0x18]
    strh r7, [sp, #8]
    strh r7, [sp, #0xa]
    strh r0, [sp, #0x1c]
    strh r7, [sp, #0x1e]
    mov r8, #6
    mov r6, #0xc0
    mov r5, #0x42
    mov r4, #0x1c
L6fb34:
    mov r0, r8, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    mov r0, r7
    mov r1, r6
    add r3, sp, #8
    mov r2, r2, lsr #0x10
    bl func_ov003_02051fb4
    mla r2, r8, r4, sb
    add r10, r2, #0x9000
    str r0, [r10, #0xff8]
    ldr r1, [r0]
    add r11, r2, #0xa000
    orr r1, r1, #0x400
    str r1, [r0]
    ldrsh r3, [sp, #0xc]
    mov r1, r7
    mov r2, r7
    str r3, [r10, #0xff0]
    ldrsh r12, [sp, #0xe]
    mov r3, r5
    str r12, [r10, #0xff4]
    str r7, [r10, #0xfe8]
    str r7, [r10, #0xfec]
    strh r5, [r11, #2]
    bl func_ov003_020520a0
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #9
    blo L6fb34
    ldr r1, =data_ov003_020e44e4
    mov r7, #0
    mov r0, #0xc
    str r1, [sp, #0x18]
    strh r7, [sp, #8]
    strh r7, [sp, #0xa]
    strh r0, [sp, #0x1c]
    strh r7, [sp, #0x1e]
    mov r8, #9
    mov r6, #0xc0
    mov r5, #0x43
    mov r4, #0x1c
L6fbe0:
    mov r0, r8, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    mov r0, r7
    mov r1, r6
    add r3, sp, #8
    mov r2, r2, lsr #0x10
    bl func_ov003_02051fb4
    mla r2, r8, r4, sb
    add r10, r2, #0x9000
    str r0, [r10, #0xff8]
    ldr r1, [r0]
    add r11, r2, #0xa000
    orr r1, r1, #0x400
    str r1, [r0]
    ldrsh r3, [sp, #0xc]
    mov r1, r7
    mov r2, r7
    str r3, [r10, #0xff0]
    ldrsh r12, [sp, #0xe]
    mov r3, r5
    str r12, [r10, #0xff4]
    str r7, [r10, #0xfe8]
    str r7, [r10, #0xfec]
    strh r5, [r11, #2]
    bl func_ov003_020520a0
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0xc
    blo L6fbe0
    ldr r1, =data_ov003_020e44e4
    mov r7, #0
    mov r0, #0xe
    str r1, [sp, #0x18]
    strh r7, [sp, #8]
    strh r7, [sp, #0xa]
    strh r0, [sp, #0x1c]
    strh r7, [sp, #0x1e]
    mov r8, #0xc
    mov r6, #0xc0
    mov r5, #0x44
    mov r4, #0x1c
L6fc8c:
    mov r0, r8, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    mov r0, r7
    mov r1, r6
    add r3, sp, #8
    mov r2, r2, lsr #0x10
    bl func_ov003_02051fb4
    mla r2, r8, r4, sb
    add r10, r2, #0x9000
    str r0, [r10, #0xff8]
    ldr r1, [r0]
    add r11, r2, #0xa000
    orr r1, r1, #0x400
    str r1, [r0]
    ldrsh r3, [sp, #0xc]
    mov r1, r7
    mov r2, r7
    str r3, [r10, #0xff0]
    ldrsh r12, [sp, #0xe]
    mov r3, r5
    str r12, [r10, #0xff4]
    str r7, [r10, #0xfe8]
    str r7, [r10, #0xfec]
    strh r5, [r11, #2]
    bl func_ov003_020520a0
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x11
    blo L6fc8c
    ldr r1, =data_ov003_020e44e4
    mov r6, #0
    mov r0, #0xf
    str r1, [sp, #0x18]
    strh r6, [sp, #8]
    strh r6, [sp, #0xa]
    strh r0, [sp, #0x1c]
    strh r6, [sp, #0x1e]
    mov r8, #0x8c
    mov r7, #0x11
    mov r5, #0xc0
    mov r4, #0x1c
L6fd38:
    mov r0, r7, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    mov r0, r6
    mov r1, r5
    add r3, sp, #8
    mov r2, r2, lsr #0x10
    bl func_ov003_02051fb4
    mla r2, r7, r4, sb
    add r10, r2, #0x9000
    str r0, [r10, #0xff8]
    ldr r1, [r0]
    add r11, r2, #0xa000
    orr r1, r1, #0x400
    str r1, [r0]
    ldrsh r2, [sp, #0xc]
    mov r1, r8, lsl #0xf
    mov r3, r1, lsr #0x10
    str r2, [r10, #0xff0]
    ldrsh r12, [sp, #0xe]
    mov r1, r6
    mov r2, r6
    str r12, [r10, #0xff4]
    str r6, [r10, #0xfe8]
    str r6, [r10, #0xfec]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x1e]
    ldrh r2, [sp, #0x1c]
    add r0, r7, #1
    add r3, r8, r1
    mov r1, r0, lsl #0x10
    mov r0, r3, lsl #0x10
    add r2, r2, #1
    mov r7, r1, lsr #0x10
    strh r2, [sp, #0x1c]
    cmp r7, #0x13
    mov r8, r0, lsr #0x10
    blo L6fd38
    ldr r5, =data_ov003_020e44e4
    mov r0, #0
    mov r4, #0x1b
    add r3, sp, #8
    mov r1, #0xc0
    mov r2, #0x13
    str r5, [sp, #0x18]
    strh r0, [sp, #8]
    strh r0, [sp, #0xa]
    strh r4, [sp, #0x1c]
    strh r0, [sp, #0x1e]
    bl func_ov003_02051fb4
    add r3, sb, #0x214
    add r4, r3, #0x9000
    str r0, [r4, #0xff8]
    ldr r2, [r0]
    add r5, r3, #0xa000
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r2, [sp, #0xc]
    mov r1, #0
    mov r3, #0x5e
    str r2, [r4, #0xff0]
    ldrsh r6, [sp, #0xe]
    mov r2, r1
    str r6, [r4, #0xff4]
    str r1, [r4, #0xfe8]
    str r1, [r4, #0xfec]
    strh r3, [r5, #2]
    bl func_ov003_020520a0
    mov r0, #0
    ldrh r1, [sp, #0x1c]
    ldr r4, =data_ov003_020e4298
    add r3, sp, #8
    add r1, r1, #1
    strh r1, [sp, #0x1c]
    mov r1, #0xc0
    mov r2, #0x14
    str r4, [sp, #0x18]
    strh r0, [sp, #8]
    strh r0, [sp, #0xa]
    strh r0, [sp, #0x1c]
    strh r0, [sp, #0x1e]
    bl func_ov003_02051fb4
    add r1, sb, #0x230
    add r4, r1, #0x9000
    str r0, [r4, #0xff8]
    add r5, r1, #0xa000
    ldr r1, [r0]
    mov r2, #0
    orr r1, r1, #0x400
    str r1, [r0]
    ldrsh r6, [sp, #0xc]
    mov r3, #0x96
    mov r1, #1
    str r6, [r4, #0xff0]
    ldrsh r6, [sp, #0xe]
    str r6, [r4, #0xff4]
    str r2, [r4, #0xfe8]
    str r2, [r4, #0xfec]
    strh r3, [r5, #2]
    bl func_ov003_020520a0
    mov r0, #0
    ldr r1, =data_ov003_020e42d4
    ldrh r2, [sp, #0x1c]
    str r1, [sp, #0x18]
    add r3, sp, #8
    add r1, r2, #1
    strh r1, [sp, #0x1c]
    mov r1, #0xc0
    mov r2, #0x1f
    strh r0, [sp, #8]
    strh r0, [sp, #0xa]
    strh r0, [sp, #0x1c]
    strh r0, [sp, #0x1e]
    bl func_ov003_02051fb4
    add r1, sb, #0x364
    add r4, r1, #0x9000
    str r0, [r4, #0xff8]
    add r5, r1, #0xa000
    ldr r1, [r0]
    mov r2, #0
    orr r1, r1, #0x400
    str r1, [r0]
    ldrsh r6, [sp, #0xc]
    mov r3, #0xc8
    mov r1, #1
    str r6, [r4, #0xff0]
    ldrsh r6, [sp, #0xe]
    str r6, [r4, #0xff4]
    str r2, [r4, #0xfe8]
    str r2, [r4, #0xfec]
    strh r3, [r5, #2]
    bl func_ov003_020520a0
    mov r0, #0
    ldr r1, =data_ov003_020e42d4
    ldrh r2, [sp, #0x1c]
    str r1, [sp, #0x18]
    add r3, sp, #8
    add r1, r2, #1
    strh r1, [sp, #0x1c]
    mov r1, #3
    strh r1, [sp, #0x1c]
    mov r1, #0xc0
    mov r2, #0x15
    strh r0, [sp, #8]
    strh r0, [sp, #0xa]
    strh r0, [sp, #0x1e]
    bl func_ov003_02051fb4
    add r1, sb, #0x24c
    add r4, r1, #0x9000
    str r0, [r4, #0xff8]
    add r5, r1, #0xa000
    ldr r1, [r0]
    mov r2, #0
    orr r1, r1, #0x400
    str r1, [r0]
    ldrsh r6, [sp, #0xc]
    mov r3, #0xf8
    mov r1, #2
    str r6, [r4, #0xff0]
    ldrsh r6, [sp, #0xe]
    str r6, [r4, #0xff4]
    str r2, [r4, #0xfe8]
    str r2, [r4, #0xfec]
    strh r3, [r5, #2]
    bl func_ov003_020520a0
    mov r6, #0
    ldr r0, =data_ov003_020e44e4
    ldrh r1, [sp, #0x1c]
    str r0, [sp, #0x18]
    strh r6, [sp, #8]
    add r0, r1, #1
    strh r0, [sp, #0x1c]
    mov r0, #0x20
    strh r6, [sp, #0xa]
    strh r6, [sp, #0x1e]
    strh r0, [sp, #0x1c]
    mov r8, #0xe4
    mov r7, #0x16
    mov r5, #0xc0
    mov r4, #0x1c
L7000c:
    mov r0, r7, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    mov r0, r6
    mov r1, r5
    add r3, sp, #8
    mov r2, r2, lsr #0x10
    bl func_ov003_02051fb4
    mla r2, r7, r4, sb
    add r10, r2, #0x9000
    str r0, [r10, #0xff8]
    ldr r1, [r0]
    add r11, r2, #0xa000
    orr r1, r1, #0x400
    str r1, [r0]
    ldrsh r2, [sp, #0xc]
    mov r1, r8, lsl #0xf
    mov r3, r1, lsr #0x10
    str r2, [r10, #0xff0]
    ldrsh r12, [sp, #0xe]
    mov r1, r6
    mov r2, r6
    str r12, [r10, #0xff4]
    str r6, [r10, #0xfe8]
    str r6, [r10, #0xfec]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x1e]
    ldrh r2, [sp, #0x1c]
    add r0, r7, #1
    add r3, r8, r1
    mov r1, r0, lsl #0x10
    mov r0, r3, lsl #0x10
    add r2, r2, #1
    mov r7, r1, lsr #0x10
    strh r2, [sp, #0x1c]
    cmp r7, #0x19
    mov r8, r0, lsr #0x10
    blo L7000c
    ldr r0, =data_ov003_020e4364
    mov r6, #0
    ldr r8, =0x00000226
    str r0, [sp, #0x18]
    strh r6, [sp, #8]
    strh r6, [sp, #0xa]
    strh r6, [sp, #0x1c]
    strh r6, [sp, #0x1e]
    mov r7, #0x19
    mov r5, #0xc0
    mov r0, #4
    str r0, [sp, #4]
    mov r4, #0x1c
L700dc:
    mov r0, r7, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    mov r0, r6
    mov r1, r5
    add r3, sp, #8
    mov r2, r2, lsr #0x10
    bl func_ov003_02051fb4
    mla r1, r7, r4, sb
    add r10, r1, #0x9000
    str r0, [r10, #0xff8]
    ldr r2, [r0]
    add r11, r1, #0xa000
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r12, [sp, #0xc]
    mov r1, r8, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r10, #0xff0]
    ldrsh r12, [sp, #0xe]
    ldr r1, [sp, #4]
    mov r2, r6
    str r12, [r10, #0xff4]
    str r6, [r10, #0xfe8]
    str r6, [r10, #0xfec]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x1e]
    ldrh r2, [sp, #0x1c]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x1c]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x1b
    blo L700dc
    add r0, sb, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204e46c
L70184:
    mov r0, #0
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}