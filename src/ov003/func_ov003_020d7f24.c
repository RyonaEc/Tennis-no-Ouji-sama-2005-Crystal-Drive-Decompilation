#include "types.h"

extern u8 data_ov003_020dc844[];
extern u8 data_ov003_020e3dd0[];
extern u8 data_ov003_020e3f20[];
extern u8 data_ov003_020e40a0[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02021114();
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_0205be78();
asm void func_ov003_020d7f24(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x4c
    ldr r1, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr sb, [r1]
    ldr r1, =0x000089e8
    mov r10, #0
    ldr r3, [r2]
    ldr r2, =data_ov003_020dc844
    add r1, sb, r1
    str r1, [sp, #0x40]
    str r2, [sp, #0x44]
    strh r10, [sp, #0x34]
    strh r10, [sp, #0x36]
    cmp r0, #0
    add r4, r3, #0x50000
    bne Ld80d8
    mov r0, #0x10
    bl func_02021114
    mov r3, #0x4000000
    mov r7, r10
    ldr r2, [r3]
    ldr r0, =0xffcfffef
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r6, r7
    mov r3, #0x200
Ld7f98:
    add r5, sb, r7, lsl #1
    mov r2, r7, lsr #0x1f
    add r0, r5, #0x8900
    rsb r1, r2, r7, lsl #30
    strh r6, [r0, #0xe8]
    adds r0, r2, r1, ror #30
    addeq r0, r5, #0x8000
    streq r3, [r0, #0x9e8]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x200
    blo Ld7f98
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, sb, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, sb, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x0000d660
    mov r1, #0x400
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0000d660
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x400
    bl func_02023e58
    mov r0, #0
    mov r1, #5
    mov r2, r0
    bl func_ov003_0205be78
    add r5, r4, r0
    mov r0, r5
    mov r1, #0x400
    bl func_02025c94
    mov r0, r5
    mov r1, #0x1900
    mov r2, #0x400
    bl func_02023e58
    ldr r0, =0x0000b0a0
    mov r1, #0x1d80
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0000b0a0
    mov r1, #0x3e80
    add r0, r4, r0
    mov r2, #0x1d80
    bl func_02023e58
    ldr r0, =0x0000ce20
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0000ce20
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x0000b080
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0000b080
    mov r1, #0x20
    add r0, r4, r0
    mov r2, r1
    bl func_02023fe4
    ldr r0, =0x0000b080
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0000b080
    mov r1, #0x40
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    b Ld8610
Ld80d8:
    ldr r0, =data_ov003_020e3dd0
    mov r8, r10
    str r0, [sp, #0x44]
    strh r10, [sp, #0x34]
    strh r10, [sp, #0x36]
    strh r10, [sp, #0x48]
    strh r10, [sp, #0x4a]
    mov r7, r10
    mov r4, r10
    mov r6, #0xc0
    mov r5, #0x22
Ld8104:
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #0x34
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, sb
    add r11, r1, #0x9000
    str r0, [r11, #0x1f8]
    ldrsh r3, [sp, #0x38]
    mov r2, r8, lsl #0xe
    mov r12, r2, lsr #0x10
    str r3, [r11, #0x1f0]
    mov r3, #0x30
    ldrsh r2, [sp, #0x3a]
    mul r3, r12, r3
    str r2, [r11, #0x1f4]
    add r2, r3, #0x78
    str r2, [r11, #0x1e8]
    add r2, r10, r10, lsr #31
    mov r2, r2, lsl #0xf
    mov r3, r2, lsr #0x10
    add r1, r1, #0x9200
    str r5, [r11, #0x1ec]
    strh r3, [r1, #2]
    mov r1, r4
    mov r2, r4
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x4a]
    ldrh r2, [sp, #0x48]
    add r1, r8, #1
    add r0, r10, r0
    mov r0, r0, lsl #0x10
    mov r10, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x48]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #4
    blo Ld8104
    ldr r0, =data_ov003_020e3f20
    mov r6, #0
    str r0, [sp, #0x44]
    strh r6, [sp, #0x34]
    strh r6, [sp, #0x36]
    strh r6, [sp, #0x48]
    strh r6, [sp, #0x4a]
    mov r8, #0xc8
    mov r7, #0x14
    mov r11, #0xc0
    mov r5, #0x78
    mov r4, #0x35
Ld81d4:
    mov r0, r6
    mov r1, r11
    mov r2, r7
    add r3, sp, #0x34
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, sb
    add r12, r1, #0x9000
    str r0, [r12, #0x1f8]
    ldrsh r2, [sp, #0x38]
    add lr, r1, #0x9200
    add r1, r8, r8, lsr #31
    str r2, [r12, #0x1f0]
    ldrsh r10, [sp, #0x3a]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r10, [r12, #0x1f4]
    str r5, [r12, #0x1e8]
    str r4, [r12, #0x1ec]
    mov r1, r6
    mov r2, r6
    strh r3, [lr, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x4a]
    ldrh r2, [sp, #0x48]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x48]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x18
    blo Ld81d4
    ldr r0, =data_ov003_020e40a0
    mov r8, #0
    str r0, [sp, #0x44]
    strh r8, [sp, #0x34]
    strh r8, [sp, #0x36]
    strh r8, [sp, #0x48]
    strh r8, [sp, #0x4a]
    mov r4, #0x274
    mov r10, #0x18
    mov r0, #0xc0
    str r0, [sp]
    mov r7, #0x3d
    mov r6, #0x5c
    mov r0, #2
    str r0, [sp, #4]
Ld829c:
    ldr r1, [sp]
    mov r0, r8
    mov r2, r10
    add r3, sp, #0x34
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r10, r1, sb
    add r11, r1, #0x9000
    str r0, [r11, #0x1f8]
    ldrsh r2, [sp, #0x38]
    add r5, r1, #0x9200
    add r1, r4, r4, lsr #31
    str r2, [r11, #0x1f0]
    ldrsh r12, [sp, #0x3a]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r11, #0x1f4]
    str r7, [r11, #0x1e8]
    str r6, [r11, #0x1ec]
    ldr r1, [sp, #4]
    mov r2, r8
    strh r3, [r5, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x4a]
    ldrh r2, [sp, #0x48]
    add r1, r10, #1
    add r0, r4, r0
    mov r0, r0, lsl #0x10
    mov r4, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x48]
    mov r0, r1, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0x1a
    blo Ld829c
    mov r0, #0xc0
    str r0, [sp, #8]
    mov r0, #2
    mov r10, #0x1a
    mov r8, #0
    mov r7, #0x85
    mov r6, #0x5c
    str r0, [sp, #0xc]
Ld8348:
    ldr r1, [sp, #8]
    mov r0, r8
    mov r2, r10
    add r3, sp, #0x34
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r10, r1, sb
    add r11, r1, #0x9000
    str r0, [r11, #0x1f8]
    ldrsh r2, [sp, #0x38]
    add r5, r1, #0x9200
    add r1, r4, r4, lsr #31
    str r2, [r11, #0x1f0]
    ldrsh r12, [sp, #0x3a]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r11, #0x1f4]
    str r7, [r11, #0x1e8]
    str r6, [r11, #0x1ec]
    ldr r1, [sp, #0xc]
    mov r2, r8
    strh r3, [r5, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x4a]
    ldrh r2, [sp, #0x48]
    add r1, r10, #1
    add r0, r4, r0
    mov r0, r0, lsl #0x10
    mov r4, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x48]
    mov r0, r1, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0x1c
    blo Ld8348
    ldr r1, =data_ov003_020e40a0
    mov r8, #0
    mov r0, #0x28
    str r1, [sp, #0x44]
    strh r8, [sp, #0x34]
    strh r8, [sp, #0x36]
    strh r0, [sp, #0x48]
    strh r8, [sp, #0x4a]
    mov r7, #0x32
    str r8, [sp, #0x10]
    str r8, [sp, #0x18]
    mov r6, #0xc0
    mov r5, #0x48
    mov r4, #0x15c
    mov r0, #2
    str r0, [sp, #0x14]
Ld8414:
    ldr r0, [sp, #0x10]
    mov r1, r6
    mov r2, r7
    add r3, sp, #0x34
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, sb
    add r3, r1, #0x9000
    str r0, [r3, #0x1f8]
    add r10, r1, #0x9200
    ldrsh r2, [sp, #0x38]
    mov r1, #0xd
    mul r1, r8, r1
    str r2, [r3, #0x1f0]
    ldrsh r12, [sp, #0x3a]
    add r11, r1, #0x4c
    ldr r1, [sp, #0x14]
    str r12, [r3, #0x1f4]
    str r11, [r3, #0x1e8]
    str r5, [r3, #0x1ec]
    ldr r2, [sp, #0x18]
    mov r3, r4
    strh r4, [r10, #2]
    bl func_ov003_020520a0
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    cmp r7, #0x3b
    mov r8, r0, lsr #0x10
    blo Ld8414
    ldr r1, =data_ov003_020e40a0
    mov r8, #0
    mov r0, #0x28
    str r1, [sp, #0x44]
    strh r8, [sp, #0x34]
    strh r8, [sp, #0x36]
    strh r0, [sp, #0x48]
    strh r8, [sp, #0x4a]
    mov r7, #0x1e
    str r8, [sp, #0x1c]
    str r8, [sp, #0x24]
    mov r6, #0xc0
    mov r5, #0x44
    mov r4, #0x15c
    mov r0, #2
    str r0, [sp, #0x20]
Ld84d4:
    ldr r0, [sp, #0x1c]
    mov r1, r6
    mov r2, r7
    add r3, sp, #0x34
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, sb
    add r3, r1, #0x9000
    str r0, [r3, #0x1f8]
    add r10, r1, #0x9200
    ldrsh r2, [sp, #0x38]
    mov r1, #0xd
    mul r1, r8, r1
    str r2, [r3, #0x1f0]
    ldrsh r12, [sp, #0x3a]
    add r11, r1, #0x60
    ldr r1, [sp, #0x20]
    str r12, [r3, #0x1f4]
    str r11, [r3, #0x1e8]
    str r5, [r3, #0x1ec]
    ldr r2, [sp, #0x24]
    mov r3, r4
    strh r4, [r10, #2]
    bl func_ov003_020520a0
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    cmp r7, #0x27
    mov r8, r0, lsr #0x10
    blo Ld84d4
    ldr r0, =data_ov003_020e40a0
    mov r8, #0
    mov r7, #0x28
    str r0, [sp, #0x44]
    strh r8, [sp, #0x34]
    strh r8, [sp, #0x36]
    strh r7, [sp, #0x48]
    strh r8, [sp, #0x4a]
    str r8, [sp, #0x28]
    str r8, [sp, #0x30]
    mov r6, #0xc0
    mov r5, #0x2a
    mov r4, #0x15c
    mov r0, #2
    str r0, [sp, #0x2c]
Ld8590:
    ldr r0, [sp, #0x28]
    mov r1, r6
    mov r2, r7
    add r3, sp, #0x34
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, sb
    add r3, r1, #0x9000
    str r0, [r3, #0x1f8]
    add r10, r1, #0x9200
    ldrsh r2, [sp, #0x38]
    mov r1, #0xd
    mul r1, r8, r1
    str r2, [r3, #0x1f0]
    ldrsh r12, [sp, #0x3a]
    add r11, r1, #0x60
    ldr r1, [sp, #0x2c]
    str r12, [r3, #0x1f4]
    str r11, [r3, #0x1e8]
    str r5, [r3, #0x1ec]
    ldr r2, [sp, #0x30]
    mov r3, r4
    strh r4, [r10, #2]
    bl func_ov003_020520a0
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    cmp r7, #0x31
    mov r8, r0, lsr #0x10
    blo Ld8590
Ld8610:
    mov r0, #0
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}