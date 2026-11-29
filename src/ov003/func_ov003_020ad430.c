#include "types.h"

extern u8 data_ov003_020dfa70[];
extern u8 data_ov003_020e380c[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020209c8(u32);
extern u32 func_02023df8();
extern u32 func_02023f7c();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
asm void func_ov003_020ad430(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x5c
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r7, [r2]
    ldr r5, [r1]
    add r4, sp, #0x3c
    mov r1, #0
    strh r1, [r4]
    ldr r3, =0x00008de8
    strh r1, [r4, #2]
    strh r1, [r4, #4]
    ldr r2, =0x0000b8dc
    ldr r4, =data_ov003_020dfa70
    add r3, r7, r3
    str r4, [sp, #0x54]
    str r3, [sp, #0x50]
    strh r1, [sp, #0x44]
    strh r1, [sp, #0x46]
    cmp r0, #0
    add r6, r7, r2
    add r4, r5, #0x50000
    bne Lad51c
    mov r0, #8
    bl func_020209c8
    ldr r3, =0x04001000
    ldr r0, =0xffcfffef
    ldr r2, [r3]
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r8, #0
    mov r6, r8
    mov r3, #0x200
Lad4bc:
    add r5, r7, r8, lsl #1
    mov r2, r8, lsr #0x1f
    add r0, r5, #0x8d00
    rsb r1, r2, r8, lsl #30
    strh r6, [r0, #0xe8]
    adds r0, r2, r1, ror #30
    addeq r0, r5, #0x8000
    streq r3, [r0, #0xde8]
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x70
    blo Lad4bc
    ldr r0, =0x0002fdc0
    mov r1, #0x8000
    add r0, r4, r0
    mov r2, #0x400
    bl func_02023df8
    ldr r0, =0x0002ed20
    mov r1, #0x20
    mov r2, r1
    add r0, r4, r0
    bl func_02023f7c
    b Lad9e0
Lad51c:
    ldr r2, =data_ov003_020e380c
    mov r0, #8
    str r2, [sp, #0x54]
    strh r1, [sp, #0x44]
    strh r1, [sp, #0x46]
    strh r0, [sp, #0x58]
    strh r1, [sp, #0x5a]
    mov r2, #0x64
Lad53c:
    add r0, r6, r1, lsl #1
    ldrh r0, [r0, #0x70]
    cmp r0, #0
    ldreqh r0, [sp, #0x3c]
    movne r1, r2
    addeq r0, r0, #1
    streqh r0, [sp, #0x3c]
    add r0, r1, #1
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #8
    blo Lad53c
    mov r2, #9
    mov r1, #0x64
Lad574:
    add r0, r6, r2, lsl #1
    ldrh r0, [r0, #0x70]
    cmp r0, #0
    ldreqh r0, [sp, #0x3e]
    movne r2, r1
    addeq r0, r0, #1
    streqh r0, [sp, #0x3e]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #0x11
    blo Lad574
    mov r2, #0x12
    mov r1, #0x64
Lad5ac:
    add r0, r6, r2, lsl #1
    ldrh r0, [r0, #0x70]
    cmp r0, #0
    ldreqh r0, [sp, #0x40]
    movne r2, r1
    addeq r0, r0, #1
    streqh r0, [sp, #0x40]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #0x1a
    blo Lad5ac
    mov r0, #0x40
    str r0, [sp, #0x38]
    mov r5, #0
    mov r0, #0x200
    str r0, [sp, #4]
    mov r0, #1
    str r5, [sp, #0xc]
    str r5, [sp]
    mov r4, #0xc0
    mov r11, #0x5f
    mov r8, #0x4e
    mov sb, #0x41
    str r0, [sp, #8]
Lad610:
    ldr r0, [sp]
    mov r1, r4
    mov r2, r5
    add r3, sp, #0x44
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r12, r5, r1, r7
    ldr lr, =0x38e38e39
    add r1, r12, #0x9000
    smull r3, r2, lr, r5
    str r0, [r1, #0xff8]
    ldr r10, [r0]
    str r3, [sp, #0x30]
    orr r3, r10, #0x400
    str r3, [r0]
    ldrsh r10, [sp, #0x48]
    mov r2, r2, asr #1
    mov r3, r5, lsr #0x1f
    ldr lr, =0x00000009
    add r2, r3, r2
    str r10, [r1, #0xff0]
    smull r10, r2, lr, r2
    str r2, [sp, #0x34]
    sub r2, r5, r10
    ldrsh r3, [sp, #0x4a]
    mov r2, r2, lsl #3
    add r2, r2, #0x86
    mov r2, r2, lsl #0x10
    str r3, [r1, #0xff4]
    mov r2, r2, lsr #0x10
    str r2, [r1, #0xfe8]
    ldrh r2, [sp, #0x3c]
    cmp r2, r5
    bhi Lad6c4
    cmp r5, #9
    strlo sb, [r1, #0xfec]
    blo Lad6c8
    cmp r5, #0x12
    strlo r8, [r1, #0xfec]
    blo Lad6c8
    cmp r5, #0x1b
    ldrhs r2, [sp, #0x38]
    strlo r11, [r1, #0xfec]
    strhs r2, [r1, #0xfec]
    b Lad6c8
Lad6c4:
    str r4, [r1, #0xfec]
Lad6c8:
    ldr r1, [sp, #4]
    add r2, r12, #0xa000
    strh r1, [r2, #2]
    add r3, r6, r5, lsl #1
    ldrh r3, [r3, #0x70]
    ldr r1, [sp, #8]
    ldr r2, [sp, #0xc]
    add r3, r3, #0x200
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #9
    blo Lad610
    mov r0, #0x40
    str r0, [sp, #0x14]
    mov r0, #0x5f
    str r0, [sp, #0x10]
    mov r0, #0x200
    str r0, [sp, #0x18]
    mov r0, #1
    mov r10, #9
    mov r8, #0xc0
    mov r4, #0x4e
    mov r5, #0x41
    str r0, [sp, #0x1c]
    mov sb, #0
Lad73c:
    mov r0, sb
    mov r1, r8
    mov r2, r10
    add r3, sp, #0x44
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r12, r10, r1, r7
    add r2, r12, #0x9000
    str r0, [r2, #0xff8]
    ldr r1, =0x38e38e39
    ldr r11, [r0]
    smull lr, r3, r1, r10
    orr r1, r11, #0x400
    str r1, [r0]
    ldrsh r11, [sp, #0x48]
    mov r3, r3, asr #1
    mov r1, r10, lsr #0x1f
    str r11, [r2, #0xff0]
    add r3, r1, r3
    ldr r11, =0x00000009
    ldrsh r1, [sp, #0x4a]
    smull r3, lr, r11, r3
    sub r3, r10, r3
    str r1, [r2, #0xff4]
    mov r1, r3, lsl #3
    add r1, r1, #0x86
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    str r1, [r2, #0xfe8]
    ldrh r3, [sp, #0x3e]
    sub r1, r10, #9
    cmp r3, r1
    bgt Lad7f0
    cmp r10, #9
    strlo r5, [r2, #0xfec]
    blo Lad7f4
    cmp r10, #0x12
    strlo r4, [r2, #0xfec]
    blo Lad7f4
    cmp r10, #0x1b
    ldrlo r1, [sp, #0x10]
    strlo r1, [r2, #0xfec]
    ldrhs r1, [sp, #0x14]
    strhs r1, [r2, #0xfec]
    b Lad7f4
Lad7f0:
    str r8, [r2, #0xfec]
Lad7f4:
    ldr r1, [sp, #0x18]
    add r2, r12, #0xa000
    strh r1, [r2, #2]
    add r3, r6, r10, lsl #1
    ldrh r3, [r3, #0x70]
    ldr r1, [sp, #0x1c]
    mov r2, sb
    add r3, r3, #0x200
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0x12
    blo Lad73c
    mov r0, #0x40
    str r0, [sp, #0x24]
    mov r0, #0x5f
    str r0, [sp, #0x20]
    mov r0, #0x200
    str r0, [sp, #0x28]
    mov r0, #1
    mov r10, #0x12
    mov r8, #0xc0
    mov r4, #0x4e
    mov r5, #0x41
    str r0, [sp, #0x2c]
    mov sb, #0
Lad868:
    mov r0, sb
    mov r1, r8
    mov r2, r10
    add r3, sp, #0x44
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r12, r10, r1, r7
    add r2, r12, #0x9000
    str r0, [r2, #0xff8]
    ldr r1, =0x38e38e39
    ldr r11, [r0]
    smull lr, r3, r1, r10
    orr r1, r11, #0x400
    str r1, [r0]
    ldrsh r11, [sp, #0x48]
    mov r3, r3, asr #1
    mov r1, r10, lsr #0x1f
    str r11, [r2, #0xff0]
    add r3, r1, r3
    ldr r11, =0x00000009
    ldrsh r1, [sp, #0x4a]
    smull r3, lr, r11, r3
    sub r3, r10, r3
    str r1, [r2, #0xff4]
    mov r1, r3, lsl #3
    add r1, r1, #0x86
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    str r1, [r2, #0xfe8]
    ldrh r3, [sp, #0x40]
    sub r1, r10, #0x12
    cmp r3, r1
    bgt Lad91c
    cmp r10, #9
    strlo r5, [r2, #0xfec]
    blo Lad920
    cmp r10, #0x12
    strlo r4, [r2, #0xfec]
    blo Lad920
    cmp r10, #0x1b
    ldrlo r1, [sp, #0x20]
    strlo r1, [r2, #0xfec]
    ldrhs r1, [sp, #0x24]
    strhs r1, [r2, #0xfec]
    b Lad920
Lad91c:
    str r8, [r2, #0xfec]
Lad920:
    ldr r1, [sp, #0x28]
    add r2, r12, #0xa000
    strh r1, [r2, #2]
    add r3, r6, r10, lsl #1
    ldrh r3, [r3, #0x70]
    ldr r1, [sp, #0x2c]
    mov r2, sb
    add r3, r3, #0x200
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0x1b
    blo Lad868
    ldr r5, =data_ov003_020e380c
    mov r0, #0
    mov r4, #8
    add r3, sp, #0x44
    mov r1, #0xc0
    mov r2, #0x1b
    str r5, [sp, #0x54]
    strh r0, [sp, #0x44]
    strh r0, [sp, #0x46]
    strh r4, [sp, #0x58]
    strh r0, [sp, #0x5a]
    bl func_ov003_02051fb4
    add r4, r7, #0x2f4
    add r2, r4, #0x9000
    str r0, [r2, #0xff8]
    ldr r1, [r0]
    mov r6, #0x7d
    orr r1, r1, #0x400
    str r1, [r0]
    ldrsh r1, [sp, #0x48]
    mov r5, #0x5f
    ldr r3, =0x0000020a
    str r1, [r2, #0xff0]
    ldrsh r7, [sp, #0x4a]
    add r4, r4, #0xa000
    mov r1, #1
    str r7, [r2, #0xff4]
    str r6, [r2, #0xfe8]
    str r5, [r2, #0xfec]
    mov r2, #0
    strh r3, [r4, #2]
    bl func_ov003_020520a0
Lad9e0:
    mov r0, #0
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}