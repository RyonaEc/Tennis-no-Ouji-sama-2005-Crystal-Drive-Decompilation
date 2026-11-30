#include "types.h"

extern u8 data_ov003_020dc844[];
extern u8 data_ov003_020e3dd0[];
extern u8 data_ov003_020e3f20[];
extern u8 data_ov003_020e40a0[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020056b8();
extern u32 func_02021114();
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern u32 func_ov003_0204eeb8();
extern u32 func_ov003_0205189c();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_0205be78();
asm void func_ov003_020b958c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x29c
    ldr r1, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr sb, [r1]
    ldr r4, [r2]
    mov r3, #0
    ldr r1, =0x000089e8
    ldr r2, =data_ov003_020dc844
    mov r5, r0
    add r1, sb, r1
    add r0, sp, #0x30
    str r1, [sp, #0x24]
    str r2, [sp, #0x28]
    strh r3, [sp, #0x18]
    strh r3, [sp, #0x1a]
    add r4, r4, #0x50000
    bl func_020056b8
    cmp r5, #0
    bne Lb9770
    mov r0, #0x10
    bl func_02021114
    mov r3, #0x4000000
    ldr r2, [r3]
    ldr r0, =0xffcfffef
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r7, #0
    mov r6, r7
    mov r3, #0x200
Lb960c:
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
    blo Lb960c
    ldrh r0, [sb, #0x4a]
    cmp r0, #0
    beq Lb9654
    mov r0, #0
    bl func_ov003_0204eeb8
Lb9654:
    mov r0, #0
    bl func_ov003_0205189c
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, sb, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, sb, r0
    mov r2, #0x400
    bl func_02026a50
    ldrb r0, [sp, #0x31]
    mov r1, #0x400
    mov r0, r0, lsl #0xa
    add r0, r0, #0x19400
    add r5, r4, r0
    mov r0, r5
    bl func_02025c94
    mov r0, r5
    mov r1, #0
    mov r2, #0x400
    bl func_02023e58
    ldr r0, =0x00091800
    mov r1, #0x1d80
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00091800
    mov r1, #0x2580
    add r0, r4, r0
    mov r2, #0x1d80
    bl func_02023e58
    mov r0, #0
    mov r1, #1
    ldrb r2, [sp, #0x32]
    bl func_ov003_0205be78
    add r5, r4, r0
    mov r0, r5
    mov r1, #0x400
    bl func_02025c94
    mov r0, r5
    mov r1, #0x1900
    mov r2, #0x400
    bl func_02023e58
    ldr r0, =0x00018bc0
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00018bc0
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x000917e0
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x000917e0
    mov r1, #0x20
    add r0, r4, r0
    mov r2, r1
    bl func_02023fe4
    ldr r0, =0x000917e0
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x000917e0
    mov r1, #0x40
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    b Lb9b60
Lb9770:
    ldr r0, =data_ov003_020e3dd0
    mov r10, #0
    mov r8, r10
    str r0, [sp, #0x28]
    strh r10, [sp, #0x18]
    strh r10, [sp, #0x1a]
    strh r10, [sp, #0x2c]
    strh r10, [sp, #0x2e]
    mov r7, r10
    mov r4, r10
    mov r6, #0xc0
    mov r5, #0x22
Lb97a0:
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #0x18
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, sb
    add r11, r1, #0x9000
    str r0, [r11, #0x1f8]
    ldrsh r3, [sp, #0x1c]
    mov r2, r8, lsl #0xe
    mov r12, r2, lsr #0x10
    str r3, [r11, #0x1f0]
    mov r3, #0x30
    ldrsh r2, [sp, #0x1e]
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
    ldrh r0, [sp, #0x2e]
    ldrh r2, [sp, #0x2c]
    add r1, r8, #1
    add r0, r10, r0
    mov r0, r0, lsl #0x10
    mov r10, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x2c]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #4
    blo Lb97a0
    ldr r0, =data_ov003_020e3f20
    mov r6, #0
    str r0, [sp, #0x28]
    strh r6, [sp, #0x18]
    strh r6, [sp, #0x1a]
    strh r6, [sp, #0x2c]
    strh r6, [sp, #0x2e]
    mov r8, #0xc8
    mov r7, #0x14
    mov r11, #0xc0
    mov r5, #0x78
    mov r4, #0x35
Lb9870:
    mov r0, r6
    mov r1, r11
    mov r2, r7
    add r3, sp, #0x18
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, sb
    add r12, r1, #0x9000
    str r0, [r12, #0x1f8]
    ldrsh r2, [sp, #0x1c]
    add lr, r1, #0x9200
    add r1, r8, r8, lsr #31
    str r2, [r12, #0x1f0]
    ldrsh r10, [sp, #0x1e]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r10, [r12, #0x1f4]
    str r5, [r12, #0x1e8]
    str r4, [r12, #0x1ec]
    mov r1, r6
    mov r2, r6
    strh r3, [lr, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x2e]
    ldrh r2, [sp, #0x2c]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x2c]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x18
    blo Lb9870
    ldrh r0, [sp, #0x34]
    mov r7, #0
    ldr r2, =data_ov003_020e40a0
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #30
    add r0, r1, r0, ror #30
    and r0, r0, #0xff
    mov r0, r0, lsl #4
    add r0, r0, #0x14c
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    mov r0, r0, lsl #0x10
    str r2, [sp, #0x28]
    strh r7, [sp, #0x18]
    strh r7, [sp, #0x1a]
    strh r7, [sp, #0x2c]
    strh r7, [sp, #0x2e]
    mov r10, r0, asr #0x10
    mov r8, #0xa
    mov r0, #0xc0
    str r0, [sp]
    mov r6, #0x78
    mov r5, #0x47
    mov r0, #1
    str r0, [sp, #4]
Lb9960:
    ldr r1, [sp]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x18
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, sb
    add r11, r1, #0x9000
    str r0, [r11, #0x1f8]
    ldrsh r2, [sp, #0x1c]
    add r4, r1, #0x9200
    add r1, r10, r10, lsr #31
    str r2, [r11, #0x1f0]
    ldrsh r12, [sp, #0x1e]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r11, #0x1f4]
    str r6, [r11, #0x1e8]
    str r5, [r11, #0x1ec]
    ldr r1, [sp, #4]
    mov r2, r7
    strh r3, [r4, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x2e]
    ldrh r2, [sp, #0x2c]
    add r1, r8, #1
    add r0, r10, r0
    mov r0, r0, lsl #0x10
    mov r10, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x2c]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0xc
    blo Lb9960
    ldr r0, =data_ov003_020e40a0
    mov r8, #0
    str r0, [sp, #0x28]
    strh r8, [sp, #0x18]
    strh r8, [sp, #0x1a]
    strh r8, [sp, #0x2c]
    strh r8, [sp, #0x2e]
    mov r4, #0x18c
    mov r10, #0x18
    mov r0, #0xc0
    str r0, [sp, #8]
    mov r7, #0x5f
    mov r6, #0x5c
    mov r0, #2
    str r0, [sp, #0xc]
Lb9a28:
    ldr r1, [sp, #8]
    mov r0, r8
    mov r2, r10
    add r3, sp, #0x18
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r10, r1, sb
    add r11, r1, #0x9000
    str r0, [r11, #0x1f8]
    ldrsh r2, [sp, #0x1c]
    add r5, r1, #0x9200
    add r1, r4, r4, lsr #31
    str r2, [r11, #0x1f0]
    ldrsh r12, [sp, #0x1e]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r11, #0x1f4]
    str r7, [r11, #0x1e8]
    str r6, [r11, #0x1ec]
    ldr r1, [sp, #0xc]
    mov r2, r8
    strh r3, [r5, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x2e]
    ldrh r2, [sp, #0x2c]
    add r1, r10, #1
    add r0, r4, r0
    mov r0, r0, lsl #0x10
    mov r4, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x2c]
    mov r0, r1, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0x1a
    blo Lb9a28
    mov r0, #0xc0
    str r0, [sp, #0x10]
    mov r0, #2
    mov r10, #0x1a
    mov r8, #0
    mov r7, #0xa7
    mov r6, #0x5c
    str r0, [sp, #0x14]
Lb9ad4:
    ldr r1, [sp, #0x10]
    mov r0, r8
    mov r2, r10
    add r3, sp, #0x18
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r10, r1, sb
    add r11, r1, #0x9000
    str r0, [r11, #0x1f8]
    ldrsh r2, [sp, #0x1c]
    add r5, r1, #0x9200
    add r1, r4, r4, lsr #31
    str r2, [r11, #0x1f0]
    ldrsh r12, [sp, #0x1e]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r11, #0x1f4]
    str r7, [r11, #0x1e8]
    str r6, [r11, #0x1ec]
    ldr r1, [sp, #0x14]
    mov r2, r8
    strh r3, [r5, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x2e]
    ldrh r2, [sp, #0x2c]
    add r1, r10, #1
    add r0, r4, r0
    mov r0, r0, lsl #0x10
    mov r4, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x2c]
    mov r0, r1, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0x1c
    blo Lb9ad4
Lb9b60:
    mov r0, #0
    add sp, sp, #0x29c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}