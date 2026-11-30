#include "types.h"

extern u8 data_ov003_020dccbc[];
extern u8 data_ov003_020dcfac[];
extern u8 data_ov003_020dd1f8[];
extern u8 data_ov003_020df894[];
extern u8 data_ov003_020df8a8[];
extern u8 data_ov003_020e2e88[];
extern u8 data_ov003_020e48ec[];
extern u8 data_ov003_020e54e0[];
extern u8 data_ov003_020e5990[];
extern u8 data_ov003_020e59b4[];
extern u8 data_ov003_020e5a08[];
extern u8 data_ov003_020e5a68[];
extern u8 data_ov003_020e5ac8[];
extern u8 data_ov003_020e5b58[];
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
extern u32 func_02026a04();
extern u32 func_02026a50();
extern u32 func_ov003_02050fe4();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_020520d4();
extern u32 func_ov003_02052100();
extern u32 func_ov003_02052258();
extern u32 func_ov003_020564b4();
extern u32 func_ov003_0205b5ec();
extern u32 func_ov003_0205c780();
asm void func_ov003_0209d640(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xf4
    ldr r1, [pc, #0xf10]
    ldr r2, [pc, #0xf10]
    ldr r10, [r1]
    ldr r1, [pc, #0xf0c]
    mov r6, #0
    ldr sb, [r2]
    ldr r2, [pc, #0xf04]
    add r5, r10, r1
    str r5, [sp, #0xd4]
    str r2, [sp, #0xd8]
    strh r6, [sp, #0xc8]
    strh r6, [sp, #0xca]
    cmp r0, #0
    add r8, sb, #0xc0000
    bne L9dc34
    mov r0, #0x10
    bl func_02021114
    mov r3, #0x4000000
    ldr r2, [r3]
    ldr r0, [pc, #0xed4]
    ldr r1, [pc, #0xed4]
    and r0, r2, r0
    orr r1, r0, r1
    mov r0, #0x20
    str r1, [r3]
    bl func_02020f48
    mov r5, r6
    mov r3, #0x200
L9d6b8:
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
    blo L9d6b8
    ldr r0, [pc, #0xe74]
    mov r1, #0x400
    add r0, r10, r0
    bl func_02025c94
    ldr r0, [pc, #0xe64]
    mov r1, #0x7000000
    add r0, r10, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, [pc, #0xe60]
    mov r1, #0x20
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [pc, #0xe50]
    mov r1, #0x100
    add r0, sb, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, [pc, #0xe40]
    mov r1, #0x20
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [pc, #0xe30]
    mov r1, #0x120
    add r0, sb, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, [pc, #0xe20]
    mov r1, #0x20
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [pc, #0xe10]
    mov r1, #0x140
    add r0, sb, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, [pc, #0xe00]
    mov r1, #0x20
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [pc, #0xdf0]
    mov r1, #0x20
    add r0, sb, r0
    mov r2, r1
    bl func_02023fe4
    ldr r0, [pc, #0xde0]
    mov r1, #0x20
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [pc, #0xdd0]
    mov r1, #0x40
    add r0, sb, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, [pc, #0xdc0]
    mov r1, #0x20
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [pc, #0xdb0]
    mov r1, #0
    add r0, sb, r0
    mov r2, #0x20
    bl func_02023fe4
    bl func_020235a0
    mov r0, r8
    mov r1, #0x20
    bl func_02025c94
    mov r0, r8
    mov r1, #0
    mov r2, #0x200
    bl func_0202352c
    bl func_020234d4
    mov r0, #0
    str r0, [sp, #0xc4]
    ldr r0, [sp, #0xc4]
    mov r1, #0x6400000
    mov r2, #0x4000
    bl func_02026a04
    ldr r0, [pc, #0xd64]
    mov r1, #0x1400
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [pc, #0xd54]
    mov r1, #0x1900
    add r0, sb, r0
    mov r2, #0x1400
    bl func_02023e58
    ldr r0, [pc, #0xd44]
    mov r1, #0x1400
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [pc, #0xd34]
    mov r1, #0x2d00
    add r0, sb, r0
    mov r2, #0x1400
    bl func_02023e58
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L9d93c
    mov r6, #0
    mov r11, r6
    mov r5, #1
    mov r4, #0x800
L9d88c:
    cmp r6, #4
    bhs L9d8b4
    add r0, r10, r6, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    mov r0, r11
    add r2, sp, #0xbc
    add r3, sp, #0xc0
    bl func_ov003_0205b5ec
    b L9d8d0
L9d8b4:
    add r0, r10, r6, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    mov r0, r5
    add r2, sp, #0xbc
    add r3, sp, #0xc0
    bl func_ov003_0205b5ec
L9d8d0:
    ldr r0, [sp, #0xbc]
    mov r1, r4
    add r0, r8, r0
    bl func_02025c94
    mov r7, r6, lsl #6
    ldr r0, [sp, #0xbc]
    add r1, r7, #0x258
    add r0, r8, r0
    mov r1, r1, lsl #6
    mov r2, r4
    bl func_02023e58
    ldr r0, [sp, #0xc0]
    mov r1, r4
    add r0, r8, r0
    bl func_02025c94
    add r0, r7, #0x278
    mov r1, r0, lsl #6
    ldr r0, [sp, #0xc0]
    mov r2, r4
    add r0, r8, r0
    bl func_02023e58
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #5
    blo L9d88c
    b L9d9f8
L9d93c:
    mov r6, #0
    mov r11, r6
    mov r5, #1
    mov r4, #0x800
L9d94c:
    cmp r6, #3
    bhs L9d974
    add r0, r10, r6, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    mov r0, r11
    add r2, sp, #0xbc
    add r3, sp, #0xc0
    bl func_ov003_0205b5ec
    b L9d990
L9d974:
    add r0, r10, r6, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    mov r0, r5
    add r2, sp, #0xbc
    add r3, sp, #0xc0
    bl func_ov003_0205b5ec
L9d990:
    ldr r0, [sp, #0xbc]
    mov r1, r4
    add r0, r8, r0
    bl func_02025c94
    mov r7, r6, lsl #6
    ldr r0, [sp, #0xbc]
    add r1, r7, #0x258
    add r0, r8, r0
    mov r1, r1, lsl #6
    mov r2, r4
    bl func_02023e58
    ldr r0, [sp, #0xc0]
    mov r1, r4
    add r0, r8, r0
    bl func_02025c94
    add r0, r7, #0x278
    mov r1, r0, lsl #6
    ldr r0, [sp, #0xc0]
    mov r2, r4
    add r0, r8, r0
    bl func_02023e58
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #4
    blo L9d94c
L9d9f8:
    ldr r0, [pc, #0xb98]
    mov r1, #0xc00
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [pc, #0xb88]
    mov r1, #0xc80
    add r0, sb, r0
    mov r2, #0xc00
    bl func_02023e58
    ldr r0, [pc, #0xb78]
    mov r1, #0x20
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [pc, #0xb68]
    mov r1, #0x140
    add r0, sb, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, [pc, #0xb58]
    mov r1, #0x800
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [pc, #0xb48]
    ldr r1, [pc, #0xb48]
    add r0, sb, r0
    mov r2, #0x800
    bl func_02023e58
    add r2, r10, #0x100
    ldrh r2, [r2, #0x28]
    mov r0, #0
    mov r1, #1
    add r3, sp, #0xe0
    bl func_ov003_020564b4
    ldr r0, [pc, #0xb24]
    mov r1, #0x20
    bl func_02025c94
    ldr r0, [pc, #0xb18]
    mov r1, #0x1a0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, [sp, #0xe0]
    mov r1, #0x400
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [sp, #0xe0]
    ldr r1, [pc, #0xaf8]
    add r0, sb, r0
    mov r2, #0x400
    bl func_02023e58
    ldr r0, [pc, #0xaec]
    mov r1, #0x3e8
    add r0, sb, r0
    bl func_ov003_02050fe4
    ldr r0, [pc, #0xae0]
    mov r1, #0x1e0
    add r0, sb, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, [pc, #0xad0]
    mov r1, #0x20
    bl func_02025c94
    ldr r0, [pc, #0xac4]
    mov r1, #0x160
    mov r2, #0x20
    bl func_02023fe4
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L9dba0
    mov r8, #0
    ldr r11, [pc, #0xaa4]
    add r6, sp, #0xe0
    mov r7, r8
    mov r5, #1
    mov r4, #0x200
L9db24:
    cmp r8, #4
    bhs L9db48
    add r0, r10, r8, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    mov r0, r7
    mov r2, r6
    bl func_ov003_0205c780
    b L9db60
L9db48:
    add r0, r10, r8, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    mov r0, r5
    mov r2, r6
    bl func_ov003_0205c780
L9db60:
    ldr r0, [sp, #0xe0]
    mov r1, r4
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [sp, #0xe0]
    add r1, r11, r8, lsl #4
    mov r2, r4
    add r0, sb, r0
    mov r1, r1, lsl #5
    bl func_02023e58
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #5
    blo L9db24
    b L9ebb0
L9dba0:
    mov r8, #0
    ldr r11, [pc, #0xa10]
    add r6, sp, #0xe0
    mov r7, r8
    mov r5, #1
    mov r4, #0x200
L9dbb8:
    cmp r8, #3
    bhs L9dbdc
    add r0, r10, r8, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    mov r0, r7
    mov r2, r6
    bl func_ov003_0205c780
    b L9dbf4
L9dbdc:
    add r0, r10, r8, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    mov r0, r5
    mov r2, r6
    bl func_ov003_0205c780
L9dbf4:
    ldr r0, [sp, #0xe0]
    mov r1, r4
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [sp, #0xe0]
    add r1, r11, r8, lsl #4
    mov r2, r4
    add r0, sb, r0
    mov r1, r1, lsl #5
    bl func_02023e58
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #4
    blo L9dbb8
    b L9ebb0
L9dc34:
    mov r4, #0x200
L9dc38:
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
    cmp r6, #0xb
    blo L9dc38
    add r0, r10, #0x8000
    mov r2, #0x40
    ldr r1, [pc, #0x934]
    str r2, [r0, #0x768]
    mov r4, #0
    ldr r0, [pc, #0x92c]
    ldrh r7, [r1]
    ldrh r6, [r1, #2]
    str r0, [sp, #0xd8]
    strh r4, [sp, #0xc8]
    strh r4, [sp, #0xca]
    strh r4, [sp, #0xdc]
    strh r4, [sp, #0xde]
    mov r8, #0xc8
    mov r5, #0x32
    mov r0, #0xc0
    str r0, [sp, #4]
    mov r0, #8
    str r0, [sp, #8]
    mov r0, #1
    str r0, [sp, #0xc]
L9dcd0:
    ldr r1, [sp, #4]
    mov r0, r4
    mov r2, r5
    add r3, sp, #0xc8
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r5, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0xcc]
    add r11, r1, #0x9200
    mov r1, r8, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0xce]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #8]
    str r12, [sb, #0x1f4]
    str r7, [sb, #0x1e8]
    str r6, [sb, #0x1ec]
    ldr r2, [sp, #0xc]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0xde]
    ldrh r2, [sp, #0xdc]
    add r1, r5, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0xdc]
    mov r0, r1, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x35
    blo L9dcd0
    ldr r0, [pc, #0x860]
    mov r4, #0
    ldr r1, [pc, #0x860]
    ldrh r8, [r0, #4]
    ldrh r7, [r0, #6]
    str r1, [sp, #0xd8]
    strh r4, [sp, #0xc8]
    strh r4, [sp, #0xca]
    strh r4, [sp, #0xdc]
    strh r4, [sp, #0xde]
    mov r6, #0x168
    mov r5, #0x35
    mov r0, #0xc0
    str r0, [sp, #0x10]
    mov r0, #8
    str r0, [sp, #0x14]
    mov r0, #1
    str r0, [sp, #0x18]
L9dda0:
    ldr r1, [sp, #0x10]
    mov r0, r4
    mov r2, r5
    add r3, sp, #0xc8
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r5, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0xcc]
    add r11, r1, #0x9200
    mov r1, r6, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0xce]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x14]
    str r12, [sb, #0x1f4]
    str r8, [sb, #0x1e8]
    str r7, [sb, #0x1ec]
    ldr r2, [sp, #0x18]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0xde]
    ldrh r2, [sp, #0xdc]
    add r1, r5, #1
    add r0, r6, r0
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0xdc]
    mov r0, r1, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x38
    blo L9dda0
    ldr r0, [pc, #0x790]
    mov r4, #0
    ldr r1, [pc, #0x78c]
    ldrh r8, [r0, #8]
    ldrh r7, [r0, #0xa]
    str r1, [sp, #0xd8]
    strh r4, [sp, #0xc8]
    strh r4, [sp, #0xca]
    strh r4, [sp, #0xdc]
    strh r4, [sp, #0xde]
    mov r6, #0xc8
    mov r5, #0x38
    mov r0, #0xc0
    str r0, [sp, #0x1c]
    mov r0, #8
    str r0, [sp, #0x20]
    mov r0, #1
    str r0, [sp, #0x24]
L9de70:
    ldr r1, [sp, #0x1c]
    mov r0, r4
    mov r2, r5
    add r3, sp, #0xc8
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r5, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0xcc]
    add r11, r1, #0x9200
    mov r1, r6, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0xce]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x20]
    str r12, [sb, #0x1f4]
    str r8, [sb, #0x1e8]
    str r7, [sb, #0x1ec]
    ldr r2, [sp, #0x24]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0xde]
    ldrh r2, [sp, #0xdc]
    add r1, r5, #1
    add r0, r6, r0
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0xdc]
    mov r0, r1, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x3b
    blo L9de70
    ldr r0, [pc, #0x6c0]
    mov r1, #0
    ldr r2, [pc, #0x6c0]
    ldrh sb, [r0, #0xc]
    ldrh r8, [r0, #0xe]
    str r2, [sp, #0xd8]
    strh r1, [sp, #0xc8]
    strh r1, [sp, #0xca]
    strh r1, [sp, #0xdc]
    strh r1, [sp, #0xde]
    mov r7, #0x168
    mov r6, #0x3b
    mov r0, #8
    str r0, [sp, #0x30]
    mov r4, #1
    mov r0, #9
    str r0, [sp, #0x2c]
    mov r5, #0x60
    mov r0, #0xc0
    str r0, [sp, #0x28]
L9df48:
    ldr r1, [sp, #0x28]
    mov r0, r5
    mov r2, r6
    add r3, sp, #0xc8
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r2, r6, r1, r10
    add r1, r2, #0x9000
    str r0, [r1, #0x1f8]
    ldrsh r12, [sp, #0xcc]
    add r11, r2, #0x9200
    mov r2, r7, lsl #0xf
    str r12, [r1, #0x1f0]
    ldrsh r12, [sp, #0xce]
    mov r3, r2, lsr #0x10
    add r2, r10, #0x300
    str r12, [r1, #0x1f4]
    str sb, [r1, #0x1e8]
    str r8, [r1, #0x1ec]
    strh r3, [r11, #2]
    ldrh r2, [r2, #0x52]
    ldr r1, [pc, #0x628]
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    bhi L9dfc4
    ldr r1, [sp, #0x2c]
    mov r2, r4
    bl func_ov003_020520a0
    b L9dfd0
L9dfc4:
    ldr r1, [sp, #0x30]
    mov r2, r4
    bl func_ov003_020520a0
L9dfd0:
    ldrh r0, [sp, #0xde]
    ldrh r2, [sp, #0xdc]
    add r1, r6, #1
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0xdc]
    mov r0, r1, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x3e
    blo L9df48
    ldr r0, [pc, #0x5b8]
    mov r1, #0
    ldr r2, [pc, #0x5b4]
    ldrh r8, [r0, #0x10]
    ldrh r7, [r0, #0x12]
    str r2, [sp, #0xd8]
    strh r1, [sp, #0xc8]
    strh r1, [sp, #0xca]
    strh r1, [sp, #0xdc]
    strh r1, [sp, #0xde]
    mov r6, #0xc8
    mov r5, #0x3e
    mov r4, #0x60
    mov r0, #0xc0
    str r0, [sp, #0x34]
    mov r0, #9
    str r0, [sp, #0x38]
    mov r0, #1
    str r0, [sp, #0x3c]
L9e04c:
    ldr r1, [sp, #0x34]
    mov r0, r4
    mov r2, r5
    add r3, sp, #0xc8
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r5, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0xcc]
    add r11, r1, #0x9200
    mov r1, r6, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0xce]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x38]
    str r12, [sb, #0x1f4]
    str r8, [sb, #0x1e8]
    str r7, [sb, #0x1ec]
    ldr r2, [sp, #0x3c]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0xde]
    ldrh r2, [sp, #0xdc]
    add r1, r5, #1
    add r0, r6, r0
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0xdc]
    mov r0, r1, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x41
    blo L9e04c
    ldr r0, [pc, #0x4f4]
    mov r4, #0
    ldr r1, [pc, #0x4f0]
    ldrh r8, [r0]
    ldrh r7, [r0, #2]
    str r1, [sp, #0xd8]
    strh r4, [sp, #0xc8]
    strh r4, [sp, #0xca]
    strh r4, [sp, #0xdc]
    strh r4, [sp, #0xde]
    mov r6, #0x258
    mov r5, #0x1e
    mov r0, #0x78
    str r0, [sp, #0x40]
    mov r0, #0xc0
    str r0, [sp, #0x44]
L9e114:
    ldr r0, [sp, #0x40]
    ldr r1, [sp, #0x44]
    mov r2, r5
    add r3, sp, #0xc8
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r5, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r3, [sp, #0xcc]
    add r11, r1, #0x9200
    mov r1, r4
    str r3, [sb, #0x1f0]
    ldrsh r12, [sp, #0xce]
    mov r2, r4
    mov r3, r6
    str r12, [sb, #0x1f4]
    str r8, [sb, #0x1e8]
    str r7, [sb, #0x1ec]
    strh r6, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0xde]
    ldrh r2, [sp, #0xdc]
    add r1, r5, #1
    add r0, r6, r0
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0xdc]
    mov r0, r1, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x20
    blo L9e114
    ldr r0, [pc, #0x430]
    mov r4, #0
    ldr r1, [pc, #0x42c]
    ldrh r8, [r0, #4]
    ldrh r7, [r0, #6]
    str r1, [sp, #0xd8]
    strh r4, [sp, #0xc8]
    strh r4, [sp, #0xca]
    strh r4, [sp, #0xdc]
    strh r4, [sp, #0xde]
    mov r6, #0x298
    mov r5, #0x20
    mov r0, #0x78
    str r0, [sp, #0x48]
    mov r0, #0xc0
    str r0, [sp, #0x4c]
L9e1d8:
    ldr r0, [sp, #0x48]
    ldr r1, [sp, #0x4c]
    mov r2, r5
    add r3, sp, #0xc8
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r5, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r3, [sp, #0xcc]
    add r11, r1, #0x9200
    mov r1, r4
    str r3, [sb, #0x1f0]
    ldrsh r12, [sp, #0xce]
    mov r2, r4
    mov r3, r6
    str r12, [sb, #0x1f4]
    str r8, [sb, #0x1e8]
    str r7, [sb, #0x1ec]
    strh r6, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0xde]
    ldrh r2, [sp, #0xdc]
    add r1, r5, #1
    add r0, r6, r0
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0xdc]
    mov r0, r1, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x22
    blo L9e1d8
    ldr r0, [pc, #0x36c]
    mov r4, #0
    ldr r1, [pc, #0x368]
    ldrh r8, [r0, #8]
    ldrh r7, [r0, #0xa]
    str r1, [sp, #0xd8]
    strh r4, [sp, #0xc8]
    strh r4, [sp, #0xca]
    strh r4, [sp, #0xdc]
    strh r4, [sp, #0xde]
    mov r6, #0x2d8
    mov r5, #0x22
    mov r0, #0x78
    str r0, [sp, #0x50]
    mov r0, #0xc0
    str r0, [sp, #0x54]
L9e29c:
    ldr r0, [sp, #0x50]
    ldr r1, [sp, #0x54]
    mov r2, r5
    add r3, sp, #0xc8
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r5, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r3, [sp, #0xcc]
    add r11, r1, #0x9200
    mov r1, r4
    str r3, [sb, #0x1f0]
    ldrsh r12, [sp, #0xce]
    mov r2, r4
    mov r3, r6
    str r12, [sb, #0x1f4]
    str r8, [sb, #0x1e8]
    str r7, [sb, #0x1ec]
    strh r6, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0xde]
    ldrh r2, [sp, #0xdc]
    add r1, r5, #1
    add r0, r6, r0
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0xdc]
    mov r0, r1, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x24
    blo L9e29c
    ldr r0, [pc, #0x2a8]
    mov r4, #0
    ldr r1, [pc, #0x2a4]
    ldrh r8, [r0, #0xc]
    ldrh r7, [r0, #0xe]
    str r1, [sp, #0xd8]
    strh r4, [sp, #0xc8]
    strh r4, [sp, #0xca]
    strh r4, [sp, #0xdc]
    strh r4, [sp, #0xde]
    mov r6, #0x318
    mov r5, #0x24
    mov r0, #0x78
    str r0, [sp, #0x58]
    mov r0, #0xc0
    str r0, [sp, #0x5c]
L9e360:
    ldr r0, [sp, #0x58]
    ldr r1, [sp, #0x5c]
    mov r2, r5
    add r3, sp, #0xc8
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r5, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r3, [sp, #0xcc]
    add r11, r1, #0x9200
    mov r1, r4
    str r3, [sb, #0x1f0]
    ldrsh r12, [sp, #0xce]
    mov r2, r4
    mov r3, r6
    str r12, [sb, #0x1f4]
    str r8, [sb, #0x1e8]
    str r7, [sb, #0x1ec]
    strh r6, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0xde]
    ldrh r2, [sp, #0xdc]
    add r1, r5, #1
    add r0, r6, r0
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0xdc]
    mov r0, r1, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x26
    blo L9e360
    ldr r0, [pc, #0x1e4]
    mov r4, #0
    ldr r1, [pc, #0x1e0]
    ldrh r8, [r0, #0x10]
    ldrh r7, [r0, #0x12]
    str r1, [sp, #0xd8]
    strh r4, [sp, #0xc8]
    strh r4, [sp, #0xca]
    strh r4, [sp, #0xdc]
    strh r4, [sp, #0xde]
    mov r6, #0x358
    mov r5, #0x26
    mov r0, #0x78
    str r0, [sp, #0x60]
    mov r0, #0xc0
    str r0, [sp, #0x64]
L9e424:
    ldr r0, [sp, #0x60]
    ldr r1, [sp, #0x64]
    mov r2, r5
    add r3, sp, #0xc8
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r5, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r3, [sp, #0xcc]
    add r11, r1, #0x9200
    mov r1, r4
    str r3, [sb, #0x1f0]
    ldrsh r12, [sp, #0xce]
    mov r2, r4
    mov r3, r6
    str r12, [sb, #0x1f4]
    str r8, [sb, #0x1e8]
    str r7, [sb, #0x1ec]
    strh r6, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0xde]
    ldrh r2, [sp, #0xdc]
    add r1, r5, #1
    add r0, r6, r0
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0xdc]
    mov r0, r1, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x28
    blo L9e424
    mov r0, #0
    str r0, [sp, #0x68]
    strh r0, [sp, #0xc8]
    strh r0, [sp, #0xca]
    strh r0, [sp, #0xdc]
    strh r0, [sp, #0xde]
    mov r7, #0x64
    mov r0, #0xa4
    str r0, [sp, #0x6c]
    mov r0, #0xb4
    str r0, [sp, #0x70]
    mov r0, #0x94
    str r0, [sp, #0x78]
    mov r0, #0x20
    ldr r1, [pc, #0xf0]
    str r0, [sp, #0x84]
    mov r0, #0xc0
    str r0, [sp, #0x88]
    mov r0, #2
    str r1, [sp, #0xd8]
    mov r6, #0x14
    str r7, [sp, #0x7c]
    str r7, [sp, #0x80]
    str r7, [sp, #0x74]
    mov r5, #0x74
    mov r4, #0x84
    str r0, [sp, #0x8c]
L9e514:
    sub r0, r6, #0x14
    add r0, r0, r0, lsr #31
    mov r0, r0, lsl #0xf
    mov r8, r0, lsr #0x10
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L9e5e0
    cmp r6, #0x14
    moveq r7, r5
    cmp r6, #0x16
    moveq r7, r4
    cmp r6, #0x18
    ldreq r7, [sp, #0x6c]
    cmp r6, #0x1a
    ldreq r7, [sp, #0x70]
    cmp r6, #0x1c
    ldreq r7, [sp, #0x74]
    b L9e608
    dcd data_ov003_020eb720
    dcd data_ov003_020eb724
    dcd 0x000089e8
    dcd data_ov003_020dccbc
    dcd 0xffcfffef
    dcd 0x00100010
    dcd 0x00050ba0
    dcd 0x00050bc0
    dcd 0x00050be0
    dcd 0x0004d700
    dcd 0x0004f760
    dcd 0x0001a920
    dcd 0x00050c00
    dcd 0x00052060
    dcd 0x0004f780
    dcd 0x00050380
    dcd 0x000503a0
    dcd 0x000044c0
    dcd data_ov003_020dcfac
    dcd 0x00007080
    dcd 0x0005eb40
    dcd 0x0005eb20
    dcd data_ov003_020dd1f8
    dcd 0x0000044c
    dcd data_ov003_020df8a8
    dcd data_ov003_020e5990
    dcd data_ov003_020e59b4
    dcd 0x0000fffe
    dcd data_ov003_020df894
    dcd data_ov003_020e5a68
    dcd data_ov003_020e5ac8
    dcd data_ov003_020e2e88
L9e5e0:
    cmp r6, #0x14
    moveq r7, r5
    cmp r6, #0x16
    moveq r7, r4
    cmp r6, #0x18
    ldreq r7, [sp, #0x78]
    cmp r6, #0x1a
    ldreq r7, [sp, #0x7c]
    cmp r6, #0x1c
    ldreq r7, [sp, #0x80]
L9e608:
    ldr r0, [sp, #0x84]
    ldr r1, [sp, #0x88]
    mov r2, r6
    add r3, sp, #0xc8
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r6, r1, r10
    mov r2, r8, lsl #1
    add r8, r1, #0x9000
    str r0, [r8, #0x1f8]
    ldrsh r3, [sp, #0xcc]
    add sb, r1, #0x9200
    mov r1, r2, lsl #1
    add r2, r2, #1
    str r3, [r8, #0x1f0]
    mov r11, r2, lsl #1
    ldrsh r12, [sp, #0xce]
    mov r2, r7, lsl #0xf
    mov r3, r2, lsr #0x10
    ldr r2, [pc, #-0x8c]
    str r12, [r8, #0x1f4]
    ldrh r12, [r2, r1]
    ldr r1, [sp, #0x8c]
    ldr r2, [sp, #0x68]
    str r12, [r8, #0x1e8]
    ldr r12, [pc, #-0xa4]
    ldrh r11, [r12, r11]
    str r11, [r8, #0x1ec]
    strh r3, [sb, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0xde]
    ldrh r2, [sp, #0xdc]
    add r1, r6, #1
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0xdc]
    mov r0, r1, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x1e
    blo L9e514
    ldr r0, [pc, #-0xdc]
    mov r7, #0
    ldr sb, [pc, #-0x104]
    str r0, [sp, #0xd8]
    strh r7, [sp, #0xc8]
    strh r7, [sp, #0xca]
    strh r7, [sp, #0xdc]
    strh r7, [sp, #0xde]
    mov r8, #0x28
    ldr r5, [pc, #-0x10c]
    mov r6, #0xc0
    mov r4, #0xb
L9e6e0:
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #0xc8
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r2, r1, #0x9000
    str r0, [r2, #0x1f8]
    add r11, r1, #0x9200
    ldrsh r3, [sp, #0xcc]
    sub r1, r8, #0x28
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    str r3, [r2, #0x1f0]
    mov r1, r1, lsl #0x10
    mov r3, r1, lsr #0xf
    ldrsh r1, [sp, #0xce]
    mov r12, r3, lsl #1
    add r3, r3, #1
    str r1, [r2, #0x1f4]
    ldrh r1, [r5, r12]
    mov r12, r3, lsl #1
    mov r3, sb, lsl #0xf
    str r1, [r2, #0x1e8]
    ldrh r12, [r5, r12]
    mov r3, r3, lsr #0x10
    mov r1, r4
    str r12, [r2, #0x1ec]
    strh r3, [r11, #2]
    mov r2, r7
    bl func_ov003_020520a0
    ldrh r0, [sp, #0xde]
    ldrh r2, [sp, #0xdc]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0xdc]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x32
    blo L9e6e0
    ldr r0, [pc, #0x428]
    mov r6, #0
    ldr r8, [pc, #0x424]
    str r0, [sp, #0xd8]
    strh r6, [sp, #0xc8]
    strh r6, [sp, #0xca]
    strh r6, [sp, #0xdc]
    strh r6, [sp, #0xde]
    mov r7, #0x5a
    mov r0, #0xc0
    str r0, [sp, #0x90]
    mov r4, #0xa
    mov r11, #0x1c
L9e7c4:
    ldr r1, [sp, #0x90]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0xc8
    bl func_ov003_02051fb4
    mla sb, r7, r11, r10
    mov r5, r0
    add r1, sb, #0x9000
    str r5, [r1, #0x1f8]
    ldr r2, [r5]
    mov r1, r4
    orr r2, r2, #0x300
    str r2, [r5]
    bl func_ov003_020520d4
    mov r0, r5
    ldrsh r2, [sp, #0xcc]
    add r1, sb, #0x9000
    add r5, sb, #0x9200
    str r2, [r1, #0x1f0]
    ldrsh sb, [sp, #0xce]
    mov r2, r8, lsl #0xf
    mov r3, r2, lsr #0x10
    str sb, [r1, #0x1f4]
    str r6, [r1, #0x1e8]
    str r6, [r1, #0x1ec]
    strh r3, [r5, #2]
    mov r1, r4
    mov r2, r6
    bl func_ov003_020520a0
    ldrh r0, [sp, #0xde]
    ldrh r2, [sp, #0xdc]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0xdc]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x62
    blo L9e7c4
    mov r0, #0
    ldr r1, [pc, #0x354]
    str r0, [sp]
    strh r0, [sp, #0xc8]
    strh r0, [sp, #0xca]
    strh r0, [sp, #0xdc]
    strh r0, [sp, #0xde]
    str r0, [sp, #0x9c]
    str r0, [sp, #0xa4]
    str r0, [sp, #0xa8]
    str r0, [sp, #0x98]
    mov r0, #0x30
    str r0, [sp, #0xa0]
    mov r0, #0x10
    str r1, [sp, #0xd8]
    mov r5, #0xc0
    mov r11, #0x80
    str r0, [sp, #0x94]
L9e8b0:
    ldr r0, [sp]
    ldr r7, [sp, #0x98]
    mov r1, r0, lsl #1
    add r0, r1, #0x50
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    ldr r0, [sp, #0x94]
    add sb, r1, #0x52
    strh r0, [sp, #0xdc]
    cmp r6, sb
    bge L9e988
L9e8dc:
    ldr r0, [sp, #0x9c]
    mov r1, r5
    mov r2, r6
    add r3, sp, #0xc8
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r8, r6, r1, r10
    mov r4, r0
    add r12, r8, #0x9000
    str r4, [r12, #0x1f8]
    ldr r2, [r4]
    ldr r1, [sp, #0xa4]
    orr r2, r2, #0x400
    str r2, [r4]
    ldrsh r3, [sp, #0xcc]
    mov r2, r5
    str r3, [r12, #0x1f0]
    ldrsh r3, [sp, #0xce]
    str r3, [r12, #0x1f4]
    ldr r3, [sp, #0xa0]
    str r11, [r12, #0x1e8]
    str r3, [r12, #0x1ec]
    bl func_ov003_02052100
    mov r1, r7, lsl #0xf
    mov r3, r1, lsr #0x10
    add r2, r8, #0x9200
    ldr r1, [sp, #0xa8]
    strh r3, [r2, #2]
    mov r0, r4
    mov r2, r1
    bl func_ov003_020520a0
    ldrh r0, [sp, #0xde]
    ldrh r2, [sp, #0xdc]
    add r1, r6, #1
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0xdc]
    mov r0, r1, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, sb
    blt L9e8dc
L9e988:
    ldr r0, [sp]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp]
    cmp r0, #5
    blo L9e8b0
    ldr r0, [pc, #0x220]
    mov r6, #0
    str r0, [sp, #0xd8]
    strh r6, [sp, #0xc8]
    strh r6, [sp, #0xca]
    strh r6, [sp, #0xdc]
    strh r6, [sp, #0xde]
    mov r8, #0x384
    mov r7, #0x46
    mov r0, #0xc0
    str r0, [sp, #0xac]
    mov r5, #0x98
    mov r4, #0xa8
    mov r0, #0xd
    str r0, [sp, #0xb0]
L9e9e0:
    ldr r1, [sp, #0xac]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0xc8
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0xcc]
    add r11, r1, #0x9200
    mov r1, r8, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0xce]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0xb0]
    str r12, [sb, #0x1f4]
    str r5, [sb, #0x1e8]
    str r4, [sb, #0x1ec]
    mov r2, r6
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0xde]
    ldrh r2, [sp, #0xdc]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0xdc]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x4a
    blo L9e9e0
    ldr r1, [pc, #0x160]
    mov r0, #0
    str r1, [sp, #0xd8]
    strh r0, [sp, #0xc8]
    strh r0, [sp, #0xca]
    strh r0, [sp, #0xdc]
    add r0, r10, #0x200
    ldrh r0, [r0, #0x9c]
    mov r8, #0x3e8
    cmp r0, #0
    beq L9eaa4
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    movs r0, r0, lsr #0x10
    movne r8, #0x3ec
L9eaa4:
    mov r6, #0
    strh r6, [sp, #0xde]
    mov r7, #0x52
    mov r0, #0xc0
    str r0, [sp, #0xb4]
    mov r5, #8
    mov r4, #0xaa
    mov r0, #0xf
    str r0, [sp, #0xb8]
L9eac8:
    ldr r1, [sp, #0xb4]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0xc8
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r3, [sp, #0xcc]
    add r11, r1, #0x9200
    ldr r1, [sp, #0xb8]
    str r3, [sb, #0x1f0]
    ldrsh r12, [sp, #0xce]
    mov r2, r6
    mov r3, r8
    str r12, [sb, #0x1f4]
    str r5, [sb, #0x1e8]
    str r4, [sb, #0x1ec]
    strh r8, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0xde]
    ldrh r2, [sp, #0xdc]
    add r1, r7, #1
    mov r0, r0, lsl #0xf
    add r0, r8, r0, lsr #16
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0xdc]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x54
    blo L9eac8
    mov r1, #0
    mov r3, #0x70
    mov r2, #0x74
L9eb5c:
    add r0, r10, r1, lsl #1
    add r1, r1, #1
    add r0, r0, #0x8800
    mov r1, r1, lsl #0x10
    strh r3, [r0, #0x7c]
    mov r1, r1, lsr #0x10
    strh r2, [r0, #0xbc]
    cmp r1, #5
    blo L9eb5c
    mov r1, #5
    mov r3, #0x50
    mov r2, #0xe8
L9eb8c:
    add r0, r10, r1, lsl #1
    add r1, r1, #1
    add r0, r0, #0x8800
    mov r1, r1, lsl #0x10
    strh r3, [r0, #0x7c]
    mov r1, r1, lsr #0x10
    strh r2, [r0, #0xbc]
    cmp r1, #0xa
    blo L9eb8c
L9ebb0:
    mov r0, #0
    add sp, sp, #0xf4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd data_ov003_020e5a08
    dcd 0x00000226
    dcd data_ov003_020e5b58
    dcd data_ov003_020e48ec
    dcd data_ov003_020e54e0
}