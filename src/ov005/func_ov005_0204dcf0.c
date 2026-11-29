#include "types.h"

extern u8 data_ov005_0206f664[];
extern u8 data_ov005_0206f700[];
extern u8 data_ov005_0206f948[];
extern u8 data_ov005_0206fb28[];
extern u8 data_ov005_0206fe04[];
extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_0200fd40();
extern u32 func_02010358();
extern u32 func_02023df8();
extern u32 func_02023f7c();
extern u32 func_02026a04();
extern u32 func_ov005_0204f1c0();
extern u32 func_ov005_0204f2ac();
asm void func_ov005_0204dcf0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x8c
    ldr r1, =data_ov005_020c9740
    mov r7, #0
    ldr r4, [r1]
    add r2, sp, #0x6c
    strb r7, [r2]
    strb r7, [r2, #1]
    strb r7, [r2, #2]
    strb r7, [r2, #3]
    strb r7, [r2, #4]
    strb r7, [r2, #5]
    strb r7, [r2, #6]
    ldr r1, =0x00004a58
    strb r7, [r2, #7]
    strb r7, [r2, #8]
    strb r7, [r2, #9]
    ldr r3, =data_ov005_0206f700
    add r1, r4, r1
    str r1, [sp, #0x60]
    str r3, [sp, #0x64]
    strh r7, [sp, #0x54]
    strh r7, [sp, #0x56]
    add r1, r4, #0x100
    ldrh r1, [r1, #0x1e]
    ldr r2, =data_ov005_020c9744
    mov r6, r7
    cmp r1, #0
    ldr r1, [r2]
    str r7, [sp]
    mov r5, r7
    str r1, [sp, #4]
    beq L4e400
    bl func_0200fd40
    cmp r0, #0
    mvnlt r1, #0
    mullt r1, r0, r1
    movlt r0, r1
    ldr sb, =0x66666667
    ldr r6, =0x51eb851f
    smull r10, r12, sb, r0
    smull sb, r11, r6, r0
    ldr r7, =0x10624dd3
    ldr r8, =0x68db8bad
    smull r6, r10, r7, r0
    smull r6, sb, r8, r0
    ldr r1, =0x14f8b589
    ldr r2, =0x431bde83
    smull r6, r8, r1, r0
    smull r1, r7, r2, r0
    ldr r3, =0x6b5fca6b
    ldr r5, =0x55e63b89
    smull r1, lr, r3, r0
    smull r2, r1, r5, r0
    ldr r2, =0x66666667
    str r1, [sp, #0x44]
    smull r3, r1, r2, r0
    mov r1, r1, asr #2
    mov r6, r0, lsr #0x1f
    mov r12, r12, asr #2
    mov r11, r11, asr #5
    ldr r2, =0x0000000a
    add r1, r6, r1
    smull r1, r3, r2, r1
    str r1, [sp, #0x40]
    sub r1, r0, r1
    strb r1, [sp, #0x74]
    mov r10, r10, asr #6
    ldr r1, =0x66666667
    add r12, r6, r12
    smull r2, r0, r1, r12
    mov r0, r0, asr #2
    mov r1, r12, lsr #0x1f
    add r0, r1, r0
    ldr r1, =0x0000000a
    mov sb, sb, asr #0xc
    smull r0, r2, r1, r0
    sub r0, r12, r0
    ldr r1, =0x66666667
    add r11, r6, r11
    strb r0, [sp, #0x73]
    smull r2, r0, r1, r11
    mov r8, r8, asr #0xd
    mov r0, r0, asr #2
    mov r1, r11, lsr #0x1f
    add r0, r1, r0
    ldr r1, =0x0000000a
    add r10, r6, r10
    smull r0, r2, r1, r0
    sub r0, r11, r0
    strb r0, [sp, #0x72]
    ldr r0, =0x66666667
    mov r7, r7, asr #0x12
    smull r1, r2, r0, r10
    mov r2, r2, asr #2
    mov r0, r10, lsr #0x1f
    add r2, r0, r2
    ldr r0, =0x0000000a
    mov lr, lr, asr #0x16
    smull r1, r2, r0, r2
    sub r2, r10, r1
    ldr r0, =0x66666667
    add sb, r6, sb
    strb r2, [sp, #0x71]
    smull r1, r2, r0, sb
    mov r2, r2, asr #2
    mov r0, sb, lsr #0x1f
    add r2, r0, r2
    ldr r0, =0x0000000a
    add r8, r6, r8
    smull r1, r2, r0, r2
    sub r2, sb, r1
    ldr r0, =0x66666667
    strb r2, [sp, #0x70]
    smull r1, r2, r0, r8
    mov r2, r2, asr #2
    mov r0, r8, lsr #0x1f
    add r2, r0, r2
    ldr r0, =0x0000000a
    add r7, r6, r7
    smull r1, r2, r0, r2
    sub r2, r8, r1
    ldr r0, =0x66666667
    strb r2, [sp, #0x6f]
    smull r1, r2, r0, r7
    mov r2, r2, asr #2
    mov r0, r7, lsr #0x1f
    add r2, r0, r2
    ldr r0, =0x0000000a
    add lr, r6, lr
    smull r1, r2, r0, r2
    sub r2, r7, r1
    ldr r0, =0x66666667
    strb r2, [sp, #0x6e]
    smull r1, r2, r0, lr
    mov r2, r2, asr #2
    mov r0, lr, lsr #0x1f
    add r2, r0, r2
    ldr r0, =0x0000000a
    mov r5, #0
    smull r1, r2, r0, r2
    sub r2, lr, r1
    ldr r0, [sp, #0x44]
    str r3, [sp, #0x38]
    mov r0, r0, asr #0x19
    str r0, [sp, #0x44]
    add r0, r6, r0
    ldr r1, =0x66666667
    strb r2, [sp, #0x6d]
    str r0, [sp, #0x44]
    smull r0, r2, r1, r0
    ldr r0, [sp, #0x44]
    mov r2, r2, asr #2
    mov r0, r0, lsr #0x1f
    add r2, r0, r2
    ldr r0, =0x0000000a
    mov r3, r5
    smull r1, r2, r0, r2
    ldr r0, [sp, #0x44]
    sub r2, r0, r1
    strb r2, [sp, #0x6c]
    add r2, sp, #0x6c
    mov r1, #0xa
L4df7c:
    ldrb r0, [r2, r3]
    cmp r0, #0
    addeq r0, r5, #1
    moveq r0, r0, lsl #0x10
    movne r3, r1
    moveq r5, r0, lsr #0x10
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #8
    blo L4df7c
    mov r8, #0x1c0
    mov r3, #0x200
    mov r7, #0
L4dfb4:
    add r6, r4, r8, lsl #1
    mov r2, r8, lsr #0x1f
    add r0, r6, #0x4a00
    rsb r1, r2, r8, lsl #30
    strh r7, [r0, #0x58]
    adds r0, r2, r1, ror #30
    addeq r0, r6, #0x4000
    streq r3, [r0, #0xa58]
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x1f8
    blo L4dfb4
    ldr r2, =0x00040320
    ldr r0, [sp, #4]
    mov r1, #0x180
    add r0, r0, r2
    mov r2, #0x20
    bl func_02023f7c
    ldr r2, =0x00040340
    ldr r0, [sp, #4]
    mov r1, #0xc800
    add r0, r0, r2
    mov r2, #0xc00
    bl func_02023df8
    ldr r2, =0x00041540
    ldr r0, [sp, #4]
    mov r1, #0xd600
    add r0, r0, r2
    mov r2, #0x300
    bl func_02023df8
    mov r8, #0
    ldr r0, =data_ov005_0206f700
    strh r8, [sp, #0x54]
    str r0, [sp, #0x64]
    mov r0, #0x50
    str r0, [sp, #8]
    mov r0, #0x8a
    str r0, [sp, #0xc]
    mov r0, #0x80
    str r0, [sp, #0x10]
    mov r0, #0xc
    strh r8, [sp, #0x56]
    strh r8, [sp, #0x68]
    strh r8, [sp, #0x6a]
    mov r10, #0x640
    mov sb, #0x7c
    mov r7, #0x40
    str r0, [sp, #0x14]
L4e078:
    ldr r0, [sp, #8]
    ldr r1, [sp, #0xc]
    mov r2, sb
    add r3, sp, #0x54
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, sb, r1, r4
    add r12, r1, #0x5000
    str r0, [r12, #0xc68]
    ldrsh r2, [sp, #0x58]
    add r6, r1, #0x5c00
    mov r1, r10, lsl #0xf
    str r2, [r12, #0xc60]
    ldrsh r11, [sp, #0x5a]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x14]
    str r11, [r12, #0xc64]
    ldr r11, [sp, #0x10]
    str r7, [r12, #0xc58]
    str r11, [r12, #0xc5c]
    mov r2, r8
    strh r3, [r6, #0x72]
    bl func_ov005_0204f2ac
    ldrh r0, [sp, #0x6a]
    ldrh r2, [sp, #0x68]
    add r1, sb, #1
    add r0, r10, r0
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x68]
    mov r0, r1, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x7e
    blo L4e078
    ldr r1, =data_ov005_0206f700
    mov r8, #0
    mov r0, #8
    str r1, [sp, #0x64]
    strh r8, [sp, #0x54]
    strh r8, [sp, #0x56]
    strh r0, [sp, #0x68]
    strh r8, [sp, #0x6a]
    mov r10, #0x73
    mov r0, #0x6b0
    str r0, [sp, #0x18]
    mov r7, #0xa2
    mov r6, #0x40
    mov r0, #0x90
    str r0, [sp, #0x1c]
    mov r0, #0xc
    str r0, [sp, #0x20]
L4e148:
    sub r0, r10, #0x73
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r5, r1
    bhi L4e1a8
    add r0, sp, #0x6c
    ldrb r2, [r0, r1]
    mov r0, r1, lsl #3
    add r1, r0, #0x64
    ldr r0, =0x000006b2
    add r3, sp, #0x54
    add r0, r0, r2, lsl #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x10
    mov r1, r7
    mov r2, r10
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r10, r1, r4
    add r2, r1, #0x5000
    str r0, [r2, #0xc68]
    b L4e1dc
L4e1a8:
    mov r0, r1, lsl #3
    add r0, r0, #0x64
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    mov r1, r7
    mov r2, r10
    add r3, sp, #0x54
    ldr sb, [sp, #0x18]
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r10, r1, r4
    add r2, r1, #0x5000
    str r0, [r2, #0xc68]
L4e1dc:
    mov r2, sb, lsl #0xf
    mov r3, r2, lsr #0x10
    ldrsh r2, [sp, #0x58]
    add r11, r1, #0x5000
    add r12, r1, #0x5c00
    str r2, [r11, #0xc60]
    ldrsh sb, [sp, #0x5a]
    ldr r1, [sp, #0x20]
    mov r2, r8
    str sb, [r11, #0xc64]
    ldr sb, [sp, #0x1c]
    str r6, [r11, #0xc58]
    str sb, [r11, #0xc5c]
    strh r3, [r12, #0x72]
    bl func_ov005_0204f2ac
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0x7c
    blo L4e148
    ldrb r0, [sp, #0x6e]
    ldr r1, =0x000006c4
    mov r2, #0
    add r0, r1, r0, lsl #1
    ldr r3, =data_ov005_0206f700
    mov r0, r0, lsl #0x10
    mov r1, #8
    str r3, [sp, #0x64]
    strh r2, [sp, #0x54]
    strh r2, [sp, #0x56]
    strh r1, [sp, #0x68]
    strh r2, [sp, #0x6a]
    mov r5, r0, lsr #0x10
    bl func_0200fd40
    cmp r0, #0
    bge L4e28c
    add r3, sp, #0x54
    mov r0, #0x6c
    mov r1, #0xa2
    mov r2, #0x72
    bl func_ov005_0204f1c0
    add r1, r4, #0x6000
    str r0, [r1, #0x8e0]
    b L4e2a8
L4e28c:
    add r3, sp, #0x54
    mov r0, #0
    mov r1, #0xc0
    mov r2, #0x72
    bl func_ov005_0204f1c0
    add r1, r4, #0x6000
    str r0, [r1, #0x8e0]
L4e2a8:
    ldr r1, =0x00000c78
    ldrsh r2, [sp, #0x58]
    add r7, r4, r1
    add r1, r7, #0x5000
    str r2, [r1, #0xc60]
    ldrsh r6, [sp, #0x5a]
    mov r2, r5, lsl #0xf
    mov r3, #0x40
    str r6, [r1, #0xc64]
    str r3, [r1, #0xc58]
    mov r3, #0x90
    str r3, [r1, #0xc5c]
    mov r3, r2, lsr #0x10
    add r5, r7, #0x5c00
    mov r1, #0xc
    mov r2, #0
    strh r3, [r5, #0x72]
    bl func_ov005_0204f2ac
    add r0, sp, #0x48
    bl func_02010358
    mov r1, #0
    ldr r2, =data_ov005_0206f700
    mov r0, #2
    strh r0, [sp, #0x68]
    str r2, [sp, #0x64]
    strh r1, [sp, #0x54]
    strh r1, [sp, #0x56]
    add r0, r4, #0x100
    ldrh r0, [r0, #0xc]
    mov r8, #0x6a0
    cmp r0, #0
    bne L4e348
    ldrb r2, [sp, #0x48]
    ldr r0, =0x00040f40
    mov r1, #0xd400
    add r2, r0, r2, lsl #9
    ldr r0, [sp, #4]
    add r0, r0, r2
    mov r2, #0x200
    bl func_02023df8
L4e348:
    mov r7, #0
    strh r7, [sp, #0x6a]
    mov sb, #0x70
    mov r0, #0x5f
    str r0, [sp, #0x24]
    mov r0, #0x93
    str r0, [sp, #0x28]
    mov r6, #0x40
    mov r5, #0x90
    mov r0, #0xc
    str r0, [sp, #0x2c]
L4e374:
    ldr r0, [sp, #0x24]
    ldr r1, [sp, #0x28]
    mov r2, sb
    add r3, sp, #0x54
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, sb, r1, r4
    add r10, r1, #0x5000
    str r0, [r10, #0xc68]
    ldrsh r2, [sp, #0x58]
    add r11, r1, #0x5c00
    mov r1, r8, lsl #0xf
    str r2, [r10, #0xc60]
    ldrsh r12, [sp, #0x5a]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x2c]
    str r12, [r10, #0xc64]
    str r6, [r10, #0xc58]
    str r5, [r10, #0xc5c]
    mov r2, r7
    strh r3, [r11, #0x72]
    bl func_ov005_0204f2ac
    ldrh r0, [sp, #0x6a]
    ldrh r2, [sp, #0x68]
    add r1, sb, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x68]
    mov r0, r1, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x72
    blo L4e374
    b L4e920
L4e400:
    mov sb, r7
    add r3, sp, #0x76
    mov r1, r7
L4e40c:
    add r2, sb, #1
    mov r2, r2, lsl #0x10
    mov r8, sb, lsl #1
    mov sb, r2, lsr #0x10
    strh r1, [r3, r8]
    cmp sb, #0xa
    blo L4e40c
    sub r0, r0, #0x44
    cmp r0, #0x16
    addls pc, pc, r0, lsl #2
    b L4e6d8
    b L4e5fc
    b L4e5fc
    b L4e6d8
    b L4e494
    b L4e494
    b L4e6d8
    b L4e4b8
    b L4e4b8
    b L4e6d8
    b L4e524
    b L4e524
    b L4e6d8
    b L4e4e0
    b L4e4e0
    b L4e6d8
    b L4e580
    b L4e580
    b L4e6d8
    b L4e580
    b L4e580
    b L4e6d8
    b L4e6b0
    b L4e6b0
L4e494:
    ldr r0, =data_ov005_0206f948
    mov r7, r1
    str r0, [sp, #0x64]
    mov r0, #0x79
    strh r1, [sp, #0x68]
    mov r6, #0xb80
    str r0, [sp]
    mov r5, #1
    b L4e6f8
L4e4b8:
    ldr r1, =data_ov005_0206fb28
    mov r0, #5
    strh r0, [sp, #0x68]
    mov r0, #0x78
    str r1, [sp, #0x64]
    mov r7, #0xb80
    mov r6, #0x1000
    str r0, [sp]
    mov r5, #4
    b L4e6f8
L4e4e0:
    ldr r1, =data_ov005_0206f664
    ldr r5, =data_ov005_0206fb28
    ldr r0, [r1, #0x58]
    mov r3, #0x23
    add r0, r0, #0x74
    mov r0, r0, lsl #0x10
    str r5, [sp, #0x64]
    mov r0, r0, lsr #0x10
    str r5, [sp, #0x64]
    ldr r2, [r1, #0x54]
    strh r3, [sp, #0x68]
    strh r2, [sp, #0x68]
    str r0, [sp]
    ldr r7, [r1, #0x5c]
    mov r6, #0x1280
    mov r5, #4
    b L4e6f8
L4e524:
    ldr r2, =data_ov005_0206f664
    ldr r6, =data_ov005_0206fb28
    mov r5, #0xe
    str r6, [sp, #0x64]
    ldr r0, [r2, #0x1c]
    strh r5, [sp, #0x68]
    ldr r3, [r2, #0x18]
    str r6, [sp, #0x64]
    add r0, r0, #0x74
    strh r3, [sp, #0x68]
    ldrh r3, [r4, #0xf4]
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r3, #1
    str r0, [sp]
    moveq r0, #1
    ldr r7, [r2, #0x20]
    mov r6, #0x1280
    mov r5, #4
    streqh r1, [sp, #0x76]
    streqh r0, [sp, #0x78]
    streqh r0, [sp, #0x7a]
    b L4e6f8
L4e580:
    ldrh r0, [r4, #0xf0]
    cmp r0, #2
    bne L4e5c4
    ldr r1, =data_ov005_0206f664
    ldr r3, =data_ov005_0206fb28
    ldr r0, [r1, #0x4c]
    ldr r2, [r1, #0x48]
    add r0, r0, #0x74
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r3, [sp, #0x64]
    strh r2, [sp, #0x68]
    str r0, [sp]
    ldr r7, [r1, #0x50]
    mov r6, #0x1280
    mov r5, #4
    b L4e6f8
L4e5c4:
    ldr r1, =data_ov005_0206f664
    ldr r3, =data_ov005_0206fb28
    ldr r0, [r1, #0x40]
    ldr r2, [r1, #0x3c]
    add r0, r0, #0x74
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r3, [sp, #0x64]
    strh r2, [sp, #0x68]
    str r0, [sp]
    ldr r7, [r1, #0x44]
    mov r6, #0x1280
    mov r5, #4
    b L4e6f8
L4e5fc:
    ldrh r0, [r4, #0xf4]
    cmp r0, #1
    bne L4e630
    ldr r1, =data_ov005_0206fb28
    mov r0, #0x12
    strh r0, [sp, #0x68]
    mov r0, #0x79
    str r1, [sp, #0x64]
    mov r7, #0x3200
    mov r6, #0x1000
    str r0, [sp]
    mov r5, #4
    b L4e6f8
L4e630:
    cmp r0, #0
    bne L4e670
    ldr r1, =data_ov005_0206f664
    ldr r3, =data_ov005_0206fb28
    ldr r0, [r1, #0x28]
    ldr r2, [r1, #0x24]
    add r0, r0, #0x74
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r3, [sp, #0x64]
    strh r2, [sp, #0x68]
    str r0, [sp]
    ldr r7, [r1, #0x2c]
    mov r6, #0x1280
    mov r5, #4
    b L4e6f8
L4e670:
    cmp r0, #2
    bne L4e6f8
    ldr r1, =data_ov005_0206f664
    ldr r3, =data_ov005_0206fb28
    ldr r0, [r1, #0x88]
    ldr r2, [r1, #0x84]
    add r0, r0, #0x74
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r3, [sp, #0x64]
    strh r2, [sp, #0x68]
    str r0, [sp]
    ldr r7, [r1, #0x8c]
    mov r6, #0x1280
    mov r5, #4
    b L4e6f8
L4e6b0:
    ldr r1, =data_ov005_0206fb28
    mov r0, #0x12
    strh r0, [sp, #0x68]
    mov r0, #0x79
    str r1, [sp, #0x64]
    mov r7, #0x3200
    mov r6, #0x1000
    str r0, [sp]
    mov r5, #4
    b L4e6f8
L4e6d8:
    ldr r0, =data_ov005_0206f948
    mov r7, #0
    str r0, [sp, #0x64]
    mov r0, #0x74
    mov r6, r7
    strh r7, [sp, #0x68]
    str r0, [sp]
    mov r5, #1
L4e6f8:
    mov r10, #0x1c0
    mov r8, #0x200
    mov r0, #0
L4e704:
    add sb, r4, r10, lsl #1
    mov r3, r10, lsr #0x1f
    add r1, sb, #0x4a00
    rsb r2, r3, r10, lsl #30
    strh r0, [r1, #0x58]
    adds r1, r3, r2, ror #30
    addeq r1, sb, #0x4000
    streq r8, [r1, #0xa58]
    add r1, r10, #1
    mov r1, r1, lsl #0x10
    mov r10, r1, lsr #0x10
    cmp r10, #0x1f8
    blo L4e704
    ldr r2, =0x0002ffc0
    ldr r0, [sp, #4]
    mov r1, #0x180
    add r0, r0, r2
    mov r2, #0x20
    bl func_02023f7c
    mov r0, #0
    str r0, [sp, #0x50]
    ldr r0, [sp, #0x50]
    ldr r1, =0x0660c800
    mov r2, #0x1200
    bl func_02026a04
    cmp r5, #1
    bne L4e78c
    ldr r0, =0x0002ffe0
    mov r2, r6
    add r1, r7, r0
    ldr r0, [sp, #4]
    add r0, r0, r1
    mov r1, #0xc800
    bl func_02023df8
L4e78c:
    cmp r5, #4
    bne L4e7a8
    ldr r0, =data_ov005_0206fe04
    mov r2, r6
    add r0, r0, r7
    mov r1, #0xc800
    bl func_02023df8
L4e7a8:
    mov r8, #0
    strh r8, [sp, #0x54]
    strh r8, [sp, #0x56]
    strh r8, [sp, #0x6a]
    mov sb, #0x640
    mov r10, #0x74
    mov r7, #0xc0
    mov r0, #0x50
    str r0, [sp, #0x30]
    mov r0, #0x8a
    str r0, [sp, #0x34]
    mov r6, #0x40
    mov r5, #0x80
    mov r11, #0xc
L4e7e0:
    ldr r0, [sp]
    cmp r10, r0
    bhs L4e8a8
    sub r0, r10, #0x74
    mov r1, r0, lsl #1
    add r0, sp, #0x76
    ldrh r0, [r0, r1]
    cmp r0, #0
    bne L4e82c
    ldr r0, [sp, #0x30]
    ldr r1, [sp, #0x34]
    mov r2, r10
    add r3, sp, #0x54
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r2, r10, r1, r4
    add r1, r2, #0x5000
    str r0, [r1, #0xc68]
    b L4e850
L4e82c:
    mov r0, r8
    mov r1, r7
    mov r2, r10
    add r3, sp, #0x54
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r2, r10, r1, r4
    add r1, r2, #0x5000
    str r0, [r1, #0xc68]
L4e850:
    ldrsh r3, [sp, #0x58]
    add r1, r2, #0x5000
    add r2, r2, #0x5c00
    str r3, [r1, #0xc60]
    ldrsh r12, [sp, #0x5a]
    mov r3, sb, lsl #0xf
    mov r3, r3, lsr #0x10
    str r12, [r1, #0xc64]
    str r6, [r1, #0xc58]
    str r5, [r1, #0xc5c]
    strh r3, [r2, #0x72]
    mov r1, r11
    mov r2, r8
    bl func_ov005_0204f2ac
    ldrh r0, [sp, #0x6a]
    ldrh r1, [sp, #0x68]
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    add r0, r1, #1
    strh r0, [sp, #0x68]
    b L4e90c
L4e8a8:
    mov r0, r8
    mov r1, r7
    mov r2, r10
    add r3, sp, #0x54
    strh r8, [sp, #0x68]
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r10, r1, r4
    add r12, r1, #0x5000
    str r0, [r12, #0xc68]
    ldrsh r2, [sp, #0x58]
    add r1, r1, #0x5c00
    str r1, [sp, #0x3c]
    str r2, [r12, #0xc60]
    ldrsh lr, [sp, #0x5a]
    mov r1, sb, lsl #0xf
    mov r3, r1, lsr #0x10
    str lr, [r12, #0xc64]
    str r6, [r12, #0xc58]
    str r5, [r12, #0xc5c]
    ldr r12, [sp, #0x3c]
    mov r1, r11
    mov r2, r8
    strh r3, [r12, #0x72]
    bl func_ov005_0204f2ac
L4e90c:
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0x7e
    blo L4e7e0
L4e920:
    mov r0, #0
    add sp, sp, #0x8c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}