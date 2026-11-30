#include "types.h"

extern u8 data_ov003_020dc6d4[];
extern u8 data_ov003_020dd1f8[];
extern u8 data_ov003_020e5fe4[];
extern u8 data_ov003_020e6fe4[];
extern u8 data_ov003_020e8da0[];
extern u8 data_ov003_020e8db8[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020048e8();
extern u32 func_0200852c();
extern u32 func_02021974();
extern u32 func_02023e58();
extern u32 func_02023eb8();
extern u32 func_02023fe4();
extern u32 func_0202404c();
extern u32 func_020240b4();
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_02024498();
extern u32 func_020245f4();
extern u32 func_02025c94();
extern u32 func_020269d0();
extern u32 func_020269ec();
extern u32 func_02026a50();
extern u32 func_ov003_0204cf9c();
extern void func_ov003_020540fc(void);
extern u32 func_ov003_02055744();
extern u32 func_ov003_0205578c();
extern u32 func_ov003_02058184();
extern u32 func_ov003_0205cf10();
extern u32 func_ov003_020c1e20();
asm void func_ov003_020c46c0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r7, [r1]
    ldr r10, [r0]
    add r0, r7, #0x8600
    ldrh r2, [r0, #0xc2]
    ldr r1, =0x0000ffb5
    ldr r0, =0x0000b8dc
    add r1, r2, r1
    mov r2, r1, lsl #0x10
    ldr r1, =0x0000ae08
    mov r2, r2, lsr #0x10
    cmp r2, #1
    add r6, r7, r0
    add r5, r10, #0x50000
    add r4, r7, r1
    mov r11, #0
    bhi Lc5258
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r7, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r7, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x00008de8
    mov r1, #0x400
    add r0, r7, r0
    bl func_02025c94
    ldr r0, =0x00008de8
    mov r1, r11
    add r0, r7, r0
    mov r2, #0x400
    bl func_02023eb8
    add r0, r7, #0xb600
    ldrh r3, [r0, #0x60]
    ldr r1, =0x88888889
    ldr r2, =0x0000001e
    smull r0, r8, r1, r3
    add r8, r3, r8
    mov r8, r8, asr #4
    mov r0, r3, lsr #0x1f
    add r8, r0, r8
    smull r0, r1, r2, r8
    sub r8, r3, r0
    mov r0, r8, lsl #0x10
    mov r2, r0, lsr #0xf
    ldr r1, =data_ov003_020dc6d4
    mov r0, r11
    ldrh r8, [r1, r2]
    ldrh r1, [r6, #0x2e]
    bl func_ov003_020c1e20
    add r0, r6, #0x350
    add r8, r0, r8, lsl #5
    mov r0, r8
    mov r1, #0x20
    bl func_02025c94
    ldr r1, =0x050002c0
    mov r0, r8
    mov r2, #0x20
    bl func_020269ec
    ldrh r0, [r6, #0x3e]
    ldr r8, =0x66666667
    ldr r3, =0x0000000a
    add r2, r0, #1
    smull r1, r0, r8, r2
    mov r1, r2, lsr #0x1f
    mov r0, r0, asr #2
    add r0, r1, r0
    smull r1, r2, r8, r0
    mov r2, r2, asr #2
    mov r1, r0, lsr #0x1f
    add r2, r1, r2
    smull r1, r2, r3, r2
    sub r2, r0, r1
    ldr r0, =0x000151a0
    mov r1, #0x800
    add r0, r0, r2, lsl #8
    add r0, r10, r0
    mov r2, #0x100
    bl func_02023e58
    ldrh r0, [r6, #0x3e]
    ldr r3, =0x0000000a
    add r0, r0, #1
    smull r1, r2, r8, r0
    mov r2, r2, asr #2
    mov r1, r0, lsr #0x1f
    add r2, r1, r2
    smull r1, r2, r3, r2
    sub r2, r0, r1
    ldr r0, =0x000151a0
    mov r1, #0x900
    add r0, r0, r2, lsl #8
    add r0, r10, r0
    mov r2, #0x100
    bl func_02023e58
    add r0, r7, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, =0x2aaaaaab
    ldr r2, =0x00015ee0
    smull r0, r8, r1, r3
    mov r0, r3, lsr #0x1f
    mov r8, r8, asr #1
    add r8, r0, r8
    mov r1, r8, lsr #0x1f
    rsb r0, r1, r8, lsl #30
    add r0, r1, r0, ror #30
    add r0, r2, r0, lsl #7
    add r0, r10, r0
    mov r1, #0x1540
    mov r2, #0x80
    bl func_02023e58
    add r0, r7, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, =0x2aaaaaab
    ldr r2, =0x00015ee0
    smull r0, r8, r1, r3
    mov r0, r3, lsr #0x1f
    mov r8, r8, asr #1
    add r8, r0, r8
    mov r1, r8, lsr #0x1f
    rsb r0, r1, r8, lsl #30
    add r0, r1, r0, ror #30
    add r0, r2, r0, lsl #7
    add r0, r10, r0
    mov r1, #0x15c0
    mov r2, #0x80
    bl func_02023e58
    add r1, r7, #0x100
    ldrh r0, [r1, #0x3c]
    mov r8, r11
    cmp r0, #0
    bne Lc4970
Lc48e4:
    add r1, r8, #1
    add r0, r7, r1, lsl #1
    add r0, r0, #0x200
    ldrh r2, [r0, #0x74]
    add r0, r7, r8, lsl #1
    mov r1, r1, lsl #0x10
    add r0, r0, #0x100
    mov r8, r1, lsr #0x10
    strh r2, [r0, #0x4c]
    cmp r8, #4
    blo Lc48e4
    mov sb, #0
    mov r8, #3
Lc4918:
    add r0, r7, sb, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x4c]
    bl func_0200852c
    mul r12, sb, r8
    add r1, r12, #1
    ldrb r3, [r0, #2]
    add r2, r7, r12, lsl #1
    add sb, sb, #1
    strh r3, [r2, #0x6c]
    add r2, r12, #2
    mov r3, sb, lsl #0x10
    mov sb, r3, lsr #0x10
    ldrb r3, [r0, #1]
    add r12, r7, r1, lsl #1
    add r1, r7, r2, lsl #1
    strh r3, [r12, #0x6c]
    ldrb r0, [r0, #3]
    cmp sb, #4
    strh r0, [r1, #0x6c]
    blo Lc4918
    b Lc4b34
Lc4970:
    ldrh r0, [r1, #0x40]
    cmp r0, #0
    bne Lc49a4
    add r0, r7, #0x200
    ldrh r0, [r0, #0x76]
    strh r0, [r1, #0x4c]
    ldrh r0, [r1, #0x4c]
    bl func_0200852c
    add r1, r7, #0x100
    ldrh r1, [r1, #0x4c]
    cmp r1, #0x45
    moveq r8, #1
    b Lc4a44
Lc49a4:
    cmp r0, #1
    bne Lc49d4
    add r0, r7, #0x200
    ldrh r0, [r0, #0x78]
    strh r0, [r1, #0x4e]
    ldrh r0, [r1, #0x4e]
    bl func_0200852c
    add r1, r7, #0x100
    ldrh r1, [r1, #0x4e]
    cmp r1, #0x45
    moveq r8, #1
    b Lc4a44
Lc49d4:
    cmp r0, #2
    bne Lc4a04
    add r0, r7, #0x200
    ldrh r0, [r0, #0x7a]
    strh r0, [r1, #0x50]
    ldrh r0, [r1, #0x50]
    bl func_0200852c
    add r1, r7, #0x100
    ldrh r1, [r1, #0x50]
    cmp r1, #0x45
    moveq r8, #1
    b Lc4a44
Lc4a04:
    cmp r0, #3
    bne Lc4a34
    add r0, r7, #0x200
    ldrh r0, [r0, #0x7c]
    strh r0, [r1, #0x52]
    ldrh r0, [r1, #0x52]
    bl func_0200852c
    add r1, r7, #0x100
    ldrh r1, [r1, #0x52]
    cmp r1, #0x45
    moveq r8, #1
    b Lc4a44
Lc4a34:
    strh r8, [r1, #0x4c]
    ldrh r0, [r1, #0x4c]
    bl func_0200852c
    mov r8, #1
Lc4a44:
    cmp r8, #0
    bne Lc4b10
    ldrb r1, [r0, #2]
    strh r1, [r7, #0x84]
    ldrb r1, [r0, #1]
    strh r1, [r7, #0x86]
    ldrb r1, [r0, #3]
    strh r1, [r7, #0x88]
    ldrb r1, [r0]
    strh r1, [r7, #0x8a]
    ldrb r1, [r0, #4]
    strh r1, [r7, #0x8c]
    ldrb r1, [r0, #5]
    strh r1, [r7, #0x8e]
    ldrb r1, [r0, #6]
    strh r1, [r7, #0x90]
    ldrb r1, [r0, #7]
    strh r1, [r7, #0x92]
    ldrb r1, [r0, #8]
    strh r1, [r7, #0x94]
    ldrb r1, [r0, #9]
    strh r1, [r7, #0x96]
    ldrb r1, [r0, #0xa]
    strh r1, [r7, #0x98]
    ldrb r1, [r0, #0xb]
    strh r1, [r7, #0x9a]
    ldrb r1, [r0, #2]
    strh r1, [r7, #0x6c]
    ldrb r1, [r0, #1]
    strh r1, [r7, #0x6e]
    ldrb r1, [r0, #3]
    strh r1, [r7, #0x70]
    ldrb r1, [r0]
    strh r1, [r7, #0x72]
    ldrb r1, [r0, #4]
    strh r1, [r7, #0x74]
    ldrb r1, [r0, #5]
    strh r1, [r7, #0x76]
    ldrb r1, [r0, #6]
    strh r1, [r7, #0x78]
    ldrb r1, [r0, #7]
    strh r1, [r7, #0x7a]
    ldrb r1, [r0, #8]
    strh r1, [r7, #0x7c]
    ldrb r1, [r0, #9]
    strh r1, [r7, #0x7e]
    ldrb r1, [r0, #0xa]
    strh r1, [r7, #0x80]
    ldrb r0, [r0, #0xb]
    strh r0, [r7, #0x82]
    b Lc4b34
Lc4b10:
    mov r3, #0
    mov r2, r3
Lc4b18:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r7, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x6c]
    cmp r3, #0x18
    blo Lc4b18
Lc4b34:
    add r0, r7, #0x8600
    ldrh r0, [r0, #0xc2]
    cmp r0, #0x4b
    bne Lc4b50
    mov r0, #0
    mov r1, #4
    bl func_ov003_0204cf9c
Lc4b50:
    ldrh r1, [r6]
    cmp r1, #0
    moveq r0, #1
    movne r0, #0
    mov r0, r0, lsl #0x10
    movs r0, r0, lsr #0x10
    bne Lc4b90
    add r1, r7, r1, lsl #1
    add r1, r1, #0x200
    ldrh r1, [r1, #0x74]
    cmp r1, #0x45
    moveq r11, #1
    beq Lc4bb0
    add r2, sp, #0x18
    bl func_ov003_0205cf10
    b Lc4bb0
Lc4b90:
    add r1, r7, r1, lsl #1
    add r1, r1, #0x200
    ldrh r1, [r1, #0x74]
    cmp r1, #0x17
    moveq r11, #1
    beq Lc4bb0
    add r2, sp, #0x18
    bl func_ov003_0205cf10
Lc4bb0:
    add r0, r7, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    bne Lc4c28
    cmp r11, #0
    bne Lc4c0c
    ldr r0, =data_ov003_020dd1f8
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov003_020dd1f8
    mov r1, #0x180
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, [sp, #0x18]
    mov r1, #0x200
    add r0, r10, r0
    bl func_02025c94
    ldr r0, [sp, #0x18]
    ldr r1, =0x0000bb80
    add r0, r10, r0
    mov r2, #0x200
    bl func_02023e58
    b Lc4c28
Lc4c0c:
    ldr r0, =data_ov003_020e6fe4
    mov r1, #0x200
    bl func_02025c94
    ldr r0, =data_ov003_020e6fe4
    ldr r1, =0x0000bb80
    mov r2, #0x200
    bl func_02023e58
Lc4c28:
    add r0, r7, #0x200
    ldrh r0, [r0, #0x74]
    add r1, sp, #0x28
    bl func_ov003_02058184
    ldr r12, [sp, #0x28]
    ldr r1, =0x10624dd3
    ldr r2, =0x51eb851f
    smull r0, r11, r1, r12
    smull r0, sb, r2, r12
    ldr r0, =0x66666667
    mov r11, r11, asr #6
    smull r1, r8, r0, r12
    smull r1, r3, r0, r12
    ldr r1, [sp, #0x2c]
    ldr r0, [sp, #0x30]
    strh r1, [sp, #0x36]
    mov r2, r12, lsr #0x1f
    ldr r1, =0x66666667
    add r11, r2, r11
    strh r0, [sp, #0x34]
    smull lr, r0, r1, r11
    mov r0, r0, asr #2
    mov r1, r11, lsr #0x1f
    add r0, r1, r0
    ldr r1, =0x0000000a
    mov sb, sb, asr #5
    smull lr, r0, r1, r0
    str r0, [sp, #8]
    sub r0, r11, lr
    strh r0, [sp, #0x38]
    mov r8, r8, asr #2
    ldr r0, =0x66666667
    add sb, r2, sb
    smull lr, r11, r0, sb
    mov r3, r3, asr #2
    mov r11, r11, asr #2
    mov r0, sb, lsr #0x1f
    add r11, r0, r11
    smull r0, r11, r1, r11
    sub r11, sb, r0
    ldr sb, =0x66666667
    add r8, r2, r8
    strh r11, [sp, #0x3a]
    smull r11, r0, sb, r8
    mov r0, r0, asr #2
    mov sb, r8, lsr #0x1f
    add r0, sb, r0
    smull r0, sb, r1, r0
    sub r0, r8, r0
    add r3, r2, r3
    strh r0, [sp, #0x3c]
    smull r0, r2, r1, r3
    sub r3, r12, r0
    strh r3, [sp, #0x3e]
    add r0, r7, #0x8800
    ldrh r1, [r0, #0x12]
    cmp r1, #0
    bne Lc4d78
    ldrh r0, [r0, #0x14]
    cmp r0, #0
    bne Lc4d78
    mov sb, #0
    mov r8, #0x20
Lc4d24:
    mov r1, sb, lsl #1
    add r0, sp, #0x34
    ldrh r2, [r0, r1]
    ldr r0, =0x00015ba0
    mov r1, r8
    add r0, r0, r2, lsl #5
    add r11, r10, r0
    mov r0, r11
    bl func_02025c94
    mov r1, sb, lsl #1
    add r1, r1, #0x190
    mov r0, r11
    mov r1, r1, lsl #5
    mov r2, r8
    bl func_02023e58
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #6
    blo Lc4d24
    b Lc4d88
Lc4d78:
    ldr r0, =data_ov003_020e5fe4
    mov r1, #0x3200
    mov r2, #0x200
    bl func_02023e58
Lc4d88:
    bl func_020243e0
    mov r10, #0
    mov r11, #3
    mov r8, #0x20
Lc4d98:
    ldrh r2, [r6]
    cmp r2, r10
    beq Lc4db4
    cmp r2, #4
    bne Lc4e20
    cmp r10, #3
    bne Lc4e20
Lc4db4:
    add r0, r10, #5
    mov r0, r0, lsl #0x10
    mov sb, r10
    cmp r10, #3
    movhs sb, r11
    mov r1, r0, lsr #0x10
    cmp r2, #4
    addeq r0, r1, #1
    moveq r0, r0, lsl #0x10
    moveq r1, r0, lsr #0x10
    ldr r0, =data_ov003_020e8db8
    ldr r0, [r0, r1, lsl #2]
    mov r1, r8
    add r0, r5, r0
    str r0, [sp]
    bl func_02025c94
    add r0, sb, #3
    ldr r1, =0x0000b7dc
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    add r1, r7, r1
    bl func_ov003_02055744
    mov r1, r0
    ldr r0, [sp]
    mov r2, r8
    bl func_0202436c
    b Lc4e80
Lc4e20:
    mov r1, r10
    mov sb, r10
    cmp r10, #3
    movhs sb, r11
    cmp r2, #4
    addeq r0, r1, #1
    moveq r0, r0, lsl #0x10
    moveq r1, r0, lsr #0x10
    ldr r0, =data_ov003_020e8db8
    ldr r0, [r0, r1, lsl #2]
    mov r1, r8
    add r0, r5, r0
    str r0, [sp, #4]
    bl func_02025c94
    add r0, sb, #3
    ldr r1, =0x0000b7dc
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    add r1, r7, r1
    bl func_ov003_02055744
    mov r1, r0
    ldr r0, [sp, #4]
    mov r2, r8
    bl func_0202436c
Lc4e80:
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #4
    blo Lc4d98
    bl func_02024314
    ldrh r0, [r6]
    cmp r0, #4
    moveq r8, #3
    movne r8, #0
    bl func_020245f4
    add r0, r7, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, =data_ov003_020e8da0
    mov r1, #0x400
    add r2, r8, r2
    ldr r0, [r0, r2, lsl #2]
    add r0, r5, r0
    bl func_02025c94
    ldr r1, =0x0000b6dc
    mov r0, #0xc
    add r1, r7, r1
    bl func_ov003_0205578c
    mov r1, r0
    add r0, r7, #0xb600
    ldrh r3, [r0, #0x5c]
    ldr r0, =data_ov003_020e8da0
    mov r2, #0x400
    add r3, r8, r3
    ldr r0, [r0, r3, lsl #2]
    add r0, r5, r0
    bl func_02024498
    bl func_02024428
    ldrh r1, [r6, #2]
    ldrh r0, [r6, #4]
    cmp r0, r1
    beq Lc5258
    cmp r1, #0
    bne Lc4f68
    ldr r0, =0x0001f8e0
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0001f8e0
    mov r1, #0x1a0
    add r0, r5, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x0001f900
    mov r1, #0x2400
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0001f900
    ldr r1, =0x0621c020
    add r0, r5, r0
    mov r2, #0x2400
    bl func_020269ec
    b Lc5004
Lc4f68:
    cmp r1, #1
    bne Lc4fbc
    ldr r0, =0x00021d00
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x00021d00
    mov r1, #0x1a0
    add r0, r5, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x00021d20
    mov r1, #0x2400
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x00021d20
    ldr r1, =0x0621c020
    add r0, r5, r0
    mov r2, #0x2400
    bl func_020269ec
    b Lc5004
Lc4fbc:
    ldr r0, =0x00024120
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x00024120
    mov r1, #0x1a0
    add r0, r5, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x00024140
    mov r1, #0x2400
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x00024140
    ldr r1, =0x0621c020
    add r0, r5, r0
    mov r2, #0x2400
    bl func_020269ec
Lc5004:
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne Lc508c
    mov r0, #0
    str r0, [sp, #0xc]
    ldr r0, [sp, #0xc]
    mov r1, r4
    mov r2, #0x800
    bl func_020048e8
    mov r5, #0
    mov r3, r5
    mov r2, #0xd000
Lc5034:
    add r0, r5, #0xc
    mov sb, r3
    mov r8, r0, lsl #5
Lc5040:
    add r0, sb, #1
    add r1, sb, r8
    mov r0, r0, lsl #0x10
    mov r1, r1, lsl #1
    mov sb, r0, lsr #0x10
    strh r2, [r4, r1]
    cmp sb, #0x20
    blo Lc5040
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #6
    blo Lc5034
    bl func_02021974
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269ec
    b Lc5250
Lc508c:
    cmp r0, #1
    bne Lc5174
    ldr r0, =0x0001da20
    mov r1, #0x5a0
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0001da20
    mov r1, #0x1a0
    add r0, r5, r0
    mov r2, #0x20
    bl func_020240b4
    ldr r0, =0x0001da40
    mov r1, #0x5a0
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0001da40
    ldr r1, =0x06000020
    add r0, r5, r0
    mov r2, #0x5a0
    bl func_020269d0
    mov r0, #0
    str r0, [sp, #0x10]
    ldr r0, [sp, #0x10]
    mov r1, r4
    mov r2, #0x800
    bl func_020048e8
    ldr r0, =0x0001dfe0
    mov r8, #0
    add r10, r5, r0
    mov r2, r8
    ldr r11, =0x0000d001
Lc5108:
    add r0, r8, #0xb
    mov r3, r2
    mov sb, r8, lsl #5
    mov r5, r0, lsl #5
Lc5118:
    add r0, r3, sb
    mov r0, r0, lsl #1
    ldrh r1, [r10, r0]
    add r12, r3, #1
    add r0, r3, r5
    mov r3, r12, lsl #0x10
    mov r3, r3, lsr #0x10
    add r1, r1, r11
    mov r0, r0, lsl #1
    strh r1, [r4, r0]
    cmp r3, #0x20
    blo Lc5118
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #7
    blo Lc5108
    bl func_02021974
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269ec
    b Lc5250
Lc5174:
    ldr r0, =0x0001e1a0
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0001e1a0
    mov r1, #0x1a0
    add r0, r5, r0
    mov r2, #0x20
    bl func_020240b4
    ldr r0, =0x0001e1c0
    mov r1, #0x7c0
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0001e1c0
    ldr r1, =0x06000020
    add r0, r5, r0
    mov r2, #0x7c0
    bl func_020269d0
    mov r0, #0
    str r0, [sp, #0x14]
    ldr r0, [sp, #0x14]
    mov r1, r4
    mov r2, #0x800
    bl func_020048e8
    ldr r0, =0x0001e980
    mov r8, #0
    add r3, r5, r0
    mov r2, r8
    ldr r11, =0x0000d001
Lc51e8:
    add r0, r8, #0xb
    mov r5, r2
    mov r10, r8, lsl #5
    mov sb, r0, lsl #5
Lc51f8:
    add r0, r5, r10
    mov r0, r0, lsl #1
    ldrh r1, [r3, r0]
    add r12, r5, #1
    add r0, r5, sb
    mov r5, r12, lsl #0x10
    mov r5, r5, lsr #0x10
    add r1, r1, r11
    mov r0, r0, lsl #1
    strh r1, [r4, r0]
    cmp r5, #0x20
    blo Lc51f8
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #7
    blo Lc51e8
    bl func_02021974
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269ec
Lc5250:
    ldrh r0, [r6, #2]
    strh r0, [r6, #4]
Lc5258:
    add r0, r7, #0xad00
    ldrh r4, [r0, #0xec]
    ldr r1, =0x000001ff
    ldrh r3, [r0, #0xee]
    ldr r2, =0x01ff0000
    and r5, r4, r1
    and r4, r2, r3, lsl #16
    ldr r3, =0x04000014
    orr r4, r5, r4
    str r4, [r3]
    ldrh r5, [r0, #0xf0]
    ldrh r4, [r0, #0xf2]
    ldr r3, =0x04000018
    and r5, r5, r1
    and r4, r2, r4, lsl #16
    orr r4, r5, r4
    str r4, [r3]
    ldrh r5, [r0, #0xf8]
    ldrh r4, [r0, #0xfa]
    ldr r3, =0x04001010
    and r5, r5, r1
    and r4, r2, r4, lsl #16
    orr r4, r5, r4
    str r4, [r3]
    ldrh r4, [r0, #0xfc]
    ldrh r3, [r0, #0xfe]
    ldr r0, =0x04001014
    and r4, r4, r1
    and r3, r2, r3, lsl #16
    orr r3, r4, r3
    str r3, [r0]
    add r0, r7, #0xae00
    ldrh r5, [r0]
    ldrh r4, [r0, #2]
    ldr r3, =0x04001018
    and r5, r5, r1
    and r4, r2, r4, lsl #16
    orr r4, r5, r4
    str r4, [r3]
    ldrh r4, [r0, #4]
    ldrh r3, [r0, #6]
    ldr r0, =0x0400101c
    and r4, r4, r1
    and r1, r2, r3, lsl #16
    orr r1, r4, r1
    str r1, [r0]
    bl func_ov003_020540fc
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}