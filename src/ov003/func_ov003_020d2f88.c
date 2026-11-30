#include "types.h"

extern u8 data_ov003_020e4298[];
extern u8 data_ov003_020e42d4[];
extern u8 data_ov003_020e44e4[];
extern u8 data_ov003_020e9470[];
extern u8 data_ov003_020e94d4[];
extern u8 data_ov003_020e958c[];
extern u8 data_ov003_020e95d4[];
extern u8 data_ov003_020e97d8[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020208b0();
extern u32 func_020209c8(u32);
extern u32 func_02023df8();
extern u32 func_02023f7c();
extern u32 func_02025c94();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
asm void func_ov003_020d2f88(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr sb, [r2]
    ldr r3, [r1]
    mov r8, #0
    ldr r1, =0x00008de8
    ldr r2, =data_ov003_020e9470
    add r1, sb, r1
    str r1, [sp, #0x28]
    str r2, [sp, #0x2c]
    strh r8, [sp, #0x1c]
    strh r8, [sp, #0x1e]
    cmp r0, #0
    add r5, r3, #0x50000
    add r4, r3, #0x100000
    bne Ld3284
    mov r0, #8
    bl func_020209c8
    mov r0, #0x100
    bl func_020208b0
    ldr r3, =0x04001000
    ldr r0, =0xffcfffef
    ldr r2, [r3]
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r7, r8
    mov r3, #0x200
Ld3004:
    add r6, sb, r8, lsl #1
    mov r2, r8, lsr #0x1f
    add r0, r6, #0x8d00
    rsb r1, r2, r8, lsl #30
    strh r7, [r0, #0xe8]
    adds r0, r2, r1, ror #30
    addeq r0, r6, #0x8000
    streq r3, [r0, #0xde8]
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x200
    blo Ld3004
    ldr r0, =0x0000ea40
    mov r1, #0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x0000ea60
    mov r1, #0
    add r0, r5, r0
    mov r2, #0x1c00
    bl func_02023df8
    ldr r0, =0x00012600
    mov r1, #0x20
    mov r2, r1
    add r0, r5, r0
    bl func_02023f7c
    ldr r0, =0x00012620
    mov r1, #0x2580
    add r0, r5, r0
    mov r2, #0x1800
    bl func_02023df8
    ldr r0, =0x0000d960
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0000d960
    mov r1, #0x40
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x0000d9a0
    mov r1, #0x2080
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0000d9a0
    mov r1, #0x3e80
    add r0, r4, r0
    mov r2, #0x2080
    bl func_02023df8
    ldr r0, =0x0000fa20
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0000fa20
    mov r1, #0x60
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x0000fa40
    mov r1, #0x800
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0000fa40
    mov r1, #0x6400
    add r0, r4, r0
    mov r2, #0x800
    bl func_02023df8
    ldr r0, =0x00010e40
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00010e40
    mov r1, #0x80
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00010e60
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00010e60
    mov r1, #0xa0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00010e80
    mov r1, #0x1080
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00010e80
    ldr r1, =0x00007080
    add r0, r4, r0
    mov r2, #0x1080
    bl func_02023df8
    ldr r0, =0x00028b80
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x00028b80
    mov r1, #0xc0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00028ba0
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x00028ba0
    mov r1, #0xe0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00028bc0
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x00028bc0
    mov r1, #0x100
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00028be0
    mov r1, #0x1f80
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x00028be0
    ldr r1, =0x00008980
    add r0, r5, r0
    mov r2, #0x1f80
    bl func_02023df8
    ldr r0, =0x00010680
    mov r1, #0x1f80
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x00010680
    ldr r1, =0x0000a280
    add r0, r5, r0
    mov r2, #0x1f80
    bl func_02023df8
    ldr r0, =0x0000cfa0
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0000cfa0
    mov r1, #0x120
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x0000fa20
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0000fa20
    mov r1, #0x120
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    b Ld39a8
Ld3284:
    ldr r0, =data_ov003_020e97d8
    mov r7, r8
    str r0, [sp, #0x2c]
    strh r8, [sp, #0x1c]
    strh r8, [sp, #0x1e]
    strh r8, [sp, #0x30]
    strh r8, [sp, #0x32]
    str r8, [sp]
    mov r6, #0x100
    mov r11, #0xc0
    mov r5, #8
    mov r4, #0x1c
Ld32b4:
    mov r0, r6
    mov r1, r11
    mov r2, r7
    add r3, sp, #0x1c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, sb
    add r12, r1, #0x9000
    str r0, [r12, #0xff8]
    ldrsh r2, [sp, #0x20]
    add lr, r1, #0xa000
    mov r1, r8, lsl #0xf
    str r2, [r12, #0xff0]
    ldrsh r10, [sp, #0x22]
    mov r3, r1, lsr #0x10
    ldr r1, [sp]
    str r10, [r12, #0xff4]
    str r5, [r12, #0xfe8]
    str r4, [r12, #0xfec]
    mov r2, r1
    strh r3, [lr, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x32]
    ldrh r2, [sp, #0x30]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x30]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x18
    blo Ld32b4
    ldr r0, =data_ov003_020e958c
    mov r6, #0
    str r0, [sp, #0x2c]
    strh r6, [sp, #0x1c]
    strh r6, [sp, #0x1e]
    strh r6, [sp, #0x30]
    strh r6, [sp, #0x32]
    mov r8, #0x12c
    mov r7, #0x18
    str r8, [sp, #4]
    mov r0, #0x100
    str r0, [sp, #8]
    mov r0, #0xc0
    str r0, [sp, #0xc]
    mov r5, #8
    mov r4, #0x1c
    mov r0, #1
    str r0, [sp, #0x10]
Ld3384:
    mov r1, r7, lsr #0x1f
    rsb r0, r1, r7, lsl #31
    adds r0, r1, r0, ror #31
    ldr r0, [sp, #8]
    ldr r1, [sp, #0xc]
    mov r2, r7
    add r3, sp, #0x1c
    ldreq r8, [sp, #4]
    streqh r6, [sp, #0x30]
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, sb
    add r10, r1, #0x9000
    str r0, [r10, #0xff8]
    ldrsh r2, [sp, #0x20]
    add r11, r1, #0xa000
    mov r1, r8, lsl #0xf
    str r2, [r10, #0xff0]
    ldrsh r12, [sp, #0x22]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x10]
    str r12, [r10, #0xff4]
    str r5, [r10, #0xfe8]
    str r4, [r10, #0xfec]
    mov r2, r6
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x32]
    ldrh r2, [sp, #0x30]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x30]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x24
    blo Ld3384
    ldr r1, =data_ov003_020e44e4
    mov r7, #0
    mov r0, #0xe
    str r1, [sp, #0x2c]
    strh r7, [sp, #0x1c]
    strh r7, [sp, #0x1e]
    strh r0, [sp, #0x30]
    strh r7, [sp, #0x32]
    mov r8, #0x24
    mov r6, #0xc0
    mov r5, #2
    mov r4, #1
Ld3450:
    mov r0, r8, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    mov r0, r7
    mov r1, r6
    add r3, sp, #0x1c
    mov r2, r2, lsr #0x10
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, sb
    add r10, r1, #0x9000
    str r0, [r10, #0xff8]
    ldrsh r3, [sp, #0x20]
    add r11, r1, #0xa000
    mov r1, r5
    str r3, [r10, #0xff0]
    ldrsh r12, [sp, #0x22]
    ldr r3, =0x0000013e
    mov r2, r4
    str r12, [r10, #0xff4]
    str r7, [r10, #0xfe8]
    str r7, [r10, #0xfec]
    mov r10, r3
    strh r10, [r11, #2]
    bl func_ov003_020520a0
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x29
    blo Ld3450
    ldr r5, =data_ov003_020e44e4
    mov r0, #0
    mov r4, #0x1b
    add r3, sp, #0x1c
    mov r1, #0xc0
    mov r2, #0x29
    str r5, [sp, #0x2c]
    strh r0, [sp, #0x1c]
    strh r0, [sp, #0x1e]
    strh r4, [sp, #0x30]
    strh r0, [sp, #0x32]
    bl func_ov003_02051fb4
    ldr r1, =0x0000047c
    mov r2, #0
    add r3, sb, r1
    add r4, r3, #0x9000
    str r0, [r4, #0xff8]
    ldr r1, [r0]
    add r5, r3, #0xa000
    orr r1, r1, #0x400
    str r1, [r0]
    ldrsh r6, [sp, #0x20]
    mov r3, #0x158
    mov r1, #2
    str r6, [r4, #0xff0]
    ldrsh r6, [sp, #0x22]
    str r6, [r4, #0xff4]
    str r2, [r4, #0xfe8]
    str r2, [r4, #0xfec]
    strh r3, [r5, #2]
    bl func_ov003_020520a0
    mov r0, #0
    ldrh r1, [sp, #0x30]
    ldr r4, =data_ov003_020e4298
    add r3, sp, #0x1c
    add r1, r1, #1
    strh r1, [sp, #0x30]
    mov r1, #0xc0
    mov r2, #0x2a
    str r4, [sp, #0x2c]
    strh r0, [sp, #0x1c]
    strh r0, [sp, #0x1e]
    strh r0, [sp, #0x30]
    strh r0, [sp, #0x32]
    bl func_ov003_02051fb4
    ldr r1, =0x00000498
    mov r2, #0
    add r1, sb, r1
    add r4, r1, #0x9000
    str r0, [r4, #0xff8]
    add r5, r1, #0xa000
    ldr r1, [r0]
    mov r3, #0x190
    orr r1, r1, #0x400
    str r1, [r0]
    ldrsh r6, [sp, #0x20]
    mov r1, #3
    str r6, [r4, #0xff0]
    ldrsh r6, [sp, #0x22]
    str r6, [r4, #0xff4]
    str r2, [r4, #0xfe8]
    str r2, [r4, #0xfec]
    strh r3, [r5, #2]
    bl func_ov003_020520a0
    mov r6, #0
    ldr r0, =data_ov003_020e44e4
    ldrh r1, [sp, #0x30]
    str r0, [sp, #0x2c]
    strh r6, [sp, #0x1c]
    add r0, r1, #1
    strh r0, [sp, #0x30]
    mov r0, #0x20
    strh r0, [sp, #0x30]
    mov r0, #2
    strh r6, [sp, #0x1e]
    strh r6, [sp, #0x32]
    mov r8, #0x2d8
    mov r7, #0x2b
    mov r5, #0xc0
    str r0, [sp, #0x14]
    mov r4, #0x1c
Ld360c:
    mov r0, r7, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    mov r0, r6
    mov r1, r5
    add r3, sp, #0x1c
    mov r2, r2, lsr #0x10
    bl func_ov003_02051fb4
    mla r1, r7, r4, sb
    add r10, r1, #0x9000
    str r0, [r10, #0xff8]
    ldr r2, [r0]
    add r11, r1, #0xa000
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r12, [sp, #0x20]
    mov r1, r8, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r10, #0xff0]
    ldrsh r12, [sp, #0x22]
    ldr r1, [sp, #0x14]
    mov r2, r6
    str r12, [r10, #0xff4]
    str r6, [r10, #0xfe8]
    str r6, [r10, #0xfec]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x32]
    ldrh r2, [sp, #0x30]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x30]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x2e
    blo Ld360c
    ldr r1, =data_ov003_020e94d4
    mov r0, #0
    ldr r2, [r1, #0x38]
    ldr r1, [r1, #0x3c]
    ldr r5, =data_ov003_020e44e4
    mov r4, r2, lsl #0x10
    mov r6, r1, lsl #0x10
    str r5, [sp, #0x2c]
    mov r5, r4, lsr #0x10
    add r3, sp, #0x1c
    mov r1, #0xc0
    mov r2, #0x2e
    strh r0, [sp, #0x1c]
    strh r0, [sp, #0x1e]
    strh r0, [sp, #0x30]
    strh r0, [sp, #0x32]
    mov r4, r6, lsr #0x10
    bl func_ov003_02051fb4
    ldr r2, =0x00000508
    mov r1, #0
    add r3, sb, r2
    add r6, r3, #0x9000
    str r0, [r6, #0xff8]
    ldr r2, [r0]
    add r7, r3, #0xa000
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r8, [sp, #0x20]
    mov r3, #0xfa
    mov r2, r1
    str r8, [r6, #0xff0]
    ldrsh r8, [sp, #0x22]
    str r8, [r6, #0xff4]
    str r5, [r6, #0xfe8]
    str r4, [r6, #0xfec]
    strh r3, [r7, #2]
    bl func_ov003_020520a0
    mov r0, #0
    ldrh r1, [sp, #0x30]
    ldr r5, =data_ov003_020e42d4
    add r3, sp, #0x1c
    add r1, r1, #1
    strh r1, [sp, #0x30]
    mov r4, #3
    mov r1, #0xc0
    mov r2, #0x2f
    str r5, [sp, #0x2c]
    strh r0, [sp, #0x1c]
    strh r0, [sp, #0x1e]
    strh r4, [sp, #0x30]
    strh r0, [sp, #0x32]
    bl func_ov003_02051fb4
    ldr r1, =0x00000524
    mov r6, #0
    add r1, sb, r1
    add r4, r1, #0x9000
    str r0, [r4, #0xff8]
    add r5, r1, #0xa000
    ldr r1, [r0]
    ldr r3, =0x000001f2
    orr r1, r1, #0x400
    str r1, [r0]
    ldrsh r7, [sp, #0x20]
    mov r1, #4
    mov r2, #1
    str r7, [r4, #0xff0]
    ldrsh r7, [sp, #0x22]
    str r7, [r4, #0xff4]
    str r6, [r4, #0xfe8]
    str r6, [r4, #0xfec]
    strh r3, [r5, #2]
    bl func_ov003_020520a0
    mov r0, r6
    ldr r1, =data_ov003_020e42d4
    ldrh r2, [sp, #0x30]
    str r1, [sp, #0x2c]
    add r3, sp, #0x1c
    add r1, r2, #1
    strh r1, [sp, #0x30]
    mov r1, #0xc0
    mov r2, #0x30
    strh r0, [sp, #0x1c]
    strh r0, [sp, #0x1e]
    strh r0, [sp, #0x30]
    strh r0, [sp, #0x32]
    bl func_ov003_02051fb4
    add r1, sb, #0x540
    add r4, r1, #0x9000
    str r0, [r4, #0xff8]
    add r5, r1, #0xa000
    ldr r1, [r0]
    ldr r3, =0x000001c2
    orr r1, r1, #0x400
    str r1, [r0]
    ldrsh r2, [sp, #0x20]
    mov r1, #4
    str r2, [r4, #0xff0]
    ldrsh r7, [sp, #0x22]
    mov r2, #1
    str r7, [r4, #0xff4]
    str r6, [r4, #0xfe8]
    str r6, [r4, #0xfec]
    strh r3, [r5, #2]
    bl func_ov003_020520a0
    ldr r0, =data_ov003_020e95d4
    ldrh r1, [sp, #0x30]
    str r0, [sp, #0x2c]
    ldr r8, =0x0000044c
    add r0, r1, #1
    strh r0, [sp, #0x30]
    mov r0, #1
    strh r6, [sp, #0x1c]
    strh r6, [sp, #0x1e]
    strh r6, [sp, #0x30]
    strh r6, [sp, #0x32]
    mov r7, #0x31
    mov r5, #0xc0
    mov r4, #6
    str r0, [sp, #0x18]
Ld3884:
    mov r0, r7, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    mov r0, r6
    mov r1, r5
    add r3, sp, #0x1c
    mov r2, r2, lsr #0x10
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, sb
    add r10, r1, #0x9000
    str r0, [r10, #0xff8]
    ldr r2, [r0]
    add r11, r1, #0xa000
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r12, [sp, #0x20]
    mov r1, r8, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r10, #0xff0]
    ldrsh r12, [sp, #0x22]
    ldr r2, [sp, #0x18]
    mov r1, r4
    str r12, [r10, #0xff4]
    str r6, [r10, #0xfe8]
    str r6, [r10, #0xfec]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x32]
    ldrh r2, [sp, #0x30]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x30]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x34
    blo Ld3884
    ldr r5, =data_ov003_020e4298
    mov r0, #0
    mov r4, #2
    add r3, sp, #0x1c
    mov r1, #0xc0
    mov r2, #0x3c
    str r5, [sp, #0x2c]
    strh r0, [sp, #0x1c]
    strh r0, [sp, #0x1e]
    strh r4, [sp, #0x30]
    strh r0, [sp, #0x32]
    bl func_ov003_02051fb4
    add r3, sb, #0x690
    add r4, r3, #0x9000
    str r0, [r4, #0xff8]
    ldr r1, [r0]
    add r5, r3, #0xa000
    orr r1, r1, #0x400
    str r1, [r0]
    ldrsh r1, [sp, #0x20]
    mov r2, #0
    mov r3, #0x1b0
    str r1, [r4, #0xff0]
    ldrsh r6, [sp, #0x22]
    mov r1, #9
    str r6, [r4, #0xff4]
    str r2, [r4, #0xfe8]
    str r2, [r4, #0xfec]
    strh r3, [r5, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x30]
    add r0, r0, #1
    strh r0, [sp, #0x30]
Ld39a8:
    mov r0, #0
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}