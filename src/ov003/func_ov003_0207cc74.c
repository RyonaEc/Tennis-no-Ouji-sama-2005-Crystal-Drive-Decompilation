#include "types.h"

extern u8 data_ov003_020dcf34[];
extern u8 data_ov003_020dcf7c[];
extern u8 data_ov003_020dcf94[];
extern u8 data_ov003_020e2e88[];
extern u8 data_ov003_020e48ec[];
extern u8 data_ov003_020e54e0[];
extern u8 data_ov003_020e56c0[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02021114();
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern u32 func_ov003_0204eeb8();
extern u32 func_ov003_02051134();
extern u32 func_ov003_020516b4();
extern u32 func_ov003_0205189c();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
asm void func_ov003_0207cc74(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    ldr r1, =data_ov003_020eb720
    mov r2, #0
    ldr r10, [r1]
    ldr r1, =0x000089e8
    ldr r3, =data_ov003_020eb724
    ldr r4, =data_ov003_020dcf7c
    add r1, r10, r1
    str r1, [sp, #0x28]
    str r4, [sp, #0x2c]
    strh r2, [sp, #0x1c]
    strh r2, [sp, #0x1e]
    cmp r0, #0
    ldr r4, [r3]
    bne L7cdb0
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
L7cce4:
    add r5, r10, r7, lsl #1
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
    blo L7cce4
    ldrh r0, [r10, #0x4a]
    cmp r0, #0
    beq L7cd2c
    mov r0, #0
    bl func_ov003_0204eeb8
L7cd2c:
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
    ldr r0, =0x000149a0
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x1940
    bl func_02023e58
    ldr r0, =0x00017360
    mov r1, #0x12c
    add r0, r4, r0
    bl func_ov003_02051134
    ldr r0, =0x00014980
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x00017240
    mov r1, #0x1e0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    b L7d518
L7cdb0:
    ldr r4, =data_ov003_020e56c0
    add r3, sp, #0x1c
    mov r0, r2
    mov r1, #0xc0
    str r4, [sp, #0x2c]
    strh r2, [sp, #0x1c]
    strh r2, [sp, #0x1e]
    strh r2, [sp, #0x30]
    strh r2, [sp, #0x32]
    bl func_ov003_02051fb4
    mov sb, r0
    add r3, r10, #0x9000
    str sb, [r3, #0x1f8]
    ldrsh r2, [sp, #0x20]
    mov r6, #0x12
    mov r5, #0x9e
    str r2, [r3, #0x1f0]
    ldrsh r7, [sp, #0x22]
    mov r1, #0
    add r4, r10, #0x9200
    str r7, [r3, #0x1f4]
    str r6, [r3, #0x1e8]
    str r5, [r3, #0x1ec]
    mov r2, r1
    mov r3, r1
    strh r1, [r4, #2]
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x30]
    mov r0, #2
    mov r8, #0x20
    add r1, r1, #1
    strh r1, [sp, #0x30]
    strh r0, [sp, #0x30]
    mov r0, #0x1e
    mov r7, #1
    mov r6, #0
    mov r5, #0xc0
    str r0, [sp]
    mov r4, #0x9e
    mov r11, #0x12
L7ce50:
    cmp r7, #1
    bne L7ce80
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x1c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    mov sb, r0
    add r0, r1, #0x9000
    str sb, [r0, #0x1f8]
L7ce80:
    cmp r7, #2
    bne L7ceb0
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x1c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    mov sb, r0
    add r0, r1, #0x9000
    str sb, [r0, #0x1f8]
L7ceb0:
    mov r0, #0x1c
    mla r2, r7, r0, r10
    ldrsh r0, [sp, #0x20]
    add r1, r2, #0x9000
    add r3, r2, #0x9200
    str r0, [r1, #0x1f0]
    ldrsh r0, [sp, #0x22]
    cmp r7, #1
    mov r2, r6
    str r0, [r1, #0x1f4]
    streq r11, [r1, #0x1e8]
    ldrne r0, [sp]
    streq r4, [r1, #0x1ec]
    strne r0, [r1, #0x1e8]
    strne r4, [r1, #0x1ec]
    strh r8, [r3, #2]
    mov r0, sb
    mov r1, r6
    mov r3, r8
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x32]
    ldrh r2, [sp, #0x30]
    add r0, r7, #1
    add r3, r8, r1, lsr #1
    mov r1, r0, lsl #0x10
    mov r0, r3, lsl #0x10
    add r2, r2, #1
    mov r7, r1, lsr #0x10
    strh r2, [sp, #0x30]
    cmp r7, #3
    mov r8, r0, lsr #0x10
    blo L7ce50
    mov r0, #0xc
    strh r0, [sp, #0x30]
    mov sb, #0x190
    mov r8, #0x28
    add r5, sp, #0x1c
    ldr r4, =data_ov003_020dcf94
    mov r7, #0
    mov r6, #0xc0
L7cf50:
    mov r0, r7
    mov r1, r6
    mov r2, r8
    mov r3, r5
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r2, r1, #0x9000
    str r0, [r2, #0x1f8]
    ldrsh r3, [sp, #0x20]
    add r11, r1, #0x9200
    sub r1, r8, #0x28
    str r3, [r2, #0x1f0]
    mov r3, r1, lsl #1
    ldrsh r1, [sp, #0x22]
    mov r12, r3, lsl #1
    add r3, r3, #1
    str r1, [r2, #0x1f4]
    ldrh r1, [r4, r12]
    mov r12, r3, lsl #1
    mov r3, sb, lsl #0xf
    str r1, [r2, #0x1e8]
    ldrh r12, [r4, r12]
    mov r3, r3, lsr #0x10
    mov r1, r7
    str r12, [r2, #0x1ec]
    strh r3, [r11, #2]
    mov r2, r7
    bl func_ov003_020520a0
    add r0, r8, #1
    add r2, sb, #2
    mov r1, r0, lsl #0x10
    mov r0, r2, lsl #0x10
    mov r8, r1, lsr #0x10
    cmp r8, #0x2e
    mov sb, r0, lsr #0x10
    blo L7cf50
    mov r0, #0xc
    strh r0, [sp, #0x30]
    mov sb, #0x96
    mov r8, #0x2e
    add r5, sp, #0x1c
    ldr r4, =data_ov003_020dcf34
    mov r7, #0
    mov r6, #0xc0
L7d004:
    mov r0, r7
    mov r1, r6
    mov r2, r8
    mov r3, r5
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r2, r1, #0x9000
    str r0, [r2, #0x1f8]
    ldrsh r3, [sp, #0x20]
    add r11, r1, #0x9200
    sub r1, r8, #0x2e
    str r3, [r2, #0x1f0]
    mov r3, r1, lsl #1
    ldrsh r1, [sp, #0x22]
    mov r12, r3, lsl #1
    add r3, r3, #1
    str r1, [r2, #0x1f4]
    ldrh r1, [r4, r12]
    mov r12, r3, lsl #1
    mov r3, sb, lsl #0xf
    str r1, [r2, #0x1e8]
    ldrh r12, [r4, r12]
    mov r3, r3, lsr #0x10
    mov r1, r7
    str r12, [r2, #0x1ec]
    strh r3, [r11, #2]
    mov r2, r7
    bl func_ov003_020520a0
    add r0, r8, #1
    add r2, sb, #2
    mov r1, r0, lsl #0x10
    mov r0, r2, lsl #0x10
    mov r8, r1, lsr #0x10
    cmp r8, #0x30
    mov sb, r0, lsr #0x10
    blo L7d004
    mov r0, #0x16
    strh r0, [sp, #0x30]
    mov r7, #6
    mov r6, #0
    mov r0, #0xc0
    str r0, [sp, #4]
    mov r5, #0xaf
    mov r4, #0x4d
L7d0b8:
    ldr r1, [sp, #4]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0x1c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    mov sb, r0
    add r3, r1, #0x9000
    add r8, r1, #0x9200
    str sb, [r3, #0x1f8]
    ldrsh r11, [sp, #0x20]
    sub r2, r7, #6
    mov r1, #0xa
    mul r1, r2, r1
    str r11, [r3, #0x1f0]
    ldrsh r12, [sp, #0x22]
    add r1, r1, #0xc7
    mov r1, r1, lsl #0x10
    mov r11, r1, lsr #0x10
    str r12, [r3, #0x1f4]
    str r11, [r3, #0x1e8]
    str r5, [r3, #0x1ec]
    mov r1, r6
    mov r2, r6
    strh r4, [r8, #2]
    mov r3, r4
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x30]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #1
    mov r7, r0, lsr #0x10
    strh r1, [sp, #0x30]
    cmp r7, #0xb
    blo L7d0b8
    mov r0, #0x16
    strh r0, [sp, #0x30]
    mov r8, #0x14
    mov r7, #0
    mov r6, #0xc0
    mov r0, #0xde
    str r0, [sp, #8]
    mov r5, #0xa1
    mov r11, #0x7b
    mov r4, #0x55
L7d170:
    cmp r8, #0x14
    bne L7d1a0
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #0x1c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    mov sb, r0
    add r0, r1, #0x9000
    str sb, [r0, #0x1f8]
L7d1a0:
    cmp r8, #0x15
    bne L7d1dc
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #0x1c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    mov sb, r0
    add r0, r1, #0x9000
    str sb, [r0, #0x1f8]
    ldr r0, [sb]
    orr r0, r0, #0x10000000
    str r0, [sb]
L7d1dc:
    mov r0, #0x1c
    mla r2, r8, r0, r10
    ldrsh r0, [sp, #0x20]
    add r1, r2, #0x9000
    add r3, r2, #0x9200
    str r0, [r1, #0x1f0]
    ldrsh r0, [sp, #0x22]
    cmp r8, #0x14
    mov r2, r7
    str r0, [r1, #0x1f4]
    streq r11, [r1, #0x1e8]
    ldrne r0, [sp, #8]
    streq r5, [r1, #0x1ec]
    strne r0, [r1, #0x1e8]
    strne r5, [r1, #0x1ec]
    strh r4, [r3, #2]
    mov r0, sb
    mov r1, r7
    mov r3, r4
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x30]
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #1
    mov r8, r0, lsr #0x10
    strh r1, [sp, #0x30]
    cmp r8, #0x16
    blo L7d170
    mov r0, #0x16
    strh r0, [sp, #0x30]
    mov r8, #0x5d
    mov r7, #0x1e
    mov r6, #0
    mov r5, #0xc0
    mov sb, #0xe
    mov r4, #0x1c
L7d26c:
    mov r0, r6
    mov r1, r5
    mov r2, r7
    add r3, sp, #0x1c
    bl func_ov003_02051fb4
    mla r1, r7, r4, r10
    add r2, r1, #0x9000
    str r0, [r2, #0x1f8]
    cmp r7, #0x1f
    ldreq r2, [r0]
    orreq r2, r2, #0x20000000
    streq r2, [r0]
    sub r2, r7, #0x1e
    mul r3, r2, sb
    add r2, r3, #0xa2
    mov r3, r2, lsl #0x10
    ldrsh r11, [sp, #0x20]
    add r2, r1, #0x9000
    mov r3, r3, lsr #0x10
    str r11, [r2, #0x1f0]
    ldrsh r12, [sp, #0x22]
    add r11, r1, #0x9200
    mov r1, r6
    str r12, [r2, #0x1f4]
    str r6, [r2, #0x1e8]
    str r3, [r2, #0x1ec]
    mov r2, r6
    mov r3, r8
    strh r8, [r11, #2]
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x32]
    ldrh r2, [sp, #0x30]
    add r0, r7, #1
    add r3, r8, r1, lsr #1
    mov r1, r0, lsl #0x10
    mov r0, r3, lsl #0x10
    add r2, r2, #1
    mov r7, r1, lsr #0x10
    strh r2, [sp, #0x30]
    cmp r7, #0x20
    mov r8, r0, lsr #0x10
    blo L7d26c
    ldr r5, =data_ov003_020e54e0
    mov r0, #0
    mov r4, #2
    add r3, sp, #0x1c
    mov r1, #0xc0
    mov r2, #0x20
    str r5, [sp, #0x2c]
    strh r0, [sp, #0x1c]
    strh r0, [sp, #0x1e]
    strh r4, [sp, #0x30]
    strh r0, [sp, #0x32]
    bl func_ov003_02051fb4
    add r4, r10, #0x380
    add r1, r4, #0x9000
    str r0, [r1, #0x1f8]
    ldrsh r3, [sp, #0x20]
    mov r5, #0x42
    mov r2, #0xa5
    str r3, [r1, #0x1f0]
    ldrsh r6, [sp, #0x22]
    add r4, r4, #0x9200
    mov r3, #0x12c
    str r6, [r1, #0x1f4]
    str r5, [r1, #0x1e8]
    str r2, [r1, #0x1ec]
    mov r1, #0xf
    mov r2, #0
    strh r3, [r4, #2]
    bl func_ov003_020520a0
    mov r6, #0
    ldr r0, =data_ov003_020e2e88
    ldr r8, =0x000005dc
    str r0, [sp, #0x2c]
    mov r0, #0xc0
    str r0, [sp, #0xc]
    mov r0, #0xe
    strh r6, [sp, #0x1c]
    strh r6, [sp, #0x1e]
    strh r6, [sp, #0x30]
    strh r6, [sp, #0x32]
    mov r7, #0x21
    mov r5, #0x90
    mov r4, #0xa1
    str r0, [sp, #0x10]
L7d3c4:
    ldr r1, [sp, #0xc]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0x1c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0x20]
    add r11, r1, #0x9200
    mov r1, r8, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0x22]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x10]
    str r12, [sb, #0x1f4]
    str r5, [sb, #0x1e8]
    str r4, [sb, #0x1ec]
    mov r2, r6
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x32]
    ldrh r2, [sp, #0x30]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x30]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x23
    blo L7d3c4
    ldr r0, =data_ov003_020e48ec
    mov r6, #0
    ldr r8, =0x00000578
    str r0, [sp, #0x2c]
    strh r6, [sp, #0x1c]
    strh r6, [sp, #0x1e]
    strh r6, [sp, #0x30]
    strh r6, [sp, #0x32]
    mov r7, #0x46
    mov r0, #0xc0
    str r0, [sp, #0x14]
    mov r5, #0x3e
    mov r4, #0xb1
    mov r0, #0xd
    str r0, [sp, #0x18]
L7d488:
    ldr r1, [sp, #0x14]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0x1c
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add sb, r1, #0x9000
    str r0, [sb, #0x1f8]
    ldrsh r2, [sp, #0x20]
    add r11, r1, #0x9200
    mov r1, r8, lsl #0xf
    str r2, [sb, #0x1f0]
    ldrsh r12, [sp, #0x22]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x18]
    str r12, [sb, #0x1f4]
    str r5, [sb, #0x1e8]
    str r4, [sb, #0x1ec]
    mov r2, r6
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x32]
    ldrh r2, [sp, #0x30]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x30]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x4a
    blo L7d488
    mov r0, #0
    bl func_ov003_0205189c
L7d518:
    mov r0, #0
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}