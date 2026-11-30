#include "types.h"

extern u8 data_ov003_020dccbc[];
extern u8 data_ov003_020dd1d8[];
extern u8 data_ov003_020dd518[];
extern u8 data_ov003_020e2e88[];
extern u8 data_ov003_020e4898[];
extern u8 data_ov003_020e48bc[];
extern u8 data_ov003_020e48ec[];
extern u8 data_ov003_020e4b5c[];
extern u8 data_ov003_020e5288[];
extern u8 data_ov003_020e54e0[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02008c60();
extern u32 func_02020f48();
extern u32 func_02021114();
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern u32 func_ov003_0204eeb8();
extern u32 func_ov003_020516b4();
extern u32 func_ov003_0205189c();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
asm void func_ov003_02073a38(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x4c
    ldr r1, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r10, [r1]
    ldr r1, =0x000089e8
    mov r5, #0
    ldr r6, [r2]
    ldr r2, =data_ov003_020dccbc
    add r1, r10, r1
    str r1, [sp, #0x40]
    str r2, [sp, #0x44]
    strh r5, [sp, #0x34]
    strh r5, [sp, #0x36]
    cmp r0, #0
    add r4, r6, #0x50000
    bne L73e24
    mov r0, #0x10
    bl func_02021114
    mov r3, #0x4000000
    ldr r2, [r3]
    ldr r0, =0xffcfffef
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r1, r0, r1
    mov r0, #0x20
    str r1, [r3]
    bl func_02020f48
    mov r8, r5
    mov r7, r8
    mov r3, #0x200
L73ab4:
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
    blo L73ab4
    ldrh r0, [r10, #0x4a]
    cmp r0, #0
    beq L73afc
    mov r0, #0
    bl func_ov003_0204eeb8
L73afc:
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
    bl func_02008c60
    cmp r0, #0
    bne L73bd4
    add r0, r10, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    bne L73b88
    ldr r0, =data_ov003_020dd518
    mov r1, #0xc00
    bl func_02025c94
    ldr r0, =data_ov003_020dd518
    mov r1, #0x3200
    mov r2, #0xc00
    bl func_02023e58
    ldr r0, =data_ov003_020dd1d8
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov003_020dd1d8
    mov r1, #0x80
    mov r2, #0x20
    bl func_02023fe4
    b L73c1c
L73b88:
    ldr r0, =0x00016640
    mov r1, #0xc00
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00016640
    mov r1, #0x3200
    add r0, r6, r0
    mov r2, #0xc00
    bl func_02023e58
    ldr r0, =0x00016620
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00016620
    mov r1, #0x80
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023fe4
    b L73c1c
L73bd4:
    ldr r0, =0x00016640
    mov r1, #0xc00
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00016640
    mov r1, #0x3200
    add r0, r6, r0
    mov r2, #0xc00
    bl func_02023e58
    ldr r0, =0x00016620
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00016620
    mov r1, #0x80
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023fe4
L73c1c:
    ldr r0, =0x000158c0
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x000158c0
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x00016440
    mov r1, #0x300
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00016440
    mov r1, #0xc80
    add r0, r4, r0
    mov r2, #0x300
    bl func_02023e58
    ldr r0, =0x0001a8c0
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0001a8c0
    mov r1, #0x20
    add r0, r4, r0
    mov r2, r1
    bl func_02023fe4
    ldr r0, =0x0001a8e0
    mov r1, #0x300
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0001a8e0
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x300
    bl func_02023e58
    ldr r0, =0x000158c0
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x000158c0
    mov r1, #0x40
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L73d04
    ldr r0, =0x00015940
    mov r1, #0x100
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00015940
    mov r1, #0x1900
    add r0, r4, r0
    mov r2, #0x100
    bl func_02023e58
L73d04:
    add r0, r10, #0x200
    ldrh r0, [r0, #0xd4]
    cmp r0, #5
    bhs L73d3c
    ldr r0, =0x00017260
    mov r1, #0x100
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00017260
    mov r1, #0x2580
    add r0, r6, r0
    mov r2, #0x100
    bl func_02023e58
    b L73d60
L73d3c:
    ldr r0, =0x00017860
    mov r1, #0x100
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00017860
    mov r1, #0x2580
    add r0, r6, r0
    mov r2, #0x100
    bl func_02023e58
L73d60:
    add r0, r10, #0x200
    ldrh r0, [r0, #0xd6]
    cmp r0, #5
    bhs L73d98
    ldr r0, =0x000173e0
    mov r1, #0x100
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x000173e0
    mov r1, #0x2680
    add r0, r6, r0
    mov r2, #0x100
    bl func_02023e58
    b L73dbc
L73d98:
    ldr r0, =0x000179e0
    mov r1, #0x100
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x000179e0
    mov r1, #0x2680
    add r0, r6, r0
    mov r2, #0x100
    bl func_02023e58
L73dbc:
    ldr r0, =0x00017240
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00017240
    mov r1, #0x1e0
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x0001abe0
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0001abe0
    mov r1, #0x160
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    add r0, r4, #0x1ac00
    mov r1, #0x2000
    bl func_02025c94
    add r0, r4, #0x1ac00
    mov r1, #0x2800
    mov r2, #0x800
    bl func_02023e58
    b L7454c
L73e24:
    ldr r0, =data_ov003_020e5288
    strh r5, [sp, #0x34]
    str r0, [sp, #0x44]
    strh r5, [sp, #0x36]
    strh r5, [sp, #0x48]
    strh r5, [sp, #0x4a]
    mov r7, #0x190
    mov r6, #0x28
    mov r4, #0xc0
    mov r0, #4
    str r0, [sp]
    mov r8, #0x1c
L73e54:
    mov r0, r5
    mov r1, r4
    mov r2, r6
    add r3, sp, #0x34
    bl func_ov003_02051fb4
    mla r1, r6, r8, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0x38]
    add r11, r1, #0x9200
    mov r1, r7, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0x3a]
    mov r3, r1, lsr #0x10
    ldr r1, [sp]
    str r12, [sb, #0x1f4]
    str r5, [sb, #0x1e8]
    str r5, [sb, #0x1ec]
    mov r2, r5
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x4a]
    ldrh r2, [sp, #0x48]
    add r1, r6, #1
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x48]
    mov r0, r1, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x2e
    blo L73e54
    ldr r0, =data_ov003_020e54e0
    mov r6, #0
    str r0, [sp, #0x44]
    strh r6, [sp, #0x34]
    strh r6, [sp, #0x36]
    strh r6, [sp, #0x48]
    strh r6, [sp, #0x4a]
    mov r8, #0x12c
    mov r7, #0x2e
    mov r0, #0xc0
    str r0, [sp, #4]
    mov r5, #0x20
    mov r4, #0x26
    mov r0, #0xf
    str r0, [sp, #8]
L73f14:
    ldr r1, [sp, #4]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0x34
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0x38]
    add r11, r1, #0x9200
    mov r1, r8, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0x3a]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #8]
    str r12, [sb, #0x1f4]
    str r5, [sb, #0x1e8]
    str r4, [sb, #0x1ec]
    mov r2, r6
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x4a]
    ldrh r2, [sp, #0x48]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x48]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x30
    blo L73f14
    ldr r1, =data_ov003_020e4b5c
    mov r6, #0
    mov r0, #0xc
    str r1, [sp, #0x44]
    strh r6, [sp, #0x34]
    strh r6, [sp, #0x36]
    strh r0, [sp, #0x48]
    strh r6, [sp, #0x4a]
    mov r7, #0x64
    str r6, [sp, #0xc]
    mov r4, r6
    mov r5, #0xc0
    mov r8, #0x1c
L73fd0:
    ldr r0, [sp, #0xc]
    mov r1, r5
    mov r2, r6
    add r3, sp, #0x34
    bl func_ov003_02051fb4
    mla r1, r6, r8, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0x38]
    add r11, r1, #0x9200
    mov r1, r7, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0x3a]
    mov r3, r1, lsr #0x10
    mov r1, r4
    str r12, [sb, #0x1f4]
    str r4, [sb, #0x1e8]
    str r4, [sb, #0x1ec]
    mov r2, r4
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x4a]
    ldrh r2, [sp, #0x48]
    add r1, r6, #1
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x48]
    mov r0, r1, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #6
    blo L73fd0
    ldr r0, =data_ov003_020e4898
    mov r8, #0
    str r0, [sp, #0x44]
    strh r8, [sp, #0x34]
    strh r8, [sp, #0x36]
    strh r8, [sp, #0x48]
    strh r8, [sp, #0x4a]
    mov r7, #0xa
    str r8, [sp, #0x10]
    mov r5, r8
    mov r6, #0xc0
    mov r4, #1
    mov r0, #2
    str r0, [sp, #0x14]
L7408c:
    ldr r0, [sp, #0x10]
    mov r1, r6
    mov r2, r7
    add r3, sp, #0x34
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0x38]
    add r11, r1, #0x9200
    mov r1, r8, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0x3a]
    mov r3, r1, lsr #0x10
    ldr r2, [sp, #0x14]
    str r12, [sb, #0x1f4]
    str r5, [sb, #0x1e8]
    str r5, [sb, #0x1ec]
    mov r1, r4
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x4a]
    ldrh r2, [sp, #0x48]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x48]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0xd
    blo L7408c
    ldr r0, =data_ov003_020e4898
    mov r8, #0
    str r0, [sp, #0x44]
    strh r8, [sp, #0x34]
    strh r8, [sp, #0x36]
    strh r8, [sp, #0x48]
    strh r8, [sp, #0x4a]
    mov r7, #0xd
    str r8, [sp, #0x18]
    mov r5, r8
    mov r6, #0xc0
    mov r4, #1
    mov r0, #2
    str r0, [sp, #0x1c]
L7414c:
    ldr r0, [sp, #0x18]
    mov r1, r6
    mov r2, r7
    add r3, sp, #0x34
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0x38]
    add r11, r1, #0x9200
    mov r1, r8, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0x3a]
    mov r3, r1, lsr #0x10
    ldr r2, [sp, #0x1c]
    str r12, [sb, #0x1f4]
    str r5, [sb, #0x1e8]
    str r5, [sb, #0x1ec]
    mov r1, r4
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x4a]
    ldrh r2, [sp, #0x48]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x48]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x10
    blo L7414c
    ldr r0, =data_ov003_020e4b5c
    mov r7, #0
    str r0, [sp, #0x44]
    strh r7, [sp, #0x34]
    strh r7, [sp, #0x36]
    strh r7, [sp, #0x48]
    strh r7, [sp, #0x4a]
    mov sb, #0xc8
    mov r8, #0x14
    mov r11, r8
    mov r5, #0x9e
    mov r4, #0x24
    mov r0, #2
    str r0, [sp, #0x20]
    mov r6, #0xc0
L74210:
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #0x34
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r2, r1, #0x9000
    str r0, [r2, #0x1f8]
    ldrsh r3, [sp, #0x38]
    cmp r8, #0x14
    str r3, [r2, #0x1f0]
    ldrsh r3, [sp, #0x3a]
    str r3, [r2, #0x1f4]
    streq r5, [r2, #0x1e8]
    streq r11, [r2, #0x1ec]
    strne r5, [r2, #0x1e8]
    strne r4, [r2, #0x1ec]
    mov r2, sb, lsl #0xf
    mov r3, r2, lsr #0x10
    add r2, r1, #0x9200
    strh r3, [r2, #2]
    ldr r1, [sp, #0x20]
    mov r2, r7
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x4a]
    ldrh r2, [sp, #0x48]
    add r0, r8, #1
    add r3, sb, r1
    mov r1, r0, lsl #0x10
    mov r0, r3, lsl #0x10
    add r2, r2, #1
    mov r8, r1, lsr #0x10
    strh r2, [sp, #0x48]
    cmp r8, #0x16
    mov sb, r0, lsr #0x10
    blo L74210
    ldr r5, =data_ov003_020e4b5c
    mov r0, #0
    mov r4, #0xa
    add r3, sp, #0x34
    mov r1, #0xc0
    mov r2, #0x16
    str r5, [sp, #0x44]
    strh r0, [sp, #0x34]
    strh r0, [sp, #0x36]
    strh r4, [sp, #0x48]
    strh r0, [sp, #0x4a]
    bl func_ov003_02051fb4
    add r4, r10, #0x268
    add r2, r4, #0x9000
    str r0, [r2, #0x1f8]
    ldrsh r3, [sp, #0x38]
    mov r5, #0xd0
    mov r1, #0
    str r3, [r2, #0x1f0]
    ldrsh r6, [sp, #0x3a]
    mov r3, #0x1c
    add r4, r4, #0x9200
    str r6, [r2, #0x1f4]
    str r5, [r2, #0x1e8]
    str r3, [r2, #0x1ec]
    mov r3, #0x6c
    mov r2, r1
    strh r3, [r4, #2]
    bl func_ov003_020520a0
    mov r0, #0
    ldrh r1, [sp, #0x48]
    ldr r4, =data_ov003_020e48bc
    add r3, sp, #0x34
    add r1, r1, #1
    strh r1, [sp, #0x48]
    mov r1, #0xc0
    mov r2, #0x18
    str r4, [sp, #0x44]
    strh r0, [sp, #0x34]
    strh r0, [sp, #0x36]
    strh r0, [sp, #0x48]
    strh r0, [sp, #0x4a]
    bl func_ov003_02051fb4
    add r4, r10, #0x2a0
    add r1, r4, #0x9000
    str r0, [r1, #0x1f8]
    ldrsh r3, [sp, #0x38]
    add r2, r10, #0x300
    str r3, [r1, #0x1f0]
    ldrsh r3, [sp, #0x3a]
    str r3, [r1, #0x1f4]
    ldrh r2, [r2, #0x52]
    mov r3, #0xa0
    cmp r2, #4
    moveq r2, r5
    streq r2, [r1, #0x1e8]
    moveq r2, #0x58
    streq r2, [r1, #0x1ec]
    movne r2, #0xc0
    strne r2, [r1, #0x1e8]
    movne r2, #0x70
    strne r2, [r1, #0x1ec]
    add r1, r4, #0x9200
    strh r3, [r1, #2]
    mov r1, #0xb
    mov r2, #0
    bl func_ov003_020520a0
    mov r6, #0
    ldrh r1, [sp, #0x48]
    ldr r0, =data_ov003_020e2e88
    ldr r8, =0x0000044c
    add r1, r1, #1
    str r0, [sp, #0x44]
    mov r0, #0xc0
    strh r1, [sp, #0x48]
    str r0, [sp, #0x24]
    mov r0, #0xe
    strh r6, [sp, #0x34]
    strh r6, [sp, #0x36]
    strh r6, [sp, #0x48]
    strh r6, [sp, #0x4a]
    mov r7, #0x1e
    mov r5, #0x90
    mov r4, #0xa1
    str r0, [sp, #0x28]
L743f8:
    ldr r1, [sp, #0x24]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0x34
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0x38]
    add r11, r1, #0x9200
    mov r1, r8, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0x3a]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x28]
    str r12, [sb, #0x1f4]
    str r5, [sb, #0x1e8]
    str r4, [sb, #0x1ec]
    mov r2, r6
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x4a]
    ldrh r2, [sp, #0x48]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x48]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x22
    blo L743f8
    ldr r0, =data_ov003_020e48ec
    mov r6, #0
    ldr r8, =0x00000578
    str r0, [sp, #0x44]
    strh r6, [sp, #0x34]
    strh r6, [sp, #0x36]
    strh r6, [sp, #0x48]
    strh r6, [sp, #0x4a]
    mov r7, #0x46
    mov r0, #0xc0
    str r0, [sp, #0x2c]
    mov r5, #0x20
    mov r4, #0x18
    mov r0, #0xd
    str r0, [sp, #0x30]
L744bc:
    ldr r1, [sp, #0x2c]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0x34
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0x38]
    add r11, r1, #0x9200
    mov r1, r8, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0x3a]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x30]
    str r12, [sb, #0x1f4]
    str r5, [sb, #0x1e8]
    str r4, [sb, #0x1ec]
    mov r2, r6
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x4a]
    ldrh r2, [sp, #0x48]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x48]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x4a
    blo L744bc
    mov r0, #0
    bl func_ov003_0205189c
L7454c:
    mov r0, #0
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}