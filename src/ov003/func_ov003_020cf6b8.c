#include "types.h"

extern u8 data_ov003_020e93b0[];
extern u8 data_ov003_020e93c8[];
extern u8 data_ov003_020e955c[];
extern u8 data_ov003_020e9574[];
extern u8 data_ov003_020e96ac[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02021114();
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
asm void func_ov003_020cf6b8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    ldr r1, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r10, [r1]
    ldr r1, =0x000089e8
    mov r8, #0
    ldr r3, [r2]
    ldr r2, =data_ov003_020e93c8
    add r1, r10, r1
    str r1, [sp, #0x38]
    str r2, [sp, #0x3c]
    strh r8, [sp, #0x2c]
    strh r8, [sp, #0x2e]
    cmp r0, #0
    add r4, r3, #0x50000
    bne Lcf874
    mov r0, #0x10
    bl func_02021114
    mov r3, #0x4000000
    mov r7, r8
    ldr r2, [r3]
    ldr r0, =0xffcfffef
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r6, r7
    mov r3, #0x200
Lcf72c:
    add r5, r10, r7, lsl #1
    mov r2, r7, lsr #0x1f
    add r0, r5, #0x8900
    rsb r1, r2, r7, lsl #30
    strh r6, [r0, #0xe8]
    adds r0, r2, r1, ror #30
    addeq r0, r5, #0x8000
    streq r3, [r0, #0x9e8]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x200
    blo Lcf72c
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r10, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r10, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x0000cfa0
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0000cfa0
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x0000cfa0
    mov r1, #0x20
    add r0, r4, r0
    mov r2, r1
    bl func_02023fe4
    ldr r0, =0x0000cfc0
    mov r1, #0x1a80
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0000cfc0
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x1a80
    bl func_02023e58
    ldr r0, =0x00013e20
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00013e20
    mov r1, #0xa0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x00013e40
    mov r1, #0x800
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00013e40
    mov r1, #0x3200
    add r0, r4, r0
    mov r2, #0x800
    bl func_02023e58
    ldr r0, =0x0002ab60
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0002ab60
    mov r1, #0xc0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x0002ab80
    mov r1, #0x80
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0002ab80
    mov r1, #0x4b00
    add r0, r4, r0
    mov r2, #0x80
    bl func_02023e58
    b Lcff30
Lcf874:
    ldr r0, =data_ov003_020e93b0
    ldr r1, =data_ov003_020e96ac
    ldrsh r0, [r0, #2]
    mov r6, r8
    str r1, [sp, #0x3c]
    add r0, r0, #2
    mov r0, r0, lsl #0x10
    strh r8, [sp, #0x2c]
    strh r8, [sp, #0x2e]
    strh r8, [sp, #0x40]
    strh r8, [sp, #0x42]
    mov r7, r0, lsr #0x10
    str r8, [sp]
    str r8, [sp, #4]
    mov r5, #0xc0
    mov r4, #0x70
    mov r0, #1
    str r0, [sp, #8]
Lcf8bc:
    ldr r0, [sp]
    mov r1, r5
    mov r2, r6
    add r3, sp, #0x2c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r6, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0x30]
    add r11, r1, #0x9200
    mov r1, r8, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0x32]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #4]
    str r12, [sb, #0x1f4]
    str r4, [sb, #0x1e8]
    str r7, [sb, #0x1ec]
    ldr r2, [sp, #8]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x42]
    ldrh r2, [sp, #0x40]
    add r1, r6, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x40]
    mov r0, r1, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #2
    blo Lcf8bc
    ldr r0, =data_ov003_020e93b0
    mov r5, #0
    ldrsh r0, [r0, #6]
    strh r5, [sp, #0x2c]
    strh r5, [sp, #0x2e]
    add r0, r0, #2
    mov r0, r0, lsl #0x10
    strh r5, [sp, #0x40]
    strh r5, [sp, #0x42]
    mov r8, r0, lsr #0x10
    mov r7, #0x24
    mov r6, #2
    mov r0, #0xc0
    str r0, [sp, #0xc]
    mov r4, #0x70
    mov r0, #1
    str r0, [sp, #0x10]
Lcf988:
    ldr r1, [sp, #0xc]
    mov r0, r5
    mov r2, r6
    add r3, sp, #0x2c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r6, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0x30]
    add r11, r1, #0x9200
    mov r1, r7, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0x32]
    mov r3, r1, lsr #0x10
    ldr r2, [sp, #0x10]
    str r12, [sb, #0x1f4]
    str r4, [sb, #0x1e8]
    str r8, [sb, #0x1ec]
    mov r1, r5
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x42]
    ldrh r2, [sp, #0x40]
    add r1, r6, #1
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x40]
    mov r0, r1, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #4
    blo Lcf988
    ldr r1, =data_ov003_020e93b0
    mov r0, #0
    ldrsh r1, [r1, #0xe]
    mov r5, #0xc
    add r3, sp, #0x2c
    add r1, r1, #2
    mov r4, r1, lsl #0x10
    mov r1, #0xc0
    mov r2, #4
    strh r0, [sp, #0x2c]
    strh r0, [sp, #0x2e]
    strh r5, [sp, #0x40]
    strh r0, [sp, #0x42]
    mov r4, r4, lsr #0x10
    bl func_ov003_02051fb4
    add r3, r10, #0x70
    add r2, r3, #0x9000
    str r0, [r2, #0x1f8]
    ldrsh r1, [sp, #0x30]
    add r5, r3, #0x9200
    mov r6, #0x7c
    str r1, [r2, #0x1f0]
    ldrsh r7, [sp, #0x32]
    mov r3, #0x24
    mov r1, #0
    str r7, [r2, #0x1f4]
    str r6, [r2, #0x1e8]
    str r4, [r2, #0x1ec]
    mov r2, #1
    strh r3, [r5, #2]
    bl func_ov003_020520a0
    mov r0, #0
    ldr r1, =data_ov003_020e93b0
    ldrh r2, [sp, #0x40]
    ldrsh r1, [r1, #0xa]
    add r3, sp, #0x2c
    add r2, r2, #1
    add r1, r1, #2
    mov r4, r1, lsl #0x10
    strh r2, [sp, #0x40]
    mov r5, #0x11
    mov r1, #0xc0
    mov r2, #5
    strh r5, [sp, #0x40]
    strh r0, [sp, #0x2c]
    strh r0, [sp, #0x2e]
    strh r0, [sp, #0x42]
    mov r4, r4, lsr #0x10
    bl func_ov003_02051fb4
    add r1, r10, #0x8c
    add r5, r1, #0x9000
    str r0, [r5, #0x1f8]
    add r6, r1, #0x9200
    ldrsh r1, [sp, #0x30]
    mov r7, #0x74
    mov r3, #0x2e
    str r1, [r5, #0x1f0]
    ldrsh r8, [sp, #0x32]
    mov r1, #0
    mov r2, #1
    str r8, [r5, #0x1f4]
    str r7, [r5, #0x1e8]
    str r4, [r5, #0x1ec]
    strh r3, [r6, #2]
    bl func_ov003_020520a0
    mov r0, #0
    ldr r2, =data_ov003_020e93b0
    ldrh r1, [sp, #0x40]
    ldrsh r4, [r2, #0x12]
    mov r2, #6
    add r1, r1, #1
    strh r1, [sp, #0x40]
    mov r1, #0x11
    add r4, r4, #2
    strh r1, [sp, #0x40]
    mov r4, r4, lsl #0x10
    mov r1, #0xc0
    add r3, sp, #0x2c
    strh r0, [sp, #0x2c]
    strh r0, [sp, #0x2e]
    strh r0, [sp, #0x42]
    mov r4, r4, lsr #0x10
    bl func_ov003_02051fb4
    add r1, r10, #0xa8
    add r5, r1, #0x9000
    str r0, [r5, #0x1f8]
    add r6, r1, #0x9200
    ldrsh r1, [sp, #0x30]
    mov r3, #0x2e
    mov r2, #1
    str r1, [r5, #0x1f0]
    ldrsh r8, [sp, #0x32]
    mov r1, #0
    str r8, [r5, #0x1f4]
    str r7, [r5, #0x1e8]
    str r4, [r5, #0x1ec]
    strh r3, [r6, #2]
    bl func_ov003_020520a0
    mov r0, #0
    ldr r2, =data_ov003_020e93b0
    ldrh r1, [sp, #0x40]
    ldrsh r4, [r2, #0x16]
    mov r2, #7
    add r1, r1, #1
    strh r1, [sp, #0x40]
    mov r1, #0x11
    add r4, r4, #2
    strh r1, [sp, #0x40]
    mov r4, r4, lsl #0x10
    mov r1, #0xc0
    add r3, sp, #0x2c
    strh r0, [sp, #0x2c]
    strh r0, [sp, #0x2e]
    strh r0, [sp, #0x42]
    mov r4, r4, lsr #0x10
    bl func_ov003_02051fb4
    add r1, r10, #0xc4
    add r5, r1, #0x9000
    str r0, [r5, #0x1f8]
    add r6, r1, #0x9200
    ldrsh r1, [sp, #0x30]
    mov r3, #0x2e
    mov r2, #1
    str r1, [r5, #0x1f0]
    ldrsh r8, [sp, #0x32]
    mov r1, #0
    str r8, [r5, #0x1f4]
    str r7, [r5, #0x1e8]
    str r4, [r5, #0x1ec]
    strh r3, [r6, #2]
    bl func_ov003_020520a0
    mov r6, #0
    ldrh r0, [sp, #0x40]
    strh r6, [sp, #0x2c]
    strh r6, [sp, #0x2e]
    add r0, r0, #1
    strh r0, [sp, #0x40]
    mov r0, #0x13
    strh r0, [sp, #0x40]
    mov r0, #0xc0
    str r0, [sp, #0x14]
    mov r0, #1
    strh r6, [sp, #0x42]
    mov r8, #0x6c
    mov r7, #8
    mov r5, #0x74
    mov r4, #0x9b
    str r0, [sp, #0x18]
Lcfc60:
    ldr r1, [sp, #0x14]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0x2c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0x30]
    add r11, r1, #0x9200
    mov r1, r8, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0x32]
    mov r3, r1, lsr #0x10
    ldr r2, [sp, #0x18]
    str r12, [sb, #0x1f4]
    str r5, [sb, #0x1e8]
    str r4, [sb, #0x1ec]
    mov r1, r6
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x42]
    ldrh r2, [sp, #0x40]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x40]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0xb
    blo Lcfc60
    mov r6, #0
    mov r0, #0x16
    strh r6, [sp, #0x2c]
    strh r6, [sp, #0x2e]
    strh r0, [sp, #0x40]
    strh r6, [sp, #0x42]
    mov r8, #0x84
    mov r7, #0xb
    mov r0, #0xc0
    str r0, [sp, #0x1c]
    mov r5, #0xb4
    mov r4, #0x80
    mov r0, #1
    str r0, [sp, #0x20]
Lcfd20:
    ldr r1, [sp, #0x1c]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0x2c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0x30]
    add r11, r1, #0x9200
    mov r1, r8, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0x32]
    mov r3, r1, lsr #0x10
    ldr r2, [sp, #0x20]
    str r12, [sb, #0x1f4]
    str r5, [sb, #0x1e8]
    str r4, [sb, #0x1ec]
    mov r1, r6
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x42]
    ldrh r2, [sp, #0x40]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x40]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0xe
    blo Lcfd20
    ldr r0, =data_ov003_020e9574
    mov r7, #0
    str r0, [sp, #0x3c]
    strh r7, [sp, #0x2c]
    strh r7, [sp, #0x2e]
    strh r7, [sp, #0x40]
    strh r7, [sp, #0x42]
    mov sb, #0x190
    mov r8, #0x14
    mov r4, #0x86
    mov r5, #0x6e
    mov r6, #0x46
    mov r0, #5
    str r0, [sp, #0x24]
    mov r11, #0xc0
Lcfde4:
    mov r0, r7
    mov r1, r11
    mov r2, r8
    add r3, sp, #0x2c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r2, r1, #0x9000
    str r0, [r2, #0x1f8]
    ldrsh r3, [sp, #0x30]
    cmp r8, #0x14
    str r3, [r2, #0x1f0]
    ldrsh r3, [sp, #0x32]
    str r3, [r2, #0x1f4]
    streq r6, [r2, #0x1e8]
    streq r5, [r2, #0x1ec]
    strne r4, [r2, #0x1e8]
    strne r5, [r2, #0x1ec]
    mov r2, sb, lsl #0xf
    mov r3, r2, lsr #0x10
    add r2, r1, #0x9200
    strh r3, [r2, #2]
    ldr r1, [sp, #0x24]
    mov r2, r7
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x42]
    ldrh r2, [sp, #0x40]
    add r0, r8, #1
    add r3, sb, r1
    mov r1, r0, lsl #0x10
    mov r0, r3, lsl #0x10
    add r2, r2, #1
    mov r8, r1, lsr #0x10
    strh r2, [sp, #0x40]
    cmp r8, #0x16
    mov sb, r0, lsr #0x10
    blo Lcfde4
    ldr r0, =data_ov003_020e955c
    mov r5, #0
    str r0, [sp, #0x3c]
    strh r5, [sp, #0x2c]
    strh r5, [sp, #0x2e]
    strh r5, [sp, #0x40]
    strh r5, [sp, #0x42]
    mov r7, #0x258
    mov r6, #0x1e
    mov r4, #0xc0
    mov r0, #6
    str r0, [sp, #0x28]
    mov r8, #0x1c
Lcfeac:
    mov r0, r5
    mov r1, r4
    mov r2, r6
    add r3, sp, #0x2c
    bl func_ov003_02051fb4
    mla r1, r6, r8, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0x30]
    add r11, r1, #0x9200
    mov r1, r7, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0x32]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x28]
    str r12, [sb, #0x1f4]
    str r5, [sb, #0x1e8]
    str r4, [sb, #0x1ec]
    mov r2, r5
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x42]
    ldrh r2, [sp, #0x40]
    add r1, r6, #1
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x40]
    mov r0, r1, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x20
    blo Lcfeac
Lcff30:
    mov r0, #0
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}