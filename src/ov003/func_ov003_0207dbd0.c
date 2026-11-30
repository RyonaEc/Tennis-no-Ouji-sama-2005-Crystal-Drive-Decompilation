#include "types.h"

extern u8 data_ov003_020dcf3c[];
extern u8 data_ov003_020dcf48[];
extern u8 data_ov003_020dcfcc[];
extern u8 data_ov003_020dcff0[];
extern u8 data_ov003_020e5fe4[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02023e58();
extern u32 func_02023eb8();
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_02024498();
extern u32 func_020245f4();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern u32 func_ov003_02051510();
extern void func_ov003_020540fc(void);
extern u32 func_ov003_02055744();
extern u32 func_ov003_0205578c();
extern u32 func_ov003_02058184();
extern u32 func_ov003_0207b3ac();
asm void func_ov003_0207dbd0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r7, [r1]
    ldr sb, [r0]
    add r0, r7, #0x8600
    ldrh r2, [r0, #0xc2]
    ldr r1, =0x0000ffd6
    ldr r0, =0x0000b8dc
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    add r6, r7, r0
    add r5, sb, #0x50000
    bhi L7dca0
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
    mov r1, #0
    add r0, r7, r0
    mov r2, #0x400
    bl func_02023eb8
    add r1, r7, #0xad00
    ldrh r2, [r1, #0xec]
    ldr r0, =0x000001ff
    ldrh r4, [r1, #0xee]
    and r8, r2, r0
    ldr r2, =0x01ff0000
    ldr r3, =0x04000014
    and r4, r2, r4, lsl #16
    orr r4, r8, r4
    str r4, [r3]
    ldrh r4, [r1, #0xf4]
    ldrh r3, [r1, #0xf6]
    ldr r1, =0x0400001c
    and r4, r4, r0
    and r0, r2, r3, lsl #16
    orr r0, r4, r0
    str r0, [r1]
L7dca0:
    add r0, r7, #0x8600
    ldrh r0, [r0, #0xc2]
    cmp r0, #0x2a
    bne L7e324
    ldrh r0, [r6, #0xa4]
    cmp r0, #0
    bne L7dd88
    add r0, r7, #0x200
    ldrh r0, [r0, #0x74]
    add r1, sp, #4
    bl func_ov003_02058184
    ldr r12, [sp, #4]
    ldr r1, =0x10624dd3
    ldr r2, =0x51eb851f
    smull r0, r11, r1, r12
    smull r0, r10, r2, r12
    ldr r3, =0x66666667
    ldr r1, [sp, #8]
    smull r0, r8, r3, r12
    smull r0, r4, r3, r12
    ldr r0, [sp, #0xc]
    mov r11, r11, asr #6
    mov r2, r12, lsr #0x1f
    add r11, r2, r11
    strh r1, [sp, #0x12]
    strh r0, [sp, #0x10]
    smull r1, r0, r3, r11
    mov r10, r10, asr #5
    mov r0, r0, asr #2
    mov r1, r11, lsr #0x1f
    add r0, r1, r0
    ldr r1, =0x0000000a
    add r10, r2, r10
    smull r0, lr, r1, r0
    sub r0, r11, r0
    strh r0, [sp, #0x14]
    smull r11, r0, r3, r10
    mov r8, r8, asr #2
    mov r0, r0, asr #2
    mov r11, r10, lsr #0x1f
    add r0, r11, r0
    smull r0, r11, r1, r0
    sub r0, r10, r0
    mov r4, r4, asr #2
    add r8, r2, r8
    strh r0, [sp, #0x16]
    smull r0, r10, r3, r8
    mov r10, r10, asr #2
    mov r0, r8, lsr #0x1f
    add r10, r0, r10
    smull r0, r3, r1, r10
    sub r10, r8, r0
    add r4, r2, r4
    smull r0, r2, r1, r4
    sub r4, r12, r0
    strh r10, [sp, #0x18]
    strh r4, [sp, #0x1a]
    b L7de78
L7dd88:
    cmp r0, #1
    bne L7de5c
    add r0, r7, #0x200
    ldrh r0, [r0, #0x7e]
    add r1, sp, #4
    bl func_ov003_02058184
    ldr r12, [sp, #4]
    ldr r1, =0x10624dd3
    ldr r2, =0x51eb851f
    smull r0, r11, r1, r12
    smull r0, r10, r2, r12
    ldr r3, =0x66666667
    ldr r1, [sp, #8]
    smull r0, r8, r3, r12
    smull r0, r4, r3, r12
    ldr r0, [sp, #0xc]
    mov r11, r11, asr #6
    mov r2, r12, lsr #0x1f
    add r11, r2, r11
    strh r1, [sp, #0x12]
    strh r0, [sp, #0x10]
    smull r1, r0, r3, r11
    mov r10, r10, asr #5
    mov r0, r0, asr #2
    mov r1, r11, lsr #0x1f
    add r0, r1, r0
    ldr r1, =0x0000000a
    add r10, r2, r10
    smull r0, lr, r1, r0
    sub r0, r11, r0
    strh r0, [sp, #0x14]
    smull r11, r0, r3, r10
    mov r8, r8, asr #2
    mov r0, r0, asr #2
    mov r11, r10, lsr #0x1f
    add r0, r11, r0
    smull r0, r11, r1, r0
    sub r0, r10, r0
    mov r4, r4, asr #2
    add r8, r2, r8
    strh r0, [sp, #0x16]
    smull r0, r10, r3, r8
    mov r10, r10, asr #2
    mov r0, r8, lsr #0x1f
    add r10, r0, r10
    smull r0, r3, r1, r10
    sub r10, r8, r0
    add r4, r2, r4
    smull r0, r2, r1, r4
    sub r4, r12, r0
    strh r10, [sp, #0x18]
    strh r4, [sp, #0x1a]
    b L7de78
L7de5c:
    mov r0, #0
    strh r0, [sp, #0x10]
    strh r0, [sp, #0x12]
    strh r0, [sp, #0x14]
    strh r0, [sp, #0x16]
    strh r0, [sp, #0x18]
    strh r0, [sp, #0x1a]
L7de78:
    ldrh r0, [r6, #0x14]
    ldrh r1, [r6, #0xe0]
    bl func_ov003_0207b3ac
    add r0, r7, #0x8800
    ldrh r1, [r0, #0x12]
    cmp r1, #0
    bne L7defc
    ldrh r0, [r0, #0x14]
    cmp r0, #0
    bne L7defc
    mov r10, #0
    add r11, sp, #0x10
    mov r4, #0x20
L7deac:
    mov r0, r10, lsl #1
    ldrh r2, [r11, r0]
    ldr r0, =0x00015ba0
    mov r1, r4
    add r0, r0, r2, lsl #5
    add r8, sb, r0
    mov r0, r8
    bl func_02025c94
    mov r0, r10, lsl #1
    add r1, r0, #0x190
    mov r0, r8
    mov r2, r4
    mov r1, r1, lsl #5
    bl func_02023e58
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #6
    blo L7deac
    b L7df0c
L7defc:
    ldr r0, =data_ov003_020e5fe4
    mov r1, #0x3200
    mov r2, #0x200
    bl func_02023e58
L7df0c:
    ldrh r0, [r6, #0xa0]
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
    add r0, sb, r0
    mov r2, #0x100
    bl func_02023e58
    ldrh r0, [r6, #0xa0]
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
    add r0, sb, r0
    mov r2, #0x100
    bl func_02023e58
    add r0, r7, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, =0x2aaaaaab
    ldr r2, =0x000160e0
    smull r0, r4, r1, r3
    mov r0, r3, lsr #0x1f
    mov r4, r4, asr #1
    add r4, r0, r4
    mov r1, r4, lsr #0x1f
    rsb r0, r1, r4, lsl #30
    add r0, r1, r0, ror #30
    add r0, r2, r0, lsl #7
    add r0, sb, r0
    mov r1, #0x1740
    mov r2, #0x80
    bl func_02023e58
    add r0, r7, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, =0x2aaaaaab
    ldr r2, =0x000160e0
    smull r0, r4, r1, r3
    mov r0, r3, lsr #0x1f
    mov r4, r4, asr #1
    add r4, r0, r4
    mov r1, r4, lsr #0x1f
    rsb r0, r1, r4, lsl #30
    add r0, r1, r0, ror #30
    add r0, r2, r0, lsl #7
    add r0, sb, r0
    mov r1, #0x17c0
    mov r2, #0x80
    bl func_02023e58
    add r0, r7, #0xb600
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
    add r0, sb, r0
    mov r1, #0x1540
    mov r2, #0x80
    bl func_02023e58
    add r0, r7, #0xb600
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
    add r0, sb, r0
    mov r1, #0x15c0
    mov r2, #0x80
    bl func_02023e58
    add r0, r7, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, =0x00015d60
    mov r1, #0x13c0
    add r0, r0, r2, lsl #7
    add r0, sb, r0
    mov r2, #0x80
    bl func_02023e58
    bl func_020245f4
    ldrh r0, [r6, #0xa2]
    cmp r0, #4
    moveq r4, #6
    beq L7e0f4
    cmp r0, #3
    bne L7e0f0
    add r0, r7, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    moveq r4, #3
    movne r4, #0
    b L7e0f4
L7e0f0:
    mov r4, #0
L7e0f4:
    add r0, r7, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, =data_ov003_020dcfcc
    mov r1, #0x400
    add r2, r4, r2
    ldr r0, [r0, r2, lsl #2]
    add r0, r5, r0
    bl func_02025c94
    ldr r1, =0x0000b6dc
    mov r0, #5
    add r1, r7, r1
    bl func_ov003_0205578c
    add r1, r7, #0xb600
    ldrh r3, [r1, #0x5c]
    mov r1, r0
    ldr r2, =data_ov003_020dcfcc
    add r0, r4, r3
    ldr r0, [r2, r0, lsl #2]
    mov r2, #0x400
    add r0, r5, r0
    bl func_02024498
    bl func_02024428
    bl func_020243e0
    add r0, r7, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, =data_ov003_020dcf3c
    mov r1, #0x20
    ldr r0, [r0, r2, lsl #2]
    add r0, r5, r0
    bl func_02025c94
    ldr r1, =0x0000b7dc
    mov r0, #5
    add r1, r7, r1
    bl func_ov003_02055744
    mov r1, r0
    add r0, r7, #0xb600
    ldrh r3, [r0, #0x5c]
    ldr r0, =data_ov003_020dcf3c
    mov r2, #0x20
    ldr r0, [r0, r3, lsl #2]
    add r0, r5, r0
    bl func_0202436c
    ldrh r3, [r6, #0xa0]
    ldr r1, =0x55555556
    ldr r2, =0x00000003
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    ldr r0, =data_ov003_020dcf48
    mov r1, #0x20
    ldr r0, [r0, r4, lsl #2]
    add r0, r5, r0
    bl func_02025c94
    ldr r1, =0x0000b7dc
    mov r0, #0xf
    add r1, r7, r1
    bl func_ov003_02055744
    ldrh r4, [r6, #0xa0]
    ldr r2, =0x55555556
    mov r1, r0
    smull r0, r8, r2, r4
    ldr r3, =0x00000003
    add r8, r8, r4, lsr #31
    smull r0, r2, r3, r8
    sub r8, r4, r0
    ldr r0, =data_ov003_020dcf48
    mov r2, #0x20
    ldr r0, [r0, r8, lsl #2]
    add r0, r5, r0
    bl func_0202436c
    ldr r0, =data_ov003_020dcff0
    mov sb, #0
    ldr r0, [r0, #0x24]
    mov r8, #0x20
    add r4, r5, r0
    ldr r0, =0x0000b7dc
    mov r11, #9
    add r0, r7, r0
    str r0, [sp]
L7e234:
    ldrh r0, [r6, #0xa2]
    cmp r0, sb
    bne L7e288
    ldr r0, =data_ov003_020dcff0
    add r1, sb, #5
    ldr r0, [r0, r1, lsl #2]
    mov r1, r8
    add r10, r5, r0
    mov r0, r10
    bl func_02025c94
    add r0, sb, #6
    ldr r1, =0x0000b7dc
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    add r1, r7, r1
    bl func_ov003_02055744
    mov r1, r0
    mov r0, r10
    mov r2, r8
    bl func_0202436c
    b L7e304
L7e288:
    cmp sb, #3
    bne L7e2c8
    cmp r0, #4
    bne L7e2c8
    mov r0, r4
    mov r1, r8
    bl func_02025c94
    ldr r1, =0x0000b7dc
    mov r0, r11
    add r1, r7, r1
    bl func_ov003_02055744
    mov r1, r0
    mov r0, r4
    mov r2, r8
    bl func_0202436c
    b L7e304
L7e2c8:
    ldr r0, =data_ov003_020dcff0
    mov r1, r8
    ldr r0, [r0, sb, lsl #2]
    add r10, r5, r0
    mov r0, r10
    bl func_02025c94
    add r0, sb, #6
    mov r0, r0, lsl #0x10
    ldr r1, [sp]
    mov r0, r0, lsr #0x10
    bl func_ov003_02055744
    mov r1, r0
    mov r0, r10
    mov r2, r8
    bl func_0202436c
L7e304:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #4
    blo L7e234
    bl func_02024314
    mov r0, #0
    bl func_ov003_02051510
L7e324:
    bl func_ov003_020540fc
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}