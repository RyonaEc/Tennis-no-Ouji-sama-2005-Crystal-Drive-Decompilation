#include "types.h"

extern u8 data_ov003_020dccbc[];
extern u8 data_ov003_020df7f8[];
extern u8 data_ov003_020e3f20[];
extern u8 data_ov003_020e5a08[];
extern u8 data_ov003_020e5d2c[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02008150();
extern u32 func_02008164();
extern u32 func_02008c44();
extern u32 func_02021114();
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_02026a04();
extern u32 func_02026a50();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_020520d4();
extern u32 func_ov003_02052258();
extern u32 func_ov003_0205be78();
asm void func_ov003_02097cbc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x6c
    ldr r1, =data_ov003_020eb720
    add r4, sp, #0x40
    ldr r10, [r1]
    mov r3, #0
    strh r3, [r4]
    add r2, sp, #0x44
    strh r3, [r4, #2]
    strh r3, [r2]
    strh r3, [r2, #2]
    add r1, sp, #0x48
    strh r3, [r1]
    strh r3, [r1, #2]
    ldr r1, [r10, #0x348]
    ldr r2, =data_ov003_020eb724
    mov r1, r1, lsl #0x10
    mov r7, r0
    mov r4, r1, lsr #0x10
    ldr r6, [r2]
    bl func_02008150
    mov r1, #0
    str r1, [sp]
    ldr r1, =0x000089e8
    ldr r2, =data_ov003_020dccbc
    mov sb, r0
    ldr r0, [sp]
    add r5, r10, r1
    str r5, [sp, #0x5c]
    str r2, [sp, #0x60]
    strh r0, [sp, #0x50]
    strh r0, [sp, #0x52]
    cmp r7, #0
    bne L98140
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
L97d74:
    add r5, r10, r8, lsl #1
    mov r2, r8, lsr #0x1f
    add r0, r5, #0x8900
    rsb r1, r2, r8, lsl #30
    strh r7, [r0, #0xe8]
    adds r0, r2, r1, ror #30
    addeq r0, r5, #0x8000
    streq r3, [r0, #0x9e8]
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x200
    blo L97d74
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r10, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r10, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x0004d700
    mov r1, #0x20
    mov r2, r1
    add r0, r6, r0
    bl func_02023fe4
    ldr r0, =0x00050380
    mov r1, #0x140
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x0004d720
    mov r1, #0xc80
    add r0, r6, r0
    mov r2, #0x200
    bl func_02023e58
    ldr r0, =0x0004d920
    mov r1, #0xc80
    add r0, r6, r0
    mov r2, #0x200
    bl func_02023e58
    ldr r0, =0x0004db20
    mov r1, #0xc80
    add r0, r6, r0
    mov r2, #0x200
    bl func_02023e58
    ldr r0, =0x0004dd20
    mov r1, #0xc80
    add r0, r6, r0
    mov r2, #0x200
    bl func_02023e58
    ldr r0, =0x0004df20
    mov r1, #0xe80
    add r0, r6, r0
    mov r2, #0x400
    bl func_02023e58
    ldr r0, =0x0004e320
    mov r1, #0x1280
    add r0, r6, r0
    mov r2, #0x80
    bl func_02023e58
    ldr r0, =0x0004e460
    mov r1, #0x1340
    add r0, r6, r0
    mov r2, #0x300
    bl func_02023e58
    ldr r0, =0x0004f6a0
    mov r1, #0x1340
    add r0, r6, r0
    mov r2, #0x300
    bl func_02023e58
    mov r0, #0
    str r0, [sp, #0x4c]
    ldr r0, [sp, #0x4c]
    mov r1, #0x6400000
    mov r2, #0x1640
    bl func_02026a04
    ldr r0, =0x0004e6a0
    mov r1, #0x1640
    add r0, r6, r0
    mov r2, #0x600
    bl func_02023e58
    ldr r0, [r10, #0x348]
    cmp r0, #9
    bhs L97f14
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    ldr r2, =0x66666667
    mov r0, r3, lsr #0x1f
    smull r1, r4, r2, r3
    mov r4, r4, asr #2
    ldr r2, =0x0000000a
    add r4, r0, r4
    smull r0, r1, r2, r4
    ldr r1, =0x0004eca0
    sub r4, r3, r0
    add r0, r1, r4, lsl #8
    add r0, r6, r0
    mov r1, #0x1c40
    mov r2, #0x100
    bl func_02023e58
    b L98084
L97f14:
    cmp r0, #0x63
    bhs L97fac
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    ldr r2, =0x66666667
    mov r0, r4, lsr #0x1f
    smull r1, r3, r2, r4
    mov r3, r3, asr #2
    add r3, r0, r3
    smull r0, r5, r2, r3
    mov r5, r5, asr #2
    mov r0, r3, lsr #0x1f
    ldr r2, =0x0000000a
    add r5, r0, r5
    smull r0, r1, r2, r5
    ldr r1, =0x0004eca0
    sub r5, r3, r0
    add r0, r1, r5, lsl #8
    add r0, r6, r0
    mov r1, #0x1c40
    mov r2, #0x100
    bl func_02023e58
    ldr r2, =0x66666667
    mov r0, r4, lsr #0x1f
    smull r1, r3, r2, r4
    mov r3, r3, asr #2
    ldr r2, =0x0000000a
    add r3, r0, r3
    smull r0, r1, r2, r3
    sub r3, r4, r0
    ldr r0, =0x0004eca0
    mov r1, #0x1d40
    add r0, r0, r3, lsl #8
    add r0, r6, r0
    mov r2, #0x100
    bl func_02023e58
    b L98084
L97fac:
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    ldr r2, =0x51eb851f
    mov r0, r4, lsr #0x1f
    smull r1, r3, r2, r4
    mov r3, r3, asr #5
    add r3, r0, r3
    ldr r2, =0x66666667
    mov r0, r3, lsr #0x1f
    smull r1, r5, r2, r3
    mov r5, r5, asr #2
    ldr r2, =0x0000000a
    add r5, r0, r5
    smull r0, r1, r2, r5
    ldr r1, =0x0004eca0
    sub r5, r3, r0
    add r0, r1, r5, lsl #8
    add r0, r6, r0
    mov r1, #0x1c40
    mov r2, #0x100
    bl func_02023e58
    ldr r2, =0x66666667
    mov r0, r4, lsr #0x1f
    smull r1, r5, r2, r4
    mov r5, r5, asr #2
    add r5, r0, r5
    smull r0, r1, r2, r5
    mov r1, r1, asr #2
    mov r0, r5, lsr #0x1f
    add r1, r0, r1
    ldr r2, =0x0000000a
    ldr r3, =0x0004eca0
    smull r0, r1, r2, r1
    sub r1, r5, r0
    add r0, r3, r1, lsl #8
    add r0, r6, r0
    mov r1, #0x1d40
    mov r2, #0x100
    bl func_02023e58
    ldr r2, =0x66666667
    mov r0, r4, lsr #0x1f
    smull r1, r5, r2, r4
    mov r5, r5, asr #2
    add r5, r0, r5
    ldr r2, =0x0000000a
    ldr r3, =0x0004eca0
    smull r0, r1, r2, r5
    sub r5, r4, r0
    add r0, r3, r5, lsl #8
    add r0, r6, r0
    mov r1, #0x1e40
    mov r2, #0x100
    bl func_02023e58
L98084:
    ldr r0, =0x0004f6a0
    mov r1, #0x1f40
    add r0, r6, r0
    mov r2, #0xc0
    bl func_02023e58
    ldr r0, =0x000503a0
    mov r1, #0x2580
    add r0, r6, r0
    mov r2, #0x800
    bl func_02023e58
    ldr r0, =0x000609e0
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x000609e0
    mov r1, #0
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023fe4
    bl func_02008c44
    bl func_02008164
    cmp r0, #0
    beq L98108
    bl func_02008164
    cmp r0, #1
    beq L98108
    bl func_02008164
    cmp r0, #2
    beq L98108
    bl func_02008164
    cmp r0, #3
    beq L98108
    bl func_02008164
L98108:
    bl func_02008150
    mov r2, r0
    mov r0, #0
    mov r1, r0
    bl func_ov003_0205be78
    add r4, r6, r0
    mov r0, r4
    mov r1, #0x400
    bl func_02025c94
    mov r0, r4
    mov r1, #0x3200
    mov r2, #0x400
    bl func_02023e58
    b L98a80
L98140:
    mov r6, r0
    mov r4, #0x100
L98148:
    add r0, r10, r6, lsl #2
    add r0, r0, #0x8000
    str r4, [r0, #0x740]
    add r1, r10, r6, lsl #1
    ldr r2, [r0, #0x740]
    add r0, r1, #0x8700
    mov r1, r2, lsl #0x10
    mov r2, r1, lsr #0x10
    ldrsh r1, [r0, #0xc8]
    mov r3, r2
    add r0, r5, r6, lsl #5
    bl func_ov003_02052258
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0xa
    blo L98148
    add r0, r10, #0x8000
    mov r2, #0x40
    ldr r1, =data_ov003_020e5d2c
    str r2, [r0, #0x768]
    mov r5, #0
    str r1, [sp, #0x60]
    strh r5, [sp, #0x50]
    strh r5, [sp, #0x52]
    strh r5, [sp, #0x64]
    strh r5, [sp, #0x66]
    mov r7, #0x64
    mov r6, #0xa
    mov r4, #1
L981c0:
    mov r0, r5
    mov r1, r5
    mov r2, r6
    add r3, sp, #0x50
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r6, r1, r10
    add r8, r1, #0x9000
    str r0, [r8, #0x1f8]
    ldrsh r2, [sp, #0x54]
    add r11, r1, #0x9200
    mov r1, r7, lsl #0xf
    str r2, [r8, #0x1f0]
    ldrsh r12, [sp, #0x56]
    mov r3, r1, lsr #0x10
    mov r1, r4
    str r12, [r8, #0x1f4]
    str r5, [r8, #0x1e8]
    str r5, [r8, #0x1ec]
    mov r2, r5
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x66]
    ldrh r2, [sp, #0x64]
    add r1, r6, #1
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x64]
    mov r0, r1, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0xc
    blo L981c0
    ldr r1, =data_ov003_020e5d2c
    mov r5, #0
    mov r0, #8
    str r1, [sp, #0x60]
    strh r5, [sp, #0x50]
    strh r5, [sp, #0x52]
    strh r0, [sp, #0x64]
    strh r5, [sp, #0x66]
    mov r7, #0x74
    mov r6, #0xc
    mov r0, #0x10
    str r0, [sp, #4]
    mov r4, #1
L9827c:
    ldr r0, [sp, #4]
    mov r2, r6
    mov r1, r0
    add r3, sp, #0x50
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r6, r1, r10
    add r8, r1, #0x9000
    str r0, [r8, #0x1f8]
    ldrsh r2, [sp, #0x54]
    add r11, r1, #0x9200
    mov r1, r7, lsl #0xf
    str r2, [r8, #0x1f0]
    ldrsh r12, [sp, #0x56]
    mov r3, r1, lsr #0x10
    mov r1, r4
    str r12, [r8, #0x1f4]
    str r5, [r8, #0x1e8]
    str r5, [r8, #0x1ec]
    mov r2, r5
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x66]
    ldrh r2, [sp, #0x64]
    add r1, r6, #1
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x64]
    mov r0, r1, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x10
    blo L9827c
    ldr r6, =data_ov003_020e5d2c
    mov r5, #0
    mov r0, #0x20
    mov r4, #0xc
    add r3, sp, #0x50
    mov r1, r0
    mov r2, #0x10
    str r6, [sp, #0x60]
    strh r5, [sp, #0x50]
    strh r5, [sp, #0x52]
    strh r4, [sp, #0x64]
    strh r5, [sp, #0x66]
    bl func_ov003_02051fb4
    add r3, r10, #0x1c0
    add r4, r3, #0x9000
    str r0, [r4, #0x1f8]
    ldrsh r1, [sp, #0x54]
    mov r2, r5
    add r5, r3, #0x9200
    str r1, [r4, #0x1f0]
    ldrsh r6, [sp, #0x56]
    mov r3, #0x4a
    mov r1, #1
    str r6, [r4, #0x1f4]
    str r2, [r4, #0x1e8]
    str r2, [r4, #0x1ec]
    strh r3, [r5, #2]
    bl func_ov003_020520a0
    mov r5, #0
    ldrh r2, [sp, #0x64]
    ldr r1, =data_ov003_020e5d2c
    mov r0, #0xd
    add r2, r2, #1
    strh r2, [sp, #0x64]
    strh r0, [sp, #0x64]
    mov r0, #0x30
    str r0, [sp, #8]
    mov r0, #1
    str r1, [sp, #0x60]
    strh r5, [sp, #0x50]
    strh r5, [sp, #0x52]
    strh r5, [sp, #0x66]
    mov r7, #0x9a
    mov r6, #0x14
    mov r4, #0x20
    str r0, [sp, #0xc]
L983bc:
    ldr r1, [sp, #8]
    mov r0, r4
    mov r2, r6
    add r3, sp, #0x50
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r6, r1, r10
    add r8, r1, #0x9000
    str r0, [r8, #0x1f8]
    ldrsh r2, [sp, #0x54]
    add r11, r1, #0x9200
    mov r1, r7, lsl #0xf
    str r2, [r8, #0x1f0]
    ldrsh r12, [sp, #0x56]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0xc]
    str r12, [r8, #0x1f4]
    str r5, [r8, #0x1e8]
    str r5, [r8, #0x1ec]
    mov r2, r5
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x66]
    ldrh r2, [sp, #0x64]
    add r1, r6, #1
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x64]
    mov r0, r1, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x16
    blo L983bc
    ldr r1, =data_ov003_020e5d2c
    mov r4, #0
    mov r0, #0x15
    str r1, [sp, #0x60]
    strh r4, [sp, #0x50]
    strh r4, [sp, #0x52]
    strh r0, [sp, #0x64]
    strh r4, [sp, #0x66]
    mov r6, #0xb2
    mov r5, #0x16
    mov r0, #2
    str r0, [sp, #0x18]
    mov r0, #6
    str r0, [sp, #0x1c]
    mov r0, #7
    str r0, [sp, #0x20]
    mov r0, #0xc0
    str r0, [sp, #0x10]
    mov r0, #0x80
    str r0, [sp, #0x14]
L98494:
    ldr r1, [sp, #0x10]
    mov r0, r4
    mov r2, r5
    add r3, sp, #0x50
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r11, r5, r1, r10
    mov r8, r0
    add r1, r11, #0x9000
    str r8, [r1, #0x1f8]
    ldr r1, [r8]
    sub r7, r5, #0x16
    orr r1, r1, #0x400
    str r1, [r8]
    ldr r2, [r8]
    mov r1, r7, lsl #0x10
    orr r2, r2, #0x300
    str r2, [r8]
    mov r1, r1, lsr #0x10
    bl func_ov003_020520d4
    mov r0, r7, lsl #5
    add r1, r11, #0x9000
    ldrsh r2, [sp, #0x54]
    add r0, r0, #0x20
    mov r7, r6, lsr #1
    str r2, [r1, #0x1f0]
    ldrsh r3, [sp, #0x56]
    mov r2, r7, lsl #0x10
    add r11, r11, #0x9200
    str r3, [r1, #0x1f4]
    str r0, [r1, #0x1e8]
    ldr r0, [sp, #0x14]
    mov r3, r2, lsr #0x10
    str r0, [r1, #0x1ec]
    cmp r5, #0x16
    strh r3, [r11, #2]
    bne L98538
    ldr r1, [sp, #0x18]
    mov r0, r8
    mov r2, r4
    bl func_ov003_020520a0
L98538:
    cmp r5, #0x17
    bne L98558
    mov r3, r7, lsl #0x10
    ldr r1, [sp, #0x1c]
    mov r0, r8
    mov r2, r4
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
L98558:
    cmp r5, #0x18
    bne L98578
    mov r1, r7, lsl #0x10
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x20]
    mov r0, r8
    mov r2, r4
    bl func_ov003_020520a0
L98578:
    ldrh r0, [sp, #0x66]
    ldrh r2, [sp, #0x64]
    add r1, r5, #1
    add r0, r6, r0
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x64]
    mov r0, r1, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x19
    blo L98494
    ldr r1, =data_ov003_020e5d2c
    mov r4, #0
    mov r0, #0x18
    str r1, [sp, #0x60]
    strh r4, [sp, #0x50]
    strh r4, [sp, #0x52]
    strh r0, [sp, #0x64]
    strh r4, [sp, #0x66]
    mov r5, #0x19
    mov r0, #3
    str r0, [sp, #0x2c]
    mov r0, #4
    str r0, [sp, #0x30]
    mov r0, #5
    str r0, [sp, #0x34]
    mov r0, #0xc0
    str r0, [sp, #0x24]
    mov r0, #0x80
    str r0, [sp, #0x28]
L985f4:
    ldr r1, [sp, #0x24]
    mov r0, r4
    mov r2, r5
    add r3, sp, #0x50
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r11, r5, r1, r10
    mov r8, r0
    add r1, r11, #0x9000
    str r8, [r1, #0x1f8]
    ldr r1, [r8]
    sub r7, r5, #0x16
    orr r1, r1, #0x400
    str r1, [r8]
    ldr r2, [r8]
    mov r1, r7, lsl #0x10
    orr r2, r2, #0x300
    str r2, [r8]
    mov r1, r1, lsr #0x10
    bl func_ov003_020520d4
    mov r0, r7, lsl #5
    add r1, r11, #0x9000
    ldrsh r2, [sp, #0x54]
    add r0, r0, #0x20
    mov r7, r6, lsr #1
    str r2, [r1, #0x1f0]
    ldrsh r3, [sp, #0x56]
    mov r2, r7, lsl #0x10
    add r11, r11, #0x9200
    str r3, [r1, #0x1f4]
    str r0, [r1, #0x1e8]
    ldr r0, [sp, #0x28]
    mov r3, r2, lsr #0x10
    str r0, [r1, #0x1ec]
    cmp r5, #0x19
    strh r3, [r11, #2]
    bne L98698
    ldr r1, [sp, #0x2c]
    mov r0, r8
    mov r2, r4
    bl func_ov003_020520a0
L98698:
    cmp r5, #0x1a
    bne L986b8
    mov r3, r7, lsl #0x10
    ldr r1, [sp, #0x30]
    mov r0, r8
    mov r2, r4
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
L986b8:
    cmp r5, #0x1b
    bne L986d8
    mov r1, r7, lsl #0x10
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x34]
    mov r0, r8
    mov r2, r4
    bl func_ov003_020520a0
L986d8:
    ldrh r0, [sp, #0x66]
    ldrh r2, [sp, #0x64]
    add r1, r5, #1
    add r0, r6, r0
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x64]
    mov r0, r1, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x1c
    blo L985f4
    ldr r0, =data_ov003_020e5a08
    mov r6, #0
    str r0, [sp, #0x60]
    strh r6, [sp, #0x50]
    strh r6, [sp, #0x52]
    strh r6, [sp, #0x64]
    strh r6, [sp, #0x66]
    mov r8, #0x12c
    mov r7, #0x1e
    mov r0, #0xc0
    str r0, [sp, #0x38]
    mov r4, #0xa
    mov r0, #1
    str r0, [sp, #0x3c]
L98740:
    ldr r1, [sp, #0x38]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0x50
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r11, r7, r1, r10
    mov r5, r0
    add r1, r11, #0x9000
    str r5, [r1, #0x1f8]
    ldr r2, [r5]
    mov r1, r4
    orr r2, r2, #0x300
    str r2, [r5]
    bl func_ov003_020520d4
    mov r0, r5
    ldrsh r2, [sp, #0x54]
    add r1, r11, #0x9000
    add r5, r11, #0x9200
    str r2, [r1, #0x1f0]
    ldrsh r11, [sp, #0x56]
    mov r2, r8, lsl #0xf
    mov r3, r2, lsr #0x10
    str r11, [r1, #0x1f4]
    str r6, [r1, #0x1e8]
    str r6, [r1, #0x1ec]
    ldr r2, [sp, #0x3c]
    strh r3, [r5, #2]
    mov r1, r4
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x66]
    ldrh r2, [sp, #0x64]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x64]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x26
    blo L98740
    mov r0, #0
    cmp sb, #0
    streq r0, [sp]
    strh r0, [sp, #0x50]
    strh r0, [sp, #0x52]
    strh r0, [sp, #0x64]
    strh r0, [sp, #0x66]
    cmp sb, #1
    moveq r0, #1
    streq r0, [sp]
    cmp sb, #2
    moveq r0, #2
    streq r0, [sp]
    cmp sb, #3
    moveq r0, #3
    streq r0, [sp]
    cmp sb, #4
    moveq r0, #4
    streq r0, [sp]
    cmp sb, #5
    moveq r0, #5
    streq r0, [sp]
    cmp sb, #6
    moveq r0, #6
    streq r0, [sp]
    cmp sb, #7
    moveq r0, #7
    streq r0, [sp]
    cmp sb, #8
    moveq r0, #8
    streq r0, [sp]
    cmp sb, #9
    moveq r0, #9
    streq r0, [sp]
    cmp sb, #0xa
    moveq r0, #0xa
    streq r0, [sp]
    cmp sb, #0xb
    moveq r0, #0xb
    streq r0, [sp]
    cmp sb, #0xc
    moveq r0, #0xc
    streq r0, [sp]
    cmp sb, #0xd
    moveq r0, #0xd
    streq r0, [sp]
    cmp sb, #0xe
    moveq r0, #0xe
    streq r0, [sp]
    cmp sb, #0xf
    moveq r0, #0xf
    streq r0, [sp]
    cmp sb, #0x10
    moveq r0, #0x10
    streq r0, [sp]
    cmp sb, #0x11
    moveq r0, #0x11
    streq r0, [sp]
    cmp sb, #0x12
    moveq r0, #0x12
    streq r0, [sp]
    cmp sb, #0x13
    moveq r0, #0x13
    streq r0, [sp]
    cmp sb, #0x14
    moveq r0, #0x14
    streq r0, [sp]
    cmp sb, #0x15
    moveq r0, #0x15
    streq r0, [sp]
    cmp sb, #0x16
    moveq r0, #0x16
    streq r0, [sp]
    cmp sb, #0x17
    moveq r0, #0x17
    streq r0, [sp]
    cmp sb, #0x18
    moveq r0, #0x18
    streq r0, [sp]
    cmp sb, #0x19
    moveq r0, #0x19
    streq r0, [sp]
    cmp sb, #0x1a
    moveq r0, #0x1a
    streq r0, [sp]
    cmp sb, #0x1b
    moveq r0, #0x1b
    streq r0, [sp]
    cmp sb, #0x1c
    moveq r0, #0x1c
    streq r0, [sp]
    cmp sb, #0x1d
    moveq r0, #0x1d
    streq r0, [sp]
    cmp sb, #0x1e
    moveq r0, #0x1e
    streq r0, [sp]
    cmp sb, #0x1f
    moveq r0, #0x1f
    streq r0, [sp]
    cmp sb, #0x20
    moveq r0, #0x20
    streq r0, [sp]
    cmp sb, #0x21
    moveq r0, #0x21
    streq r0, [sp]
    cmp sb, #0x22
    moveq r0, #0x22
    ldr r1, =data_ov003_020e3f20
    streq r0, [sp]
    cmp sb, #0x23
    moveq r0, #0x23
    streq r0, [sp]
    ldr r0, [sp]
    str r1, [sp, #0x60]
    ldr r1, =data_ov003_020df7f8
    mov r0, r0, lsl #1
    ldrsh sb, [r1, r0]
    mov r8, #0x190
    mov r7, #0x32
    mov r6, #0
    mov r5, #0xc0
    mov r4, #8
L989d4:
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x50
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r2, r7, r1, r10
    add r1, r2, #0x9000
    str r0, [r1, #0x1f8]
    sub r12, r7, #0x32
    ldrsh r3, [sp, #0x54]
    mov r11, r12, asr #1
    add r11, r12, r11, lsr #30
    str r3, [r1, #0x1f0]
    mov r3, r11, lsl #0xe
    mov r12, r3, lsr #0x10
    mov r11, #0x30
    ldrsh r3, [sp, #0x56]
    mla r11, r12, r11, sb
    str r3, [r1, #0x1f4]
    mov r3, r11, lsl #0x10
    mov r3, r3, lsr #0x10
    str r3, [r1, #0x1e8]
    str r4, [r1, #0x1ec]
    mov r1, r8, lsl #0xf
    mov r3, r1, lsr #0x10
    add r2, r2, #0x9200
    strh r3, [r2, #2]
    mov r1, r6
    mov r2, r6
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x66]
    ldrh r2, [sp, #0x64]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x64]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x36
    blo L989d4
L98a80:
    mov r0, #0
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}