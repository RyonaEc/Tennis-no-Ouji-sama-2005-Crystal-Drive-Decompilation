#include "types.h"

extern u8 data_ov003_020dc844[];
extern u8 data_ov003_020e87f0[];
extern u8 data_ov003_020e88e0[];
extern u8 data_ov003_020e8afc[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02021114();
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
asm void func_ov003_020bb128(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r8, [r2]
    ldr r4, [r1]
    add r2, sp, #0x20
    mov sb, #0
    strh sb, [r2]
    strh sb, [r2, #2]
    add r3, sp, #0x24
    strh sb, [r3]
    ldr r1, =0x000089e8
    add r2, sp, #0x28
    strh sb, [r3, #2]
    strh sb, [r2]
    strh sb, [r2, #2]
    ldr r2, =data_ov003_020dc844
    add r1, r8, r1
    str r1, [sp, #0x38]
    str r2, [sp, #0x3c]
    strh sb, [sp, #0x2c]
    strh sb, [sp, #0x2e]
    cmp r0, #0
    add r4, r4, #0x50000
    bne Lbb2d0
    mov r0, #0x10
    bl func_02021114
    mov r3, #0x4000000
    mov r7, sb
    ldr r2, [r3]
    ldr r0, =0xffcfffef
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r6, r7
    mov r3, #0x200
Lbb1c0:
    add r5, r8, r7, lsl #1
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
    blo Lbb1c0
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r8, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x000447c0
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x000447c0
    mov r1, #0x140
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x000447e0
    mov r1, #0x1e00
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x000447e0
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x1e00
    bl func_02023e58
    ldr r0, =0x0004d5e0
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0004d5e0
    mov r1, #0x20
    add r0, r4, r0
    mov r2, r1
    bl func_02023fe4
    ldr r0, =0x0004d600
    mov r1, #0x6c0
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0004d600
    mov r1, #0x2580
    add r0, r4, r0
    mov r2, #0x6c0
    bl func_02023e58
    ldr r0, =0x0004d5e0
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0004d5e0
    mov r1, #0xa0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    b Lbb8b8
Lbb2d0:
    ldr r0, =data_ov003_020e8afc
    mov r7, sb
    str r0, [sp, #0x3c]
    strh sb, [sp, #0x2c]
    strh sb, [sp, #0x2e]
    strh sb, [sp, #0x40]
    strh sb, [sp, #0x42]
    mov r6, sb
    str sb, [sp]
    str sb, [sp, #4]
    mov r5, #0xc0
    mov r4, #0xa
Lbb300:
    mov r2, r7, lsr #0x1f
    mov r0, r7, lsl #0xf
    rsb r1, r2, r7, lsl #31
    mov r10, r0, lsr #0x10
    adds r0, r2, r1, ror #31
    mov r0, r7, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [sp]
    mov r1, r5
    mov r2, r2, lsr #0x10
    add r3, sp, #0x2c
    moveq sb, r6
    streqh r6, [sp, #0x40]
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r8
    mov r2, r10, lsl #1
    add r10, r1, #0x9000
    str r0, [r10, #0x1f8]
    ldrsh r12, [sp, #0x30]
    add r11, r1, #0x9200
    mov r3, r2, lsl #1
    str r12, [r10, #0x1f0]
    ldrsh r12, [sp, #0x32]
    add r1, r2, #1
    mov r2, r1, lsl #1
    str r12, [r10, #0x1f4]
    ldr r12, =data_ov003_020e87f0
    add r1, sb, sb, lsr #31
    ldrh r12, [r12, r3]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r10, #0x1e8]
    ldr r12, =data_ov003_020e87f0
    mov r1, r4
    ldrh r12, [r12, r2]
    ldr r2, [sp, #4]
    str r12, [r10, #0x1ec]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x42]
    ldrh r2, [sp, #0x40]
    add r1, r7, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x40]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0xa
    blo Lbb300
    ldr r0, =data_ov003_020e8afc
    mov sb, #0
    str r0, [sp, #0x3c]
    strh sb, [sp, #0x2c]
    strh sb, [sp, #0x2e]
    strh sb, [sp, #0x40]
    strh sb, [sp, #0x42]
    mov r7, #0xa
    mov r6, sb
    mov r5, sb
    str r7, [sp, #8]
    str sb, [sp, #0xc]
    mov r4, #0xc0
Lbb408:
    mov r2, r7, lsr #0x1f
    mov r0, r7, lsl #0xf
    rsb r1, r2, r7, lsl #31
    mov r10, r0, lsr #0x10
    adds r0, r2, r1, ror #31
    mov r0, r7, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    mov r0, r5
    mov r1, r4
    mov r2, r2, lsr #0x10
    add r3, sp, #0x2c
    moveq sb, r6
    streqh r6, [sp, #0x40]
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r8
    mov r2, r10, lsl #1
    add r10, r1, #0x9000
    str r0, [r10, #0x1f8]
    ldrsh r12, [sp, #0x30]
    add r11, r1, #0x9200
    mov r3, r2, lsl #1
    str r12, [r10, #0x1f0]
    ldrsh r12, [sp, #0x32]
    add r1, r2, #1
    mov r2, r1, lsl #1
    str r12, [r10, #0x1f4]
    ldr r12, =data_ov003_020e87f0
    add r1, sb, sb, lsr #31
    ldrh r12, [r12, r3]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r10, #0x1e8]
    ldr r12, =data_ov003_020e87f0
    ldr r1, [sp, #8]
    ldrh r12, [r12, r2]
    ldr r2, [sp, #0xc]
    str r12, [r10, #0x1ec]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x42]
    ldrh r2, [sp, #0x40]
    add r1, r7, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x40]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x14
    blo Lbb408
    ldr r0, =data_ov003_020e8afc
    mov sb, #0
    str r0, [sp, #0x3c]
    strh sb, [sp, #0x2c]
    strh sb, [sp, #0x2e]
    strh sb, [sp, #0x40]
    strh sb, [sp, #0x42]
    mov r7, #0x14
    mov r6, sb
    str sb, [sp, #0x10]
    str sb, [sp, #0x14]
    mov r5, #0xc0
    mov r4, #0xa
Lbb510:
    mov r2, r7, lsr #0x1f
    mov r0, r7, lsl #0xf
    rsb r1, r2, r7, lsl #31
    mov r10, r0, lsr #0x10
    adds r0, r2, r1, ror #31
    mov r0, r7, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [sp, #0x10]
    mov r1, r5
    mov r2, r2, lsr #0x10
    add r3, sp, #0x2c
    moveq sb, r6
    streqh r6, [sp, #0x40]
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r8
    mov r2, r10, lsl #1
    add r10, r1, #0x9000
    str r0, [r10, #0x1f8]
    ldrsh r12, [sp, #0x30]
    add r11, r1, #0x9200
    mov r3, r2, lsl #1
    str r12, [r10, #0x1f0]
    ldrsh r12, [sp, #0x32]
    add r1, r2, #1
    mov r2, r1, lsl #1
    str r12, [r10, #0x1f4]
    ldr r12, =data_ov003_020e87f0
    add r1, sb, sb, lsr #31
    ldrh r12, [r12, r3]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r10, #0x1e8]
    ldr r12, =data_ov003_020e87f0
    mov r1, r4
    ldrh r12, [r12, r2]
    ldr r2, [sp, #0x14]
    str r12, [r10, #0x1ec]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x42]
    ldrh r2, [sp, #0x40]
    add r1, r7, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x40]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x1e
    blo Lbb510
    ldr r0, =data_ov003_020e88e0
    mov r5, #0
    str r0, [sp, #0x3c]
    strh r5, [sp, #0x2c]
    strh r5, [sp, #0x2e]
    strh r5, [sp, #0x40]
    strh r5, [sp, #0x42]
    mov r7, #0x12c
    mov r6, #0x43
    mov r4, #0xc0
    mov r11, #1
    mov sb, #0x1c
Lbb614:
    mov r0, r6, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    mov r0, r5
    mov r1, r4
    add r3, sp, #0x2c
    mov r2, r2, lsr #0x10
    bl func_ov003_02051fb4
    mla r1, r6, sb, r8
    add r12, r1, #0x9000
    str r0, [r12, #0x1f8]
    ldrsh r2, [sp, #0x30]
    add lr, r1, #0x9200
    add r1, r7, r7, lsr #31
    str r2, [r12, #0x1f0]
    ldrsh r10, [sp, #0x32]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r10, [r12, #0x1f4]
    str r5, [r12, #0x1e8]
    str r5, [r12, #0x1ec]
    mov r1, r11
    mov r2, r5
    strh r3, [lr, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x42]
    ldrh r2, [sp, #0x40]
    add r1, r6, #1
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x40]
    mov r0, r1, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x46
    blo Lbb614
    ldr r5, =data_ov003_020e88e0
    mov r0, #0
    mov r4, #3
    add r3, sp, #0x2c
    mov r1, #0xc0
    mov r2, #0x3c
    str r5, [sp, #0x3c]
    strh r0, [sp, #0x2c]
    strh r0, [sp, #0x2e]
    strh r4, [sp, #0x40]
    strh r0, [sp, #0x42]
    bl func_ov003_02051fb4
    add r3, r8, #0x690
    add r4, r3, #0x9000
    str r0, [r4, #0x1f8]
    ldrsh r1, [sp, #0x30]
    add r5, r3, #0x9200
    mov r2, #0
    str r1, [r4, #0x1f0]
    ldrsh r6, [sp, #0x32]
    mov r3, #0xa0
    mov r1, #1
    str r6, [r4, #0x1f4]
    str r2, [r4, #0x1e8]
    str r2, [r4, #0x1ec]
    strh r3, [r5, #2]
    bl func_ov003_020520a0
    mov r7, #0
    ldrh r2, [sp, #0x40]
    ldr r1, =data_ov003_020e88e0
    mov r0, #6
    add r2, r2, #1
    strh r2, [sp, #0x40]
    strh r0, [sp, #0x40]
    mov r0, #1
    str r1, [sp, #0x3c]
    strh r7, [sp, #0x2c]
    strh r7, [sp, #0x2e]
    strh r7, [sp, #0x42]
    mov r10, #0x14c
    mov sb, #0x3d
    mov r6, #0xc0
    str r0, [sp, #0x18]
    mov r4, #0x1c
Lbb758:
    mov r0, sb, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    mov r0, r7
    mov r1, r6
    add r3, sp, #0x2c
    mov r2, r2, lsr #0x10
    bl func_ov003_02051fb4
    mla r1, sb, r4, r8
    add r11, r1, #0x9000
    str r0, [r11, #0x1f8]
    ldrsh r2, [sp, #0x30]
    add r5, r1, #0x9200
    add r1, r10, r10, lsr #31
    str r2, [r11, #0x1f0]
    ldrsh r12, [sp, #0x32]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r11, #0x1f4]
    ldr r1, [sp, #0x18]
    str r7, [r11, #0x1e8]
    str r7, [r11, #0x1ec]
    mov r2, r1
    strh r3, [r5, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x42]
    ldrh r2, [sp, #0x40]
    add r1, sb, #1
    add r0, r10, r0
    mov r0, r0, lsl #0x10
    mov r10, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x40]
    mov r0, r1, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x40
    blo Lbb758
    ldr r1, =data_ov003_020e88e0
    mov r7, #0
    mov r0, #9
    ldr r10, =0x0000015e
    str r1, [sp, #0x3c]
    strh r7, [sp, #0x2c]
    strh r7, [sp, #0x2e]
    strh r0, [sp, #0x40]
    strh r7, [sp, #0x42]
    mov sb, #0x50
    mov r6, #0xc0
    mov r0, #7
    str r0, [sp, #0x1c]
    mov r4, #0x1c
Lbb824:
    mov r0, sb, lsl #0x10
    mov r0, r0, asr #0x10
    mov r2, r0, lsl #0x10
    mov r0, r7
    mov r1, r6
    add r3, sp, #0x2c
    mov r2, r2, lsr #0x10
    bl func_ov003_02051fb4
    mla r1, sb, r4, r8
    add r11, r1, #0x9000
    str r0, [r11, #0x1f8]
    ldrsh r2, [sp, #0x30]
    add r5, r1, #0x9200
    add r1, r10, r10, lsr #31
    str r2, [r11, #0x1f0]
    ldrsh r12, [sp, #0x32]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r11, #0x1f4]
    str r7, [r11, #0x1e8]
    str r7, [r11, #0x1ec]
    ldr r1, [sp, #0x1c]
    mov r2, r7
    strh r3, [r5, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x42]
    ldrh r2, [sp, #0x40]
    add r1, sb, #1
    add r0, r10, r0
    mov r0, r0, lsl #0x10
    mov r10, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x40]
    mov r0, r1, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x52
    blo Lbb824
Lbb8b8:
    mov r0, #0
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}