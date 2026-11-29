#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020048e8();
extern u32 func_02020224();
extern u32 func_0202093c();
extern u32 func_02020a44();
extern u32 func_020218f4();
extern u32 func_02021a54();
extern u32 func_020233f0();
extern u32 func_0202343c();
extern u32 func_020234b0();
extern u32 func_02023a38();
extern u32 func_02023d38();
extern u32 func_0202404c();
extern u32 func_02025c94();
extern u32 func_020269d0();
extern u32 func_020269ec();
asm void func_ov003_020d739c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r6, [r2]
    ldr r4, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #0
    add r5, r6, r1
    add r7, r4, #0x50000
    beq Ld73d4
    cmp r0, #1
    beq Ld7504
    b Ld7744
Ld73d4:
    mov r0, #4
    bl func_02020a44
    mov r0, #0x80
    bl func_0202093c
    mov r0, #0
    bl func_02020224
    ldr r3, =0x04001008
    ldr r0, =0x00008090
    ldrh r1, [r3]
    ldr r2, =0x0400100a
    ldr r4, =0x00009c90
    and r1, r1, #0x43
    orr r0, r1, r0
    strh r0, [r3]
    ldrh r5, [r2]
    ldr r1, =0x0400100c
    ldr r0, =0x0000861c
    and r5, r5, #0x43
    orr r4, r5, r4
    strh r4, [r2]
    ldrh r5, [r1]
    ldr r8, =0x0400100e
    ldr r4, =0x00004404
    and r5, r5, #0x43
    orr r0, r5, r0
    strh r0, [r1]
    ldrh r7, [r8]
    add r5, r6, #0xad00
    mov r0, #0
    and r7, r7, #0x43
    orr r4, r7, r4
    strh r4, [r8]
    ldrh r7, [r3]
    mov lr, #0x80
    add r4, r6, #0xae00
    bic r6, r7, #3
    orr r6, r6, #2
    strh r6, [r3]
    ldrh r3, [r2]
    ldr r12, =0x000001fe
    ldr r7, =0x04001010
    bic r3, r3, #3
    orr r3, r3, #2
    strh r3, [r2]
    ldrh r2, [r1]
    mov r8, #0x1fc0000
    ldr r6, =0x0400101c
    bic r2, r2, #3
    strh r2, [r1]
    ldrh sb, [r1]
    ldr r2, =0x000001ff
    ldr r3, =0x01ff0000
    bic sb, sb, #3
    orr sb, sb, #3
    strh sb, [r1]
    strh r0, [r5, #0xfc]
    strh lr, [r5, #0xfe]
    strh r0, [r4]
    strh r12, [r4, #2]
    str r8, [r7]
    str r0, [r6]
    ldrh r6, [r4]
    ldrh r1, [r4, #2]
    ldr r0, =0x04001018
    and r4, r6, r2
    and r1, r3, r1, lsl #16
    orr r1, r4, r1
    str r1, [r0]
    ldrh r4, [r5, #0xfc]
    ldrh r1, [r5, #0xfe]
    ldr r0, =0x04001014
    and r2, r4, r2
    and r1, r3, r1, lsl #16
    orr r1, r2, r1
    str r1, [r0]
    b Ld7744
Ld7504:
    mov r0, #0
    str r0, [sp]
    ldr r0, [sp]
    mov r1, r5
    mov r2, #0x800
    bl func_020048e8
    ldr r0, =0x00014640
    mov r1, #0x1a0
    add r0, r7, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x00014660
    ldr r1, =0x0621c020
    add r0, r7, r0
    mov r2, #0x2400
    bl func_020269d0
    mov r12, #0
    mov r0, r12
    ldr r6, =0x0000d001
Ld7550:
    add r1, r12, #5
    mov r3, r0
    mov r2, r12, lsl #5
    mov r1, r1, lsl #5
Ld7560:
    add r7, r3, #1
    add lr, r3, r2
    add r8, r3, r1
    mov r3, r7, lsl #0x10
    mov r3, r3, lsr #0x10
    add lr, lr, r6
    mov r7, r8, lsl #1
    strh lr, [r5, r7]
    cmp r3, #0x20
    blo Ld7560
    add r1, r12, #1
    mov r1, r1, lsl #0x10
    mov r12, r1, lsr #0x10
    cmp r12, #9
    blo Ld7550
    mov r0, r5
    mov r1, #0x800
    bl func_02025c94
    bl func_020218f4
    mov r1, r0
    mov r0, r5
    mov r2, #0x800
    bl func_020269ec
    mov r0, r4
    mov r1, #0x200
    bl func_02025c94
    bl func_020234b0
    mov r0, r4
    mov r1, #0
    mov r2, #0x200
    bl func_0202343c
    mov r0, r4
    mov r1, #0x2000
    mov r2, #0x200
    bl func_0202343c
    bl func_020233f0
    add r0, r4, #0x8c00
    mov r1, #0x3dc0
    bl func_02025c94
    add r0, r4, #0x8c00
    mov r1, #0x40
    mov r2, #0x3dc0
    bl func_02023a38
    add r0, r4, #0x34c0
    mov r1, #0x2c80
    bl func_02025c94
    add r0, r4, #0x34c0
    mov r1, #0x3e00
    mov r2, #0x2c80
    bl func_02023a38
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, r5
    mov r2, #0x800
    bl func_020048e8
    mov r0, r5
    mov r1, #0x800
    bl func_02025c94
    mov r0, r5
    mov r1, #0x800
    mov r2, r1
    bl func_02023d38
    ldr r0, =0x0000c9c0
    mov r2, #0
    add lr, r4, r0
    mov r0, r2
Ld766c:
    add r3, r2, #0x10
    mov r1, r0
    mov r12, r2, lsl #5
    mov r3, r3, lsl #5
Ld767c:
    add r6, r1, r12
    mov r6, r6, lsl #1
    ldrh r8, [lr, r6]
    add r6, r1, #1
    add r7, r1, r3
    mov r1, r6, lsl #0x10
    mov r1, r1, lsr #0x10
    add r8, r8, #1
    mov r6, r7, lsl #1
    strh r8, [r5, r6]
    cmp r1, #0x20
    blo Ld767c
    add r1, r2, #1
    mov r1, r1, lsl #0x10
    mov r2, r1, lsr #0x10
    cmp r2, #8
    blo Ld766c
    ldr r0, =0x00006140
    mov r3, #0
    add r1, r4, r0
    mov r0, r3
Ld76d0:
    add r4, r3, #1
    mov r2, r0
    mov r12, r4, lsl #5
    mov r4, r3, lsl #5
Ld76e0:
    add r6, r2, r12
    mov r6, r6, lsl #1
    ldrh r7, [r1, r6]
    add r6, r2, #1
    add lr, r2, r4
    mov r2, r6, lsl #0x10
    mov r2, r2, lsr #0x10
    add r7, r7, #0xf8
    mov r6, lr, lsl #1
    strh r7, [r5, r6]
    cmp r2, #0x20
    blo Ld76e0
    add r2, r3, #1
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    cmp r3, #0x10
    blo Ld76d0
    mov r0, r5
    mov r1, #0x800
    bl func_02025c94
    bl func_02021a54
    mov r1, r0
    mov r0, r5
    mov r2, #0x800
    bl func_020269ec
Ld7744:
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}