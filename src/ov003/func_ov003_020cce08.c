#include "types.h"

extern u8 data_ov003_020e8eb0[];
extern u8 data_ov003_020e92b0[];
extern u8 data_ov003_020e92c0[];
extern u8 data_ov003_020e9300[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020208b0();
extern u32 func_020209c8(u32);
extern u32 func_02023df8();
extern u32 func_02023f7c();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern u32 func_ov003_0204e46c();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_020cccf8();
asm void func_ov003_020cce08(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r1, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r4, [r1]
    ldr r1, =0x00008de8
    mov r7, #0
    ldr r3, [r2]
    ldr r2, =data_ov003_020e9300
    add r5, r4, r1
    str r5, [sp, #0x10]
    str r2, [sp, #0x14]
    strh r7, [sp, #4]
    strh r7, [sp, #6]
    cmp r0, #0
    add r6, r3, #0x50000
    bne Lcd05c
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
    mov r8, r7
    mov r3, #0x200
Lcce80:
    add r5, r4, r8, lsl #1
    mov r2, r8, lsr #0x1f
    add r0, r5, #0x8d00
    rsb r1, r2, r8, lsl #30
    strh r7, [r0, #0xe8]
    adds r0, r2, r1, ror #30
    addeq r0, r5, #0x8000
    streq r3, [r0, #0xde8]
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x200
    blo Lcce80
    add r0, r4, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Lccee8
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r4, r0
    mov r2, #0x400
    bl func_02026a50
Lccee8:
    ldr r0, =0x00033b00
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00033b00
    mov r1, #0
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00031280
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00031280
    mov r1, #0
    add r0, r6, r0
    mov r2, #0x800
    bl func_02023df8
    ldr r0, =0x00032ae0
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00032ae0
    mov r1, #0x800
    add r0, r6, r0
    mov r2, r1
    bl func_02023df8
    ldr r0, =0x00033b20
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00033b20
    mov r1, #0x1000
    add r0, r6, r0
    mov r2, #0x800
    bl func_02023df8
    ldr r0, =0x00034340
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00034340
    mov r1, #0x1800
    add r0, r6, r0
    mov r2, #0x1200
    bl func_02023df8
    ldr r0, =0x000385e0
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x000385e0
    mov r1, #0x80
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00038600
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00038600
    mov r1, #0x3200
    add r0, r6, r0
    mov r2, #0x400
    bl func_02023df8
    ldr r0, =0x0003cba0
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x0003cba0
    mov r1, #0xa0
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023f7c
    mov r0, #0
    bl func_ov003_020cccf8
    ldr r0, =0x000431c0
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x000431c0
    mov r1, #0x140
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x000431e0
    mov r1, #0x1780
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x000431e0
    mov r1, #0x6400
    add r0, r6, r0
    mov r2, #0x1780
    bl func_02023df8
    b Lcd32c
Lcd05c:
    ldr r11, =data_ov003_020e92b0
    mov r6, #0x46
Lcd064:
    mov r8, #0x1c
    mla r3, r6, r8, r4
    sub r0, r6, #0x46
    mov r1, r0, lsl #1
    add r2, r1, #1
    mov r12, r6, lsl #2
    add lr, r5, r12, lsl #1
    add sb, r3, #0x9000
    mov r1, r1, lsl #1
    str lr, [sb, #0xff8]
    add r10, r3, #0x9200
    ldrh r3, [r11, r1]
    mov r0, r0, lsl #0xc
    mov r2, r2, lsl #1
    str r3, [sb, #0xfe8]
    ldrh r2, [r11, r2]
    mov r1, r7, lsr #1
    orr r0, r0, r7, lsr #1
    str r2, [sb, #0xfec]
    add r2, r6, #1
    strh r1, [r10, #2]
    ldr r1, =0xc00000c0
    add r7, r7, #0x40
    mov r2, r2, lsl #0x10
    mov r3, r7, lsl #0x10
    str r1, [r5, r12, lsl #1]
    mov r6, r2, lsr #0x10
    mov r7, r3, lsr #0x10
    strh r0, [lr, #4]
    cmp r6, #0x49
    blo Lcd064
    ldr r0, =0x000007fc
    add r2, r5, #0x248
    add r7, r4, r0
    ldrh r1, [r11, #0xc]
    ldrh r0, [r11, #0xe]
    add r3, r7, #0x9000
    ldr r6, =0x00000818
    str r2, [r3, #0xff8]
    str r1, [r3, #0xfe8]
    str r0, [r3, #0xfec]
    add r3, r7, #0x9200
    mov r7, #0x60
    strh r7, [r3, #2]
    ldr r3, =0xc00000c0
    ldr r7, =0x00003060
    str r3, [r2]
    add r6, r4, r6
    strh r7, [r2, #4]
    add r5, r5, #0x250
    add r2, r6, #0x9000
    str r5, [r2, #0xff8]
    str r1, [r2, #0xfe8]
    str r0, [r2, #0xfec]
    add r2, r6, #0x9200
    mov r3, #0x84
    strh r3, [r2, #2]
    ldr r2, =0xc00000c0
    ldr r3, =0x00003084
    str r2, [r5]
    strh r3, [r5, #4]
    ldr r2, =0x00008de8
    ldr r5, =0x000040c0
    mov r12, #0x100
    mov r3, #0x4b
    add r10, r4, r2
Lcd16c:
    mla r7, r3, r8, r4
    mov sb, r3, lsl #2
    add r11, r10, sb, lsl #1
    add r2, r7, #0x9000
    str r11, [r2, #0xff8]
    str r1, [r2, #0xfe8]
    mov r6, r12, lsr #1
    add r3, r3, #1
    str r0, [r2, #0xfec]
    add r2, r7, #0x9200
    strh r6, [r2, #2]
    add r2, r12, #2
    mov r3, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r3, r3, lsr #0x10
    str r5, [r10, sb, lsl #1]
    orr r6, r6, #0x3000
    strh r6, [r11, #4]
    cmp r3, #0x4f
    mov r12, r2, lsr #0x10
    blo Lcd16c
    ldr r0, =data_ov003_020e92c0
    add r1, r4, #0x348
    ldrh r11, [r0]
    ldrh sb, [r0, #2]
    add r3, r10, #0xf0
    add r0, r1, #0x9000
    str r3, [r0, #0xff8]
    str r11, [r0, #0xfe8]
    str sb, [r0, #0xfec]
    add r0, r1, #0x9200
    mov r2, #0xc8
    ldr r1, =0xc00040c0
    strh r2, [r0, #2]
    ldr r0, =0x000040c8
    str r1, [r3]
    strh r0, [r3, #4]
    mov r8, #0x14
    ldr r0, =0x00008de8
    ldr r1, =0xc00080c0
    add r6, r4, r0
    mov r10, #0x1c
Lcd214:
    mla r3, r8, r10, r4
    sub r0, r8, #0x14
    mov r5, r8, lsl #2
    mov r0, r0, lsl #5
    add r0, r0, #0x1f4
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    sub r0, r8, #0xf
    add r7, r8, #1
    mov r0, r0, lsl #0xc
    mov r7, r7, lsl #0x10
    mov r8, r7, lsr #0x10
    add r7, r6, r5, lsl #1
    add r12, r3, #0x9000
    add r3, r3, #0x9200
    orr r0, r0, r2, lsr #1
    mov r2, r2, lsr #1
    str r7, [r12, #0xff8]
    str r11, [r12, #0xfe8]
    str sb, [r12, #0xfec]
    strh r2, [r3, #2]
    str r1, [r6, r5, lsl #1]
    strh r0, [r7, #4]
    cmp r8, #0x19
    blo Lcd214
    ldr r1, =data_ov003_020e8eb0
    mov r0, #0x13
    str r1, [sp, #0x14]
    strh r0, [sp, #0x18]
    mov r8, #0x3bc
    mov sb, #0
    mov r7, sb
    str sb, [sp]
    mov r6, #0xc0
    mov r5, #0xa
Lcd2a0:
    mov r0, r7
    mov r1, r6
    mov r2, sb
    add r3, sp, #4
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, sb, r1, r4
    add r10, r1, #0x9000
    str r0, [r10, #0xff8]
    ldrsh r2, [sp, #8]
    add r11, r1, #0xa000
    mov r1, r8, lsl #0xf
    str r2, [r10, #0xff0]
    ldrsh r12, [sp, #0xa]
    mov r3, r1, lsr #0x10
    ldr r2, [sp]
    str r12, [r10, #0xff4]
    mov r1, r5
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x1a]
    ldrh r2, [sp, #0x18]
    add r1, sb, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x18]
    mov r0, r1, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #2
    blo Lcd2a0
    add r0, r4, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204e46c
Lcd32c:
    mov r0, #0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}