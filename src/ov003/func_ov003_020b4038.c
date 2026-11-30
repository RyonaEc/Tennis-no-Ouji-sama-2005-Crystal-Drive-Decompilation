#include "types.h"

extern u8 data_ov003_020dfc50[];
extern u8 data_ov003_020dfc5c[];
extern u8 data_ov003_020dfc80[];
extern u8 data_ov003_020dfc98[];
extern u8 data_ov003_020e5318[];
extern u8 data_ov003_020e54e0[];
extern u8 data_ov003_020e5edc[];
extern u8 data_ov003_020e5f24[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u8 data_ov003_020eb730[];
extern u8 data_ov003_020eb750[];
extern u32 func_02008c60();
extern u32 func_020208b0();
extern u32 func_020209c8(u32);
extern u32 func_02023df8();
extern u32 func_02023f7c();
extern u32 func_ov003_0204e46c();
extern u32 func_ov003_0205108c();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_020524f8();
asm void func_ov003_020b4038(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    ldr r1, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr sb, [r1]
    ldr r3, =0x00008de8
    mov r1, #0
    ldr r4, [r2]
    ldr r2, =0x0000b8dc
    ldr r5, =data_ov003_020dfc80
    add r3, sb, r3
    str r3, [sp, #0x30]
    str r5, [sp, #0x34]
    strh r1, [sp, #0x24]
    strh r1, [sp, #0x26]
    add r6, sb, r2
    add r5, r4, #0x50000
    ldr r3, =data_ov003_020eb730
    mov r8, r1
Lb4084:
    add r2, r1, #1
    mov r2, r2, lsl #0x10
    mov r7, r1, lsl #1
    mov r1, r2, lsr #0x10
    strh r8, [r3, r7]
    cmp r1, #0x10
    blo Lb4084
    cmp r0, #0
    bne Lb42a8
    mov r0, #8
    bl func_020209c8
    mov r0, #0x100
    bl func_020208b0
    ldr r3, =0x04001000
    ldr r0, =0xffcfffef
    ldr r2, [r3]
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r10, #0
    mov r0, r10
    mov r7, #0x200
Lb40e0:
    add r8, sb, r10, lsl #1
    mov r3, r10, lsr #0x1f
    add r1, r8, #0x8d00
    rsb r2, r3, r10, lsl #30
    strh r0, [r1, #0xe8]
    adds r1, r3, r2, ror #30
    addeq r1, r8, #0x8000
    streq r7, [r1, #0xde8]
    add r1, r10, #1
    mov r1, r1, lsl #0x10
    mov r10, r1, lsr #0x10
    cmp r10, #0x200
    blo Lb40e0
    add r0, r5, #0x7100
    mov r1, #0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =data_ov003_020dfc98
    mov r1, #0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00007120
    mov r1, #0x20
    mov r2, r1
    add r0, r5, r0
    bl func_02023f7c
    ldr r0, =0x00007140
    mov r1, #0
    add r0, r5, r0
    mov r2, #0xc00
    bl func_02023df8
    ldr r0, =0x00007d40
    mov r1, #0x80
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    bl func_02008c60
    cmp r0, #2
    bne Lb4208
    ldrh r0, [r6, #0x7c]
    cmp r0, #0
    beq Lb41a0
    ldr r0, =0x00007d60
    mov r1, #0xa0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    b Lb421c
Lb41a0:
    ldr r0, =0x00007d40
    mov r6, #0
    add r7, r5, r0
    ldr r2, =data_ov003_020eb730
Lb41b0:
    mov r3, r6, lsl #1
    add r0, r6, #1
    ldrh r1, [r7, r3]
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    strh r1, [r2, r3]
    cmp r6, #0x10
    blo Lb41b0
    mov r0, #0
    ldr r3, =data_ov003_020eb750
    mov r1, r0
    bl func_ov003_020524f8
    ldr r0, =data_ov003_020eb750
    mov r1, #0xa0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00007d60
    mov r1, #0xa0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    b Lb421c
Lb4208:
    ldr r0, =0x00007d60
    mov r1, #0xa0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
Lb421c:
    ldr r0, =0x0001d340
    mov r1, #0xc0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r2, =0x00007d40
    mov r0, #0
    ldr r3, =data_ov003_020eb730
    mov r1, r0
    add r2, r5, r2
    bl func_ov003_020524f8
    ldr r0, =0x0001d340
    mov r1, #0xc0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =data_ov003_020eb730
    mov r1, #0xe0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00007d80
    mov r1, #0xc80
    add r0, r5, r0
    mov r2, #0x2000
    bl func_02023df8
    ldr r0, =0x00017360
    mov r1, #0xc8
    add r0, r4, r0
    bl func_ov003_0205108c
    ldr r0, =0x00017240
    mov r1, #0x1e0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    b Lb48ec
Lb42a8:
    ldr r0, =data_ov003_020e5edc
    strh r8, [sp, #0x24]
    str r0, [sp, #0x34]
    strh r8, [sp, #0x26]
    strh r8, [sp, #0x38]
    strh r8, [sp, #0x3a]
    mov r8, #0xe
    ldr r5, =data_ov003_020dfc5c
    mov r7, #0
    mov r6, #0xc0
    mov r4, #1
Lb42d4:
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #0x24
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, sb
    add r10, r1, #0x9000
    str r0, [r10, #0xff8]
    ldrsh r2, [sp, #0x28]
    add r11, r1, #0xa000
    sub r1, r8, #0xe
    str r2, [r10, #0xff0]
    ldrsh r3, [sp, #0x2a]
    mov r1, r1, lsl #1
    mov r2, r1, lsl #1
    str r3, [r10, #0xff4]
    ldrh r3, [r5, r2]
    add r1, r1, #1
    mov r2, r1, lsl #1
    str r3, [r10, #0xfe8]
    ldrh r12, [r5, r2]
    mov r1, r7
    mov r2, r4
    str r12, [r10, #0xfec]
    mov r3, r7
    strh r7, [r11, #2]
    bl func_ov003_020520a0
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x12
    blo Lb42d4
    ldr r1, =data_ov003_020e5edc
    mov r7, #0
    mov r0, #4
    str r1, [sp, #0x34]
    strh r7, [sp, #0x24]
    strh r7, [sp, #0x26]
    strh r0, [sp, #0x38]
    strh r7, [sp, #0x3a]
    mov r8, #0xa
    mov r6, #0xc0
    mov r5, #0x20
    mov r4, #1
Lb4388:
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #0x24
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, sb
    add r10, r1, #0x9000
    str r0, [r10, #0xff8]
    ldrsh r2, [sp, #0x28]
    add r11, r1, #0xa000
    sub r1, r8, #0xa
    str r2, [r10, #0xff0]
    mov r1, r1, lsl #1
    ldrsh r12, [sp, #0x2a]
    mov r3, r1, lsl #1
    add r2, r1, #1
    ldr r1, =data_ov003_020dfc5c
    str r12, [r10, #0xff4]
    ldrh r12, [r1, r3]
    mov r3, r2, lsl #1
    ldr r2, =data_ov003_020dfc5c
    str r12, [r10, #0xfe8]
    ldrh r12, [r2, r3]
    mov r1, r7
    mov r2, r4
    str r12, [r10, #0xfec]
    mov r3, r5
    strh r5, [r11, #2]
    bl func_ov003_020520a0
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0xe
    blo Lb4388
    ldr r0, =data_ov003_020e5f24
    mov r5, #0
    str r0, [sp, #0x34]
    strh r5, [sp, #0x24]
    strh r5, [sp, #0x26]
    strh r5, [sp, #0x38]
    strh r5, [sp, #0x3a]
    mov r6, #0x32
    mov r10, r6
    mov r4, #0xc0
    mov r0, #4
    str r0, [sp]
    mov r0, #1
    str r0, [sp, #4]
Lb444c:
    mov r0, r5
    mov r1, r4
    mov r2, r6
    add r3, sp, #0x24
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r6, r1, sb
    add r7, r1, #0x9000
    str r0, [r7, #0xff8]
    ldr r2, [r0]
    add r8, r1, #0xa000
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r2, [sp, #0x28]
    sub r1, r6, #0x32
    mov r1, r1, lsl #1
    str r2, [r7, #0xff0]
    ldrsh r12, [sp, #0x2a]
    mov r3, r1, lsl #1
    add r1, r1, #1
    str r12, [r7, #0xff4]
    ldr r12, =data_ov003_020dfc50
    mov r11, r1, lsl #1
    ldrh r12, [r12, r3]
    ldr r1, [sp]
    ldr r2, [sp, #4]
    str r12, [r7, #0xfe8]
    ldr r12, =data_ov003_020dfc50
    mov r3, r10
    ldrh r11, [r12, r11]
    str r11, [r7, #0xfec]
    strh r10, [r8, #2]
    bl func_ov003_020520a0
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x35
    blo Lb444c
    ldr r0, =data_ov003_020e5f24
    mov r6, #0
    mov r5, #1
    str r0, [sp, #0x34]
    strh r6, [sp, #0x24]
    strh r6, [sp, #0x26]
    strh r5, [sp, #0x38]
    strh r6, [sp, #0x3a]
    mov r8, #0xa4
    mov r7, #0x1e
    mov r4, #0xc0
    mov r0, #5
    str r0, [sp, #8]
Lb4518:
    mov r0, r6
    mov r1, r4
    mov r2, r7
    add r3, sp, #0x24
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, sb
    add r10, r1, #0x9000
    str r0, [r10, #0xff8]
    ldr r2, [r0]
    add r11, r1, #0xa000
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r12, [sp, #0x28]
    mov r1, r8, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r10, #0xff0]
    ldrsh r12, [sp, #0x2a]
    ldr r1, [sp, #8]
    mov r2, r5
    str r12, [r10, #0xff4]
    str r6, [r10, #0xfe8]
    str r6, [r10, #0xfec]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x3a]
    ldrh r2, [sp, #0x38]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x38]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x2d
    blo Lb4518
    ldr r0, =data_ov003_020e54e0
    mov r5, #0
    str r0, [sp, #0x34]
    strh r5, [sp, #0x24]
    strh r5, [sp, #0x26]
    strh r5, [sp, #0x38]
    strh r5, [sp, #0x3a]
    mov r6, #0xc8
    str r5, [sp, #0xc]
    str r5, [sp, #0x10]
    mov r4, #0xc0
    mov r10, #0xf
Lb45dc:
    ldr r0, [sp, #0xc]
    mov r1, r4
    mov r7, r0
    mov r2, r5
    add r3, sp, #0x24
    strh r7, [sp, #0x38]
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r5, r1, sb
    add r7, r1, #0x9000
    str r0, [r7, #0xff8]
    ldrsh r2, [sp, #0x28]
    add r8, r1, #0xa000
    mov r1, r5, lsl #1
    str r2, [r7, #0xff0]
    ldrsh r12, [sp, #0x2a]
    mov r3, r1, lsl #1
    add r1, r1, #1
    str r12, [r7, #0xff4]
    ldr r12, =data_ov003_020dfc5c
    mov r11, r1, lsl #1
    ldrh r12, [r12, r3]
    ldr r2, [sp, #0x10]
    mov r1, r10
    str r12, [r7, #0xfe8]
    ldr r12, =data_ov003_020dfc5c
    mov r3, r6
    ldrh r11, [r12, r11]
    str r11, [r7, #0xfec]
    strh r6, [r8, #2]
    bl func_ov003_020520a0
    add r0, r5, #1
    mov r1, r0, lsl #0x10
    ldrh r2, [sp, #0x3a]
    mov r5, r1, lsr #0x10
    cmp r5, #4
    mov r0, r2, lsl #0xf
    add r0, r6, r0, lsr #16
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    blo Lb45dc
    ldr r0, =data_ov003_020e5f24
    mov r5, #0
    str r0, [sp, #0x34]
    strh r5, [sp, #0x24]
    strh r5, [sp, #0x26]
    strh r5, [sp, #0x38]
    strh r5, [sp, #0x3a]
    mov r6, #0x35
    mov r4, #0xc0
    mov r10, #0x32
    mov r0, #4
    str r0, [sp, #0x14]
    mov r0, #1
    str r0, [sp, #0x18]
Lb46b8:
    mov r0, r5
    mov r1, r4
    mov r2, r6
    add r3, sp, #0x24
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r6, r1, sb
    add r7, r1, #0x9000
    str r0, [r7, #0xff8]
    ldr r2, [r0]
    add r8, r1, #0xa000
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r2, [sp, #0x28]
    sub r1, r6, #0x35
    mov r1, r1, lsl #1
    str r2, [r7, #0xff0]
    ldrsh r12, [sp, #0x2a]
    mov r3, r1, lsl #1
    add r1, r1, #1
    str r12, [r7, #0xff4]
    ldr r12, =data_ov003_020dfc50
    mov r11, r1, lsl #1
    ldrh r12, [r12, r3]
    ldr r1, [sp, #0x14]
    ldr r2, [sp, #0x18]
    str r12, [r7, #0xfe8]
    ldr r12, =data_ov003_020dfc50
    mov r3, r10
    ldrh r11, [r12, r11]
    str r11, [r7, #0xfec]
    strh r10, [r8, #2]
    bl func_ov003_020520a0
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x37
    blo Lb46b8
    ldr r0, =data_ov003_020e5f24
    mov r6, #0
    mov r5, #1
    str r0, [sp, #0x34]
    strh r6, [sp, #0x24]
    strh r6, [sp, #0x26]
    strh r5, [sp, #0x38]
    strh r6, [sp, #0x3a]
    mov r8, #0xa4
    mov r7, #0x3c
    mov r4, #0xc0
    mov r0, #5
    str r0, [sp, #0x1c]
Lb4784:
    mov r0, r6
    mov r1, r4
    mov r2, r7
    add r3, sp, #0x24
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, sb
    add r10, r1, #0x9000
    str r0, [r10, #0xff8]
    ldr r2, [r0]
    add r11, r1, #0xa000
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r12, [sp, #0x28]
    mov r1, r8, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r10, #0xff0]
    ldrsh r12, [sp, #0x2a]
    ldr r1, [sp, #0x1c]
    mov r2, r5
    str r12, [r10, #0xff4]
    str r6, [r10, #0xfe8]
    str r6, [r10, #0xfec]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x3a]
    ldrh r2, [sp, #0x38]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x38]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x4b
    blo Lb4784
    mov r6, #0
    ldr r1, =data_ov003_020e5318
    strh r6, [sp, #0x3a]
    mov r0, #0x23
    ldr r8, =0x000007da
    str r1, [sp, #0x34]
    strh r0, [sp, #0x38]
    strh r6, [sp, #0x24]
    strh r6, [sp, #0x26]
    strh r6, [sp, #0x3a]
    mov r7, #0x4b
    mov r11, #0xc0
    mov r5, #0xd4
    mov r4, #4
    mov r0, #0xf
    str r0, [sp, #0x20]
Lb4858:
    mov r0, r6
    mov r1, r11
    mov r2, r7
    add r3, sp, #0x24
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, sb
    add r12, r1, #0x9000
    str r0, [r12, #0xff8]
    ldrsh r2, [sp, #0x28]
    add lr, r1, #0xa000
    mov r1, r8, lsl #0xf
    str r2, [r12, #0xff0]
    ldrsh r10, [sp, #0x2a]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x20]
    str r10, [r12, #0xff4]
    str r5, [r12, #0xfe8]
    str r4, [r12, #0xfec]
    mov r2, r6
    strh r3, [lr, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x3a]
    ldrh r2, [sp, #0x38]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x38]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x4d
    blo Lb4858
    add r0, sb, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204e46c
Lb48ec:
    mov r0, #0
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}