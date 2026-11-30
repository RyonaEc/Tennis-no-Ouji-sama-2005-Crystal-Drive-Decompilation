#include "types.h"

extern u8 data_ov003_020dccbc[];
extern u8 data_ov003_020dd1f8[];
extern u8 data_ov003_020df728[];
extern u8 data_ov003_020df738[];
extern u8 data_ov003_020e2e88[];
extern u8 data_ov003_020e54e0[];
extern u8 data_ov003_020e5990[];
extern u8 data_ov003_020e59b4[];
extern u8 data_ov003_020e5a68[];
extern u8 data_ov003_020e5b58[];
extern u8 data_ov003_020e5d2c[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02020f48();
extern u32 func_02021114();
extern u32 func_020234d4();
extern u32 func_0202352c();
extern u32 func_020235a0();
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern u32 func_ov003_02051134();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_020520d4();
extern u32 func_ov003_020521ec();
extern u32 func_ov003_0205220c();
extern u32 func_ov003_0205b5ec();
extern u32 func_ov003_0205c780();
asm void func_ov003_02094988(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x9c
    ldr r1, [pc, #0xf94]
    add r3, sp, #0x60
    ldr r10, [r1]
    mov r7, #0
    strh r7, [r3]
    strh r7, [r3, #2]
    add r2, sp, #0x64
    strh r7, [r2]
    strh r7, [r2, #2]
    add r1, sp, #0x68
    strh r7, [r1]
    strh r7, [r1, #2]
    ldr r1, [pc, #0xf68]
    ldr r2, [pc, #0xf68]
    ldr sb, [r1]
    ldr r3, [pc, #0xf64]
    add r6, r10, r2
    ldr r1, [pc, #0xf60]
    cmp r0, #0
    add r0, r10, r1
    str r6, [sp, #0x80]
    str r3, [sp, #0x84]
    strh r7, [sp, #0x74]
    strh r7, [sp, #0x76]
    str r0, [sp]
    add r8, sb, #0xc0000
    bne L94f14
    mov r0, #0x10
    bl func_02021114
    mov r3, #0x4000000
    ldr r2, [r3]
    ldr r0, [pc, #0xf2c]
    ldr r1, [pc, #0xf2c]
    and r0, r2, r0
    orr r1, r0, r1
    mov r0, #0x20
    str r1, [r3]
    bl func_02020f48
    mov r6, r7
    mov r5, r6
    mov r3, #0x200
L94a34:
    add r4, r10, r6, lsl #1
    mov r2, r6, lsr #0x1f
    add r0, r4, #0x8900
    rsb r1, r2, r6, lsl #30
    strh r5, [r0, #0xe8]
    adds r0, r2, r1, ror #30
    addeq r0, r4, #0x8000
    streq r3, [r0, #0x9e8]
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x200
    blo L94a34
    ldr r0, [pc, #0xec4]
    mov r1, #0x400
    add r0, r10, r0
    bl func_02025c94
    ldr r0, [pc, #0xeb4]
    mov r1, #0x7000000
    add r0, r10, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, [pc, #0xeb4]
    mov r1, #0x1dc0
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [pc, #0xea4]
    mov r1, #0
    add r0, sb, r0
    mov r2, #0x1dc0
    bl func_02023e58
    ldr r0, [pc, #0xe94]
    mov r1, #0x20
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [pc, #0xe84]
    mov r1, #0
    add r0, sb, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, [pc, #0xe74]
    mov r1, #0x20
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [pc, #0xe64]
    mov r1, #0x100
    add r0, sb, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, [pc, #0xe54]
    mov r1, #0x20
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [pc, #0xe44]
    mov r1, #0x120
    add r0, sb, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, [pc, #0xe30]
    mov r1, #0x20
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [pc, #0xe20]
    mov r1, #0x140
    add r0, sb, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, [pc, #0xe10]
    mov r1, #0xe0
    add r0, sb, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, [sp]
    ldrh r0, [r0, #0x1c]
    cmp r0, #0
    bne L94b7c
    ldr r0, [pc, #0xdf0]
    ldr r1, [pc, #0xdf0]
    add r0, sb, r0
    mov r2, #0x200
    bl func_02023e58
    b L94b90
L94b7c:
    ldr r0, [pc, #0xde0]
    ldr r1, [pc, #0xdd8]
    add r0, sb, r0
    mov r2, #0x200
    bl func_02023e58
L94b90:
    ldr r0, [pc, #0xdd0]
    ldr r1, [pc, #0xdd0]
    add r0, sb, r0
    mov r2, #0x400
    bl func_02023e58
    bl func_020235a0
    mov r0, r8
    mov r1, #0x200
    bl func_02025c94
    mov r0, r8
    mov r1, #0
    mov r2, #0x200
    bl func_0202352c
    bl func_020234d4
    ldr r0, [pc, #0xda0]
    mov r1, #0x1400
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [pc, #0xd90]
    mov r1, #0x1900
    add r0, sb, r0
    mov r2, #0x1400
    bl func_02023e58
    ldr r0, [pc, #0xd80]
    mov r1, #0x1400
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [pc, #0xd70]
    mov r1, #0x2d00
    add r0, sb, r0
    mov r2, #0x1400
    bl func_02023e58
    ldr r0, [sp]
    ldrh r0, [r0, #0x1c]
    cmp r0, #0
    beq L94cd8
    mov r6, #0
    ldr r11, [pc, #0xd4c]
    mov r5, r6
    mov r4, #0x800
L94c30:
    add r0, r10, r6, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0xac]
    cmp r0, #0
    beq L94cc0
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    add r0, r10, r0, lsr #15
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    mov r0, r5
    add r2, sp, #0x6c
    add r3, sp, #0x70
    bl func_ov003_0205b5ec
    ldr r0, [sp, #0x6c]
    mov r1, r4
    add r0, r8, r0
    bl func_02025c94
    ldr r1, [r11, r6, lsl #2]
    ldr r0, [sp, #0x6c]
    mov r7, r1, lsl #6
    add r1, r7, #0x258
    add r0, r8, r0
    mov r1, r1, lsl #6
    mov r2, r4
    bl func_02023e58
    ldr r0, [sp, #0x70]
    mov r1, r4
    add r0, sb, r0
    bl func_02025c94
    add r0, r7, #0x278
    mov r1, r0, lsl #6
    ldr r0, [sp, #0x70]
    mov r2, r4
    add r0, r8, r0
    bl func_02023e58
L94cc0:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #4
    blo L94c30
    b L94da0
L94cd8:
    mov r6, #0
    ldr r11, [pc, #0xc98]
    mov r5, r6
    mov r4, #0x800
L94ce8:
    add r0, r10, r6, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0xac]
    cmp r0, #0
    beq L94d8c
    mov r0, #3
    mul r0, r6, r0
    add r0, r10, r0, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0xac]
    mov r0, r5
    add r2, sp, #0x6c
    sub r1, r1, #1
    mov r1, r1, lsl #0x10
    add r1, r10, r1, lsr #15
    add r1, r1, #0x200
    ldrh r1, [r1, #0x74]
    add r3, sp, #0x70
    bl func_ov003_0205b5ec
    ldr r0, [sp, #0x6c]
    mov r1, r4
    add r0, r8, r0
    bl func_02025c94
    ldr r1, [r11, r6, lsl #2]
    ldr r0, [sp, #0x6c]
    mov r7, r1, lsl #6
    add r1, r7, #0x258
    add r0, r8, r0
    mov r1, r1, lsl #6
    mov r2, r4
    bl func_02023e58
    ldr r0, [sp, #0x70]
    mov r1, r4
    add r0, r8, r0
    bl func_02025c94
    add r0, r7, #0x278
    mov r1, r0, lsl #6
    ldr r0, [sp, #0x70]
    mov r2, r4
    add r0, r8, r0
    bl func_02023e58
L94d8c:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #2
    blo L94ce8
L94da0:
    ldr r0, [pc, #0xbd8]
    mov r1, #0x20
    bl func_02025c94
    ldr r0, [pc, #0xbcc]
    mov r1, #0x160
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, [sp]
    ldrh r0, [r0, #0x1c]
    cmp r0, #0
    beq L94e5c
    mov r8, #0
    ldr r5, [pc, #0xba0]
    ldr r4, [pc, #0xba8]
    add r11, sp, #0x8c
    mov r7, r8
    mov r6, #0x200
L94de4:
    add r0, r10, r8, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0xac]
    cmp r0, #0
    beq L94e44
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    add r0, r10, r0, lsr #15
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    mov r0, r7
    mov r2, r11
    bl func_ov003_0205c780
    ldr r0, [sp, #0x8c]
    mov r1, r6
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [sp, #0x8c]
    ldr r1, [r5, r8, lsl #2]
    add r0, sb, r0
    add r1, r4, r1, lsl #4
    mov r1, r1, lsl #5
    mov r2, r6
    bl func_02023e58
L94e44:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #4
    blo L94de4
    b L94eec
L94e5c:
    mov r8, #0
    ldr r5, [pc, #0xb14]
    ldr r11, [pc, #0xb18]
    mov r7, r8
    mov r6, #0x200
    mov r4, #3
L94e74:
    mul r0, r8, r4
    add r0, r10, r0, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0xac]
    cmp r0, #0
    beq L94ed8
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    add r0, r10, r0, lsr #15
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    mov r0, r7
    add r2, sp, #0x8c
    bl func_ov003_0205c780
    ldr r0, [sp, #0x8c]
    mov r1, r6
    add r0, sb, r0
    bl func_02025c94
    ldr r1, [r5, r8, lsl #2]
    ldr r0, [sp, #0x8c]
    add r1, r11, r1, lsl #4
    add r0, sb, r0
    mov r1, r1, lsl #5
    mov r2, r6
    bl func_02023e58
L94ed8:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #2
    blo L94e74
L94eec:
    ldr r0, [pc, #0xa94]
    mov r1, #0x1e0
    add r0, sb, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, [pc, #0xa84]
    mov r1, #0x3e8
    add r0, sb, r0
    bl func_ov003_02051134
    b L95ba0
L94f14:
    mov r4, r7
    mov r5, #0x2000
L94f1c:
    add r0, r10, r7, lsl #2
    add r8, r6, r7, lsl #5
    add r2, r0, #0x8000
    mov r0, r8
    mov r1, r4
    str r5, [r2, #0x740]
    bl func_ov003_0205220c
    add r0, r10, r7, lsl #2
    add r0, r0, #0x8000
    ldr r1, [r0, #0x740]
    mov r0, r8
    mov r2, r1
    bl func_ov003_020521ec
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #4
    blo L94f1c
    ldr r0, [pc, #0xa24]
    mov sb, #0
    mov r7, sb
    str r0, [sp, #0x84]
    strh sb, [sp, #0x74]
    strh sb, [sp, #0x76]
    strh sb, [sp, #0x88]
    strh sb, [sp, #0x8a]
    str sb, [sp, #4]
    mov r4, sb
    mov r6, #0xc0
    mov r11, #1
L94f94:
    ldr r0, [sp, #4]
    mov r1, r6
    mov r2, r7
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r8, r7, r1, r10
    mov r5, r0
    add r1, r8, #0x9000
    str r5, [r1, #0x1f8]
    ldr r2, [r5]
    mov r1, r11
    orr r2, r2, #0x400
    str r2, [r5]
    bl func_ov003_020520d4
    mov r0, r5
    ldrsh r1, [sp, #0x78]
    add r3, r8, #0x9000
    add r5, r8, #0x9200
    str r1, [r3, #0x1f0]
    ldrsh r8, [sp, #0x7a]
    mov r1, r4
    mov r2, r4
    str r8, [r3, #0x1f4]
    str r4, [r3, #0x1e8]
    str r6, [r3, #0x1ec]
    strh sb, [r5, #2]
    mov r3, sb
    bl func_ov003_020520a0
    add r0, r7, #1
    mov r1, r0, lsl #0x10
    ldrh r2, [sp, #0x8a]
    mov r7, r1, lsr #0x10
    cmp r7, #9
    add r0, sb, r2
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    blo L94f94
    ldr r0, [pc, #0x960]
    mov r6, #0
    str r0, [sp, #0x84]
    strh r6, [sp, #0x74]
    strh r6, [sp, #0x76]
    strh r6, [sp, #0x88]
    strh r6, [sp, #0x8a]
    mov r8, #0xc8
    mov r7, #0x32
    mov r11, #0xc0
    mvn r4, #1
    mov r0, #8
    str r0, [sp, #8]
L95060:
    mov r0, r6
    mov r1, r11
    mov r2, r7
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla sb, r7, r1, r10
    mov r5, r0
    add r1, sb, #0x9000
    str r5, [r1, #0x1f8]
    ldr r2, [r5]
    mov r1, r6
    orr r2, r2, #0x100
    str r2, [r5]
    bl func_ov003_020520d4
    mov r0, r5
    ldrsh r2, [sp, #0x78]
    add r1, sb, #0x9000
    add r5, sb, #0x9200
    str r2, [r1, #0x1f0]
    ldrsh sb, [sp, #0x7a]
    mov r2, r8, lsl #0xf
    mov r3, r2, lsr #0x10
    str sb, [r1, #0x1f4]
    str r6, [r1, #0x1e8]
    str r4, [r1, #0x1ec]
    ldr r1, [sp, #8]
    strh r3, [r5, #2]
    mov r2, r6
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x8a]
    ldrh r2, [sp, #0x88]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x88]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x35
    blo L95060
    ldr r0, [pc, #0x884]
    mov r6, #0
    str r0, [sp, #0x84]
    strh r6, [sp, #0x74]
    strh r6, [sp, #0x76]
    strh r6, [sp, #0x88]
    strh r6, [sp, #0x8a]
    mov r8, #0xc8
    mov r7, #0x35
    mov r11, #0xc0
    mov r0, #2
    str r0, [sp, #0xc]
    mov r4, #0x76
    mov r0, #8
    str r0, [sp, #0x10]
L95144:
    mov r0, r6
    mov r1, r11
    mov r2, r7
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla sb, r7, r1, r10
    mov r5, r0
    add r1, sb, #0x9000
    str r5, [r1, #0x1f8]
    ldr r2, [r5]
    ldr r1, [sp, #0xc]
    orr r2, r2, #0x100
    str r2, [r5]
    bl func_ov003_020520d4
    mov r0, r5
    ldrsh r2, [sp, #0x78]
    add r1, sb, #0x9000
    add r5, sb, #0x9200
    str r2, [r1, #0x1f0]
    ldrsh sb, [sp, #0x7a]
    mov r2, r8, lsl #0xf
    mov r3, r2, lsr #0x10
    str sb, [r1, #0x1f4]
    str r6, [r1, #0x1e8]
    str r4, [r1, #0x1ec]
    ldr r1, [sp, #0x10]
    strh r3, [r5, #2]
    mov r2, r6
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x8a]
    ldrh r2, [sp, #0x88]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x88]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L95144
    ldr r0, [pc, #0x7a4]
    mov r6, #0
    str r0, [sp, #0x84]
    strh r6, [sp, #0x74]
    strh r6, [sp, #0x76]
    strh r6, [sp, #0x88]
    strh r6, [sp, #0x8a]
    mov r8, #0x168
    mov r7, #0x38
    mov r5, #0x60
    mov r0, #0xc0
    str r0, [sp, #0x14]
    mov r0, #1
    str r0, [sp, #0x18]
    mov r11, #0xe
    mov r0, #8
    str r0, [sp, #0x1c]
L95230:
    ldr r1, [sp, #0x14]
    mov r0, r5
    mov r2, r7
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla sb, r7, r1, r10
    mov r4, r0
    add r1, sb, #0x9000
    str r4, [r1, #0x1f8]
    ldr r2, [r4]
    ldr r1, [sp, #0x18]
    orr r2, r2, #0x100
    str r2, [r4]
    bl func_ov003_020520d4
    mov r0, r4
    ldrsh r2, [sp, #0x78]
    add r1, sb, #0x9000
    add r4, sb, #0x9200
    str r2, [r1, #0x1f0]
    ldrsh sb, [sp, #0x7a]
    mov r2, r8, lsl #0xf
    mov r3, r2, lsr #0x10
    str sb, [r1, #0x1f4]
    str r5, [r1, #0x1e8]
    str r11, [r1, #0x1ec]
    ldr r1, [sp, #0x1c]
    strh r3, [r4, #2]
    mov r2, r6
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x8a]
    ldrh r2, [sp, #0x88]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x88]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x3b
    blo L95230
    ldr r0, [pc, #0x6b8]
    mov r6, #0
    str r0, [sp, #0x84]
    strh r6, [sp, #0x74]
    strh r6, [sp, #0x76]
    strh r6, [sp, #0x88]
    strh r6, [sp, #0x8a]
    mov r8, #0x168
    mov r7, #0x3b
    mov r5, #0x60
    mov r0, #0xc0
    str r0, [sp, #0x20]
    mov r0, #3
    str r0, [sp, #0x24]
    mov r11, #0x86
    mov r0, #8
    str r0, [sp, #0x28]
L9531c:
    ldr r1, [sp, #0x20]
    mov r0, r5
    mov r2, r7
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla sb, r7, r1, r10
    mov r4, r0
    add r1, sb, #0x9000
    str r4, [r1, #0x1f8]
    ldr r2, [r4]
    ldr r1, [sp, #0x24]
    orr r2, r2, #0x100
    str r2, [r4]
    bl func_ov003_020520d4
    mov r0, r4
    ldrsh r2, [sp, #0x78]
    add r1, sb, #0x9000
    add r4, sb, #0x9200
    str r2, [r1, #0x1f0]
    ldrsh sb, [sp, #0x7a]
    mov r2, r8, lsl #0xf
    mov r3, r2, lsr #0x10
    str sb, [r1, #0x1f4]
    str r5, [r1, #0x1e8]
    str r11, [r1, #0x1ec]
    ldr r1, [sp, #0x28]
    strh r3, [r4, #2]
    mov r2, r6
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x8a]
    ldrh r2, [sp, #0x88]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x88]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x3e
    blo L9531c
    ldr r0, [pc, #0x5d0]
    mov r6, #0
    str r0, [sp, #0x84]
    strh r6, [sp, #0x74]
    strh r6, [sp, #0x76]
    strh r6, [sp, #0x88]
    strh r6, [sp, #0x8a]
    mov r8, #0x258
    mov r7, #0x1e
    mov r0, #0xc0
    str r0, [sp, #0x2c]
    mov r5, #0x208
    mov r4, #0xd
L953f8:
    ldr r0, [pc, #0x5a0]
    ldr r1, [sp, #0x2c]
    mov r2, r7
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldr r2, [r0]
    add r11, r1, #0x9200
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r12, [sp, #0x78]
    mov r1, r6
    mov r2, r6
    str r12, [sb, #0x1f0]
    ldrsh r12, [sp, #0x7a]
    mov r3, r8
    str r12, [sb, #0x1f4]
    str r5, [sb, #0x1e8]
    str r4, [sb, #0x1ec]
    strh r8, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x8a]
    ldrh r2, [sp, #0x88]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x88]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x20
    blo L953f8
    ldr r0, [pc, #0x50c]
    mov r6, #0
    str r0, [sp, #0x84]
    strh r6, [sp, #0x74]
    strh r6, [sp, #0x76]
    strh r6, [sp, #0x88]
    strh r6, [sp, #0x8a]
    mov r8, #0x298
    mov r7, #0x20
    mov r0, #0xc0
    str r0, [sp, #0x30]
    mov r5, #0x208
    mov r4, #0x85
L954bc:
    ldr r0, [pc, #0x4dc]
    ldr r1, [sp, #0x30]
    mov r2, r7
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldr r2, [r0]
    add r11, r1, #0x9200
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r12, [sp, #0x78]
    mov r1, r6
    mov r2, r6
    str r12, [sb, #0x1f0]
    ldrsh r12, [sp, #0x7a]
    mov r3, r8
    str r12, [sb, #0x1f4]
    str r5, [sb, #0x1e8]
    str r4, [sb, #0x1ec]
    strh r8, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x8a]
    ldrh r2, [sp, #0x88]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x88]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x22
    blo L954bc
    ldr r0, [pc, #0x448]
    mov r6, #0
    str r0, [sp, #0x84]
    strh r6, [sp, #0x74]
    strh r6, [sp, #0x76]
    strh r6, [sp, #0x88]
    strh r6, [sp, #0x8a]
    mov r8, #0x2d8
    mov r7, #0x22
    mov r5, #0x78
    mov r0, #0xc0
    str r0, [sp, #0x34]
    mov r4, #0x1d
L95580:
    ldr r1, [sp, #0x34]
    mov r0, r5
    mov r2, r7
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldr r2, [r0]
    add r11, r1, #0x9200
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r12, [sp, #0x78]
    mov r1, r6
    mov r2, r6
    str r12, [sb, #0x1f0]
    ldrsh r12, [sp, #0x7a]
    mov r3, r8
    str r12, [sb, #0x1f4]
    str r5, [sb, #0x1e8]
    str r4, [sb, #0x1ec]
    strh r8, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x8a]
    ldrh r2, [sp, #0x88]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x88]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x24
    blo L95580
    ldr r0, [pc, #0x384]
    mov r6, #0
    str r0, [sp, #0x84]
    strh r6, [sp, #0x74]
    strh r6, [sp, #0x76]
    strh r6, [sp, #0x88]
    strh r6, [sp, #0x8a]
    mov r8, #0x318
    mov r7, #0x24
    mov r5, #0x78
    mov r0, #0xc0
    str r0, [sp, #0x38]
    mov r4, #0x95
L95644:
    ldr r1, [sp, #0x38]
    mov r0, r5
    mov r2, r7
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldr r2, [r0]
    add r11, r1, #0x9200
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r12, [sp, #0x78]
    mov r1, r6
    mov r2, r6
    str r12, [sb, #0x1f0]
    ldrsh r12, [sp, #0x7a]
    mov r3, r8
    str r12, [sb, #0x1f4]
    str r5, [sb, #0x1e8]
    str r4, [sb, #0x1ec]
    strh r8, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x8a]
    ldrh r2, [sp, #0x88]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x88]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x26
    blo L95644
    ldr r0, [pc, #0x2c8]
    mov r7, #0
    ldr sb, [pc, #0x2a0]
    str r0, [sp, #0x84]
    strh r7, [sp, #0x74]
    strh r7, [sp, #0x76]
    strh r7, [sp, #0x88]
    strh r7, [sp, #0x8a]
    mov r8, #0xa
    mov r4, #0x60
    mov r0, #0x86
    str r0, [sp, #0x40]
    mov r11, #0xe
    mov r5, #0x76
    mvn r6, #1
    mov r0, #0xb
    str r0, [sp, #0x44]
    mov r0, #0xc0
    str r0, [sp, #0x3c]
L95720:
    ldr r1, [sp, #0x3c]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r3, r1, #0x9000
    str r0, [r3, #0x1f8]
    ldr r2, [r0]
    cmp r8, #0xc
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r2, [sp, #0x78]
    str r2, [r3, #0x1f0]
    ldrsh r2, [sp, #0x7a]
    str r2, [r3, #0x1f4]
    strlo r7, [r3, #0x1e8]
    strlo r6, [r3, #0x1ec]
    blo L95798
    cmp r8, #0xe
    strlo r7, [r3, #0x1e8]
    strlo r5, [r3, #0x1ec]
    blo L95798
    cmp r8, #0x10
    strlo r4, [r3, #0x1e8]
    strlo r11, [r3, #0x1ec]
    ldrhs r2, [sp, #0x40]
    strhs r4, [r3, #0x1e8]
    strhs r2, [r3, #0x1ec]
L95798:
    add r2, r1, #0x9200
    mov r1, sb, lsl #0xf
    mov r3, r1, lsr #0x10
    strh r3, [r2, #2]
    ldr r1, [sp, #0x44]
    mov r2, r7
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x8a]
    ldrh r2, [sp, #0x88]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x88]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x12
    blo L95720
    ldr r1, [pc, #0x1bc]
    mov r7, #0
    mov r0, #2
    str r1, [sp, #0x84]
    strh r7, [sp, #0x74]
    strh r7, [sp, #0x76]
    strh r0, [sp, #0x88]
    strh r7, [sp, #0x8a]
    mov sb, #0x3e8
    mov r8, #0x14
    mov r4, #0x60
    mov r0, #0x86
    str r0, [sp, #0x4c]
    mov r11, #0xe
    mov r5, #0x76
    mvn r6, #1
    mov r0, #0xf
    str r0, [sp, #0x50]
    mov r0, #0xc0
    str r0, [sp, #0x48]
L95834:
    ldr r1, [sp, #0x48]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r3, r1, #0x9000
    str r0, [r3, #0x1f8]
    ldr r2, [r0]
    cmp r8, #0x15
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r2, [sp, #0x78]
    str r2, [r3, #0x1f0]
    ldrsh r2, [sp, #0x7a]
    str r2, [r3, #0x1f4]
    bhs L958b4
    add r2, r10, #0x200
    ldrh r2, [r2, #0xac]
    cmp r2, #0
    beq L958a4
    sub r2, r2, #1
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0xf
    add r2, r2, #0x3e8
    mov r2, r2, lsl #0x10
    mov sb, r2, lsr #0x10
L958a4:
    add r2, r1, #0x9000
    str r7, [r2, #0x1e8]
    str r6, [r2, #0x1ec]
    b L959e0
L958b4:
    cmp r8, #0x16
    bhs L958f0
    str r7, [r3, #0x1e8]
    str r5, [r3, #0x1ec]
    add r2, r10, #0x200
    ldrh r2, [r2, #0xb0]
    cmp r2, #0
    beq L959e0
    sub r2, r2, #1
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0xf
    add r2, r2, #0x3e8
    mov r2, r2, lsl #0x10
    mov sb, r2, lsr #0x10
    b L959e0
L958f0:
    cmp r8, #0x17
    bhs L959ac
    str r4, [r3, #0x1e8]
    str r11, [r3, #0x1ec]
    add r2, r10, #0x200
    ldrh r2, [r2, #0xae]
    cmp r2, #0
    beq L959e0
    sub r2, r2, #1
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0xf
    add r2, r2, #0x3e8
    mov r2, r2, lsl #0x10
    mov sb, r2, lsr #0x10
    b L959e0
    dcd data_ov003_020eb720
    dcd data_ov003_020eb724
    dcd 0x000089e8
    dcd data_ov003_020dccbc
    dcd 0x0000b8dc
    dcd 0xffcfffef
    dcd 0x00100010
    dcd 0x0001a940
    dcd 0x0001a920
    dcd 0x00050ba0
    dcd 0x00050be0
    dcd 0x0004d700
    dcd 0x0004d720
    dcd 0x000076c0
    dcd 0x0004d920
    dcd 0x0004df20
    dcd 0x000078c0
    dcd 0x00050c00
    dcd 0x00052060
    dcd data_ov003_020df738
    dcd data_ov003_020df728
    dcd data_ov003_020dd1f8
    dcd 0x0000044c
    dcd 0x0005eb20
    dcd 0x0005ec40
    dcd data_ov003_020e5b58
    dcd data_ov003_020e5990
    dcd data_ov003_020e59b4
    dcd data_ov003_020e5a68
    dcd 0x000001ff
    dcd data_ov003_020e2e88
    dcd data_ov003_020e54e0
L959ac:
    ldr r2, [sp, #0x4c]
    str r4, [r3, #0x1e8]
    str r2, [r3, #0x1ec]
    add r2, r10, #0x200
    ldrh r2, [r2, #0xb2]
    cmp r2, #0
    beq L959e0
    sub r2, r2, #1
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0xf
    add r2, r2, #0x3e8
    mov r2, r2, lsl #0x10
    mov sb, r2, lsr #0x10
L959e0:
    add r1, r1, #0x9200
    strh sb, [r1, #2]
    ldr r1, [sp, #0x50]
    mov r2, r7
    mov r3, sb
    bl func_ov003_020520a0
    add r0, r8, #1
    mov r1, r0, lsl #0x10
    ldrh r2, [sp, #0x8a]
    mov r8, r1, lsr #0x10
    cmp r8, #0x18
    add r0, sb, r2, lsr #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    blo L95834
    ldr r0, [pc, #0x18c]
    mov r6, #0
    ldr r8, [pc, #0x188]
    str r0, [sp, #0x84]
    strh r6, [sp, #0x74]
    strh r6, [sp, #0x76]
    strh r6, [sp, #0x88]
    strh r6, [sp, #0x8a]
    mov r7, #0x18
    mov r0, #0xc0
    str r0, [sp, #0x54]
    mov r5, #0x61
    mov r4, #0x70
    mov r0, #7
    str r0, [sp, #0x58]
L95a58:
    ldr r1, [sp, #0x54]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0x78]
    add r11, r1, #0x9200
    mov r1, r8, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0x7a]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x58]
    str r12, [sb, #0x1f4]
    str r5, [sb, #0x1e8]
    str r4, [sb, #0x1ec]
    mov r2, r6
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x8a]
    ldrh r2, [sp, #0x88]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x88]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x1a
    blo L95a58
    ldr r1, [pc, #0xc8]
    mov r6, #0
    mov r0, #8
    ldr r8, [pc, #0xc4]
    str r1, [sp, #0x84]
    strh r6, [sp, #0x74]
    strh r6, [sp, #0x76]
    strh r0, [sp, #0x88]
    strh r6, [sp, #0x8a]
    mov r7, #0x1a
    mov r5, #0xc0
    mov r4, #0x30
    mov r0, #7
    str r0, [sp, #0x5c]
L95b18:
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x74
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0x78]
    add r11, r1, #0x9200
    mov r1, r8, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0x7a]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x5c]
    str r12, [sb, #0x1f4]
    str r6, [sb, #0x1e8]
    str r4, [sb, #0x1ec]
    mov r2, r6
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x8a]
    ldrh r2, [sp, #0x88]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x88]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x1e
    blo L95b18
L95ba0:
    mov r0, #0
    add sp, sp, #0x9c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd data_ov003_020e5d2c
    dcd 0x000003b6
    dcd 0x000003c6
}