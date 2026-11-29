#include "types.h"

extern u8 data_ov003_020e9958[];
extern u8 data_ov003_020e9c28[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02021114();
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
asm void func_ov003_020d5db0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    ldr r1, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr sb, [r1]
    ldr r1, =0x000089e8
    mov r7, #0
    ldr r3, [r2]
    ldr r2, =data_ov003_020e9c28
    add r1, sb, r1
    str r1, [sp, #0x18]
    str r2, [sp, #0x1c]
    strh r7, [sp, #0xc]
    strh r7, [sp, #0xe]
    cmp r0, #0
    add r4, r3, #0x50000
    bne Ld5ec4
    mov r0, #0x10
    bl func_02021114
    mov r3, #0x4000000
    ldr r2, [r3]
    ldr r0, =0xffcfffef
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r6, r7
    mov r3, #0x200
Ld5e20:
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
    blo Ld5e20
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, sb, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, sb, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x0002bb80
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0002bb80
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x0002bba0
    mov r1, #0x3c00
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0002bba0
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x3c00
    bl func_02023e58
    b Ld619c
Ld5ec4:
    ldr r0, =data_ov003_020e9958
    mov r6, r7
    str r0, [sp, #0x1c]
    strh r7, [sp, #0xc]
    strh r7, [sp, #0xe]
    strh r7, [sp, #0x20]
    strh r7, [sp, #0x22]
    str r7, [sp]
    mov r4, r7
    mov r5, #0xc0
    mov r8, #0x1c
Ld5ef0:
    ldr r0, [sp]
    mov r1, r5
    mov r2, r6
    add r3, sp, #0xc
    bl func_ov003_02051fb4
    mla r1, r6, r8, sb
    add r10, r1, #0x9000
    str r0, [r10, #0x1f8]
    ldrsh r2, [sp, #0x10]
    add r11, r1, #0x9200
    mov r1, r7, lsl #0xf
    str r2, [r10, #0x1f0]
    ldrsh r12, [sp, #0x12]
    mov r3, r1, lsr #0x10
    mov r1, r4
    str r12, [r10, #0x1f4]
    str r4, [r10, #0x1e8]
    str r4, [r10, #0x1ec]
    mov r2, r4
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x22]
    ldrh r2, [sp, #0x20]
    add r1, r6, #1
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x20]
    mov r0, r1, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0xd
    blo Ld5ef0
    ldr r0, =data_ov003_020e9958
    mov r7, #0
    mov r6, r7
    str r0, [sp, #0x1c]
    strh r7, [sp, #0xc]
    strh r7, [sp, #0xe]
    strh r7, [sp, #0x20]
    strh r7, [sp, #0x22]
    str r7, [sp, #4]
    mov r4, r7
    mov r5, #0xc0
    mov r8, #0x1c
Ld5fa4:
    ldr r0, [sp, #4]
    mov r1, r5
    mov r2, r6
    add r3, sp, #0xc
    bl func_ov003_02051fb4
    mla r1, r6, r8, sb
    add r10, r1, #0x9000
    str r0, [r10, #0x1f8]
    ldrsh r2, [sp, #0x10]
    add r11, r1, #0x9200
    mov r1, r7, lsl #0xf
    str r2, [r10, #0x1f0]
    ldrsh r12, [sp, #0x12]
    mov r3, r1, lsr #0x10
    mov r1, r4
    str r12, [r10, #0x1f4]
    str r4, [r10, #0x1e8]
    str r4, [r10, #0x1ec]
    mov r2, r4
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x22]
    ldrh r2, [sp, #0x20]
    add r1, r6, #1
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x20]
    mov r0, r1, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0xd
    blo Ld5fa4
    ldr r0, =data_ov003_020e9958
    mov r6, #0
    mov r7, #0xd
    str r0, [sp, #0x1c]
    strh r6, [sp, #0xc]
    strh r6, [sp, #0xe]
    strh r7, [sp, #0x20]
    strh r6, [sp, #0x22]
    mov r8, #0x68
    mov r11, #0xc0
    mov r5, #0x1e
    mov r4, #0x70
Ld6058:
    mov r0, r6
    mov r1, r11
    mov r2, r7
    add r3, sp, #0xc
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, sb
    add r12, r1, #0x9000
    str r0, [r12, #0x1f8]
    ldrsh r2, [sp, #0x10]
    add lr, r1, #0x9200
    mov r1, r8, lsl #0xf
    str r2, [r12, #0x1f0]
    ldrsh r10, [sp, #0x12]
    mov r3, r1, lsr #0x10
    mov r1, r6
    str r10, [r12, #0x1f4]
    str r5, [r12, #0x1e8]
    str r4, [r12, #0x1ec]
    mov r2, r6
    strh r3, [lr, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x22]
    ldrh r2, [sp, #0x20]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x20]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x1a
    blo Ld6058
    ldr r0, =data_ov003_020e9958
    mov r6, #0
    mov r7, #0x23
    str r0, [sp, #0x1c]
    strh r6, [sp, #0xc]
    strh r6, [sp, #0xe]
    strh r7, [sp, #0x20]
    strh r6, [sp, #0x22]
    mov r8, #0x118
    mov r0, #0xc0
    str r0, [sp, #8]
    mov r5, #0x40
    mov r4, #0x70
Ld6114:
    ldr r1, [sp, #8]
    mov r0, r6
    mov r2, r7
    add r3, sp, #0xc
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, sb
    add r10, r1, #0x9000
    str r0, [r10, #0x1f8]
    ldrsh r2, [sp, #0x10]
    add r11, r1, #0x9200
    mov r1, r8, lsl #0xf
    str r2, [r10, #0x1f0]
    ldrsh r12, [sp, #0x12]
    mov r3, r1, lsr #0x10
    mov r1, r6
    str r12, [r10, #0x1f4]
    str r5, [r10, #0x1e8]
    str r4, [r10, #0x1ec]
    mov r2, r6
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x22]
    ldrh r2, [sp, #0x20]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x20]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x2c
    blo Ld6114
Ld619c:
    mov r0, #0
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}