#include "types.h"

extern u8 data_ov003_020dc844[];
extern u8 data_ov003_020dd178[];
extern u8 data_ov003_020dd1c0[];
extern u8 data_ov003_020e2e88[];
extern u8 data_ov003_020e5288[];
extern u8 data_ov003_020e54e0[];
extern u8 data_ov003_020e56c0[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02021114();
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern u32 func_ov003_0204eeb8();
extern u32 func_ov003_02051258();
extern u32 func_ov003_020516b4();
extern u32 func_ov003_0205189c();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
asm void func_ov003_02083b90(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    ldr r1, =data_ov003_020eb720
    mov r2, #0
    ldr r10, [r1]
    ldr r1, =0x000089e8
    ldr r3, =data_ov003_020eb724
    ldr r4, =data_ov003_020dc844
    add r1, r10, r1
    str r1, [sp, #0x24]
    str r4, [sp, #0x28]
    strh r2, [sp, #0x18]
    strh r2, [sp, #0x1a]
    cmp r0, #0
    ldr r4, [r3]
    bne L83cdc
    mov r0, #0x10
    bl func_02021114
    mov r3, #0x4000000
    ldr r2, [r3]
    ldr r0, =0xffcfffef
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r7, #0
    mov r6, r7
    mov r3, #0x200
L83c00:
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
    blo L83c00
    ldrh r0, [r10, #0x4a]
    cmp r0, #0
    beq L83c48
    mov r0, #0
    bl func_ov003_0204eeb8
L83c48:
    mov r0, #0
    bl func_ov003_0205189c
    mov r0, #0
    bl func_ov003_020516b4
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r10, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r10, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x000149a0
    mov r1, #0x1940
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x000149a0
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x1940
    bl func_02023e58
    ldr r0, =0x00017360
    mov r1, #0x12c
    add r0, r4, r0
    bl func_ov003_02051258
    ldr r0, =0x00014980
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x00017240
    mov r1, #0x1e0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    b L8446c
L83cdc:
    ldr r4, =data_ov003_020e56c0
    add r3, sp, #0x18
    mov r0, r2
    mov r1, #0xc0
    str r4, [sp, #0x28]
    strh r2, [sp, #0x18]
    strh r2, [sp, #0x1a]
    strh r2, [sp, #0x2c]
    strh r2, [sp, #0x2e]
    bl func_ov003_02051fb4
    mov sb, r0
    add r3, r10, #0x9000
    str sb, [r3, #0x1f8]
    ldrsh r2, [sp, #0x1c]
    mov r6, #0x12
    mov r5, #0x9e
    str r2, [r3, #0x1f0]
    ldrsh r7, [sp, #0x1e]
    mov r1, #0
    add r4, r10, #0x9200
    str r7, [r3, #0x1f4]
    str r6, [r3, #0x1e8]
    str r5, [r3, #0x1ec]
    mov r2, r1
    mov r3, r1
    strh r1, [r4, #2]
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x2c]
    mov r0, #2
    mov r8, #0x20
    add r1, r1, #1
    strh r1, [sp, #0x2c]
    strh r0, [sp, #0x2c]
    mov r0, #0x1e
    mov r7, #1
    mov r6, #0
    mov r5, #0xc0
    mov r11, #0x12
    mov r4, #0x9e
    str r0, [sp]
L83d7c:
    cmp r7, #1
    bne L83db4
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x18
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    mov sb, r0
    add r0, r1, #0x9000
    str sb, [r0, #0x1f8]
    str r11, [r0, #0x1e8]
    str r4, [r0, #0x1ec]
L83db4:
    cmp r7, #2
    bne L83df0
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x18
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    mov sb, r0
    add r1, r1, #0x9000
    ldr r0, [sp]
    str sb, [r1, #0x1f8]
    str r0, [r1, #0x1e8]
    str r4, [r1, #0x1ec]
L83df0:
    mov r0, #0x1c
    mla r1, r7, r0, r10
    ldrsh r0, [sp, #0x1c]
    add r12, r1, #0x9000
    mov r2, r8, lsl #0x10
    str r0, [r12, #0x1f0]
    ldrsh r0, [sp, #0x1e]
    mov r3, r2, lsr #0x10
    add r2, r1, #0x9200
    str r0, [r12, #0x1f4]
    mov r0, sb
    mov r1, r6
    strh r3, [r2, #2]
    mov r2, r6
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x2e]
    ldrh r2, [sp, #0x2c]
    add r0, r7, #1
    add r3, r8, r1, lsr #1
    mov r1, r0, lsl #0x10
    mov r0, r3, lsl #0x10
    add r2, r2, #1
    mov r7, r1, lsr #0x10
    strh r2, [sp, #0x2c]
    cmp r7, #3
    mov r8, r0, asr #0x10
    blo L83d7c
    ldr r1, =data_ov003_020e56c0
    mov r0, #0xc
    str r1, [sp, #0x28]
    strh r0, [sp, #0x2c]
    mov sb, #0x1f4
    mov r8, #0x3c
    add r5, sp, #0x18
    ldr r4, =data_ov003_020dd1c0
    mov r7, #0
    mov r6, #0xc0
L83e84:
    mov r0, r7
    mov r1, r6
    mov r2, r8
    mov r3, r5
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r2, r8, r1, r10
    add r1, r2, #0x9000
    str r0, [r1, #0x1f8]
    ldrsh r11, [sp, #0x1c]
    add r2, r2, #0x9200
    sub r3, r8, #0x3c
    str r11, [r1, #0x1f0]
    mov r11, r3, lsl #1
    ldrsh r3, [sp, #0x1e]
    mov r12, r11, lsl #1
    add r11, r11, #1
    str r3, [r1, #0x1f4]
    ldrh r3, [r4, r12]
    mov r11, r11, lsl #1
    add r12, sb, sb, lsr #31
    str r3, [r1, #0x1e8]
    ldrh r11, [r4, r11]
    mov r3, r12, lsl #0xf
    mov r3, r3, lsr #0x10
    str r11, [r1, #0x1ec]
    mov r1, r7
    strh r3, [r2, #2]
    mov r2, r7
    bl func_ov003_020520a0
    add r0, r8, #1
    add r2, sb, #2
    mov r1, r0, lsl #0x10
    mov r0, r2, lsl #0x10
    mov r8, r1, lsr #0x10
    cmp r8, #0x42
    mov sb, r0, asr #0x10
    blo L83e84
    mov r0, #0xc
    strh r0, [sp, #0x2c]
    mov sb, #0x96
    mov r8, #0x42
    add r5, sp, #0x18
    ldr r4, =data_ov003_020dd178
    mov r7, #0
    mov r6, #0xc0
L83f3c:
    mov r0, r7
    mov r1, r6
    mov r2, r8
    mov r3, r5
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r2, r8, r1, r10
    add r1, r2, #0x9000
    str r0, [r1, #0x1f8]
    ldrsh r11, [sp, #0x1c]
    add r2, r2, #0x9200
    sub r3, r8, #0x42
    str r11, [r1, #0x1f0]
    mov r11, r3, lsl #1
    ldrsh r3, [sp, #0x1e]
    mov r12, r11, lsl #1
    add r11, r11, #1
    str r3, [r1, #0x1f4]
    ldrh r3, [r4, r12]
    mov r11, r11, lsl #1
    add r12, sb, sb, lsr #31
    str r3, [r1, #0x1e8]
    ldrh r11, [r4, r11]
    mov r3, r12, lsl #0xf
    mov r3, r3, lsr #0x10
    str r11, [r1, #0x1ec]
    mov r1, r7
    strh r3, [r2, #2]
    mov r2, r7
    bl func_ov003_020520a0
    add r0, r8, #1
    add r2, sb, #2
    mov r1, r0, lsl #0x10
    mov r0, r2, lsl #0x10
    mov r8, r1, lsr #0x10
    cmp r8, #0x44
    mov sb, r0, asr #0x10
    blo L83f3c
    mov r0, #0x16
    strh r0, [sp, #0x2c]
    mov r7, #6
    mov r6, #0
    mov r0, #0xc0
    str r0, [sp, #4]
    mov r5, #0xb0
    mov r4, #0x4d
L83ff4:
    ldr r1, [sp, #4]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0x18
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    mov r8, r0
    add r3, r1, #0x9000
    str r8, [r3, #0x1f8]
    add sb, r1, #0x9200
    ldr r1, [r8]
    sub r2, r7, #6
    orr r1, r1, #0x400
    str r1, [r8]
    mov r1, #0xa
    mul r1, r2, r1
    ldrsh r11, [sp, #0x1c]
    add r1, r1, #0xa1
    mov r1, r1, lsl #0x10
    str r11, [r3, #0x1f0]
    ldrsh r12, [sp, #0x1e]
    mov r11, r1, lsr #0x10
    mov r1, r6
    str r12, [r3, #0x1f4]
    str r11, [r3, #0x1e8]
    str r5, [r3, #0x1ec]
    mov r2, r6
    strh r4, [sb, #2]
    mov r3, r4
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x2c]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #1
    mov r7, r0, lsr #0x10
    strh r1, [sp, #0x2c]
    cmp r7, #0xf
    blo L83ff4
    mov r0, #0x16
    strh r0, [sp, #0x2c]
    mov r7, #0x14
    mov r6, #0x73
    mov r5, #0xa2
    mov r4, #0xd5
    mov r0, #0x55
    str r0, [sp, #8]
    mov r11, #0
L840b4:
    cmp r7, #0x14
    bne L840e4
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x18
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    mov r8, r0
    add r0, r1, #0x9000
    str r8, [r0, #0x1f8]
L840e4:
    mov r0, #0x1c
    mla sb, r7, r0, r10
    add r0, sb, #0x9000
    str r6, [r0, #0x1e8]
    str r5, [r0, #0x1ec]
    cmp r7, #0x15
    bne L84134
    mov r0, r4
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x18
    bl func_ov003_02051fb4
    mov r8, r0
    add r0, sb, #0x9000
    str r8, [r0, #0x1f8]
    ldr r1, [r8]
    orr r1, r1, #0x10000000
    str r1, [r8]
    str r4, [r0, #0x1e8]
    str r5, [r0, #0x1ec]
L84134:
    ldrsh r0, [sp, #0x1c]
    add r2, sb, #0x9000
    add sb, sb, #0x9200
    str r0, [r2, #0x1f0]
    ldrsh r3, [sp, #0x1e]
    mov r0, r8
    mov r1, r11
    str r3, [r2, #0x1f4]
    ldr r3, [sp, #8]
    mov r2, r11
    mov r12, r3
    strh r12, [sb, #2]
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x2c]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #1
    mov r7, r0, lsr #0x10
    strh r1, [sp, #0x2c]
    cmp r7, #0x16
    blo L840b4
    mov r0, #0x16
    strh r0, [sp, #0x2c]
    mov r8, #0x5d
    mov r7, #0x1e
    add r11, sp, #0x18
    mov r5, #0
    mov r6, #4
    mov r4, #0xe
L841a8:
    sub r0, r7, #0x1e
    mul r1, r0, r4
    add sb, r1, #0xa2
    mov r1, sb, lsl #0x10
    mov r0, r6
    mov r2, r7
    mov r3, r11
    mov r1, r1, lsr #0x10
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r12, r7, r1, r10
    add r1, r12, #0x9000
    str r0, [r1, #0x1f8]
    cmp r7, #0x1f
    ldreq r1, [r0]
    mov r3, r8, lsl #0x10
    orreq r1, r1, #0x20000000
    streq r1, [r0]
    mov r1, sb, lsl #0x10
    ldr r2, [r0]
    add sb, r12, #0x9000
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r2, [sp, #0x1c]
    mov r1, r1, lsr #0x10
    mov r3, r3, lsr #0x10
    str r2, [sb, #0x1f0]
    ldrsh r2, [sp, #0x1e]
    str r2, [sb, #0x1f4]
    str r5, [sb, #0x1e8]
    str r1, [sb, #0x1ec]
    add sb, r12, #0x9200
    mov r1, r5
    mov r2, r5
    strh r3, [sb, #2]
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x2e]
    ldrh r2, [sp, #0x2c]
    add r0, r7, #1
    add r3, r8, r1, lsr #1
    mov r1, r0, lsl #0x10
    mov r0, r3, lsl #0x10
    add r2, r2, #1
    mov r7, r1, lsr #0x10
    strh r2, [sp, #0x2c]
    cmp r7, #0x20
    mov r8, r0, asr #0x10
    blo L841a8
    ldr r6, =data_ov003_020e54e0
    mov r5, #0
    mov r4, #2
    add r3, sp, #0x18
    mov r0, #0x4a
    mov r1, #0xa5
    mov r2, #0x20
    str r6, [sp, #0x28]
    strh r5, [sp, #0x18]
    strh r5, [sp, #0x1a]
    strh r4, [sp, #0x2c]
    strh r5, [sp, #0x2e]
    bl func_ov003_02051fb4
    add r4, r10, #0x380
    add r1, r4, #0x9000
    str r0, [r1, #0x1f8]
    ldrsh r3, [sp, #0x1c]
    mov r5, #0x4a
    mov r2, #0xa5
    str r3, [r1, #0x1f0]
    ldrsh r6, [sp, #0x1e]
    add r4, r4, #0x9200
    mov r3, #0x12c
    str r6, [r1, #0x1f4]
    str r5, [r1, #0x1e8]
    str r2, [r1, #0x1ec]
    mov r1, #0xf
    mov r2, #0
    strh r3, [r4, #2]
    bl func_ov003_020520a0
    mov r6, #0
    ldr r0, =data_ov003_020e5288
    ldr r8, =0x00000578
    str r0, [sp, #0x28]
    mov r0, #2
    strh r6, [sp, #0x18]
    strh r6, [sp, #0x1a]
    strh r6, [sp, #0x2c]
    strh r6, [sp, #0x2e]
    mov r7, #0x28
    mov r5, #0xc0
    str r0, [sp, #0xc]
    mov sb, #0x1c
L84314:
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x18
    bl func_ov003_02051fb4
    mla r1, r7, sb, r10
    add r11, r1, #0x9000
    str r0, [r11, #0x1f8]
    ldrsh r2, [sp, #0x1c]
    add r4, r1, #0x9200
    add r1, r8, r8, lsr #31
    str r2, [r11, #0x1f0]
    ldrsh r12, [sp, #0x1e]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r11, #0x1f4]
    str r6, [r11, #0x1e8]
    str r6, [r11, #0x1ec]
    ldr r1, [sp, #0xc]
    mov r2, r6
    strh r3, [r4, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x2e]
    ldrh r2, [sp, #0x2c]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x2c]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x2e
    blo L84314
    ldr r0, =data_ov003_020e2e88
    mov r7, #0
    ldr sb, =0x000005dc
    str r0, [sp, #0x28]
    strh r7, [sp, #0x18]
    strh r7, [sp, #0x1a]
    strh r7, [sp, #0x2c]
    strh r7, [sp, #0x2e]
    mov r8, #0x44
    mov r0, #0xc0
    str r0, [sp, #0x10]
    mov r6, #0x90
    mov r5, #0xa2
    mov r0, #0xe
    str r0, [sp, #0x14]
L843d8:
    ldr r1, [sp, #0x10]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x18
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r11, r1, #0x9000
    str r0, [r11, #0x1f8]
    ldrsh r2, [sp, #0x1c]
    add r4, r1, #0x9200
    add r1, sb, sb, lsr #31
    str r2, [r11, #0x1f0]
    ldrsh r12, [sp, #0x1e]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r11, #0x1f4]
    str r6, [r11, #0x1e8]
    str r5, [r11, #0x1ec]
    ldr r1, [sp, #0x14]
    mov r2, r7
    strh r3, [r4, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x2e]
    ldrh r2, [sp, #0x2c]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x2c]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x46
    blo L843d8
    mov r0, #0
    bl func_ov003_0205189c
L8446c:
    mov r0, #0
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}