#include "types.h"

extern u8 data_ov003_020dc844[];
extern u8 data_ov003_020dfbc0[];
extern u8 data_ov003_020dfbf8[];
extern u8 data_ov003_020e3dd0[];
extern u8 data_ov003_020e4688[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02008164();
extern u32 func_02008c44();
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
asm void func_ov003_020b14dc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr sb, [r2]
    ldr r2, =0x000089e8
    mov r7, #0
    ldr r4, [r1]
    ldr r1, =0x0000b8dc
    ldr r3, =data_ov003_020dc844
    add r2, sb, r2
    str r2, [sp, #0x10]
    str r3, [sp, #0x14]
    strh r7, [sp, #4]
    strh r7, [sp, #6]
    cmp r0, #0
    add r5, sb, r1
    add r4, r4, #0x50000
    bne Lb1764
    mov r0, #0x10
    bl func_02021114
    mov r3, #0x4000000
    ldr r2, [r3]
    ldr r0, =0xffcfffef
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r8, r7
    mov r3, #0x200
Lb1554:
    add r6, sb, r8, lsl #1
    mov r2, r8, lsr #0x1f
    add r0, r6, #0x8900
    rsb r1, r2, r8, lsl #30
    strh r7, [r0, #0xe8]
    adds r0, r2, r1, ror #30
    addeq r0, r6, #0x8000
    streq r3, [r0, #0x9e8]
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x200
    blo Lb1554
    ldrh r0, [sb, #0x4a]
    cmp r0, #0
    beq Lb159c
    mov r0, #0
    bl func_ov003_0204eeb8
Lb159c:
    mov r0, #0
    bl func_ov003_0205189c
    mov r0, #0
    bl func_ov003_020516b4
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, sb, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, sb, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x00009de0
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x2180
    bl func_02023e58
    ldr r0, =0x0000bfa0
    mov r1, #0x3200
    add r0, r4, r0
    mov r2, #0x1300
    bl func_02023e58
    ldr r0, =0x00009d80
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x00009da0
    mov r1, #0x20
    add r0, r4, r0
    mov r2, r1
    bl func_02023fe4
    ldr r0, =0x00009dc0
    mov r1, #0x40
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x0000bf60
    mov r1, #0x60
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x0000bf80
    mov r1, #0x80
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x0000d2a0
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0000d2a0
    mov r1, #0xa0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    bl func_02008c44
    cmp r0, #0
    movne r0, #0
    strneh r0, [r5, #0x48]
    moveq r0, #1
    streqh r0, [r5, #0x48]
    bl func_02008164
    cmp r0, #0
    moveq r0, #0
    streqh r0, [r5, #0x4a]
    beq Lb16f8
    bl func_02008164
    cmp r0, #1
    moveq r0, #1
    streqh r0, [r5, #0x4a]
    beq Lb16f8
    bl func_02008164
    cmp r0, #2
    moveq r0, #2
    streqh r0, [r5, #0x4a]
    beq Lb16f8
    bl func_02008164
    cmp r0, #3
    moveq r0, #3
    streqh r0, [r5, #0x4a]
    beq Lb16f8
    bl func_02008164
    cmp r0, #4
    moveq r0, #4
    streqh r0, [r5, #0x4a]
Lb16f8:
    ldrh r2, [r5, #0x48]
    ldr r0, =0x0000d2e0
    mov r1, #0x400
    add r0, r0, r2, lsl #10
    add r0, r4, r0
    bl func_02025c94
    ldrh r2, [r5, #0x48]
    ldr r0, =0x0000d2e0
    mov r1, #0x2580
    add r0, r0, r2, lsl #10
    add r0, r4, r0
    mov r2, #0x400
    bl func_02023e58
    ldrh r2, [r5, #0x4a]
    ldr r0, =0x0000dae0
    mov r1, #0x400
    add r0, r0, r2, lsl #10
    add r0, r4, r0
    bl func_02025c94
    ldrh r2, [r5, #0x4a]
    ldr r0, =0x0000dae0
    mov r1, #0x2980
    add r0, r0, r2, lsl #10
    add r0, r4, r0
    mov r2, #0x400
    bl func_02023e58
    b Lb1bc4
Lb1764:
    ldr r0, =data_ov003_020e3dd0
    strh r7, [sp, #4]
    str r0, [sp, #0x14]
    strh r7, [sp, #6]
    strh r7, [sp, #0x18]
    strh r7, [sp, #0x1a]
    mov r10, #0x12c
    mov r8, #0x32
    mov r6, #0xc0
    mov r5, #0x1a
    mov r4, #5
Lb1790:
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #4
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r2, r8, r1, sb
    add r1, r2, #0x9000
    str r0, [r1, #0x1f8]
    ldr r3, [r0]
    sub r12, r8, #0x32
    orr r3, r3, #0x400
    str r3, [r0]
    ldrsh r3, [sp, #8]
    mov r11, r12, asr #1
    add r11, r12, r11, lsr #30
    str r3, [r1, #0x1f0]
    mov r3, r11, lsl #0xe
    mov r12, r3, lsr #0x10
    mov r11, #0x30
    ldrsh r3, [sp, #0xa]
    mul r11, r12, r11
    str r3, [r1, #0x1f4]
    add r3, r11, #0x68
    str r3, [r1, #0x1e8]
    str r5, [r1, #0x1ec]
    add r1, r10, r10, lsr #31
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    add r2, r2, #0x9200
    strh r3, [r2, #2]
    mov r1, r4
    mov r2, r7
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x1a]
    ldrh r2, [sp, #0x18]
    add r1, r8, #1
    add r0, r10, r0
    mov r0, r0, lsl #0x10
    mov r10, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x18]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x3a
    blo Lb1790
    ldr r0, =data_ov003_020e4688
    mov r8, #0
    mov r7, r8
    str r0, [sp, #0x14]
    strh r8, [sp, #4]
    strh r8, [sp, #6]
    strh r8, [sp, #0x18]
    strh r8, [sp, #0x1a]
    ldr r11, =data_ov003_020dfbf8
    mov r6, r8
    mov r4, r8
    mov r5, #0xc0
Lb1878:
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #4
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, sb
    add r12, r1, #0x9000
    str r0, [r12, #0x1f8]
    ldr r2, [r0]
    add lr, r1, #0x9200
    mov r1, r7, lsr #1
    orr r2, r2, #0x400
    str r2, [r0]
    mov r1, r1, lsl #0x10
    mov r2, r1, lsr #0xf
    ldrsh r1, [sp, #8]
    mov r3, r2, lsl #1
    add r2, r2, #1
    str r1, [r12, #0x1f0]
    ldrsh r10, [sp, #0xa]
    add r1, r8, r8, lsr #31
    mov r2, r2, lsl #1
    str r10, [r12, #0x1f4]
    ldrh r10, [r11, r3]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r10, [r12, #0x1e8]
    ldrh r10, [r11, r2]
    mov r1, r4
    mov r2, r4
    str r10, [r12, #0x1ec]
    strh r3, [lr, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x1a]
    ldrh r2, [sp, #0x18]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x18]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x16
    blo Lb1878
    ldrh r1, [sp, #0x18]
    sub r0, r8, #0x18
    mov r0, r0, lsl #0x10
    sub r1, r1, #4
    strh r1, [sp, #0x18]
    mov r8, r0, asr #0x10
    mov r10, #0x16
    add r5, sp, #4
    ldr r4, =data_ov003_020dfbf8
    mov r7, #0
    mov r6, #0xc0
Lb195c:
    mov r0, r7
    mov r1, r6
    mov r2, r10
    mov r3, r5
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r2, r10, r1, sb
    add r1, r2, #0x9000
    str r0, [r1, #0x1f8]
    ldr r3, [r0]
    add r2, r2, #0x9200
    orr r3, r3, #0x400
    str r3, [r0]
    ldrsh r11, [sp, #8]
    mov r3, r10, lsr #1
    mov r3, r3, lsl #0x10
    str r11, [r1, #0x1f0]
    mov r11, r3, lsr #0xf
    ldrsh r3, [sp, #0xa]
    mov r12, r11, lsl #1
    add r11, r11, #1
    str r3, [r1, #0x1f4]
    ldrh r3, [r4, r12]
    mov r11, r11, lsl #1
    add r12, r8, r8, lsr #31
    str r3, [r1, #0x1e8]
    ldrh r11, [r4, r11]
    mov r3, r12, lsl #0xf
    mov r3, r3, lsr #0x10
    str r11, [r1, #0x1ec]
    mov r1, r7
    strh r3, [r2, #2]
    mov r2, r7
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x1a]
    ldrh r2, [sp, #0x18]
    add r0, r10, #1
    add r3, r8, r1
    mov r1, r0, lsl #0x10
    mov r0, r3, lsl #0x10
    add r2, r2, #1
    mov r10, r1, lsr #0x10
    strh r2, [sp, #0x18]
    cmp r10, #0x1a
    mov r8, r0, asr #0x10
    blo Lb195c
    mov r7, #0xd
    mov r6, #0x1a
    mov r5, #0
    mov r4, #0xc0
Lb1a24:
    mov r0, r5
    mov r1, r4
    mov r2, r6
    add r3, sp, #4
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r6, r1, sb
    add r10, r1, #0x9000
    str r0, [r10, #0x1f8]
    ldr r2, [r0]
    add r11, r1, #0x9200
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r2, [sp, #8]
    mov r1, r7, lsl #1
    mov r3, r1, lsl #1
    str r2, [r10, #0x1f0]
    ldrsh r12, [sp, #0xa]
    add r1, r1, #1
    mov r2, r1, lsl #1
    str r12, [r10, #0x1f4]
    ldr r12, =data_ov003_020dfbf8
    add r1, r8, r8, lsr #31
    ldrh r12, [r12, r3]
    mov r1, r1, lsl #0xf
    mov r3, r1, lsr #0x10
    str r12, [r10, #0x1e8]
    ldr r12, =data_ov003_020dfbf8
    mov r1, r5
    ldrh r12, [r12, r2]
    mov r2, r5
    str r12, [r10, #0x1ec]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x1a]
    ldrh r2, [sp, #0x18]
    add r1, r6, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x18]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    mov r0, r1, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x20
    blo Lb1a24
    mov r7, #0
    mov r6, #0x20
    str r7, [sp]
    mov r4, r7
    mov r5, #0xc0
Lb1afc:
    ldr r0, [sp]
    mov r1, r5
    mov r2, r6
    add r3, sp, #4
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r6, r1, sb
    add r10, r1, #0x9000
    str r0, [r10, #0x1f8]
    ldr r2, [r0]
    add r11, r1, #0x9200
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r2, [sp, #8]
    mov r1, r7, lsr #1
    mov r1, r1, lsl #1
    str r2, [r10, #0x1f0]
    ldrsh r12, [sp, #0xa]
    mov r3, r1, lsl #1
    add r1, r1, #1
    str r12, [r10, #0x1f4]
    ldr r12, =data_ov003_020dfbc0
    mov r2, r1, lsl #1
    ldrh r12, [r12, r3]
    add r1, r8, r8, lsr #31
    mov r1, r1, lsl #0xf
    str r12, [r10, #0x1e8]
    ldr r12, =data_ov003_020dfbc0
    mov r3, r1, lsr #0x10
    ldrh r12, [r12, r2]
    mov r1, r4
    mov r2, r4
    str r12, [r10, #0x1ec]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x1a]
    ldrh r2, [sp, #0x18]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, asr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x18]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x2c
    blo Lb1afc
Lb1bc4:
    mov r0, #0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}