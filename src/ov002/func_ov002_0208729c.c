#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034494();
extern u32 func_ov002_0207ffa8();
extern u32 func_ov002_02081144();
extern u32 func_ov002_02085fd4();
extern u32 func_ov002_020880f0();
asm void func_ov002_0208729c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    ldr r0, =data_ov002_02102070
    ldr r1, =0x000047e8
    ldr r7, [r0]
    ldr r2, =0x000036ac
    ldr r3, =0x000047ac
    ldr r4, =0x00003654
    ldr sb, =0x00004bc4
    add r8, r7, r1
    add r1, r7, sb
    mov r0, #2
    add r6, r7, r2
    add r5, r7, r3
    add r4, r7, r4
    str r1, [sp]
    bl func_ov002_02085fd4
    cmp r0, #0
    addeq sp, sp, #0x3c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r10, r8, #0x3c
    ldrb r3, [r10]
    ldrb r1, [r10, #1]
    add r2, r7, #0x90
    ldr r0, =0x0000010f
    strb r3, [r2]
    strb r1, [r2, #1]
    ldrb sb, [r10, #2]
    ldrb r3, [r10, #3]
    ldr r12, =0x0000011d
    add r1, r8, #0x40
    strb sb, [r2, #2]
    strb r3, [r2, #3]
    ldrb sb, [r1]
    ldrb r2, [r1, #1]
    add r3, r7, #0x94
    add r10, r8, #0x44
    strb sb, [r3]
    strb r2, [r3, #1]
    ldrb r2, [r1, #2]
    ldrb sb, [r1, #3]
    add r11, r7, #0xa8
    add r1, r8, #0x4d
    strb r2, [r3, #2]
    strb sb, [r3, #3]
    ldrb sb, [r10]
    ldrb r3, [r10, #1]
    add r2, r7, r0
    add r0, r7, r12
    strb sb, [r11]
    strb r3, [r11, #1]
    ldrb r12, [r10, #2]
    ldrb r10, [r10, #3]
    add sb, r8, #0x55
    mov r3, #5
    strb r12, [r11, #2]
    strb r10, [r11, #3]
    ldrb r10, [r8, #0x48]
    strb r10, [r7, #0xac]
    ldrsb r10, [r8, #0x49]
    strb r10, [r7, #0x108]
    ldrb r10, [r8, #0x4a]
    strb r10, [r7, #0x109]
    ldrb r10, [r8, #0x4b]
    strb r10, [r7, #0x10b]
    ldrb r10, [r8, #0x4c]
    strb r10, [r7, #0x10d]
    ldrb r11, [r1]
    ldrb r10, [r1, #1]
    strb r11, [r2]
    strb r10, [r2, #1]
    ldrb r10, [r1, #2]
    ldrb r1, [r1, #3]
    strb r10, [r2, #2]
    strb r1, [r2, #3]
    ldrb r1, [r8, #0x51]
    strb r1, [r7, #0x113]
    ldrb r1, [r8, #0x52]
    strb r1, [r7, #0x114]
    ldrb r1, [r8, #0x53]
    strb r1, [r7, #0x11b]
    ldrb r1, [r8, #0x54]
    strb r1, [r7, #0x11c]
L873ec:
    ldrb r2, [sb], #1
    ldrb r1, [sb], #1
    subs r3, r3, #1
    strb r2, [r0], #1
    strb r1, [r0], #1
    bne L873ec
    add r1, r8, #0x5f
    ldr r0, =0x00000127
    ldrb r2, [r1]
    ldrb r1, [r1, #1]
    add r0, r7, r0
    add sb, r8, #0x61
    strb r2, [r0]
    strb r1, [r0, #1]
    ldrb r3, [sb]
    ldrb r1, [sb, #1]
    add r0, r7, #0x13c
    ldr r2, =0x00000142
    strb r3, [r0]
    strb r1, [r0, #1]
    ldrb r10, [sb, #2]
    ldrb r3, [sb, #3]
    add r1, r8, #0x65
    ldr sb, =0x00000146
    strb r10, [r0, #2]
    strb r3, [r0, #3]
    ldrb r11, [r1]
    ldrb r10, [r1, #1]
    add r3, r7, r2
    ldr r0, =0x0000014a
    strb r11, [r3]
    strb r10, [r3, #1]
    ldrb r10, [r1, #2]
    ldrb r1, [r1, #3]
    add r2, r8, #0x69
    add r11, r7, sb
    strb r10, [r3, #2]
    strb r1, [r3, #3]
    ldrb r10, [r2]
    ldrb r3, [r2, #1]
    ldr r1, =0x0000014e
    add sb, r8, #0x6d
    strb r10, [r11]
    strb r3, [r11, #1]
    ldrb r10, [r2, #2]
    ldrb r12, [r2, #3]
    add r2, r7, r0
    ldr r3, =0x00000152
    strb r10, [r11, #2]
    strb r12, [r11, #3]
    ldrb r11, [sb]
    ldrb r10, [sb, #1]
    add r0, r8, #0x71
    add r1, r7, r1
    strb r11, [r2]
    strb r10, [r2, #1]
    ldrb r11, [sb, #2]
    ldrb r12, [sb, #3]
    add sb, r8, #0x75
    add r10, r7, r3
    strb r11, [r2, #2]
    strb r12, [r2, #3]
    ldrb r12, [r0]
    ldrb r11, [r0, #1]
    add r3, r7, #0x54
    add r2, r8, #0x90
    strb r12, [r1]
    strb r11, [r1, #1]
    ldrb r11, [r0, #2]
    ldrb r12, [r0, #3]
    mov r0, #8
    strb r11, [r1, #2]
    strb r12, [r1, #3]
    ldrb r11, [sb]
    ldrb r1, [sb, #1]
    strb r11, [r10]
    strb r1, [r10, #1]
    ldrb r11, [sb, #2]
    ldrb r1, [sb, #3]
    strb r11, [r10, #2]
    strb r1, [r10, #3]
L87530:
    ldrb sb, [r2], #1
    ldrb r1, [r2], #1
    subs r0, r0, #1
    strb sb, [r3], #1
    strb r1, [r3], #1
    bne L87530
    add r10, r8, #0xa0
    ldrb r3, [r10]
    ldrb r2, [r10, #1]
    add r0, r7, #0x66
    ldr r1, =0x00000156
    strb r3, [r0]
    strb r2, [r0, #1]
    ldrb sb, [r10, #2]
    ldrb r3, [r10, #3]
    add r2, r8, #0xa4
    add r10, r7, #0x3d
    strb sb, [r0, #2]
    strb r3, [r0, #3]
    ldrb r3, [r2]
    ldrb r2, [r2, #1]
    add r0, r8, #0xa6
    add sb, r7, #0x3f
    strb r3, [r10]
    strb r2, [r10, #1]
    ldrb r2, [r0]
    ldrb r3, [r0, #1]
    add r0, r7, r1
    add r1, r8, #0xa8
    strb r2, [sb]
    mov r2, #0x30
    strb r3, [sb, #1]
    bl func_02034494
    ldr r0, =0x000001b6
    add r1, r8, #0xd8
    add r0, r7, r0
    mov r2, #0x48
    bl func_02034494
    add r0, r8, #0x120
    ldr r1, =0x0000022e
    ldr r2, =0x00000232
    ldrb sb, [r0]
    add r10, r7, r2
    ldrb r3, [r0, #1]
    add r1, r7, r1
    ldr r2, =0x00000236
    strb sb, [r1]
    strb r3, [r1, #1]
    add r3, r7, r2
    ldrb r11, [r0, #2]
    ldrb sb, [r0, #3]
    add r0, r8, #0x124
    add r2, r8, #0x128
    strb r11, [r1, #2]
    strb sb, [r1, #3]
    ldr r1, =0x0000023a
    ldrb r11, [r0]
    ldrb sb, [r0, #1]
    add r1, r7, r1
    strb r11, [r10]
    strb sb, [r10, #1]
    ldrb sb, [r0, #2]
    ldrb r12, [r0, #3]
    ldr r11, =0x0000023e
    add r0, r8, #0x12c
    strb sb, [r10, #2]
    strb r12, [r10, #3]
    add r10, r7, r11
    add r12, r8, #0x130
    str r12, [sp, #0x30]
    ldr r12, =0x00000242
    ldrb r11, [r2]
    ldrb sb, [r2, #1]
    add lr, r7, r12
    strb r11, [r3]
    strb sb, [r3, #1]
    ldrb sb, [r2, #2]
    ldrb r2, [r2, #3]
    add r11, r8, #0x134
    str r11, [sp, #4]
    strb sb, [r3, #2]
    strb r2, [r3, #3]
    add sb, r8, #0x138
    str sb, [sp, #0xc]
    ldr r11, =0x00000246
    ldrb r3, [r0]
    ldrb r2, [r0, #1]
    ldr sb, =0x0000024a
    add r12, r7, r11
    strb r3, [r1]
    strb r2, [r1, #1]
    ldrb r2, [r0, #2]
    ldrb r0, [r0, #3]
    add r3, r7, sb
    add sb, r8, #0x13c
    strb r2, [r1, #2]
    strb r0, [r1, #3]
    ldr r0, [sp, #0x30]
    str sb, [sp, #0x18]
    ldrb r1, [r0]
    ldrb r0, [r0, #1]
    ldr sb, =0x0000024e
    add r2, r7, sb
    add sb, r8, #0x140
    strb r1, [r10]
    str sb, [sp, #0x1c]
    ldr sb, =0x00000252
    strb r0, [r10, #1]
    ldr r0, [sp, #0x30]
    add r1, r7, sb
    ldrb sb, [r0, #2]
    ldrb r11, [r0, #3]
    add r0, r8, #0x144
    str r0, [sp, #0x20]
    strb sb, [r10, #2]
    ldr r0, =0x00000256
    strb r11, [r10, #3]
    add sb, r7, r0
    ldr r0, [sp, #4]
    ldrb r10, [r0]
    ldrb r11, [r0, #1]
    add r0, r8, #0x148
    str r0, [sp, #0x24]
    strb r10, [lr]
    ldr r10, [sp, #4]
    strb r11, [lr, #1]
    ldrb r11, [r10, #2]
    ldrb r10, [r10, #3]
    ldr r0, =0x0000025a
    str r10, [sp, #8]
    add r10, r8, #0x14c
    str r10, [sp, #0x34]
    add r10, r7, #0xe4
    str r10, [sp, #0x28]
    strb r11, [lr, #2]
    ldr r10, [sp, #8]
    add r0, r7, r0
    strb r10, [lr, #3]
    ldr r10, [sp, #0xc]
    add r11, r8, #0x150
    ldrb lr, [r10]
    ldrb r10, [r10, #1]
    str r10, [sp, #0x10]
    mov r10, #8
    str r10, [sp, #0x2c]
    ldr r10, [sp, #0x10]
    strb lr, [r12]
    strb r10, [r12, #1]
    ldr r10, [sp, #0xc]
    ldrb lr, [r10, #2]
    ldrb r10, [r10, #3]
    strb lr, [r12, #2]
    strb r10, [r12, #3]
    str r10, [sp, #0x14]
    ldr r10, [sp, #0x18]
    ldr r12, [sp, #0x18]
    ldrb r10, [r10]
    ldrb r12, [r12, #1]
    strb r10, [r3]
    strb r12, [r3, #1]
    ldr r10, [sp, #0x18]
    ldr r12, [sp, #0x18]
    ldrb r10, [r10, #2]
    ldrb r12, [r12, #3]
    strb r10, [r3, #2]
    strb r12, [r3, #3]
    ldr r3, [sp, #0x1c]
    ldrb r10, [r3]
    ldrb r3, [r3, #1]
    strb r10, [r2]
    strb r3, [r2, #1]
    ldr r3, [sp, #0x1c]
    ldrb r10, [r3, #2]
    ldrb r3, [r3, #3]
    strb r10, [r2, #2]
    strb r3, [r2, #3]
    ldr r2, [sp, #0x20]
    ldrb r3, [r2]
    ldrb r2, [r2, #1]
    strb r3, [r1]
    strb r2, [r1, #1]
    ldr r2, [sp, #0x20]
    ldrb r3, [r2, #2]
    ldrb r2, [r2, #3]
    strb r3, [r1, #2]
    strb r2, [r1, #3]
    ldr r1, [sp, #0x24]
    ldrb r2, [r1]
    ldrb r1, [r1, #1]
    strb r2, [sb]
    strb r1, [sb, #1]
    ldr r1, [sp, #0x24]
    ldrb r2, [r1, #2]
    ldrb r1, [r1, #3]
    strb r2, [sb, #2]
    strb r1, [sb, #3]
    ldr r1, [sp, #0x34]
    ldrb r2, [r1]
    ldrb r1, [r1, #1]
    strb r2, [r0]
    strb r1, [r0, #1]
    ldr r1, [sp, #0x34]
    ldrb r2, [r1, #2]
    ldrb r1, [r1, #3]
    strb r2, [r0, #2]
    strb r1, [r0, #3]
L87868:
    ldr r0, [sp, #0x2c]
    ldrb r2, [r11], #1
    subs r0, r0, #1
    str r0, [sp, #0x2c]
    ldrb r1, [r11], #1
    ldr r0, [sp, #0x28]
    strb r2, [r0], #1
    str r0, [sp, #0x28]
    strb r1, [r0], #1
    str r0, [sp, #0x28]
    bne L87868
    ldr r1, [r8, #0x160]
    ldr r0, =0x00000167
    str r1, [r7, #0x260]
    add r1, r8, #0x164
    ldrb sb, [r1]
    ldrb r3, [r1, #1]
    ldr r1, =0x00000169
    ldr r2, =0x0000016b
    strb sb, [r6]
    strb r3, [r6, #1]
    ldrb r3, [r8, #0x166]
    add r0, r8, r0
    add r11, r6, #3
    strb r3, [r6, #2]
    ldrb r10, [r0]
    ldrb r3, [r0, #1]
    add r0, r8, r1
    add sb, r6, #5
    strb r10, [r11]
    strb r3, [r11, #1]
    ldrb r3, [r0]
    ldrb r1, [r0, #1]
    add r0, r8, r2
    add r2, r6, #7
    strb r3, [sb]
    strb r1, [sb, #1]
    ldrb r1, [r0]
    ldrb r0, [r0, #1]
    add sb, r6, #0xc
    add r3, r8, #0x170
    strb r1, [r2]
    strb r0, [r2, #1]
    ldrb r0, [r8, #0x16d]
    mov r2, #4
    strb r0, [r6, #9]
L87920:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [sb], #1
    strb r0, [sb], #1
    bne L87920
    ldrb r2, [r8, #0x178]
    ldr r0, =0x0000017a
    ldr r1, =0x0000017e
    strb r2, [r6, #0x14]
    ldrb r2, [r8, #0x179]
    add r10, r8, r0
    add sb, r5, #4
    strb r2, [r6, #0x2a]
    ldrb r6, [r10]
    ldrb r0, [r10, #1]
    add r3, r8, r1
    mov r2, #0xa
    strb r6, [r5]
    strb r0, [r5, #1]
    ldrb r1, [r10, #2]
    ldrb r0, [r10, #3]
    strb r1, [r5, #2]
    strb r0, [r5, #3]
L87980:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [sb], #1
    strb r0, [sb], #1
    bne L87980
    ldr r0, =0x00000192
    ldr r1, =0x00000196
    add sb, r8, r0
    ldrb r3, [sb]
    ldrb r2, [sb, #1]
    add r0, r5, #0x18
    add r6, r8, r1
    strb r3, [r0]
    strb r2, [r0, #1]
    ldrb r2, [sb, #2]
    ldrb r1, [sb, #3]
    add sb, r5, #0x1c
    mov r3, r4
    strb r2, [r0, #2]
    strb r1, [r0, #3]
    ldrb r1, [r6]
    ldrb r0, [r6, #1]
    add r5, r8, #0x19c
    mov r2, #4
    strb r1, [sb]
    strb r0, [sb, #1]
    ldrb r1, [r6, #2]
    ldrb r0, [r6, #3]
    strb r1, [sb, #2]
    strb r0, [sb, #3]
L879fc:
    ldrb r1, [r5], #1
    ldrb r0, [r5], #1
    subs r2, r2, #1
    strb r1, [r3], #1
    strb r0, [r3], #1
    bne L879fc
    add r5, r4, #0x28
    add r3, r8, #0x1a4
    mov r2, #4
L87a20:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r5], #1
    strb r0, [r5], #1
    bne L87a20
    add r0, r8, #0x1ac
    ldrb r1, [r0]
    ldrb r0, [r0, #1]
    add r2, r4, #0x30
    strb r1, [r2]
    strb r0, [r2, #1]
    ldrb r0, [r7, #0x8d]
    cmp r0, #2
    bne L87a8c
    mov r0, #0
    mov r1, #0x640000
    bl func_ov002_02081144
    mov r0, #1
    mov r1, #0x640000
    bl func_ov002_02081144
    mov r0, #0
    mov r1, #3
    bl func_ov002_0207ffa8
    mov r0, #1
    mov r1, #3
    bl func_ov002_0207ffa8
L87a8c:
    add r5, r4, #0x40
    add r3, r8, #0x1b0
    mov r2, #4
L87a98:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r5], #1
    strb r0, [r5], #1
    bne L87a98
    add r5, r4, #0x48
    add r3, r8, #0x1b8
    mov r2, #4
L87abc:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r5], #1
    strb r0, [r5], #1
    bne L87abc
    add r0, r8, #0x1c0
    ldrb r2, [r0]
    ldrb r1, [r0, #1]
    add r3, r4, #0x50
    ldr r0, =0x000001c2
    strb r2, [r3]
    strb r1, [r3, #1]
    add r2, r8, r0
    ldrb r1, [r2]
    ldrb r0, [r2, #1]
    add r3, r4, #0x54
    strb r1, [r3]
    strb r0, [r3, #1]
    ldrb r1, [r2, #2]
    ldrb r0, [r2, #3]
    strb r1, [r3, #2]
    strb r0, [r3, #3]
    ldrb r0, [r7, #0x10b]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    bne L87b34
    bl func_ov002_020880f0
L87b34:
    add r0, r8, #0x79
    ldrb r1, [r0]
    ldrb r0, [r0, #1]
    add r2, r7, #0xc5
    add r6, r8, #0x7b
    strb r1, [r2]
    strb r0, [r2, #1]
    ldrb r1, [r6]
    ldrb r0, [r6, #1]
    add r3, r7, #0xc7
    add r12, r7, #0xcd
    strb r1, [r3]
    strb r0, [r3, #1]
    ldrb r4, [r6, #2]
    ldrb r0, [r6, #3]
    ldr r11, =0x00000347
    ldr sb, [sp]
    strb r4, [r3, #2]
    strb r0, [r3, #3]
    ldrb r5, [r6, #4]
    ldrb r4, [r6, #5]
    add r0, r8, #0x81
    add sb, sb, r11
    strb r5, [r3, #4]
    strb r4, [r3, #5]
    ldrb r6, [r0]
    ldrb r5, [r0, #1]
    ldr lr, =0x0000034b
    ldr r1, =0x0000034f
    strb r6, [r12]
    strb r5, [r12, #1]
    ldrb r10, [r0, #2]
    ldrb r5, [r0, #3]
    add r6, r8, #0x87
    ldr r2, =0x00000351
    strb r10, [r12, #2]
    strb r5, [r12, #3]
    ldrb r11, [r0, #4]
    ldrb r10, [r0, #5]
    add r5, r8, #0x89
    ldr r0, [sp]
    strb r11, [r12, #4]
    strb r10, [r12, #5]
    ldrb r10, [r6]
    ldrb r11, [r6, #1]
    ldr r12, [sp]
    add r6, r8, #0x8b
    strb r10, [sb]
    strb r11, [sb, #1]
    ldrb r10, [r5]
    ldrb r11, [r5, #1]
    mov sb, r12
    add r1, r12, r1
    strb r10, [r0, lr]!
    strb r11, [r0, #1]
    ldrb r10, [r6]
    ldrb r6, [r6, #1]
    ldr r4, =0x000001c6
    add r5, r8, #0x8d
    strb r10, [r1]
    strb r6, [r1, #1]
    add r0, r8, r4
    ldrb r6, [r5]
    ldrb r1, [r5, #1]
    add sb, sb, r2
    ldr r3, =0x0000021e
    strb r6, [sb]
    strb r1, [sb, #1]
    add r2, r7, r3
    ldrb r5, [r0]
    ldrb r1, [r0, #1]
    add r3, r8, #0x1cc
    add r4, r7, #0x224
    strb r5, [r2]
    strb r1, [r2, #1]
    ldrb r5, [r0, #2]
    ldrb r1, [r0, #3]
    strb r5, [r2, #2]
    strb r1, [r2, #3]
    ldrb r1, [r0, #4]
    ldrb r0, [r0, #5]
    strb r1, [r2, #4]
    strb r0, [r2, #5]
    ldrb r1, [r3]
    ldrb r0, [r3, #1]
    strb r1, [r4]
    strb r0, [r4, #1]
    ldrb r1, [r3, #2]
    ldrb r0, [r3, #3]
    strb r1, [r4, #2]
    strb r0, [r4, #3]
    ldrb r1, [r3, #4]
    ldrb r0, [r3, #5]
    strb r1, [r4, #4]
    strb r0, [r4, #5]
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}