#include "types.h"

extern u8 data_ov003_020dc844[];
extern u8 data_ov003_020df8fc[];
extern u8 data_ov003_020df934[];
extern u8 data_ov003_020e2f30[];
extern u8 data_ov003_020e36d4[];
extern u8 data_ov003_020e3710[];
extern u8 data_ov003_020e38e4[];
extern u8 data_ov003_020e3dd0[];
extern u8 data_ov003_020e40a0[];
extern u8 data_ov003_020e54e0[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020056b8();
extern u32 func_02006d24();
extern u32 func_02021114();
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern u32 func_ov003_02050fe4();
extern u32 func_ov003_02051134();
extern u32 func_ov003_0205189c();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_0205be78();
asm void func_ov003_020a6220(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x35c
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r10, [r2]
    ldr r5, [r1]
    mov r3, #0
    ldr r1, =0x0000b8dc
    ldr r2, =0x000089e8
    ldr r4, =data_ov003_020dc844
    mov r7, r0
    add r2, r10, r2
    str r4, [sp, #0x8c]
    add r0, sp, #0xf0
    add sb, r10, r1
    str r2, [sp, #0x88]
    strh r3, [sp, #0x7c]
    strh r3, [sp, #0x7e]
    add r6, r5, #0x50000
    add r4, r5, #0xc8000
    bl func_020056b8
    add r1, sb, #0x100
    strh r0, [r1, #0x54]
    cmp r7, #0
    bne La6600
    mov r0, #0x10
    bl func_02021114
    mov r3, #0x4000000
    ldr r2, [r3]
    ldr r0, =0xffcfffef
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r2, #0
    mov r1, r2
    mov r0, #0x200
La62b4:
    add r11, r10, r2, lsl #1
    mov r8, r2, lsr #0x1f
    add r3, r11, #0x8900
    rsb r7, r8, r2, lsl #30
    add r2, r2, #1
    strh r1, [r3, #0xe8]
    adds r3, r8, r7, ror #30
    mov r2, r2, lsl #0x10
    addeq r3, r11, #0x8000
    mov r2, r2, lsr #0x10
    streq r0, [r3, #0x9e8]
    cmp r2, #0x200
    blo La62b4
    mov r0, #0
    bl func_ov003_0205189c
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r10, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r10, r0
    mov r2, #0x400
    bl func_02026a50
    add r0, sp, #0x94
    bl func_02006d24
    ldrb r2, [sp, #0x96]
    ldr r0, =0x0002b9a0
    mov r1, #0
    add r0, r0, r2, lsl #7
    add r0, r6, r0
    mov r2, #0x80
    bl func_02023e58
    ldrb r2, [sp, #0x95]
    ldr r0, =0x0002b9a0
    mov r1, #0x80
    add r0, r0, r2, lsl #7
    add r0, r6, r0
    mov r2, r1
    bl func_02023e58
    ldrb r0, [sp, #0x94]
    cmp r0, #0
    beq La639c
    ands r0, r0, #1
    beq La637c
    ldr r0, =0x0002bba0
    mov r1, #0
    add r0, r6, r0
    mov r2, #0x80
    bl func_02023e58
La637c:
    ldrb r0, [sp, #0x94]
    ands r0, r0, #2
    beq La639c
    ldr r0, =0x0002bba0
    mov r1, #0x80
    mov r2, r1
    add r0, r6, r0
    bl func_02023e58
La639c:
    ldr r0, =0x0002b920
    mov r1, #0
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023fe4
    mov r0, r4
    mov r1, #0x8000
    mov r2, #0xd80
    bl func_02023e58
    ldr r0, =0x0002b660
    mov r1, #0x20
    mov r2, r1
    add r0, r6, r0
    bl func_02023fe4
    add r0, sb, #0x100
    ldrh r0, [r0, #0x18]
    cmp r0, #1
    bne La63f8
    ldr r0, =0x00017360
    mov r1, #0xc8
    add r0, r5, r0
    bl func_ov003_02051134
    b La6408
La63f8:
    ldr r0, =0x00017260
    mov r1, #0xc8
    add r0, r5, r0
    bl func_ov003_02050fe4
La6408:
    ldr r0, =0x00017240
    mov r1, #0x1e0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x0002bc40
    mov r1, #0x4000
    add r0, r6, r0
    mov r2, #0x1080
    bl func_02023e58
    ldr r0, =0x0002bc20
    mov r1, #0x40
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x0001aa00
    mov r1, #0x60
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x00057f80
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00057f80
    mov r1, #0x80
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x000561e0
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x000561e0
    mov r1, #0xa0
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x000561e0
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x000561e0
    mov r1, #0xc0
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023fe4
    ldrb r3, [sp, #0xf1]
    ldr r1, =0x66666667
    ldr r2, =0x00000005
    smull r0, r4, r1, r3
    mov r4, r4, asr #1
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    and r2, r4, #0xff
    add r0, sb, #0x100
    ldrh r0, [r0, #0x54]
    cmp r0, #0
    beq La6528
    ldr r0, =0x000587c0
    mov r1, #0x400
    add r0, r0, r2, lsl #10
    add r4, r6, r0
    mov r0, r4
    bl func_02025c94
    ldr r1, =0x00005780
    mov r0, r4
    mov r2, #0x400
    bl func_02023e58
    b La654c
La6528:
    ldr r0, =0x00063100
    mov r1, #0x400
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00063100
    ldr r1, =0x00005780
    add r0, r6, r0
    mov r2, #0x400
    bl func_02023e58
La654c:
    ldrb r3, [sp, #0xf2]
    ldr r1, =0x38e38e39
    ldr r2, =0x00000024
    smull r0, r4, r1, r3
    mov r4, r4, asr #3
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    and r2, r4, #0xff
    mov r0, #0
    mov r1, #3
    bl func_ov003_0205be78
    add r1, sb, #0x100
    ldrh r1, [r1, #0x54]
    cmp r1, #0
    beq La65b4
    add r4, r6, r0
    mov r0, r4
    mov r1, #0x400
    bl func_02025c94
    ldr r1, =0x00005b80
    mov r0, r4
    mov r2, #0x400
    bl func_02023e58
    b La65d8
La65b4:
    ldr r0, =0x00063100
    mov r1, #0x400
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00063100
    ldr r1, =0x00005b80
    add r0, r6, r0
    mov r2, #0x400
    bl func_02023e58
La65d8:
    ldr r0, =0x00056200
    mov r1, #0x1d80
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00056200
    ldr r1, =0x00006040
    add r0, r6, r0
    mov r2, #0x1d80
    bl func_02023e58
    b La718c
La6600:
    ldr r0, =data_ov003_020e36d4
    mov r7, #0
    mov r6, r7
    str r0, [sp, #0x8c]
    strh r7, [sp, #0x7c]
    strh r7, [sp, #0x7e]
    strh r7, [sp, #0x90]
    strh r7, [sp, #0x92]
    str r7, [sp, #4]
    str r7, [sp, #8]
    mov r5, #0xc0
    mov r4, #1
La6630:
    ldr r0, [sp, #4]
    mov r1, r5
    mov r2, r6
    add r3, sp, #0x7c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r6, r1, r10
    add r8, r1, #0x9000
    str r0, [r8, #0x1f8]
    ldr r2, [r0]
    add r11, r1, #0x9200
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r2, [sp, #0x80]
    mov r1, r6, lsl #1
    mov r3, r1, lsl #1
    str r2, [r8, #0x1f0]
    ldrsh r12, [sp, #0x82]
    add r1, r1, #1
    mov r2, r1, lsl #1
    str r12, [r8, #0x1f4]
    ldr r12, =data_ov003_020df8fc
    add r1, r7, r7, lsr #31
    ldrh r12, [r12, r3]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r8, #0x1e8]
    ldr r12, =data_ov003_020df8fc
    ldr r1, [sp, #8]
    ldrh r12, [r12, r2]
    mov r2, r4
    str r12, [r8, #0x1ec]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x92]
    ldrh r2, [sp, #0x90]
    add r1, r6, #1
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x90]
    mov r0, r1, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #2
    blo La6630
    ldr r0, =data_ov003_020e54e0
    mov r1, #0
    str r0, [sp, #0x8c]
    strh r1, [sp, #0x7c]
    strh r1, [sp, #0x7e]
    add r0, sb, #0x100
    ldrh r0, [r0, #0x18]
    mov r4, #0
    mov r6, #0xc8
    cmp r0, #1
    moveq r0, #2
    streqh r0, [sp, #0x90]
    strneh r1, [sp, #0x90]
    strh r4, [sp, #0x92]
    add r1, r10, #0x200
    ldrh r0, [r1, #0xbc]
    mov r5, #0xa
    strh r0, [sp, #0x74]
    ldr r0, =data_ov003_020df934
    ldrh r2, [r1, #0xbe]
    ldrh r8, [r0, #0x14]
    ldrh r7, [r0, #0x16]
    strh r2, [sp, #0x76]
    ldrh r2, [r1, #0xc0]
    ldrh r11, [r0, #0x10]
    ldrh r0, [r0, #0x12]
    strh r2, [sp, #0x78]
    str r0, [sp]
    ldrh r0, [r1, #0xc2]
    strh r0, [sp, #0x7a]
    mov r0, #1
    str r0, [sp, #0x10]
    mov r0, #2
    str r0, [sp, #0x14]
    mov r0, #3
    str r0, [sp, #0x18]
    mov r0, #0xc0
    str r0, [sp, #0xc]
    mov r0, #0xf
    str r0, [sp, #0x1c]
La6788:
    add r0, sb, #0x100
    ldrh r0, [r0, #0x18]
    cmp r0, #0
    beq La67a0
    cmp r0, #2
    bne La67a8
La67a0:
    cmp r5, #0xc
    streqh r4, [sp, #0x90]
La67a8:
    ldr r1, [sp, #0xc]
    mov r0, r4
    mov r2, r5
    add r3, sp, #0x7c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r5, r1, r10
    add r2, r1, #0x9000
    str r0, [r2, #0x1f8]
    ldr r12, [r0]
    add r3, sb, #0x100
    orr r12, r12, #0x400
    str r12, [r0]
    ldrsh r12, [sp, #0x80]
    str r12, [r2, #0x1f0]
    ldrsh r12, [sp, #0x82]
    str r12, [r2, #0x1f4]
    ldrh r3, [r3, #0x18]
    cmp r3, #1
    bne La685c
    sub r2, r5, #0xa
    mov r3, r2, lsl #1
    add r2, sp, #0x74
    ldrh r3, [r2, r3]
    mov r2, r3
    cmp r3, #3
    moveq r2, r4
    cmp r3, #2
    ldreq r2, [sp, #0x10]
    cmp r3, #0
    ldreq r2, [sp, #0x14]
    cmp r3, #1
    ldreq r2, [sp, #0x18]
    ldr r3, =data_ov003_020df934
    mov r2, r2, lsl #1
    mov r12, r2, lsl #1
    ldrh r12, [r3, r12]
    add r2, r2, #1
    mov r3, r2, lsl #1
    add r2, r1, #0x9000
    str r12, [r2, #0x1e8]
    ldr r12, =data_ov003_020df934
    ldrh r3, [r12, r3]
    str r3, [r2, #0x1ec]
    b La68b0
La685c:
    ldr r3, =0x0000fff6
    add r3, r5, r3
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    cmp r3, #1
    bhi La6894
    ldrh r3, [sp, #0x74]
    cmp r3, #0
    streq r8, [r2, #0x1e8]
    streq r7, [r2, #0x1ec]
    ldrne r3, [sp]
    strne r11, [r2, #0x1e8]
    strne r3, [r2, #0x1ec]
    b La68b0
La6894:
    ldrh r3, [sp, #0x74]
    cmp r3, #0
    ldreq r3, [sp]
    streq r11, [r2, #0x1e8]
    streq r3, [r2, #0x1ec]
    strne r8, [r2, #0x1e8]
    strne r7, [r2, #0x1ec]
La68b0:
    add r2, r1, #0x9200
    mov r1, r6, lsl #0x10
    mov r3, r1, lsr #0x10
    strh r3, [r2, #2]
    ldr r1, [sp, #0x1c]
    ldr r2, [sp, #0x10]
    bl func_ov003_020520a0
    add r0, sb, #0x100
    ldrh r1, [r0, #0x18]
    ldrh r2, [sp, #0x92]
    cmp r1, #0
    mov r0, r2, lsl #0xf
    add r0, r6, r0, lsr #16
    mov r0, r0, lsl #0x10
    mov r6, r0, asr #0x10
    beq La68f8
    cmp r1, #2
    bne La6904
La68f8:
    ldrh r0, [sp, #0x90]
    add r0, r0, #1
    strh r0, [sp, #0x90]
La6904:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0xe
    blo La6788
    ldr r0, =data_ov003_020e38e4
    mov r7, #0
    mov r6, #2
    str r0, [sp, #0x8c]
    strh r7, [sp, #0x7c]
    strh r7, [sp, #0x7e]
    strh r6, [sp, #0x90]
    strh r7, [sp, #0x92]
    mov sb, #0x210
    mov r8, #0xe
    mov r0, #0xc0
    str r0, [sp, #0x20]
    mov r5, #0x6a
    mov r0, #0x5f
    str r0, [sp, #0x24]
    mov r0, #1
    str r0, [sp, #0x28]
La695c:
    ldr r1, [sp, #0x20]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x7c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r12, r1, #0x9000
    str r0, [r12, #0x1f8]
    ldr r2, [r0]
    add r4, r1, #0x9200
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r11, [sp, #0x80]
    add r1, sb, sb, lsr #31
    mov r1, r1, lsl #0xf
    str r11, [r12, #0x1f0]
    ldrsh r11, [sp, #0x82]
    mov r3, r1, lsr #0x10
    ldr r2, [sp, #0x28]
    str r11, [r12, #0x1f4]
    ldr r11, [sp, #0x24]
    str r5, [r12, #0x1e8]
    str r11, [r12, #0x1ec]
    mov r1, r6
    strh r3, [r4, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x92]
    ldrh r2, [sp, #0x90]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x90]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x10
    blo La695c
    ldr r1, =data_ov003_020e38e4
    mov r7, #0
    mov r0, #6
    str r1, [sp, #0x8c]
    strh r7, [sp, #0x7c]
    strh r7, [sp, #0x7e]
    strh r0, [sp, #0x90]
    strh r7, [sp, #0x92]
    mov sb, #0x21c
    mov r8, #0x10
    mov r6, #0x77
    mov r4, #0xad
    mov r5, #0x6e
    mov r0, #2
    str r0, [sp, #0x2c]
    mov r0, #1
    str r0, [sp, #0x30]
    mov r11, #0xc0
La6a40:
    mov r0, r7
    mov r1, r11
    mov r2, r8
    add r3, sp, #0x7c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r2, r1, #0x9000
    str r0, [r2, #0x1f8]
    ldr r3, [r0]
    cmp r8, #0x10
    orr r3, r3, #0x400
    str r3, [r0]
    ldrsh r3, [sp, #0x80]
    add r1, r1, #0x9200
    str r3, [r2, #0x1f0]
    ldrsh r3, [sp, #0x82]
    str r3, [r2, #0x1f4]
    streq r6, [r2, #0x1e8]
    streq r5, [r2, #0x1ec]
    strne r6, [r2, #0x1e8]
    strne r4, [r2, #0x1ec]
    add r2, sb, sb, lsr #31
    mov r2, r2, lsl #0xf
    mov r3, r2, lsr #0x10
    strh r3, [r1, #2]
    ldr r1, [sp, #0x2c]
    ldr r2, [sp, #0x30]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x92]
    ldrh r2, [sp, #0x90]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x90]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x12
    blo La6a40
    ldr r0, =data_ov003_020e38e4
    mov r7, #0
    mov r6, #8
    str r0, [sp, #0x8c]
    strh r7, [sp, #0x7c]
    strh r7, [sp, #0x7e]
    strh r6, [sp, #0x90]
    strh r7, [sp, #0x92]
    mov sb, #0x224
    mov r8, #0x12
    mov r0, #0xc0
    str r0, [sp, #0x34]
    mov r5, #0x60
    mov r0, #2
    str r0, [sp, #0x38]
    mov r0, #1
    str r0, [sp, #0x3c]
La6b28:
    ldr r1, [sp, #0x34]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x7c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r11, r1, #0x9000
    str r0, [r11, #0x1f8]
    ldrsh r2, [sp, #0x80]
    add r4, r1, #0x9200
    add r1, sb, sb, lsr #31
    str r2, [r11, #0x1f0]
    ldrsh r12, [sp, #0x82]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r11, #0x1f4]
    str r6, [r11, #0x1e8]
    str r5, [r11, #0x1ec]
    ldr r1, [sp, #0x38]
    ldr r2, [sp, #0x3c]
    strh r3, [r4, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x92]
    ldrh r2, [sp, #0x90]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x90]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x14
    blo La6b28
    ldr r4, =data_ov003_020e2f30
    mov r0, #0
    add r3, sp, #0x7c
    mov r1, #0xc0
    mov r2, #0x14
    str r4, [sp, #0x8c]
    strh r0, [sp, #0x7c]
    strh r0, [sp, #0x7e]
    strh r0, [sp, #0x90]
    strh r0, [sp, #0x92]
    bl func_ov003_02051fb4
    add r3, r10, #0x230
    add r1, r3, #0x9000
    str r0, [r1, #0x1f8]
    ldrsh r2, [sp, #0x80]
    mov r5, #0
    mov r4, #0x60
    str r2, [r1, #0x1f0]
    ldrsh r6, [sp, #0x82]
    add r2, r3, #0x9200
    mov r3, #0xfa
    str r6, [r1, #0x1f4]
    str r5, [r1, #0x1e8]
    str r4, [r1, #0x1ec]
    strh r3, [r2, #2]
    mov r1, #3
    mov r2, #1
    bl func_ov003_020520a0
    mov r7, r5
    ldrh r1, [sp, #0x90]
    ldr r0, =data_ov003_020e3710
    strh r7, [sp, #0x7c]
    add r1, r1, #1
    str r0, [sp, #0x8c]
    mov r0, #0xa0
    strh r1, [sp, #0x90]
    str r0, [sp, #0x44]
    mov r0, #0xc0
    strh r7, [sp, #0x7e]
    strh r7, [sp, #0x90]
    strh r7, [sp, #0x92]
    mov sb, #0x400
    mov r8, #0x32
    mov r6, #0x80
    mov r5, #0x90
    mov r4, #1
    str r0, [sp, #0x40]
La6c70:
    ldr r1, [sp, #0x40]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x7c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r11, r8, r1, r10
    add r1, r11, #0x9000
    str r0, [r1, #0x1f8]
    ldr r3, [r0]
    sub r2, r8, #0x32
    orr r3, r3, #0x400
    str r3, [r0]
    ldrsh r3, [sp, #0x80]
    mov r12, r2, lsl #0x13
    mov r12, r12, lsr #0x10
    str r3, [r1, #0x1f0]
    ldrsh r3, [sp, #0x82]
    cmp r2, #9
    str r3, [r1, #0x1f4]
    str r12, [r1, #0x1e8]
    strlt r6, [r1, #0x1ec]
    blt La6ce8
    cmp r2, #0x12
    strlt r5, [r1, #0x1ec]
    blt La6ce8
    cmp r2, #0x1b
    ldrlt r2, [sp, #0x44]
    strlt r2, [r1, #0x1ec]
    strge r6, [r1, #0x1ec]
La6ce8:
    add r1, sb, sb, lsr #31
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    add r2, r11, #0x9200
    mov r1, r4
    strh r3, [r2, #2]
    mov r2, r4
    bl func_ov003_020520a0
    ldrh r2, [sp, #0x92]
    add r0, r8, #1
    mov r1, r0, lsl #0x10
    add r0, sb, r2
    mov r0, r0, lsl #0x10
    mov r8, r1, lsr #0x10
    cmp r8, #0x68
    mov sb, r0, asr #0x10
    blo La6c70
    ldr r0, =data_ov003_020e3dd0
    mov r7, #0
    str r0, [sp, #0x8c]
    strh r7, [sp, #0x7c]
    strh r7, [sp, #0x7e]
    strh r7, [sp, #0x90]
    strh r7, [sp, #0x92]
    mov sb, #0x2bc
    mov r8, #0x1e
    mov r6, #0xc0
    mov r5, #0x62
    mov r4, #4
    mov r0, #1
    str r0, [sp, #0x48]
La6d64:
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #0x7c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r2, r8, r1, r10
    add r1, r2, #0x9000
    str r0, [r1, #0x1f8]
    ldrsh r3, [sp, #0x80]
    sub r12, r8, #0x1e
    mov r11, r12, asr #1
    add r11, r12, r11, lsr #30
    str r3, [r1, #0x1f0]
    mov r3, r11, lsl #0xe
    mov r12, r3, lsr #0x10
    mov r11, #0x30
    ldrsh r3, [sp, #0x82]
    mul r11, r12, r11
    str r3, [r1, #0x1f4]
    add r3, r11, #0x78
    str r3, [r1, #0x1e8]
    str r5, [r1, #0x1ec]
    add r1, sb, sb, lsr #31
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    add r2, r2, #0x9200
    strh r3, [r2, #2]
    ldr r2, [sp, #0x48]
    mov r1, r4
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x92]
    ldrh r2, [sp, #0x90]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x90]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x22
    blo La6d64
    ldr r0, =data_ov003_020e3dd0
    mov r7, #0
    str r0, [sp, #0x8c]
    strh r7, [sp, #0x7c]
    strh r7, [sp, #0x7e]
    strh r7, [sp, #0x90]
    strh r7, [sp, #0x92]
    mov sb, #0x2dc
    mov r8, #0x22
    mov r6, #0xc0
    mov r5, #0x75
    mov r4, #4
    mov r0, #1
    str r0, [sp, #0x4c]
La6e48:
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #0x7c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r2, r8, r1, r10
    add r1, r2, #0x9000
    str r0, [r1, #0x1f8]
    ldrsh r3, [sp, #0x80]
    sub r12, r8, #0x22
    mov r11, r12, asr #1
    add r11, r12, r11, lsr #30
    str r3, [r1, #0x1f0]
    mov r3, r11, lsl #0xe
    mov r12, r3, lsr #0x10
    mov r11, #0x30
    ldrsh r3, [sp, #0x82]
    mul r11, r12, r11
    str r3, [r1, #0x1f4]
    add r3, r11, #0x78
    str r3, [r1, #0x1e8]
    str r5, [r1, #0x1ec]
    add r1, sb, sb, lsr #31
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    add r2, r2, #0x9200
    strh r3, [r2, #2]
    ldr r2, [sp, #0x4c]
    mov r1, r4
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x92]
    ldrh r2, [sp, #0x90]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x90]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x26
    blo La6e48
    ldrh r0, [sp, #0xf4]
    mov r7, #0
    ldr r2, =data_ov003_020e40a0
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #30
    add r1, r1, r0, ror #30
    ldr r0, =0x00000322
    and r1, r1, #0xff
    add r0, r0, r1, lsl #4
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    mov r0, r0, lsl #0x10
    str r2, [sp, #0x8c]
    strh r7, [sp, #0x7c]
    strh r7, [sp, #0x7e]
    strh r7, [sp, #0x90]
    strh r7, [sp, #0x92]
    mov sb, r0, asr #0x10
    mov r8, #0x26
    mov r0, #0xc0
    str r0, [sp, #0x50]
    mov r6, #0x78
    mov r5, #0x86
    mov r0, #5
    str r0, [sp, #0x54]
    mov r0, #1
    str r0, [sp, #0x58]
La6f60:
    ldr r1, [sp, #0x50]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x7c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r11, r1, #0x9000
    str r0, [r11, #0x1f8]
    ldrsh r2, [sp, #0x80]
    add r4, r1, #0x9200
    add r1, sb, sb, lsr #31
    str r2, [r11, #0x1f0]
    ldrsh r12, [sp, #0x82]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r11, #0x1f4]
    str r6, [r11, #0x1e8]
    str r5, [r11, #0x1ec]
    ldr r1, [sp, #0x54]
    ldr r2, [sp, #0x58]
    strh r3, [r4, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x92]
    ldrh r2, [sp, #0x90]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x90]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x28
    blo La6f60
    ldr r0, =data_ov003_020e40a0
    mov r7, #0
    ldr sb, =0x00000302
    str r0, [sp, #0x8c]
    strh r7, [sp, #0x7c]
    strh r7, [sp, #0x7e]
    strh r7, [sp, #0x90]
    strh r7, [sp, #0x92]
    mov r8, #0x28
    mov r0, #0xc0
    str r0, [sp, #0x5c]
    mov r6, #0x5f
    mov r5, #0x9c
    mov r0, #5
    str r0, [sp, #0x60]
    mov r0, #1
    str r0, [sp, #0x64]
La7030:
    ldr r1, [sp, #0x5c]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x7c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r11, r1, #0x9000
    str r0, [r11, #0x1f8]
    ldrsh r2, [sp, #0x80]
    add r4, r1, #0x9200
    add r1, sb, sb, lsr #31
    str r2, [r11, #0x1f0]
    ldrsh r12, [sp, #0x82]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r11, #0x1f4]
    str r6, [r11, #0x1e8]
    str r5, [r11, #0x1ec]
    ldr r1, [sp, #0x60]
    ldr r2, [sp, #0x64]
    strh r3, [r4, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x92]
    ldrh r2, [sp, #0x90]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x90]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x2a
    blo La7030
    ldr r0, =data_ov003_020e40a0
    mov r7, #0
    ldr sb, =0x00000312
    str r0, [sp, #0x8c]
    strh r7, [sp, #0x7c]
    strh r7, [sp, #0x7e]
    strh r7, [sp, #0x90]
    strh r7, [sp, #0x92]
    mov r8, #0x2a
    mov r0, #0xc0
    str r0, [sp, #0x68]
    mov r6, #0xa7
    mov r5, #0x9c
    mov r0, #5
    str r0, [sp, #0x6c]
    mov r0, #1
    str r0, [sp, #0x70]
La7100:
    ldr r1, [sp, #0x68]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x7c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r11, r1, #0x9000
    str r0, [r11, #0x1f8]
    ldrsh r2, [sp, #0x80]
    add r4, r1, #0x9200
    add r1, sb, sb, lsr #31
    str r2, [r11, #0x1f0]
    ldrsh r12, [sp, #0x82]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r11, #0x1f4]
    str r6, [r11, #0x1e8]
    str r5, [r11, #0x1ec]
    ldr r1, [sp, #0x6c]
    ldr r2, [sp, #0x70]
    strh r3, [r4, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x92]
    ldrh r2, [sp, #0x90]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x90]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x2c
    blo La7100
La718c:
    mov r0, #0
    add sp, sp, #0x35c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}