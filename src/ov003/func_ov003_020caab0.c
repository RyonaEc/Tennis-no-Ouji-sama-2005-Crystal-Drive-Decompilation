#include "types.h"

extern u8 data_ov003_020dc6d4[];
extern u8 data_ov003_020dd1f8[];
extern u8 data_ov003_020e8fb4[];
extern u8 data_ov003_020e8fc0[];
extern u8 data_ov003_020e9044[];
extern u8 data_ov003_020e9078[];
extern u8 data_ov003_020e92e8[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02023df8();
extern u32 func_02023e58();
extern u32 func_02023eb8();
extern u32 func_02023f7c();
extern u32 func_02023fe4();
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_02024498();
extern u32 func_020245f4();
extern u32 func_02025c94();
extern u32 func_020269ec();
extern u32 func_02026a50();
extern void func_ov003_020540fc(void);
extern u32 func_ov003_02054cd0();
extern u32 func_ov003_02055744();
extern u32 func_ov003_0205578c();
extern u32 func_ov003_02058184();
extern u32 func_ov003_0205cf10();
extern u32 func_ov003_020c7c38();
asm void func_ov003_020caab0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r10, [r1]
    ldr r7, [r0]
    add r0, r10, #0x8600
    ldrh r2, [r0, #0xc2]
    ldr r1, =0x0000ff9b
    ldr r0, =0x0000b8dc
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    add sb, r10, r0
    add r8, r7, #0x50000
    bhi Lcb3ec
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r10, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r10, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x00008de8
    mov r1, #0x400
    add r0, r10, r0
    bl func_02025c94
    ldr r0, =0x00008de8
    mov r1, #0
    add r0, r10, r0
    mov r2, #0x400
    bl func_02023eb8
    add r0, r10, #0xb600
    ldrh r0, [r0, #0x38]
    add r1, sb, #0x100
    ldrh r1, [r1, #0xa4]
    mov r2, r1, lsr #0x1f
    rsb r1, r2, r1, lsl #31
    add r1, r2, r1, ror #31
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_02054cd0
    add r0, sb, #0x1a0
    bl func_ov003_020c7c38
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x64]
    ldr r1, =0x88888889
    ldr r2, =0x0000001e
    smull r0, r4, r1, r3
    add r4, r3, r4
    mov r4, r4, asr #4
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    mov r0, r4, lsl #0x10
    mov r2, r0, lsr #0xf
    ldr r1, =data_ov003_020dc6d4
    add r0, sb, #0x350
    ldrh r2, [r1, r2]
    mov r1, #0x20
    add r4, r0, r2, lsl #5
    mov r0, r4
    bl func_02025c94
    mov r0, r4
    ldr r1, =0x050002a0
    mov r2, #0x20
    bl func_020269ec
    ldrh r0, [sb, #0xa]
    cmp r0, #4
    bhs Lcac18
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5e]
    ldr r0, =data_ov003_020e92e8
    mov r1, #0x20
    ldr r0, [r0, r2, lsl #2]
    add r0, r8, r0
    bl func_02025c94
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5e]
    ldr r0, =data_ov003_020e92e8
    mov r1, #0x3200
    ldr r0, [r0, r2, lsl #2]
    mov r2, #0x400
    add r0, r8, r0
    bl func_02023df8
    b Lcac5c
Lcac18:
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5e]
    ldr r0, =data_ov003_020e92e8
    mov r1, #0x20
    add r2, r2, #3
    ldr r0, [r0, r2, lsl #2]
    add r0, r8, r0
    bl func_02025c94
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5e]
    ldr r0, =data_ov003_020e92e8
    mov r1, #0x3200
    add r2, r2, #3
    ldr r0, [r0, r2, lsl #2]
    mov r2, #0x400
    add r0, r8, r0
    bl func_02023df8
Lcac5c:
    ldrh r0, [sb, #0xa]
    cmp r0, #0
    bne Lcacc4
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xc2]
    cmp r0, #0x65
    movne r1, #0
    movne r0, r1
    movne r12, r1
    bne Lcacd0
    ldrh r0, [sb, #0xf6]
    add r1, sp, #0x10
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x36]
    bl func_ov003_02058184
    ldr r0, [sp, #0x18]
    ldr r2, [sp, #0x14]
    ldr r1, [sp, #0x10]
    mov r0, r0, lsl #0x10
    mov r3, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r1, r0, lsr #0x10
    mov r0, r2, lsr #0x10
    mov r12, r3, lsr #0x10
    b Lcacd0
Lcacc4:
    mov r1, #0
    mov r0, r1
    mov r12, r1
Lcacd0:
    ldr r3, =0x66666667
    ldr r5, =0x10624dd3
    ldr r2, =0x51eb851f
    smull r4, r11, r5, r12
    smull r4, r6, r2, r12
    smull r2, r5, r3, r12
    smull r2, r4, r3, r12
    mov r11, r11, asr #6
    mov r2, r12, lsr #0x1f
    strh r1, [sp, #0x1c]
    add r11, r2, r11
    strh r0, [sp, #0x1e]
    mov r6, r6, asr #5
    smull r1, r0, r3, r11
    mov r0, r0, asr #2
    mov r1, r11, lsr #0x1f
    add r0, r1, r0
    ldr r1, =0x0000000a
    add r6, r2, r6
    smull r0, lr, r1, r0
    sub r0, r11, r0
    strh r0, [sp, #0x20]
    smull r11, r0, r3, r6
    mov r0, r0, asr #2
    mov r11, r6, lsr #0x1f
    add r0, r11, r0
    smull r0, r11, r1, r0
    sub r0, r6, r0
    strh r0, [sp, #0x22]
    mov r5, r5, asr #2
    add r5, r2, r5
    smull r0, r6, r3, r5
    mov r6, r6, asr #2
    mov r0, r5, lsr #0x1f
    add r6, r0, r6
    smull r0, r3, r1, r6
    sub r6, r5, r0
    strh r6, [sp, #0x24]
    mov r4, r4, asr #2
    add r4, r2, r4
    smull r0, r2, r1, r4
    sub r4, r12, r0
    strh r4, [sp, #0x26]
    add r0, r10, #0x8800
    ldrh r1, [r0, #0x12]
    cmp r1, #0
    bne Lcadf0
    ldrh r0, [r0, #0x14]
    cmp r0, #0
    bne Lcadf0
    mov r6, #0
    add r11, sp, #0x1c
    mov r4, #0x20
Lcada4:
    mov r0, r6, lsl #1
    ldrh r2, [r11, r0]
    ldr r0, =0x00015ba0
    mov r1, r4
    add r0, r0, r2, lsl #5
    add r5, r7, r0
    mov r0, r5
    bl func_02025c94
    mov r0, r6, lsl #1
    add r1, r0, #0x190
    mov r0, r5
    mov r2, r4
    mov r1, r1, lsl #5
    bl func_02023e58
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #6
    blo Lcada4
Lcadf0:
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xc2]
    cmp r0, #0x65
    bne Lcae70
    ldrh r1, [sb, #0xf6]
    ldrh r0, [sb, #0xa]
    add r2, sp, #0
    add r1, sb, r1, lsl #1
    cmp r0, #0
    moveq r0, #1
    add r1, r1, #0x100
    movne r0, #0
    mov r0, r0, lsl #0x10
    ldrh r1, [r1, #0x36]
    mov r0, r0, lsr #0x10
    bl func_ov003_0205cf10
    ldr r0, =data_ov003_020dd1f8
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov003_020dd1f8
    mov r1, #0x180
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, [sp]
    mov r1, #0x200
    add r0, r7, r0
    bl func_02025c94
    ldr r0, [sp]
    ldr r1, =0x0000bb80
    add r0, r7, r0
    mov r2, #0x200
    bl func_02023e58
Lcae70:
    ldrh r0, [sb, #0xa]
    cmp r0, #0
    bne Lcaf10
    ldr r0, =0x00033b00
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00033b00
    mov r1, #0
    add r0, r8, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00033b00
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x000322a0
    mov r1, #0x20
    add r0, r8, r0
    mov r2, r1
    bl func_02023f7c
    ldr r0, =0x00033b00
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x000322a0
    mov r1, #0x40
    add r0, r8, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00034320
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00034320
    mov r1, #0x60
    add r0, r8, r0
    mov r2, #0x20
    bl func_02023f7c
    b Lcb154
Lcaf10:
    cmp r0, #1
    bne Lcafac
    ldr r0, =0x00031a80
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00031a80
    mov r1, #0
    add r0, r8, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00033b00
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00033b00
    mov r1, #0x20
    add r0, r8, r0
    mov r2, r1
    bl func_02023f7c
    ldr r0, =0x000332e0
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x000332e0
    mov r1, #0x40
    add r0, r8, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00034320
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00034320
    mov r1, #0x60
    add r0, r8, r0
    mov r2, #0x20
    bl func_02023f7c
    b Lcb154
Lcafac:
    cmp r0, #2
    bne Lcb048
    ldr r0, =0x00031a80
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00031a80
    mov r1, #0
    add r0, r8, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x000332e0
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x000332e0
    mov r1, #0x20
    add r0, r8, r0
    mov r2, r1
    bl func_02023f7c
    ldr r0, =0x00033b00
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00033b00
    mov r1, #0x40
    add r0, r8, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00034320
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00034320
    mov r1, #0x60
    add r0, r8, r0
    mov r2, #0x20
    bl func_02023f7c
    b Lcb154
Lcb048:
    cmp r0, #3
    bne Lcb0d4
    ldr r0, =0x00031a80
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00031a80
    mov r1, #0
    add r0, r8, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x000332e0
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x000332e0
    mov r1, #0x20
    add r0, r8, r0
    mov r2, r1
    bl func_02023f7c
    ldr r0, =0x000332e0
    mov r1, #0x40
    add r0, r8, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00035540
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00035540
    mov r1, #0x60
    add r0, r8, r0
    mov r2, #0x20
    bl func_02023f7c
    b Lcb154
Lcb0d4:
    ldr r0, =0x00031a80
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00031a80
    mov r1, #0
    add r0, r8, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x000332e0
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x000332e0
    mov r1, #0x20
    add r0, r8, r0
    mov r2, r1
    bl func_02023f7c
    ldr r0, =0x000332e0
    mov r1, #0x40
    add r0, r8, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00036760
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00036760
    mov r1, #0x60
    add r0, r8, r0
    mov r2, #0x20
    bl func_02023f7c
Lcb154:
    add r0, sb, #0x100
    ldrh r0, [r0, #0xa8]
    ldr r2, =0x66666667
    ldr r3, =0x0000000a
    add r4, r0, #1
    smull r1, r0, r2, r4
    mov r0, r0, asr #2
    mov r1, r4, lsr #0x1f
    add r0, r1, r0
    smull r1, r4, r2, r0
    mov r4, r4, asr #2
    mov r1, r0, lsr #0x1f
    add r4, r1, r4
    smull r1, r2, r3, r4
    sub r4, r0, r1
    ldr r2, =0x000151a0
    mov r1, #0x800
    add r0, r2, r4, lsl #8
    add r0, r7, r0
    mov r2, #0x100
    bl func_02023e58
    add r0, sb, #0x100
    ldrh r0, [r0, #0xa8]
    ldr r1, =0x66666667
    ldr r2, =0x0000000a
    add r3, r0, #1
    smull r0, r4, r1, r3
    mov r4, r4, asr #2
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    ldr r0, =0x000151a0
    mov r1, #0x900
    add r0, r0, r4, lsl #8
    add r0, r7, r0
    mov r2, #0x100
    bl func_02023e58
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, =0x2aaaaaab
    ldr r2, =0x00015ee0
    smull r0, r4, r1, r3
    mov r0, r3, lsr #0x1f
    mov r4, r4, asr #1
    add r4, r0, r4
    mov r1, r4, lsr #0x1f
    rsb r0, r1, r4, lsl #30
    add r0, r1, r0, ror #30
    add r0, r2, r0, lsl #7
    add r0, r7, r0
    mov r1, #0x1540
    mov r2, #0x80
    bl func_02023e58
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, =0x2aaaaaab
    ldr r2, =0x00015ee0
    smull r0, r4, r1, r3
    mov r0, r3, lsr #0x1f
    mov r4, r4, asr #1
    add r4, r0, r4
    mov r1, r4, lsr #0x1f
    rsb r0, r1, r4, lsl #30
    add r0, r1, r0, ror #30
    add r0, r2, r0, lsl #7
    add r0, r7, r0
    mov r1, #0x15c0
    mov r2, #0x80
    bl func_02023e58
    ldrh r1, [sb, #2]
    ldrh r0, [sb, #4]
    cmp r0, r1
    strneh r1, [sb, #4]
    bl func_020245f4
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x62]
    ldr r0, =data_ov003_020e8fc0
    mov r1, #0x400
    ldr r0, [r0, r2, lsl #2]
    add r0, r8, r0
    bl func_02025c94
    ldr r1, =0x0000b6dc
    mov r0, #4
    add r1, r10, r1
    bl func_ov003_0205578c
    add r1, r10, #0xb600
    ldrh r3, [r1, #0x62]
    ldr r2, =data_ov003_020e8fc0
    mov r1, r0
    ldr r0, [r2, r3, lsl #2]
    mov r2, #0x400
    add r0, r8, r0
    bl func_02024498
    add r0, sb, #0x100
    ldrh r0, [r0, #0xa8]
    ldr r2, =data_ov003_020e9078
    mov r1, #0x1000
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x1e]
    ldr r0, [r2, r0, lsl #2]
    add r0, r8, r0
    bl func_02025c94
    ldr r1, =0x0000b6dc
    mov r0, #0x11
    add r1, r10, r1
    bl func_ov003_0205578c
    mov r1, r0
    add r0, sb, #0x100
    ldrh r0, [r0, #0xa8]
    ldr r3, =data_ov003_020e9078
    mov r2, #0x1000
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x1e]
    ldr r0, [r3, r0, lsl #2]
    add r0, r8, r0
    bl func_02024498
    bl func_02024428
    bl func_020243e0
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x62]
    ldr r0, =data_ov003_020e8fb4
    mov r1, #0x20
    ldr r0, [r0, r2, lsl #2]
    add r0, r8, r0
    bl func_02025c94
    ldr r1, =0x0000b7dc
    mov r0, #4
    add r1, r10, r1
    bl func_ov003_02055744
    mov r1, r0
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x62]
    ldr r0, =data_ov003_020e8fb4
    mov r2, #0x20
    ldr r0, [r0, r3, lsl #2]
    add r0, r8, r0
    bl func_0202436c
    add r0, sb, #0x100
    ldrh r0, [r0, #0xa8]
    ldr r2, =data_ov003_020e9044
    mov r1, #0x20
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x1e]
    ldr r0, [r2, r0, lsl #2]
    add r0, r8, r0
    bl func_02025c94
    ldr r1, =0x0000b7dc
    mov r0, #0x11
    add r1, r10, r1
    bl func_ov003_02055744
    mov r1, r0
    add r0, sb, #0x100
    ldrh r0, [r0, #0xa8]
    ldr r3, =data_ov003_020e9044
    mov r2, #0x20
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x1e]
    ldr r0, [r3, r0, lsl #2]
    add r0, r8, r0
    bl func_0202436c
    bl func_02024314
Lcb3ec:
    add r0, r10, #0xad00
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
    add r0, r10, #0xae00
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
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}