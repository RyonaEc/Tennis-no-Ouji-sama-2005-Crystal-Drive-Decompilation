#include "types.h"

extern u8 data_ov003_020dc844[];
extern u8 data_ov003_020e2f30[];
extern u8 data_ov003_020e3ce0[];
extern u8 data_ov003_020e3d34[];
extern u8 data_ov003_020e3dd0[];
extern u8 data_ov003_020e3f20[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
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
asm void func_ov003_02067bf4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x4c
    ldr r1, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r10, [r1]
    ldr r1, =0x000089e8
    mov sb, #0
    ldr r4, [r2]
    ldr r2, =data_ov003_020dc844
    add r1, r10, r1
    str r1, [sp, #0x3c]
    str r2, [sp, #0x40]
    strh sb, [sp, #0x30]
    strh sb, [sp, #0x32]
    cmp r0, #0
    add r5, r4, #0x50000
    bne L67df8
    mov r0, #0x10
    bl func_02021114
    mov r3, #0x4000000
    mov r8, sb
    ldr r2, [r3]
    ldr r0, =0xffcfffef
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r7, r8
    mov r3, #0x200
L67c68:
    add r6, r10, r8, lsl #1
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
    blo L67c68
    ldrh r0, [r10, #0x4a]
    cmp r0, #0
    beq L67cb0
    mov r0, #0
    bl func_ov003_0204eeb8
L67cb0:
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
    ldr r0, =0x000175a0
    mov r1, #0x100
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x000175a0
    mov r1, #0xa00
    add r0, r5, r0
    mov r2, #0x100
    bl func_02023e58
    ldr r0, =0x000176c0
    mov r1, #0x1500
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x000176c0
    mov r1, #0x3200
    add r0, r5, r0
    mov r2, #0x1500
    bl func_02023e58
    ldr r0, =0x00018bc0
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x00018bc0
    mov r1, #0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x00017040
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x00017040
    mov r1, #0x20
    add r0, r5, r0
    mov r2, r1
    bl func_02023fe4
    add r0, r5, #0x1ac00
    mov r1, #0x20
    bl func_02025c94
    add r0, r5, #0x1ac00
    mov r1, #0x40
    mov r2, #0x20
    bl func_02023fe4
    add r0, r5, #0x1ac00
    mov r1, #0x20
    bl func_02025c94
    add r0, r5, #0x1ac00
    mov r1, #0x60
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x000176a0
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x000176a0
    mov r1, #0x80
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x0001aa00
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0001aa00
    mov r1, #0x180
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    b L68330
L67df8:
    ldr r0, =data_ov003_020e3dd0
    mov r8, sb
    str r0, [sp, #0x40]
    strh sb, [sp, #0x30]
    strh sb, [sp, #0x32]
    strh sb, [sp, #0x44]
    strh sb, [sp, #0x46]
    mov r7, sb
    mov r4, sb
    mov r6, #0xc0
    mov r5, #0x94
L67e24:
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #0x30
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r11, r1, #0x9000
    str r0, [r11, #0x1f8]
    ldrsh r3, [sp, #0x34]
    mov r2, r8, lsl #0xe
    mov r12, r2, lsr #0x10
    str r3, [r11, #0x1f0]
    mov r3, #0x30
    ldrsh r2, [sp, #0x36]
    mul r3, r12, r3
    str r2, [r11, #0x1f4]
    add r2, r3, #0x5c
    str r2, [r11, #0x1e8]
    mov r2, sb, lsl #0xf
    mov r3, r2, lsr #0x10
    add r1, r1, #0x9200
    str r5, [r11, #0x1ec]
    strh r3, [r1, #2]
    mov r1, r4
    mov r2, r4
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x46]
    ldrh r2, [sp, #0x44]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x44]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #8
    blo L67e24
    ldr r0, =data_ov003_020e3d34
    mov r7, #0
    str r0, [sp, #0x40]
    strh r7, [sp, #0x30]
    strh r7, [sp, #0x32]
    strh r7, [sp, #0x44]
    strh r7, [sp, #0x46]
    mov r4, #0x190
    mov r8, #0x3c
    mov r0, #0xc0
    str r0, [sp]
    mov r6, #0x30
    mov r5, #0x48
    mov r0, #4
    str r0, [sp, #4]
    mov r0, #1
    str r0, [sp, #8]
L67f04:
    ldr r1, [sp]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x30
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0x34]
    add r11, r1, #0x9200
    mov r1, r4, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0x36]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #4]
    str r12, [sb, #0x1f4]
    str r6, [sb, #0x1e8]
    str r5, [sb, #0x1ec]
    ldr r2, [sp, #8]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x46]
    ldrh r2, [sp, #0x44]
    add r1, r8, #1
    add r0, r4, r0
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x44]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x3f
    blo L67f04
    mov r0, #0xc0
    str r0, [sp, #0xc]
    mov r0, #4
    mov r8, #0x3f
    mov r7, #0
    mov r6, #0x48
    mov r5, #0x4f
    str r0, [sp, #0x10]
L67fac:
    ldr r1, [sp, #0xc]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x30
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0x34]
    add r11, r1, #0x9200
    mov r1, r4, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0x36]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x10]
    str r12, [sb, #0x1f4]
    str r6, [sb, #0x1e8]
    str r5, [sb, #0x1ec]
    mov r2, r7
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x46]
    ldrh r2, [sp, #0x44]
    add r1, r8, #1
    add r0, r4, r0
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x44]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x41
    blo L67fac
    mov r0, #0xc0
    str r0, [sp, #0x14]
    mov r0, #4
    mov r8, #0x41
    mov r7, #0
    mov r6, #0x82
    mov r5, #0x4f
    str r0, [sp, #0x18]
L68054:
    ldr r1, [sp, #0x14]
    mov r0, r7
    mov r2, r8
    add r3, sp, #0x30
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0x34]
    add r11, r1, #0x9200
    mov r1, r4, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0x36]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x18]
    str r12, [sb, #0x1f4]
    str r6, [sb, #0x1e8]
    str r5, [sb, #0x1ec]
    mov r2, r7
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x46]
    ldrh r2, [sp, #0x44]
    add r1, r8, #1
    add r0, r4, r0
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x44]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x43
    blo L68054
    ldr r1, =data_ov003_020e3ce0
    mov r7, #0
    mov r0, #5
    str r1, [sp, #0x40]
    strh r7, [sp, #0x30]
    strh r7, [sp, #0x32]
    strh r0, [sp, #0x44]
    strh r7, [sp, #0x46]
    mov sb, #0x50
    mov r8, #8
    mov r4, #0x7c
    mov r5, #0x12
    mov r0, #1
    str r0, [sp, #0x1c]
    mov r11, #0xc0
    mov r6, #0xa0
L6811c:
    mov r0, r7
    mov r1, r11
    mov r2, r8
    add r3, sp, #0x30
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r2, r1, #0x9000
    str r0, [r2, #0x1f8]
    ldrsh r3, [sp, #0x34]
    cmp r8, #8
    str r3, [r2, #0x1f0]
    ldrsh r3, [sp, #0x36]
    str r3, [r2, #0x1f4]
    str r6, [r2, #0x1e8]
    streq r5, [r2, #0x1ec]
    strne r4, [r2, #0x1ec]
    mov r2, sb, lsl #0xf
    mov r3, r2, lsr #0x10
    add r2, r1, #0x9200
    strh r3, [r2, #2]
    ldr r1, [sp, #0x1c]
    mov r2, r7
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x46]
    ldrh r2, [sp, #0x44]
    add r0, r8, #1
    add r3, sb, r1
    mov r1, r0, lsl #0x10
    mov r0, r3, lsl #0x10
    add r2, r2, #1
    mov r8, r1, lsr #0x10
    strh r2, [sp, #0x44]
    cmp r8, #0xa
    mov sb, r0, lsr #0x10
    blo L6811c
    ldr r0, =data_ov003_020e3f20
    mov r6, #0
    str r0, [sp, #0x40]
    strh r6, [sp, #0x30]
    strh r6, [sp, #0x32]
    strh r6, [sp, #0x44]
    strh r6, [sp, #0x46]
    mov r8, #0xc8
    mov r7, #0x14
    mov r0, #0xc0
    str r0, [sp, #0x20]
    mov r5, #0x7c
    mov r4, #0x22
    mov r0, #3
    str r0, [sp, #0x24]
    mov r0, #2
    str r0, [sp, #0x28]
L681f0:
    ldr r1, [sp, #0x20]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0x30
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0x34]
    add r11, r1, #0x9200
    mov r1, r8, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0x36]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x24]
    str r12, [sb, #0x1f4]
    str r5, [sb, #0x1e8]
    str r4, [sb, #0x1ec]
    ldr r2, [sp, #0x28]
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x46]
    ldrh r2, [sp, #0x44]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x44]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x28
    blo L681f0
    ldr r0, =data_ov003_020e2f30
    mov r6, #0
    str r0, [sp, #0x40]
    strh r6, [sp, #0x30]
    strh r6, [sp, #0x32]
    strh r6, [sp, #0x44]
    strh r6, [sp, #0x46]
    mov r8, #0x1f4
    mov r7, #0x32
    mov r5, #0xc0
    mov r4, #0x60
    mov r0, #0xc
    str r0, [sp, #0x2c]
L682ac:
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x30
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0x34]
    add r11, r1, #0x9200
    mov r1, r8, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0x36]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x2c]
    str r12, [sb, #0x1f4]
    str r6, [sb, #0x1e8]
    str r4, [sb, #0x1ec]
    mov r2, r6
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    add r0, r7, #1
    mov r1, r0, lsl #0x10
    ldrh r2, [sp, #0x46]
    mov r7, r1, lsr #0x10
    cmp r7, #0x37
    add r0, r8, r2
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    blo L682ac
    mov r0, #0
    bl func_ov003_0205189c
L68330:
    mov r0, #0
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}