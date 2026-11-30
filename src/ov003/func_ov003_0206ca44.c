#include "types.h"

extern u8 data_ov003_020dc844[];
extern u8 data_ov003_020dca44[];
extern u8 data_ov003_020dcaec[];
extern u8 data_ov003_020e4424[];
extern u8 data_ov003_020e4688[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02008c60();
extern u32 func_020101d0();
extern u32 func_02021114();
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern u32 func_ov003_0204eeb8();
extern u32 func_ov003_020516b4();
extern u32 func_ov003_0205189c();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
asm void func_ov003_0206ca44(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r10, [r2]
    ldr r2, =0x000089e8
    mov r7, #0
    ldr r4, [r1]
    ldr r1, =0x0000b8dc
    ldr r3, =data_ov003_020dc844
    add r2, r10, r2
    str r2, [sp, #0x1c]
    str r3, [sp, #0x20]
    strh r7, [sp, #0x10]
    strh r7, [sp, #0x12]
    cmp r0, #0
    add r5, r10, r1
    add r4, r4, #0x50000
    bne L6cd64
    mov r0, #0x10
    bl func_02021114
    mov r3, #0x4000000
    ldr r2, [r3]
    ldr r0, =0xffcfffef
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    mov sb, r7
    str r0, [r3]
    mov r0, sb
    mov r6, #0x200
L6cac0:
    add r8, r10, sb, lsl #1
    mov r3, sb, lsr #0x1f
    add r1, r8, #0x8900
    rsb r2, r3, sb, lsl #30
    strh r0, [r1, #0xe8]
    adds r1, r3, r2, ror #30
    addeq r1, r8, #0x8000
    streq r6, [r1, #0x9e8]
    add r1, sb, #1
    mov r1, r1, lsl #0x10
    mov sb, r1, lsr #0x10
    cmp sb, #0x200
    blo L6cac0
    ldrh r0, [r10, #0x4a]
    cmp r0, #0
    beq L6cb08
    mov r0, #0
    bl func_ov003_0204eeb8
L6cb08:
    mov r0, #0
    bl func_ov003_0205189c
    mov r0, #0
    bl func_ov003_020516b4
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r10, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r10, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x0000a4a0
    mov r1, #0x2180
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0000a4a0
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x2180
    bl func_02023e58
    ldr r0, =0x0000bb20
    mov r1, #0x600
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0000bb20
    mov r1, #0x2580
    add r0, r4, r0
    mov r2, #0x600
    bl func_02023e58
    bl func_02008c60
    cmp r0, #0
    bne L6cc20
    mov r0, #4
    bl func_020101d0
    cmp r0, #0
    beq L6cbc8
    ldr r0, =0x0000c120
    mov r1, #0x180
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0000c120
    mov r1, #0x2b80
    add r0, r4, r0
    mov r2, #0x180
    bl func_02023e58
    mov r7, #1
L6cbc8:
    mov r0, #5
    bl func_020101d0
    cmp r0, #0
    beq L6cce8
    ldr r0, =0x0000c2a0
    mov r1, #0x180
    add r0, r4, r0
    bl func_02025c94
    cmp r7, #0
    beq L6cc08
    ldr r0, =0x0000c2a0
    mov r1, #0x2d00
    add r0, r4, r0
    mov r2, #0x180
    bl func_02023e58
    b L6cce8
L6cc08:
    ldr r0, =0x0000c2a0
    mov r1, #0x2b80
    add r0, r4, r0
    mov r2, #0x180
    bl func_02023e58
    b L6cce8
L6cc20:
    ldrh r0, [r5, #0x50]
    mov r10, #0
    mov sb, #4
    cmp r0, #4
    bls L6cce8
    ldr r0, =0x0000c2a0
    mov r8, #0x180
    add r6, r4, r0
    mov r0, #0x2d00
    mov r7, #0x2b80
    str r0, [sp]
    mov r11, #1
L6cc50:
    add r0, r5, sb, lsl #1
    ldrh r0, [r0, #0x30]
    cmp r0, #4
    bne L6cc8c
    ldr r0, =0x0000c120
    mov r1, r8
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0000c120
    mov r1, r7
    add r0, r4, r0
    mov r2, r8
    bl func_02023e58
    mov r10, r11
    b L6ccd0
L6cc8c:
    cmp r0, #5
    bne L6ccd0
    mov r0, r6
    mov r1, r8
    bl func_02025c94
    cmp r10, #0
    beq L6ccc0
    ldr r0, =0x0000c2a0
    ldr r1, [sp]
    mov r2, r8
    add r0, r4, r0
    bl func_02023e58
    b L6ccd0
L6ccc0:
    mov r0, r6
    mov r1, r7
    mov r2, r8
    bl func_02023e58
L6ccd0:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    ldrh r1, [r5, #0x50]
    mov sb, r0, lsr #0x10
    cmp sb, r1
    blo L6cc50
L6cce8:
    ldr r0, =0x0000c660
    mov r1, #0x3200
    add r0, r4, r0
    mov r2, #0x1300
    bl func_02023e58
    ldr r0, =0x0000a440
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x0000a460
    mov r1, #0x20
    mov r2, r1
    add r0, r4, r0
    bl func_02023fe4
    ldr r0, =0x0000a480
    mov r1, #0x40
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x0000c620
    mov r1, #0x60
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x0000c640
    mov r1, #0x80
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    b L6d29c
L6cd64:
    ldr r0, =data_ov003_020e4688
    mov sb, r7
    str r0, [sp, #0x20]
    strh r7, [sp, #0x10]
    strh r7, [sp, #0x12]
    strh r7, [sp, #0x24]
    strh r7, [sp, #0x26]
    ldr r5, =data_ov003_020dcaec
    mov r8, r7
    mov r4, r7
    mov r6, #0xc0
L6cd90:
    mov r0, r8
    mov r1, r6
    mov r2, sb
    add r3, sp, #0x10
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r2, sb, r1, r10
    add r1, r2, #0x9000
    str r0, [r1, #0x1f8]
    ldrsh r11, [sp, #0x14]
    mov r3, sb, lsr #1
    mov r3, r3, lsl #0x10
    str r11, [r1, #0x1f0]
    mov r11, r3, lsr #0xf
    ldrsh r3, [sp, #0x16]
    mov r12, r11, lsl #1
    add r11, r11, #1
    str r3, [r1, #0x1f4]
    ldrh r3, [r5, r12]
    mov r11, r11, lsl #1
    add r12, r7, r7, lsr #31
    str r3, [r1, #0x1e8]
    ldrh r11, [r5, r11]
    mov r3, r12, lsl #0xf
    add r2, r2, #0x9200
    str r11, [r1, #0x1ec]
    mov r3, r3, lsr #0x10
    strh r3, [r2, #2]
    mov r1, r4
    mov r2, r4
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x26]
    ldrh r2, [sp, #0x24]
    add r1, sb, #1
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x24]
    mov r0, r1, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x16
    blo L6cd90
    sub r0, r7, #0x18
    mov r0, r0, lsl #0x10
    mov r1, #0x12
    strh r1, [sp, #0x24]
    mov r7, r0, asr #0x10
    mov sb, #0x16
    add r5, sp, #0x10
    ldr r4, =data_ov003_020dcaec
    mov r8, #0
    mov r6, #0xc0
L6ce64:
    mov r0, r8
    mov r1, r6
    mov r2, sb
    mov r3, r5
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r2, sb, r1, r10
    add r1, r2, #0x9000
    str r0, [r1, #0x1f8]
    ldrsh r11, [sp, #0x14]
    add r2, r2, #0x9200
    mov r3, sb, lsr #1
    str r11, [r1, #0x1f0]
    mov r3, r3, lsl #0x10
    mov r11, r3, lsr #0xf
    ldrsh r3, [sp, #0x16]
    mov r12, r11, lsl #1
    add r11, r11, #1
    str r3, [r1, #0x1f4]
    ldrh r3, [r4, r12]
    mov r11, r11, lsl #1
    add r12, r7, r7, lsr #31
    str r3, [r1, #0x1e8]
    ldrh r11, [r4, r11]
    mov r3, r12, lsl #0xf
    mov r3, r3, lsr #0x10
    str r11, [r1, #0x1ec]
    mov r1, r8
    strh r3, [r2, #2]
    mov r2, r8
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x26]
    ldrh r2, [sp, #0x24]
    add r0, sb, #1
    add r3, r7, r1
    mov r1, r0, lsl #0x10
    mov r0, r3, lsl #0x10
    add r2, r2, #1
    mov sb, r1, lsr #0x10
    strh r2, [sp, #0x24]
    cmp sb, #0x1a
    mov r7, r0, asr #0x10
    blo L6ce64
    mov r8, #0xd
    mov r6, #0x1a
    mov r5, #0
    mov r4, #0xc0
L6cf20:
    mov r0, r5
    mov r1, r4
    mov r2, r6
    add r3, sp, #0x10
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r6, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0x14]
    add r11, r1, #0x9200
    mov r1, r8, lsl #1
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0x16]
    mov r3, r1, lsl #1
    add r1, r1, #1
    str r12, [sb, #0x1f4]
    ldr r12, =data_ov003_020dcaec
    mov r2, r1, lsl #1
    ldrh r12, [r12, r3]
    add r1, r7, r7, lsr #31
    mov r1, r1, lsl #0xf
    str r12, [sb, #0x1e8]
    ldr r12, =data_ov003_020dcaec
    mov r3, r1, lsr #0x10
    ldrh r12, [r12, r2]
    mov r1, r5
    mov r2, r5
    str r12, [sb, #0x1ec]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x26]
    ldrh r2, [sp, #0x24]
    add r1, r6, #1
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x24]
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r0, r1, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x20
    blo L6cf20
    mov r6, #0x26
    strh r6, [sp, #0x24]
    mov r8, #0
    mov sb, #0x12c
    mov r7, #0x20
    str r8, [sp, #4]
    mov r4, r8
    mov r5, #0xc0
L6cff8:
    cmp r7, #0x20
    streqh r6, [sp, #0x24]
    cmp r7, #0x22
    streqh r6, [sp, #0x24]
    cmp r7, #0x24
    streqh r6, [sp, #0x24]
    cmp r7, #0x26
    streqh r6, [sp, #0x24]
    cmp r7, #0x28
    streqh r6, [sp, #0x24]
    cmp r7, #0x2a
    ldr r0, [sp, #4]
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x10
    streqh r6, [sp, #0x24]
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add r12, r1, #0x9000
    str r0, [r12, #0x1f8]
    ldrsh r2, [sp, #0x14]
    add r11, r1, #0x9200
    add r1, sb, sb, lsr #31
    str r2, [r12, #0x1f0]
    ldrsh lr, [sp, #0x16]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str lr, [r12, #0x1f4]
    str r4, [r12, #0x1e8]
    str r5, [r12, #0x1ec]
    mov r1, r4
    mov r2, r4
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x26]
    ldrh r2, [sp, #0x24]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x24]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x2c
    blo L6cff8
    mov sb, #0xfc
    mov r8, #0x2c
    add r11, sp, #0x10
    mov r5, #2
    mov r7, #0
    mov r6, #0xc0
    mov r4, #0x1c
L6d0dc:
    mov r0, r7
    mov r1, r6
    mov r2, r8
    mov r3, r11
    bl func_ov003_02051fb4
    mla r2, r8, r4, r10
    add r12, r2, #0x9000
    str r0, [r12, #0x1f8]
    ldrsh r1, [sp, #0x14]
    add r3, sb, sb, lsr #31
    mov r3, r3, lsl #0xf
    str r1, [r12, #0x1f0]
    ldrsh r1, [sp, #0x16]
    mov r3, r3, lsr #0x10
    add r2, r2, #0x9200
    str r1, [r12, #0x1f4]
    str r7, [r12, #0x1e8]
    str r7, [r12, #0x1ec]
    strh r3, [r2, #2]
    cmp r8, #0x2e
    bhs L6d140
    mov r1, r5
    mov r2, r7
    bl func_ov003_020520a0
    b L6d14c
L6d140:
    mov r1, r7
    mov r2, r7
    bl func_ov003_020520a0
L6d14c:
    ldrh r1, [sp, #0x26]
    ldrh r2, [sp, #0x24]
    add r0, r8, #1
    add r3, sb, r1
    mov r1, r0, lsl #0x10
    mov r0, r3, lsl #0x10
    add r2, r2, #1
    mov r8, r1, lsr #0x10
    strh r2, [sp, #0x24]
    cmp r8, #0x30
    mov sb, r0, asr #0x10
    blo L6d0dc
    ldr r0, =data_ov003_020e4424
    mov r7, #0
    str r0, [sp, #0x20]
    strh r7, [sp, #0x10]
    strh r7, [sp, #0x12]
    strh r7, [sp, #0x24]
    strh r7, [sp, #0x26]
    mov sb, #0x190
    mov r8, #0x32
    mov r0, #7
    str r0, [sp, #8]
    mov r4, #6
    mov r5, #5
    mov r0, #4
    str r0, [sp, #0xc]
    mov r6, #0xc0
L6d1bc:
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #0x10
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r2, r1, #0x9000
    str r0, [r2, #0x1f8]
    cmp r8, #0x3c
    sublo r2, r8, #0x32
    addlo r2, r2, r2, lsr #31
    movlo r2, r2, lsl #0xf
    movlo r2, r2, lsr #0x10
    blo L6d210
    cmp r8, #0x3c
    moveq r2, r5
    beq L6d210
    cmp r8, #0x40
    movlo r2, r4
    ldrhs r2, [sp, #8]
L6d210:
    mov r3, r2, lsl #1
    ldrsh r2, [sp, #0x14]
    add r11, r1, #0x9000
    mov r12, r3, lsl #1
    str r2, [r11, #0x1f0]
    ldrsh r2, [sp, #0x16]
    add r3, r3, #1
    add r1, r1, #0x9200
    str r2, [r11, #0x1f4]
    ldr r2, =data_ov003_020dca44
    ldrh r2, [r2, r12]
    mov r12, r3, lsl #1
    add r3, sb, sb, lsr #31
    str r2, [r11, #0x1e8]
    ldr r2, =data_ov003_020dca44
    mov r3, r3, lsl #0xf
    ldrh r2, [r2, r12]
    mov r3, r3, lsr #0x10
    str r2, [r11, #0x1ec]
    strh r3, [r1, #2]
    ldr r1, [sp, #0xc]
    mov r2, r7
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x26]
    ldrh r2, [sp, #0x24]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x24]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x42
    blo L6d1bc
L6d29c:
    mov r0, #0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}