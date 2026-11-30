#include "types.h"

extern u8 data_ov003_020df6b0[];
extern u8 data_ov003_020df6c8[];
extern u8 data_ov003_020e58e8[];
extern u8 data_ov003_020e5918[];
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
asm void func_ov003_02092a2c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x54
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r10, [r2]
    ldr r2, =0x00008de8
    mov r6, #0
    ldr r4, [r1]
    ldr r1, =0x0000b8dc
    ldr r3, =data_ov003_020df6b0
    add r2, r10, r2
    str r2, [sp, #0x44]
    str r3, [sp, #0x48]
    strh r6, [sp, #0x38]
    strh r6, [sp, #0x3a]
    cmp r0, #0
    add sb, r10, r1
    add r8, r4, #0x50000
    bne L92c64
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
    mov r5, r6
    mov r3, #0x200
L92aac:
    add r4, r10, r6, lsl #1
    mov r2, r6, lsr #0x1f
    add r0, r4, #0x8d00
    rsb r1, r2, r6, lsl #30
    strh r5, [r0, #0xe8]
    adds r0, r2, r1, ror #30
    addeq r0, r4, #0x8000
    streq r3, [r0, #0xde8]
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x200
    blo L92aac
    ldr r0, =0x00074240
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00074240
    mov r1, #0
    add r0, r8, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00074260
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00074260
    mov r1, #0x20
    mov r2, r1
    add r0, r8, r0
    bl func_02023f7c
    ldr r0, =0x00074280
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00074280
    mov r1, #0x40
    add r0, r8, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x000742a0
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x000742a0
    mov r1, #0x60
    add r0, r8, r0
    mov r2, #0x20
    bl func_02023f7c
    mov r10, #0
    ldr r0, =0x000762c0
    ldr r1, =0x000752c0
    add r4, r8, r0
    add r5, r8, r1
    mov r6, #0x1000
    ldr r0, =0x000742c0
    add r7, r8, r0
L92b90:
    add r0, sb, r10, lsl #1
    ldrh r0, [r0, #0x84]
    cmp r0, #1
    bne L92bc0
    mov r0, r7
    mov r1, r6
    bl func_02025c94
    mov r0, r7
    mov r2, r6
    mov r1, r10, lsl #0xc
    bl func_02023df8
    b L92c04
L92bc0:
    cmp r0, #0
    bne L92be8
    mov r0, r5
    mov r1, r6
    bl func_02025c94
    mov r0, r5
    mov r2, r6
    mov r1, r10, lsl #0xc
    bl func_02023df8
    b L92c04
L92be8:
    mov r0, r4
    mov r1, r6
    bl func_02025c94
    mov r0, r4
    mov r2, r6
    mov r1, r10, lsl #0xc
    bl func_02023df8
L92c04:
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #4
    blo L92b90
    ldr r0, =0x000772c0
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x000772c0
    mov r1, #0x80
    add r0, r8, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x000772e0
    mov r1, #0x400
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x000772e0
    mov r1, #0x4000
    add r0, r8, r0
    mov r2, #0x400
    bl func_02023df8
    b L93118
L92c64:
    ldr r0, =data_ov003_020e5918
    strh r6, [sp, #0x38]
    str r0, [sp, #0x48]
    strh r6, [sp, #0x3a]
    strh r6, [sp, #0x4c]
    strh r6, [sp, #0x4e]
    mov r5, #0x1e
    str r6, [sp, #0x10]
    str r6, [sp, #0x14]
    mov r4, r6
    mov r0, #0xc0
    str r0, [sp, #0x18]
L92c94:
    sub r0, r5, #0x1e
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    mov r0, r0, lsl #0x10
    movs r7, r0, lsr #0x10
    ldreq r0, [sp, #0x10]
    ldr r1, [sp, #0x18]
    streqh r0, [sp, #0x4c]
    mov r0, r5, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [sp, #0x14]
    mov r2, r2, lsr #0x10
    add r3, sp, #0x38
    bl func_ov003_02051fb4
    mov r2, #0x1c
    mla r2, r5, r2, r10
    mov r1, r7
    add r7, r2, #0x9000
    str r0, [r7, #0xff8]
    ldrsh r12, [sp, #0x3c]
    add r11, r2, #0xa000
    mov r2, r6, lsl #0xf
    str r12, [r7, #0xff0]
    ldrsh r12, [sp, #0x3e]
    mov r3, r2, lsr #0x10
    mov r2, r4
    str r12, [r7, #0xff4]
    str r4, [r7, #0xfe8]
    str r4, [r7, #0xfec]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x4e]
    ldrh r2, [sp, #0x4c]
    add r1, r5, #1
    add r0, r6, r0
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x4c]
    mov r0, r1, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x26
    blo L92c94
    ldr r0, =data_ov003_020e58e8
    mov r5, #0
    str r0, [sp, #0x48]
    strh r5, [sp, #0x38]
    strh r5, [sp, #0x3a]
    strh r5, [sp, #0x4c]
    strh r5, [sp, #0x4e]
    mov r6, #0x200
    str r5, [sp, #0x1c]
    mov r4, r5
    mov r0, #0xc0
    str r0, [sp, #0x20]
    mov r0, #4
    str r0, [sp, #0x24]
L92d80:
    mov r0, r5, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [sp, #0x1c]
    ldr r1, [sp, #0x20]
    add r3, sp, #0x38
    mov r2, r2, lsr #0x10
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r5, r1, r10
    add r7, r1, #0x9000
    str r0, [r7, #0xff8]
    ldrsh r2, [sp, #0x3c]
    add r11, r1, #0xa000
    mov r1, r6, lsl #0xf
    str r2, [r7, #0xff0]
    ldrsh r12, [sp, #0x3e]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x24]
    str r12, [r7, #0xff4]
    str r4, [r7, #0xfe8]
    str r4, [r7, #0xfec]
    mov r2, r4
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x4e]
    ldrh r2, [sp, #0x4c]
    add r1, r5, #1
    add r0, r6, r0
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x4c]
    mov r0, r1, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #4
    blo L92d80
    ldr r0, =0x000776e0
    mov r7, #0
    str r7, [sp, #0x28]
    str r7, [sp, #0x2c]
    str r7, [sp, #0x30]
    str r7, [sp, #0x34]
    add r11, r8, r0
    mov r6, #0x20
    mov r5, #1
    mov r4, #0x400
L92e3c:
    cmp r7, #0
    bne L92eb0
    mov r0, r11
    mov r1, r6
    bl func_02025c94
    add r1, r7, #5
    mov r0, r11
    mov r1, r1, lsl #5
    mov r2, r6
    bl func_02023f7c
    add r0, sb, r7, lsl #1
    ldrh r0, [r0, #0x84]
    cmp r0, #4
    movhi r0, r5
    ldrls r0, [sp, #0x28]
    mov r1, r0, lsl #0x10
    ldr r0, =0x00077760
    add r0, r0, r1, lsr #6
    add r0, r8, r0
    mov r1, r4
    str r0, [sp]
    bl func_02025c94
    mov r1, r7, lsl #5
    add r1, r1, #0x258
    ldr r0, [sp]
    mov r1, r1, lsl #5
    mov r2, r4
    bl func_02023df8
    b L93030
L92eb0:
    cmp r7, #1
    bne L92f34
    ldr r0, =0x00077700
    mov r1, r6
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00077700
    add r1, r7, #5
    add r0, r8, r0
    mov r1, r1, lsl #5
    mov r2, r6
    bl func_02023f7c
    add r0, sb, r7, lsl #1
    ldrh r0, [r0, #0x84]
    cmp r0, #4
    movhi r0, r5
    ldrls r0, [sp, #0x2c]
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    add r1, r0, #2
    ldr r0, =0x00077760
    add r0, r0, r1, lsl #10
    add r0, r8, r0
    mov r1, r4
    str r0, [sp, #4]
    bl func_02025c94
    mov r1, r7, lsl #5
    add r1, r1, #0x258
    ldr r0, [sp, #4]
    mov r1, r1, lsl #5
    mov r2, r4
    bl func_02023df8
    b L93030
L92f34:
    cmp r7, #2
    bne L92fb8
    ldr r0, =0x00077720
    mov r1, r6
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00077720
    add r1, r7, #5
    add r0, r8, r0
    mov r1, r1, lsl #5
    mov r2, r6
    bl func_02023f7c
    add r0, sb, r7, lsl #1
    ldrh r0, [r0, #0x84]
    cmp r0, #4
    movhi r0, r5
    ldrls r0, [sp, #0x30]
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    add r1, r0, #4
    ldr r0, =0x00077760
    add r0, r0, r1, lsl #10
    add r0, r8, r0
    mov r1, r4
    str r0, [sp, #8]
    bl func_02025c94
    mov r1, r7, lsl #5
    add r1, r1, #0x258
    ldr r0, [sp, #8]
    mov r1, r1, lsl #5
    mov r2, r4
    bl func_02023df8
    b L93030
L92fb8:
    ldr r0, =0x00077740
    mov r1, r6
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00077740
    add r1, r7, #5
    add r0, r8, r0
    mov r1, r1, lsl #5
    mov r2, r6
    bl func_02023f7c
    add r0, sb, r7, lsl #1
    ldrh r0, [r0, #0x84]
    cmp r0, #4
    movhi r0, r5
    ldrls r0, [sp, #0x34]
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    add r1, r0, #6
    ldr r0, =0x00077760
    add r0, r0, r1, lsl #10
    add r0, r8, r0
    mov r1, r4
    str r0, [sp, #0xc]
    bl func_02025c94
    mov r1, r7, lsl #5
    add r1, r1, #0x258
    ldr r0, [sp, #0xc]
    mov r1, r1, lsl #5
    mov r2, r4
    bl func_02023df8
L93030:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #4
    blo L92e3c
    ldr r0, =data_ov003_020df6c8
    mov r6, #0
    str r0, [sp, #0x48]
    strh r6, [sp, #0x38]
    strh r6, [sp, #0x3a]
    strh r6, [sp, #0x4c]
    strh r6, [sp, #0x4e]
    mov r8, #0x258
    mov r7, #0xa
    add r4, sp, #0x38
    mov r5, #0xc0
    mov sb, #0x1c
L93074:
    mov r0, r7, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    mov r0, r6
    mov r1, r5
    mov r3, r4
    mov r2, r2, lsr #0x10
    bl func_ov003_02051fb4
    mla r1, r7, sb, r10
    add r11, r1, #0x9000
    str r0, [r11, #0xff8]
    ldrsh r3, [sp, #0x3c]
    add r2, r1, #0xa000
    mov r1, r8, lsl #0xf
    str r3, [r11, #0xff0]
    mov r3, r1, lsr #0x10
    ldrsh r1, [sp, #0x3e]
    sub r12, r7, #0xa
    mov r12, r12, lsl #0x10
    str r1, [r11, #0xff4]
    mov r1, r12, lsr #0x10
    add r1, r1, #5
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    str r6, [r11, #0xfe8]
    str r6, [r11, #0xfec]
    strh r3, [r2, #2]
    mov r2, r6
    bl func_ov003_020520a0
    ldrh r2, [sp, #0x4e]
    add r0, r7, #1
    mov r1, r0, lsl #0x10
    add r0, r8, r2
    mov r0, r0, lsl #0x10
    mov r7, r1, lsr #0x10
    cmp r7, #0xe
    mov r8, r0, lsr #0x10
    blo L93074
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204e46c
L93118:
    mov r0, #0
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}