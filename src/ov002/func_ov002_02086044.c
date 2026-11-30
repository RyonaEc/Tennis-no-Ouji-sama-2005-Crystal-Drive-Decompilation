#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034494();
extern u32 func_ov002_02085fd4();
extern u32 func_ov002_02086020();
asm void func_ov002_02086044(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    ldr r1, =data_ov002_02102070
    ldr r0, =0x000047d0
    ldr r6, [r1]
    ldr r2, =0x000047ac
    ldrb r4, [r6, #0xc1]
    add r8, r6, r0
    ldr r1, =0x000036ac
    add r0, r6, r2
    ldr sb, =0x00004bc4
    str r0, [sp]
    add r0, r6, sb
    ldr r3, =0x00003654
    cmp r4, #0
    str r0, [sp, #4]
    add r7, r8, #0x18
    add r5, r6, r1
    add r4, r6, r3
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #1
    bl func_ov002_02085fd4
    cmp r0, #1
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #1
    bl func_ov002_02086020
    add r8, r8, #8
    add r3, r6, #0xd4
    mov r2, #8
L860c8:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r8], #1
    strb r0, [r8], #1
    bne L860c8
    add r3, r6, #0x90
    ldrb r1, [r3]
    ldrb r0, [r3, #1]
    add sb, r7, #0x3c
    ldr r8, =0x0000010f
    strb r1, [sb]
    strb r0, [sb, #1]
    ldrb r2, [r3, #2]
    ldrb r0, [r3, #3]
    ldr r1, =0x0000011d
    add r10, r6, #0x94
    strb r2, [sb, #2]
    strb r0, [sb, #3]
    ldrb sb, [r10]
    ldrb r0, [r10, #1]
    add r3, r7, #0x40
    add r2, r6, #0xa8
    strb sb, [r3]
    strb r0, [r3, #1]
    ldrb r11, [r10, #2]
    ldrb sb, [r10, #3]
    add r10, r7, #0x44
    add r0, r6, #0x100
    strb r11, [r3, #2]
    strb sb, [r3, #3]
    ldrb r11, [r2]
    ldrb sb, [r2, #1]
    add r3, r6, r8
    add r8, r7, #0x4d
    strb r11, [r10]
    strb sb, [r10, #1]
    ldrb sb, [r2, #2]
    ldrb r11, [r2, #3]
    add r2, r7, #0x55
    add r1, r6, r1
    strb sb, [r10, #2]
    strb r11, [r10, #3]
    ldrb r10, [r6, #0xac]
    mov sb, #5
    strb r10, [r7, #0x48]
    ldrsb r0, [r0, #8]
    strb r0, [r7, #0x49]
    ldrb r0, [r6, #0x109]
    strb r0, [r7, #0x4a]
    ldrb r0, [r6, #0x10b]
    strb r0, [r7, #0x4b]
    ldrb r0, [r6, #0x10d]
    strb r0, [r7, #0x4c]
    ldrb r10, [r3]
    ldrb r0, [r3, #1]
    strb r10, [r8]
    strb r0, [r8, #1]
    ldrb r10, [r3, #2]
    ldrb r0, [r3, #3]
    strb r10, [r8, #2]
    strb r0, [r8, #3]
    ldrb r0, [r6, #0x113]
    strb r0, [r7, #0x51]
    ldrb r0, [r6, #0x114]
    strb r0, [r7, #0x52]
    ldrb r0, [r6, #0x11b]
    strb r0, [r7, #0x53]
    ldrb r0, [r6, #0x11c]
    strb r0, [r7, #0x54]
L861e0:
    ldrb r3, [r1], #1
    ldrb r0, [r1], #1
    subs sb, sb, #1
    strb r3, [r2], #1
    strb r0, [r2], #1
    bne L861e0
    ldr r0, =0x00000127
    ldr r1, =0x00000142
    add r0, r6, r0
    ldrb r2, [r0]
    ldrb r0, [r0, #1]
    add r3, r7, #0x5f
    ldr r8, =0x00000146
    strb r2, [r3]
    strb r0, [r3, #1]
    add r11, r6, #0x13c
    ldrb sb, [r11]
    ldrb r3, [r11, #1]
    add r2, r7, #0x61
    ldr r0, =0x0000014a
    strb sb, [r2]
    strb r3, [r2, #1]
    ldrb r10, [r11, #2]
    ldrb sb, [r11, #3]
    add r3, r6, r1
    ldr r1, =0x0000014e
    strb r10, [r2, #2]
    strb sb, [r2, #3]
    ldrb r11, [r3]
    ldrb r2, [r3, #1]
    add r10, r7, #0x65
    ldr sb, =0x00000152
    strb r11, [r10]
    strb r2, [r10, #1]
    ldrb r2, [r3, #2]
    ldrb r3, [r3, #3]
    add r11, r6, r8
    add r8, r7, #0x69
    strb r2, [r10, #2]
    strb r3, [r10, #3]
    ldrb r12, [r11]
    ldrb r10, [r11, #1]
    add r2, r6, r0
    add r3, r7, #0x6d
    strb r12, [r8]
    strb r10, [r8, #1]
    ldrb r10, [r11, #2]
    ldrb r11, [r11, #3]
    add r0, r6, r1
    add r1, r7, #0x71
    strb r10, [r8, #2]
    strb r11, [r8, #3]
    ldrb r11, [r2]
    ldrb r8, [r2, #1]
    add sb, r6, sb
    add r10, r7, #0x75
    strb r11, [r3]
    strb r8, [r3, #1]
    ldrb r11, [r2, #2]
    ldrb r12, [r2, #3]
    add r8, r7, #0x90
    add r2, r6, #0x54
    strb r11, [r3, #2]
    strb r12, [r3, #3]
    ldrb r12, [r0]
    ldrb r11, [r0, #1]
    mov r3, #8
    strb r12, [r1]
    strb r11, [r1, #1]
    ldrb r11, [r0, #2]
    ldrb r0, [r0, #3]
    strb r11, [r1, #2]
    strb r0, [r1, #3]
    ldrb r1, [sb]
    ldrb r0, [sb, #1]
    strb r1, [r10]
    strb r0, [r10, #1]
    ldrb r1, [sb, #2]
    ldrb r0, [sb, #3]
    strb r1, [r10, #2]
    strb r0, [r10, #3]
L86324:
    ldrb r1, [r2], #1
    ldrb r0, [r2], #1
    subs r3, r3, #1
    strb r1, [r8], #1
    strb r0, [r8], #1
    bne L86324
    add r8, r6, #0x66
    ldrb r2, [r8]
    ldrb r0, [r8, #1]
    add r10, r7, #0xa0
    ldr r1, =0x00000156
    strb r2, [r10]
    strb r0, [r10, #1]
    ldrb r3, [r8, #2]
    ldrb r2, [r8, #3]
    add r0, r6, #0x3d
    add sb, r7, #0xa4
    strb r3, [r10, #2]
    strb r2, [r10, #3]
    ldrb r3, [r0]
    ldrb r2, [r0, #1]
    add r0, r6, #0x3f
    add r8, r7, #0xa6
    strb r3, [sb]
    strb r2, [sb, #1]
    ldrb r2, [r0]
    ldrb r3, [r0, #1]
    add r0, r7, #0xa8
    add r1, r6, r1
    strb r2, [r8]
    mov r2, #0x30
    strb r3, [r8, #1]
    bl func_02034494
    ldr r1, =0x000001b6
    add r0, r7, #0xd8
    add r1, r6, r1
    mov r2, #0x48
    bl func_02034494
    ldr r0, =0x0000022e
    add r2, r7, #0x120
    add r10, r6, r0
    ldr r1, =0x00000232
    ldrb r8, [r10]
    ldrb r3, [r10, #1]
    add r0, r6, r1
    ldr r1, =0x00000236
    strb r8, [r2]
    strb r3, [r2, #1]
    add r8, r6, r1
    ldrb sb, [r10, #2]
    ldrb r3, [r10, #3]
    add r1, r7, #0x124
    add r12, r7, #0x128
    strb sb, [r2, #2]
    strb r3, [r2, #3]
    ldrb r3, [r0]
    ldrb r2, [r0, #1]
    add r10, r7, #0x12c
    ldr lr, =0x00000242
    strb r3, [r1]
    strb r2, [r1, #1]
    ldrb sb, [r0, #2]
    ldrb r3, [r0, #3]
    ldr r0, =0x0000023a
    add r2, r7, #0x130
    strb sb, [r1, #2]
    strb r3, [r1, #3]
    add r3, r6, r0
    ldr r0, =0x0000023e
    ldrb r11, [r8]
    ldrb sb, [r8, #1]
    add r0, r6, r0
    add r1, r7, #0x134
    strb r11, [r12]
    strb sb, [r12, #1]
    ldrb r11, [r8, #2]
    ldrb r8, [r8, #3]
    add sb, r7, #0x138
    strb r11, [r12, #2]
    strb r8, [r12, #3]
    add r8, r6, lr
    str r8, [sp, #0x2c]
    ldrb r12, [r3]
    ldrb r11, [r3, #1]
    add r8, r7, #0x13c
    add lr, r7, #0x140
    strb r12, [r10]
    strb r11, [r10, #1]
    ldr r11, =0x00000246
    add r12, r7, #0x144
    add r11, r6, r11
    str r11, [sp, #0xc]
    ldrb r11, [r3, #2]
    ldrb r3, [r3, #3]
    strb r11, [r10, #2]
    strb r3, [r10, #3]
    ldr r3, =0x0000024a
    ldrb r10, [r0]
    add r3, r6, r3
    str r3, [sp, #0x18]
    ldrb r3, [r0, #1]
    strb r10, [r2]
    strb r3, [r2, #1]
    ldrb r10, [r0, #2]
    ldrb r0, [r0, #3]
    ldr r3, =0x0000024e
    strb r10, [r2, #2]
    strb r0, [r2, #3]
    ldr r0, =0x00000252
    ldr r2, [sp, #0x2c]
    add r0, r6, r0
    str r0, [sp, #0x20]
    ldr r0, [sp, #0x2c]
    ldrb r10, [r2, #1]
    ldrb r0, [r0]
    add r3, r6, r3
    str r3, [sp, #0x1c]
    strb r0, [r1]
    ldr r0, =0x00000256
    strb r10, [r1, #1]
    add r0, r6, r0
    str r0, [sp, #0x30]
    ldr r0, [sp, #0x2c]
    add r3, r7, #0x148
    ldrb r10, [r0, #2]
    ldrb r0, [r0, #3]
    add r2, r7, #0x14c
    str r0, [sp, #8]
    strb r10, [r1, #2]
    ldr r10, [sp, #8]
    add r0, r7, #0x150
    strb r10, [r1, #3]
    ldr r10, [sp, #0xc]
    ldr r1, =0x0000025a
    ldrb r11, [r10]
    ldrb r10, [r10, #1]
    add r1, r6, r1
    str r10, [sp, #0x10]
    add r10, r6, #0xe4
    str r10, [sp, #0x24]
    mov r10, #8
    str r10, [sp, #0x28]
    ldr r10, [sp, #0x10]
    strb r11, [sb]
    strb r10, [sb, #1]
    ldr r10, [sp, #0xc]
    ldrb r11, [r10, #2]
    ldrb r10, [r10, #3]
    strb r11, [sb, #2]
    strb r10, [sb, #3]
    str r10, [sp, #0x14]
    ldr sb, [sp, #0x18]
    ldr r10, [sp, #0x18]
    ldrb sb, [sb]
    ldrb r10, [r10, #1]
    strb sb, [r8]
    strb r10, [r8, #1]
    ldr sb, [sp, #0x18]
    ldr r10, [sp, #0x18]
    ldrb sb, [sb, #2]
    ldrb r10, [r10, #3]
    strb sb, [r8, #2]
    strb r10, [r8, #3]
    ldr r8, [sp, #0x1c]
    ldrb sb, [r8]
    ldrb r8, [r8, #1]
    strb sb, [lr]
    strb r8, [lr, #1]
    ldr r8, [sp, #0x1c]
    ldrb sb, [r8, #2]
    ldrb r8, [r8, #3]
    strb sb, [lr, #2]
    strb r8, [lr, #3]
    ldr r8, [sp, #0x20]
    ldrb sb, [r8]
    ldrb r8, [r8, #1]
    strb sb, [r12]
    strb r8, [r12, #1]
    ldr r8, [sp, #0x20]
    ldrb sb, [r8, #2]
    ldrb r8, [r8, #3]
    strb sb, [r12, #2]
    strb r8, [r12, #3]
    ldr r8, [sp, #0x30]
    ldrb sb, [r8]
    ldrb r8, [r8, #1]
    strb sb, [r3]
    strb r8, [r3, #1]
    ldr r8, [sp, #0x30]
    ldrb sb, [r8, #2]
    ldrb r8, [r8, #3]
    strb sb, [r3, #2]
    strb r8, [r3, #3]
    ldrb r8, [r1]
    ldrb r3, [r1, #1]
    strb r8, [r2]
    strb r3, [r2, #1]
    ldrb r3, [r1, #2]
    ldrb r1, [r1, #3]
    strb r3, [r2, #2]
    strb r1, [r2, #3]
L86648:
    ldr r1, [sp, #0x24]
    ldrb r3, [r1], #1
    str r1, [sp, #0x24]
    ldrb r2, [r1], #1
    str r1, [sp, #0x24]
    ldr r1, [sp, #0x28]
    strb r3, [r0], #1
    subs r1, r1, #1
    str r1, [sp, #0x28]
    strb r2, [r0], #1
    bne L86648
    ldr r1, [r6, #0x260]
    ldr r0, =0x00000167
    str r1, [r7, #0x160]
    ldrb r3, [r5]
    ldrb r2, [r5, #1]
    add r8, r7, #0x164
    ldr r1, =0x00000169
    strb r3, [r8]
    strb r2, [r8, #1]
    ldrb r8, [r5, #2]
    ldr r2, =0x0000016b
    add r3, r5, #3
    strb r8, [r7, #0x166]
    ldrb r8, [r3]
    ldrb r3, [r3, #1]
    add sb, r7, r0
    add r0, r5, #5
    strb r8, [sb]
    strb r3, [sb, #1]
    ldrb r8, [r0]
    ldrb r3, [r0, #1]
    add r1, r7, r1
    add r0, r5, #7
    strb r8, [r1]
    strb r3, [r1, #1]
    ldrb r1, [r0]
    ldrb r0, [r0, #1]
    add r2, r7, r2
    add r8, r7, #0x170
    strb r1, [r2]
    strb r0, [r2, #1]
    ldrb r0, [r5, #9]
    add r3, r5, #0xc
    mov r2, #4
    strb r0, [r7, #0x16d]
L86700:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r8], #1
    strb r0, [r8], #1
    bne L86700
    ldrb r1, [r5, #0x14]
    ldr r0, =0x0000017a
    ldr r2, =0x0000017e
    strb r1, [r7, #0x178]
    ldrb r3, [r5, #0x2a]
    add r1, r7, r0
    add r0, r7, r2
    ldr r2, [sp]
    strb r3, [r7, #0x179]
    ldrb sb, [r2]
    ldrb r8, [r2, #1]
    add r5, r2, #4
    mov r3, #0xa
    strb sb, [r1]
    strb r8, [r1, #1]
    ldrb r8, [r2, #2]
    ldrb r2, [r2, #3]
    strb r8, [r1, #2]
    strb r2, [r1, #3]
L86764:
    ldrb r2, [r5], #1
    ldrb r1, [r5], #1
    subs r3, r3, #1
    strb r2, [r0], #1
    strb r1, [r0], #1
    bne L86764
    ldr r0, [sp]
    ldr r1, =0x00000196
    add r8, r0, #0x18
    ldr r0, =0x00000192
    ldrb r3, [r8]
    add sb, r7, r0
    ldrb r2, [r8, #1]
    ldr r0, [sp]
    strb r3, [sb]
    strb r2, [sb, #1]
    ldrb r5, [r8, #2]
    ldrb r3, [r8, #3]
    add r2, r0, #0x1c
    add r8, r7, r1
    strb r5, [sb, #2]
    strb r3, [sb, #3]
    ldrb r1, [r2]
    ldrb r0, [r2, #1]
    mov r3, r4
    add r5, r7, #0x19c
    strb r1, [r8]
    strb r0, [r8, #1]
    ldrb r1, [r2, #2]
    ldrb r0, [r2, #3]
    mov r2, #4
    strb r1, [r8, #2]
    strb r0, [r8, #3]
L867e8:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r5], #1
    strb r0, [r5], #1
    bne L867e8
    add r5, r7, #0x1a4
    add r3, r4, #0x28
    mov r2, #4
L8680c:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r5], #1
    strb r0, [r5], #1
    bne L8680c
    add r0, r4, #0x30
    ldrb r1, [r0]
    ldrb r0, [r0, #1]
    add r2, r7, #0x1ac
    add r5, r7, #0x1b0
    strb r1, [r2]
    strb r0, [r2, #1]
    add r3, r4, #0x40
    mov r2, #4
L86848:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r5], #1
    strb r0, [r5], #1
    bne L86848
    add r5, r7, #0x1b8
    add r3, r4, #0x48
    mov r2, #4
L8686c:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r5], #1
    strb r0, [r5], #1
    bne L8686c
    add r0, r4, #0x50
    ldrb r2, [r0]
    ldrb r1, [r0, #1]
    add r3, r7, #0x1c0
    ldr r0, =0x000001c2
    strb r2, [r3]
    strb r1, [r3, #1]
    add r3, r4, #0x54
    add r5, r7, r0
    ldrb r2, [r3]
    ldrb r1, [r3, #1]
    add r0, r6, #0xc5
    add r12, r7, #0x81
    strb r2, [r5]
    strb r1, [r5, #1]
    ldrb r2, [r3, #2]
    ldrb r1, [r3, #3]
    add r3, r7, #0x79
    ldr r4, =0x00000347
    strb r2, [r5, #2]
    strb r1, [r5, #3]
    ldrb r1, [r0]
    ldrb r0, [r0, #1]
    add r2, r6, #0xc7
    add r5, r7, #0x7b
    strb r1, [r3]
    strb r0, [r3, #1]
    ldrb r1, [r2]
    ldrb r0, [r2, #1]
    ldr r11, =0x0000034b
    ldr lr, =0x0000034f
    strb r1, [r5]
    strb r0, [r5, #1]
    ldrb r8, [r2, #2]
    ldrb r3, [r2, #3]
    add r0, r6, #0xcd
    ldr r1, =0x00000351
    strb r8, [r5, #2]
    strb r3, [r5, #3]
    ldrb r8, [r2, #4]
    ldrb r2, [r2, #5]
    ldr r3, =0x0000021e
    strb r8, [r5, #4]
    strb r2, [r5, #5]
    ldr r8, [sp, #4]
    ldrb sb, [r0]
    ldrb r5, [r0, #1]
    add r8, r8, r4
    ldr r4, [sp, #4]
    strb sb, [r12]
    strb r5, [r12, #1]
    ldrb r10, [r0, #2]
    ldrb r5, [r0, #3]
    add r4, r4, r11
    add sb, r7, #0x87
    strb r10, [r12, #2]
    strb r5, [r12, #3]
    ldrb r11, [r0, #4]
    ldrb r10, [r0, #5]
    ldr r0, [sp, #4]
    add r5, r7, #0x89
    strb r11, [r12, #4]
    strb r10, [r12, #5]
    add r0, r0, lr
    ldr lr, [sp, #4]
    ldrb r12, [r8]
    ldrb r11, [r8, #1]
    add r10, r7, #0x8b
    add r1, lr, r1
    strb r12, [sb]
    strb r11, [sb, #1]
    ldrb sb, [r4]
    ldrb r4, [r4, #1]
    ldr r2, =0x000001c6
    add r3, r6, r3
    strb sb, [r5]
    strb r4, [r5, #1]
    ldrb sb, [r0]
    ldrb r0, [r0, #1]
    add r4, r6, #0x224
    add r8, r7, #0x8d
    strb sb, [r10]
    strb r0, [r10, #1]
    ldrb r6, [r1]
    ldrb r0, [r1, #1]
    add r2, r7, r2
    add r5, r7, #0x1cc
    strb r6, [r8]
    strb r0, [r8, #1]
    ldrb r1, [r3]
    ldrb r0, [r3, #1]
    strb r1, [r2]
    strb r0, [r2, #1]
    ldrb r1, [r3, #2]
    ldrb r0, [r3, #3]
    strb r1, [r2, #2]
    strb r0, [r2, #3]
    ldrb r1, [r3, #4]
    ldrb r0, [r3, #5]
    strb r1, [r2, #4]
    strb r0, [r2, #5]
    ldrb r1, [r4]
    ldrb r0, [r4, #1]
    strb r1, [r5]
    strb r0, [r5, #1]
    ldrb r1, [r4, #2]
    ldrb r0, [r4, #3]
    strb r1, [r5, #2]
    strb r0, [r5, #3]
    ldrb r1, [r4, #4]
    ldrb r0, [r4, #5]
    strb r1, [r5, #4]
    strb r0, [r5, #5]
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}