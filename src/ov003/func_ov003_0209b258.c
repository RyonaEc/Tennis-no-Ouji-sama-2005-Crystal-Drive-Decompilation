#include "types.h"

extern u8 data_ov003_020df84c[];
extern u8 data_ov003_020df864[];
extern u8 data_ov003_020e5960[];
extern u8 data_ov003_020e5978[];
extern u8 data_ov003_020e59d8[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020208b0();
extern u32 func_020209c8(u32);
extern u32 func_02023df8();
extern u32 func_02023eb8();
extern u32 func_02023f7c();
extern u32 func_02025c94();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
asm void func_ov003_0209b258(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    ldr r1, =data_ov003_020eb720
    mov r5, #0
    ldr r10, [r1]
    ldr r1, =0x00008de8
    ldr r2, =data_ov003_020eb724
    ldr r3, =data_ov003_020df84c
    add r6, r10, r1
    str r6, [sp, #0x2c]
    str r3, [sp, #0x30]
    strh r5, [sp, #0x20]
    strh r5, [sp, #0x22]
    cmp r0, #0
    ldr r4, [r2]
    bne L9b784
    mov r0, #8
    bl func_020209c8
    mov r0, #0x100
    bl func_020208b0
    ldr r3, =0x04001000
    mov r7, r5
    ldr r0, =0xffcfffef
    ldr r2, [r3]
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r6, r7
    mov r3, #0x200
L9b2d0:
    add r5, r10, r7, lsl #1
    mov r2, r7, lsr #0x1f
    add r0, r5, #0x8d00
    rsb r1, r2, r7, lsl #30
    strh r6, [r0, #0xe8]
    adds r0, r2, r1, ror #30
    addeq r0, r5, #0x8000
    streq r3, [r0, #0xde8]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x200
    blo L9b2d0
    ldr r0, =0x00008de8
    mov r1, #0x400
    add r0, r10, r0
    bl func_02025c94
    ldr r0, =0x00008de8
    mov r1, #0
    add r0, r10, r0
    mov r2, #0x400
    bl func_02023eb8
    ldr r0, =0x00053460
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00053460
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00053480
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00053480
    mov r1, #0x20
    add r0, r4, r0
    mov r2, r1
    bl func_02023f7c
    ldr r0, =0x000544a0
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x000544a0
    mov r1, #0x40
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x000544c0
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x000544c0
    mov r1, #0x60
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x000554e0
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x000554e0
    mov r1, #0x80
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00055500
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00055500
    mov r1, #0xa0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x0005a060
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0005a060
    mov r1, #0x160
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00059040
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00059040
    mov r1, #0x140
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x0005d260
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0005d260
    mov r1, #0xc0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x0005b9a0
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    add r0, r4, #0x20
    mov r1, #0xe0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x000534a0
    mov r1, #0x1000
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x000534a0
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x1000
    bl func_02023df8
    ldr r0, =0x000544e0
    mov r1, #0x1000
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x000544e0
    mov r1, #0x1000
    add r0, r4, r0
    mov r2, r1
    bl func_02023df8
    ldr r0, =0x00055520
    mov r1, #0x1800
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00055520
    mov r1, #0x2000
    add r0, r4, r0
    mov r2, #0x1800
    bl func_02023df8
    ldr r0, =0x0005a080
    mov r1, #0x1000
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0005a080
    mov r1, #0x5000
    add r0, r4, r0
    mov r2, #0x1000
    bl func_02023df8
    ldr r0, =0x00059060
    mov r1, #0x1000
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00059060
    mov r1, #0x4000
    add r0, r4, r0
    mov r2, #0x1000
    bl func_02023df8
    ldr r0, =0x0005d280
    mov r1, #0x400
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0005d280
    mov r1, #0xb200
    add r0, r4, r0
    mov r2, #0x400
    bl func_02023df8
    ldr r0, =0x0005d6a0
    mov r1, #0x400
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0005d6a0
    mov r1, #0xb600
    add r0, r4, r0
    mov r2, #0x400
    bl func_02023df8
    ldr r0, =0x0005dac0
    mov r1, #0x400
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0005dac0
    mov r1, #0xba00
    add r0, r4, r0
    mov r2, #0x400
    bl func_02023df8
    ldr r0, =0x0005dee0
    mov r1, #0x400
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0005dee0
    mov r1, #0xbe00
    add r0, r4, r0
    mov r2, #0x400
    bl func_02023df8
    ldr r0, =0x0005e300
    mov r1, #0x400
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0005e300
    mov r1, #0xc200
    add r0, r4, r0
    mov r2, #0x400
    bl func_02023df8
    ldr r0, =0x0005e720
    mov r1, #0x400
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0005e720
    mov r1, #0xc600
    add r0, r4, r0
    mov r2, #0x400
    bl func_02023df8
    ldr r0, =0x0005b9c0
    mov r1, #0x400
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0005b9c0
    mov r1, #0xca00
    add r0, r4, r0
    mov r2, #0x400
    bl func_02023df8
    ldr r0, =0x0005bde0
    mov r1, #0x400
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0005bde0
    mov r1, #0xce00
    add r0, r4, r0
    mov r2, #0x400
    bl func_02023df8
    ldr r0, =0x0005c200
    mov r1, #0x400
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0005c200
    mov r1, #0xd200
    add r0, r4, r0
    mov r2, #0x400
    bl func_02023df8
    ldr r0, =0x0005c620
    mov r1, #0x400
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0005c620
    mov r1, #0xd600
    add r0, r4, r0
    mov r2, #0x400
    bl func_02023df8
    ldr r0, =0x0005ca40
    mov r1, #0x400
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0005ca40
    mov r1, #0xda00
    add r0, r4, r0
    mov r2, #0x400
    bl func_02023df8
    ldr r0, =0x0005ce60
    mov r1, #0x400
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0005ce60
    mov r1, #0xde00
    add r0, r4, r0
    mov r2, #0x400
    bl func_02023df8
    ldr r0, =0x00077f80
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00077f80
    mov r1, #0x100
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00077f80
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00077f80
    mov r1, #0x120
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00077fa0
    mov r1, #0x200
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00077fa0
    ldr r1, =0x0000a8c0
    add r0, r4, r0
    mov r2, #0x200
    bl func_02023df8
    ldr r0, =0x000781c0
    mov r1, #0x200
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x000781c0
    ldr r1, =0x0000aac0
    add r0, r4, r0
    mov r2, #0x200
    bl func_02023df8
    b L9bd8c
L9b784:
    mov r0, #0x40
    str r0, [sp]
    mov r0, #0xc0
    mov r7, #0x32
    mov r11, #0x80
    str r0, [sp, #4]
L9b79c:
    mov r0, #0x1c
    mla sb, r7, r0, r10
    sub r1, r7, #0x32
    mov r0, r1, lsl #4
    mov r4, r7, lsl #2
    add r3, r0, #0x2c8
    add r8, r6, r4, lsl #1
    add r0, sb, #0x9000
    str r8, [r0, #0xff8]
    ldr r2, [sp]
    str r11, [r0, #0xfe8]
    str r2, [r0, #0xfec]
    add r2, sb, #0xa000
    strh r3, [r2, #2]
    mov r1, r1, lsl #1
    mov r3, r1, lsl #1
    ldr r2, =data_ov003_020df864
    add r1, r1, #1
    ldrh r3, [r2, r3]
    mov r2, r1, lsl #1
    ldr r1, =data_ov003_020df864
    str r3, [r0, #0xff0]
    ldrh r3, [r1, r2]
    ldr r2, [sp, #4]
    mov r1, r5
    str r3, [r0, #0xff4]
    ldr r0, [r0, #0xff8]
    bl func_ov003_02052100
    add r0, sb, #0xa000
    ldrh r1, [r0, #2]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    ldr r0, =0xc00040c0
    cmp r7, #0x38
    str r0, [r6, r4, lsl #1]
    orr r0, r1, #0x6c00
    strh r0, [r8, #4]
    blo L9b79c
    ldr r0, =0x00008de8
    mov r7, #0x38
    add r6, r10, r0
    mov r0, #0xc0
    mov r4, #0
    mov r11, #0x40
    str r0, [sp, #8]
L9b854:
    mov r0, #0x1c
    mla sb, r7, r0, r10
    sub r0, r7, #0x32
    mov r5, r7, lsl #2
    mov r2, r0, lsl #4
    mov r1, r0, lsl #1
    add r3, r2, #0x2c8
    add r8, r6, r5, lsl #1
    add r0, sb, #0x9000
    str r8, [r0, #0xff8]
    str r4, [r0, #0xfe8]
    str r11, [r0, #0xfec]
    add r2, sb, #0xa000
    strh r3, [r2, #2]
    mov r3, r1, lsl #1
    ldr r2, =data_ov003_020df864
    add r1, r1, #1
    ldrh r3, [r2, r3]
    mov r2, r1, lsl #1
    ldr r1, =data_ov003_020df864
    str r3, [r0, #0xff0]
    ldrh r3, [r1, r2]
    ldr r2, [sp, #8]
    mov r1, r4
    str r3, [r0, #0xff4]
    ldr r0, [r0, #0xff8]
    bl func_ov003_02052100
    add r0, sb, #0xa000
    ldrh r1, [r0, #2]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    ldr r0, =0xc00040c0
    cmp r7, #0x3e
    str r0, [r6, r5, lsl #1]
    orr r0, r1, #0x6c00
    strh r0, [r8, #4]
    blo L9b854
    ldr r4, =data_ov003_020e5978
    mov r0, #0
    add r3, sp, #0x20
    mov r1, #0xc0
    mov r2, #0x18
    str r4, [sp, #0x30]
    strh r0, [sp, #0x20]
    strh r0, [sp, #0x22]
    strh r0, [sp, #0x34]
    strh r0, [sp, #0x36]
    bl func_ov003_02051fb4
    add r4, r10, #0x2a0
    add r2, r4, #0x9000
    str r0, [r2, #0xff8]
    ldrsh r3, [sp, #0x24]
    mov r1, #0
    mov r5, #0x46
    str r3, [r2, #0xff0]
    ldrsh r6, [sp, #0x26]
    add r4, r4, #0xa000
    mov r3, r1
    str r6, [r2, #0xff4]
    str r1, [r2, #0xfe8]
    str r5, [r2, #0xfec]
    strh r1, [r4, #2]
    mov r2, #3
    bl func_ov003_020520a0
    mov r0, #0
    ldrh r1, [sp, #0x34]
    ldr r4, =data_ov003_020e5960
    add r3, sp, #0x20
    add r1, r1, #1
    strh r1, [sp, #0x34]
    mov r1, #0xc0
    mov r2, #0x19
    str r4, [sp, #0x30]
    strh r0, [sp, #0x20]
    strh r0, [sp, #0x22]
    strh r0, [sp, #0x34]
    strh r0, [sp, #0x36]
    bl func_ov003_02051fb4
    add r1, r10, #0x2bc
    add r2, r1, #0x9000
    str r0, [r2, #0xff8]
    add r4, r1, #0xa000
    ldrsh r1, [sp, #0x24]
    mov r6, #0xc0
    mov r3, #0x40
    str r1, [r2, #0xff0]
    ldrsh r7, [sp, #0x26]
    mov r1, #2
    str r7, [r2, #0xff4]
    str r6, [r2, #0xfe8]
    str r5, [r2, #0xfec]
    strh r3, [r4, #2]
    mov r2, #3
    bl func_ov003_020520a0
    mov r7, #0
    ldr r0, =data_ov003_020e59d8
    ldrh r1, [sp, #0x34]
    str r0, [sp, #0x30]
    strh r7, [sp, #0x20]
    add r0, r1, #1
    strh r0, [sp, #0x34]
    mov r0, #0xa
    str r0, [sp, #0xc]
    mov r0, #3
    strh r7, [sp, #0x22]
    strh r7, [sp, #0x34]
    strh r7, [sp, #0x36]
    mov r4, #0x100
    mov r8, #2
    mov r5, #0x44
    str r0, [sp, #0x10]
L9ba14:
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #0x20
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0xff8]
    ldrsh r2, [sp, #0x24]
    add r11, r1, #0xa000
    mov r1, r4, lsl #0xf
    str r2, [sb, #0xff0]
    ldrsh r12, [sp, #0x26]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0xc]
    str r12, [sb, #0xff4]
    str r7, [sb, #0xfe8]
    str r5, [sb, #0xfec]
    ldr r2, [sp, #0x10]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x36]
    ldrh r2, [sp, #0x34]
    add r1, r8, #1
    add r0, r4, r0
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x34]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #4
    blo L9ba14
    mov r0, #0xa
    mov r8, #0
    str r0, [sp, #0x18]
    mov r0, #3
    str r8, [sp, #0x14]
    mov r6, r8
    mov r7, #0xc0
    mov r5, #0x44
    str r0, [sp, #0x1c]
L9bac0:
    ldr r0, [sp, #0x14]
    mov r1, r7
    mov r2, r8
    add r3, sp, #0x20
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0xff8]
    ldrsh r2, [sp, #0x24]
    add r11, r1, #0xa000
    mov r1, r4, lsl #0xf
    str r2, [sb, #0xff0]
    ldrsh r12, [sp, #0x26]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x18]
    str r12, [sb, #0xff4]
    str r6, [sb, #0xfe8]
    str r5, [sb, #0xfec]
    ldr r2, [sp, #0x1c]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x36]
    ldrh r2, [sp, #0x34]
    add r1, r8, #1
    add r0, r4, r0
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x34]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #2
    blo L9bac0
    ldr r0, =0x00008de8
    ldr r1, =0x800000c0
    add r8, r10, r0
    ldr r0, =0x000001ff
    mov r11, #0x64
    mov r4, #0x18
    mov r12, #0x1c
L9bb64:
    mla r6, r11, r12, r10
    sub r5, r11, #0x64
    mov r7, r11, lsl #2
    and r3, r0, r5, lsl #5
    mov r2, r5, lsl #3
    add sb, r11, #1
    add r2, r2, #0x100
    mov sb, sb, lsl #0x10
    mov r11, sb, lsr #0x10
    add sb, r8, r7, lsl #1
    add r6, r6, #0x9000
    mov r5, r5, lsl #5
    orr r3, r1, r3, lsl #16
    orr r2, r2, #0xac00
    str sb, [r6, #0xff8]
    str r5, [r6, #0xfe8]
    str r4, [r6, #0xfec]
    str r3, [r8, r7, lsl #1]
    strh r2, [sb, #4]
    cmp r11, #0x6c
    blo L9bb64
    ldr r0, =0x00008de8
    ldr r1, =0x800000c0
    add r8, r10, r0
    ldr r0, =0x000001ff
    mov r11, #0x6c
    mov r4, #0x18
    mov r12, #0x1c
L9bbd4:
    mla r6, r11, r12, r10
    sub r5, r11, #0x64
    mov r7, r11, lsl #2
    sub r2, r11, #0x6c
    and r3, r0, r5, lsl #5
    mov r2, r2, lsl #3
    add sb, r11, #1
    add r2, r2, #0x100
    mov sb, sb, lsl #0x10
    mov r11, sb, lsr #0x10
    add sb, r8, r7, lsl #1
    add r6, r6, #0x9000
    mov r5, r5, lsl #5
    orr r3, r1, r3, lsl #16
    orr r2, r2, #0xac00
    str sb, [r6, #0xff8]
    str r5, [r6, #0xfe8]
    str r4, [r6, #0xfec]
    str r3, [r8, r7, lsl #1]
    strh r2, [sb, #4]
    cmp r11, #0x74
    blo L9bbd4
    ldr r0, =0x00008de8
    ldr r1, =0x800000c0
    add r8, r10, r0
    ldr r0, =0x000001ff
    mov r11, #0x54
    mov r4, #0x90
    mov r12, #0x1c
L9bc48:
    mla r6, r11, r12, r10
    sub r5, r11, #0x54
    mov r7, r11, lsl #2
    and r3, r0, r5, lsl #5
    mov r2, r5, lsl #3
    add sb, r11, #1
    add r2, r2, #0x140
    mov sb, sb, lsl #0x10
    mov r11, sb, lsr #0x10
    add sb, r8, r7, lsl #1
    add r6, r6, #0x9000
    mov r5, r5, lsl #5
    orr r3, r1, r3, lsl #16
    orr r2, r2, #0xac00
    str sb, [r6, #0xff8]
    str r5, [r6, #0xfe8]
    str r4, [r6, #0xfec]
    str r3, [r8, r7, lsl #1]
    strh r2, [sb, #4]
    cmp r11, #0x5c
    blo L9bc48
    ldr r0, =0x00008de8
    ldr r1, =0x800000c0
    add r8, r10, r0
    ldr r0, =0x000001ff
    mov r11, #0x5c
    mov r4, #0x90
    mov r12, #0x1c
L9bcb8:
    mla r6, r11, r12, r10
    mov r7, r11, lsl #2
    sub r2, r11, #0x5c
    sub r5, r11, #0x54
    and r3, r0, r2, lsl #5
    mov r2, r2, lsl #3
    add sb, r11, #1
    add r2, r2, #0x140
    mov sb, sb, lsl #0x10
    mov r11, sb, lsr #0x10
    add sb, r8, r7, lsl #1
    add r6, r6, #0x9000
    mov r5, r5, lsl #5
    orr r3, r1, r3, lsl #16
    orr r2, r2, #0xac00
    str sb, [r6, #0xff8]
    str r5, [r6, #0xfe8]
    str r4, [r6, #0xfec]
    str r3, [r8, r7, lsl #1]
    strh r2, [sb, #4]
    cmp r11, #0x64
    blo L9bcb8
    ldr r0, =0x00008de8
    ldr r12, =0x800000c0
    add r4, r10, r0
    ldr sb, =0x00000546
    mov r6, #0xa
    mov r0, #0x90
    mov r7, #0x1c
L9bd2c:
    mla r2, r6, r7, r10
    mov r3, r6, lsl #2
    sub r1, r6, #0x54
    sub r5, r6, #0xa
    add r5, sb, r5, lsl #4
    add r11, r5, r5, lsr #31
    add r5, r4, r3, lsl #1
    add r8, r2, #0x9000
    add r6, r6, #1
    mov r1, r1, lsl #5
    mov r11, r11, asr #1
    add r2, r2, #0xa000
    mov r6, r6, lsl #0x10
    mov r6, r6, lsr #0x10
    str r5, [r8, #0xff8]
    str r1, [r8, #0xfe8]
    str r0, [r8, #0xfec]
    strh r11, [r2, #2]
    ldrh r1, [r2, #2]
    cmp r6, #0xc
    str r12, [r4, r3, lsl #1]
    orr r1, r1, #0x8000
    strh r1, [r5, #4]
    blo L9bd2c
L9bd8c:
    mov r0, #0
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}