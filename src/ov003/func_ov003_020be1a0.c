#include "types.h"

extern u8 data_ov003_020e8880[];
extern u8 data_ov003_020e8898[];
extern u8 data_ov003_020e8964[];
extern u8 data_ov003_020e8a0c[];
extern u8 data_ov003_020e8ce8[];
extern u8 data_ov003_020e8d00[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020208b0();
extern u32 func_020209c8(u32);
extern u32 func_0202330c();
extern u32 func_020233cc();
extern u32 func_02023df8();
extern u32 func_02023f7c();
extern u32 func_02025c94();
extern u32 func_ov003_0204f384();
extern u32 func_ov003_02050a60();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
asm void func_ov003_020be1a0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    ldr r1, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r8, [r1]
    ldr r1, =0x00008de8
    mov r7, #0
    ldr r3, [r2]
    ldr r2, =data_ov003_020e8ce8
    add r1, r8, r1
    str r1, [sp, #0x34]
    str r2, [sp, #0x38]
    strh r7, [sp, #0x28]
    strh r7, [sp, #0x2a]
    cmp r0, #0
    add r4, r3, #0x50000
    bne Lbe3c0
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
    mov r6, r7
    mov r3, #0x200
Lbe218:
    add r5, r8, r7, lsl #1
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
    blo Lbe218
    bl func_020233cc
    bl func_0202330c
    ldr r0, =0x000465e0
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x000465e0
    mov r1, #0x160
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00046600
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00046600
    mov r1, #0x180
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00046620
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00046620
    mov r1, #0x1a0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00046640
    mov r1, #0x1800
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00046640
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x1800
    bl func_02023df8
    ldr r0, =0x00047e40
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00047e40
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00047e60
    mov r1, #0xd00
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00047e60
    mov r1, #0x1800
    add r0, r4, r0
    mov r2, #0xd00
    bl func_02023df8
    ldr r0, =0x0004bfe0
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0004bfe0
    mov r1, #0x20
    add r0, r4, r0
    mov r2, r1
    bl func_02023f7c
    ldr r0, =0x0004c040
    mov r1, #0xc00
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0004c040
    mov r1, #0x4000
    add r0, r4, r0
    mov r2, #0xc00
    bl func_02023df8
    ldr r0, =0x0004cc40
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0004cc40
    mov r1, #0x40
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x0004cca0
    mov r1, #0x940
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0004cca0
    ldr r1, =0x00004c80
    add r0, r4, r0
    mov r2, #0x940
    bl func_02023df8
    b Lbe8d8
Lbe3c0:
    ldr r0, =data_ov003_020e8898
    strh r7, [sp, #0x28]
    str r0, [sp, #0x38]
    strh r7, [sp, #0x2a]
    strh r7, [sp, #0x3c]
    strh r7, [sp, #0x3e]
    mov r6, #0x1e
    str r7, [sp]
    str r7, [sp, #4]
    mov r5, #0xc0
    mov r4, #0xb
    mov r11, #3
Lbe3f0:
    sub r0, r6, #0x1e
    add r0, r0, r0, lsr #31
    mov r2, r6, lsr #0x1f
    mov r0, r0, lsl #0xf
    rsb r1, r2, r6, lsl #31
    mov sb, r0, lsr #0x10
    adds r0, r2, r1, ror #31
    ldreq r7, [sp]
    mov r1, r5
    moveq r0, r7
    streqh r0, [sp, #0x3c]
    mov r0, r6, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [sp, #4]
    mov r2, r2, lsr #0x10
    add r3, sp, #0x28
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r6, r1, r8
    add lr, r1, #0x9000
    str r0, [lr, #0xff8]
    ldrsh r3, [sp, #0x2c]
    mov r2, sb, lsl #1
    add sb, r1, #0xa000
    mov r1, r2, lsl #1
    add r2, r2, #1
    str r3, [lr, #0xff0]
    mov r10, r2, lsl #1
    ldrsh r2, [sp, #0x2e]
    mov r3, r7, lsl #0xf
    mov r3, r3, lsr #0x10
    str r2, [lr, #0xff4]
    ldr r2, =data_ov003_020e8d00
    ldrh r12, [r2, r1]
    mov r1, r4
    mov r2, r11
    str r12, [lr, #0xfe8]
    ldr r12, =data_ov003_020e8d00
    ldrh r10, [r12, r10]
    str r10, [lr, #0xfec]
    strh r3, [sb, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x3e]
    ldrh r2, [sp, #0x3c]
    add r1, r6, #1
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x3c]
    mov r0, r1, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x2a
    blo Lbe3f0
    ldr r0, =data_ov003_020e8a0c
    mov r5, #0
    str r0, [sp, #0x38]
    strh r5, [sp, #0x28]
    strh r5, [sp, #0x2a]
    strh r5, [sp, #0x3c]
    strh r5, [sp, #0x3e]
    mov r6, #0xc0
    mov r4, r5
    str r6, [sp, #8]
    str r5, [sp, #0xc]
    mov r10, #3
Lbe4fc:
    mov r0, r5, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    ldr r1, [sp, #8]
    mov r0, r4
    add r3, sp, #0x28
    mov r2, r2, lsr #0x10
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r5, r1, r8
    add r7, r1, #0x9000
    str r0, [r7, #0xff8]
    ldr r2, [r0]
    add sb, r1, #0xa000
    orr r2, r2, #0x400
    str r2, [r0]
    mov r1, r5, lsr #2
    ldrsh r3, [sp, #0x2c]
    mov r1, r1, lsl #0x10
    mov r2, r1, lsr #0xf
    mov r1, r2, lsl #1
    add r2, r2, #1
    str r3, [r7, #0xff0]
    mov r11, r2, lsl #1
    ldrsh r12, [sp, #0x2e]
    mov r2, r6, lsl #0xf
    mov r3, r2, lsr #0x10
    ldr r2, =data_ov003_020e8d00
    str r12, [r7, #0xff4]
    ldrh r12, [r2, r1]
    ldr r1, [sp, #0xc]
    mov r2, r10
    str r12, [r7, #0xfe8]
    ldr r12, =data_ov003_020e8d00
    ldrh r11, [r12, r11]
    str r11, [r7, #0xfec]
    strh r3, [sb, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x3e]
    ldrh r2, [sp, #0x3c]
    add r1, r5, #1
    add r0, r6, r0
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x3c]
    mov r0, r1, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x18
    blo Lbe4fc
    ldr r0, =data_ov003_020e8880
    mov r6, #0
    str r0, [sp, #0x38]
    strh r6, [sp, #0x28]
    strh r6, [sp, #0x2a]
    strh r6, [sp, #0x3c]
    strh r6, [sp, #0x3e]
    mov sb, #0x200
    mov r7, #0x4e
    mov r0, #0xc0
    str r0, [sp, #0x10]
    mov r5, #0x18
    mov r4, #0x30
    mov r0, #1
    str r0, [sp, #0x14]
Lbe600:
    mov r0, r7, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    ldr r1, [sp, #0x10]
    mov r0, r6
    add r3, sp, #0x28
    mov r2, r2, lsr #0x10
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r8
    add r10, r1, #0x9000
    str r0, [r10, #0xff8]
    ldrsh r2, [sp, #0x2c]
    add r11, r1, #0xa000
    mov r1, sb, lsl #0xf
    str r2, [r10, #0xff0]
    ldrsh r12, [sp, #0x2e]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x14]
    str r12, [r10, #0xff4]
    str r5, [r10, #0xfe8]
    str r4, [r10, #0xfec]
    mov r2, r6
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x3e]
    ldrh r2, [sp, #0x3c]
    add r1, r7, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x3c]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x50
    blo Lbe600
    ldr r0, =data_ov003_020e8964
    mov r7, #0
    str r0, [sp, #0x38]
    strh r7, [sp, #0x28]
    strh r7, [sp, #0x2a]
    strh r7, [sp, #0x3c]
    strh r7, [sp, #0x3e]
    mov sb, #0x32
    mov r6, #0xc0
    mov r5, #0x30
    mov r4, #0x48
    mov r0, #2
    str r0, [sp, #0x18]
Lbe6c8:
    mov r0, sb, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    mov r0, r7
    mov r1, r6
    add r3, sp, #0x28
    mov r2, r2, lsr #0x10
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, sb, r1, r8
    add r10, r1, #0x9000
    str r0, [r10, #0xff8]
    ldrsh r3, [sp, #0x2c]
    add r11, r1, #0xa000
    ldr r1, [sp, #0x18]
    str r3, [r10, #0xff0]
    ldrsh r12, [sp, #0x2e]
    ldr r3, =0x00000132
    mov r2, r7
    str r12, [r10, #0xff4]
    str r5, [r10, #0xfe8]
    str r4, [r10, #0xfec]
    mov r10, r3
    strh r10, [r11, #2]
    bl func_ov003_020520a0
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x34
    blo Lbe6c8
    ldr r0, =data_ov003_020e8964
    mov r7, #0
    str r0, [sp, #0x38]
    strh r7, [sp, #0x28]
    strh r7, [sp, #0x2a]
    strh r7, [sp, #0x3c]
    strh r7, [sp, #0x3e]
    mov sb, #0x34
    mov r6, #0xc0
    mov r5, #0x30
    mov r4, #0x48
    mov r0, #2
    str r0, [sp, #0x1c]
Lbe774:
    mov r0, sb, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    mov r0, r7
    mov r1, r6
    add r3, sp, #0x28
    mov r2, r2, lsr #0x10
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, sb, r1, r8
    add r10, r1, #0x9000
    str r0, [r10, #0xff8]
    ldrsh r3, [sp, #0x2c]
    add r11, r1, #0xa000
    ldr r1, [sp, #0x1c]
    str r3, [r10, #0xff0]
    ldrsh r12, [sp, #0x2e]
    ldr r3, =0x00000132
    mov r2, r7
    str r12, [r10, #0xff4]
    str r5, [r10, #0xfe8]
    str r4, [r10, #0xfec]
    mov r10, r3
    strh r10, [r11, #2]
    bl func_ov003_020520a0
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x36
    blo Lbe774
    ldr r1, =data_ov003_020e8964
    mov r6, #0
    mov r0, #9
    ldr sb, =0x00000276
    str r1, [sp, #0x38]
    strh r6, [sp, #0x28]
    strh r6, [sp, #0x2a]
    strh r0, [sp, #0x3c]
    strh r6, [sp, #0x3e]
    mov r7, #0x36
    mov r0, #0xc0
    str r0, [sp, #0x20]
    mov r5, #0x30
    mov r4, #0x48
    mov r0, #3
    str r0, [sp, #0x24]
Lbe82c:
    mov r0, r7, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    ldr r1, [sp, #0x20]
    mov r0, r6
    add r3, sp, #0x28
    mov r2, r2, lsr #0x10
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r8
    add r10, r1, #0x9000
    str r0, [r10, #0xff8]
    ldrsh r2, [sp, #0x2c]
    add r11, r1, #0xa000
    mov r1, sb, lsl #0xf
    str r2, [r10, #0xff0]
    ldrsh r12, [sp, #0x2e]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x24]
    str r12, [r10, #0xff4]
    str r5, [r10, #0xfe8]
    str r4, [r10, #0xfec]
    mov r2, r6
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x3e]
    ldrh r2, [sp, #0x3c]
    add r1, r7, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x3c]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x3b
    blo Lbe82c
    add r0, r8, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_02050a60
    add r0, r8, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204f384
Lbe8d8:
    mov r0, #0
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}