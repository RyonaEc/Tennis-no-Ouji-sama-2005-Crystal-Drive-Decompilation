#include "types.h"

extern u8 data_ov003_020e6fe4[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020048e8();
extern u32 func_02020224();
extern u32 func_0202093c();
extern u32 func_02020a44();
extern u32 func_020217e8();
extern u32 func_020218f4();
extern u32 func_02021a00();
extern u32 func_020233f0();
extern u32 func_0202343c();
extern u32 func_020234b0();
extern u32 func_02023a38();
extern u32 func_02023af8();
extern u32 func_02023bb8();
extern u32 func_02023c78();
extern u32 func_02023d38();
extern u32 func_0202404c();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_020269d0();
extern u32 func_020269ec();
asm void func_ov003_020d3a60(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r7, [r2]
    ldr r5, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #0
    add r6, r7, r1
    add r4, r5, #0x50000
    beq Ld3a98
    cmp r0, #1
    beq Ld3bd8
    b Ld3f18
Ld3a98:
    mov r0, #4
    bl func_02020a44
    mov r0, #0
    bl func_02020224
    ldr r6, =0x04001008
    ldr r0, =0x00008090
    ldrh r2, [r6]
    ldr r5, =0x0400100a
    ldr r1, =0x00009c90
    and r2, r2, #0x43
    orr r0, r2, r0
    strh r0, [r6]
    ldrh r2, [r5]
    ldr r4, =0x0400100c
    ldr r0, =0x0000861c
    and r2, r2, #0x43
    orr r1, r2, r1
    strh r1, [r5]
    ldrh r2, [r4]
    ldr r3, =0x0400100e
    ldr r1, =0x0000c204
    and r2, r2, #0x43
    orr r0, r2, r0
    strh r0, [r4]
    ldrh r0, [r3]
    add r12, r7, #0xad00
    mov r2, #0
    and r0, r0, #0x43
    orr r0, r0, r1
    strh r0, [r3]
    ldrh r8, [r6]
    mov r1, #0x1fc
    mov r0, #4
    bic r8, r8, #3
    strh r8, [r6]
    ldrh r8, [r5]
    add r6, r7, #0xae00
    ldr sb, =0x000001fe
    bic r7, r8, #3
    strh r7, [r5]
    ldrh r8, [r4]
    ldr r5, =0x000001ff
    ldr r7, =0x01ff0000
    bic r8, r8, #3
    orr r8, r8, #3
    strh r8, [r4]
    ldrh lr, [r3]
    ldr r8, =0x04001010
    ldr r4, =0x0400101c
    bic lr, lr, #3
    orr lr, lr, #3
    strh lr, [r3]
    strh r2, [r12, #0xf8]
    strh r1, [r12, #0xfa]
    strh r2, [r12, #0xfc]
    strh r0, [r12, #0xfe]
    strh r2, [r6]
    strh sb, [r6, #2]
    ldrh r3, [r12, #0xf8]
    ldrh r0, [r12, #0xfa]
    ldr r1, =0x04001018
    and r3, r3, r5
    and r0, r7, r0, lsl #16
    orr r0, r3, r0
    str r0, [r8]
    str r2, [r4]
    ldrh r3, [r6]
    ldrh r2, [r6, #2]
    ldr r0, =0x04001014
    and r3, r3, r5
    and r2, r7, r2, lsl #16
    orr r2, r3, r2
    str r2, [r1]
    ldrh r2, [r12, #0xfc]
    ldrh r1, [r12, #0xfe]
    and r2, r2, r5
    and r1, r7, r1, lsl #16
    orr r1, r2, r1
    str r1, [r0]
    b Ld3f18
Ld3bd8:
    add r0, r5, #0x8c00
    mov r1, #0x3dc0
    bl func_02025c94
    add r0, r5, #0x8c00
    mov r1, #0x40
    mov r2, #0x3dc0
    bl func_02023a38
    add r0, r5, #0x34c0
    mov r1, #0x2c80
    bl func_02025c94
    add r0, r5, #0x34c0
    mov r1, #0x3e00
    mov r2, #0x2c80
    bl func_02023a38
    mov r0, #0x80
    bl func_0202093c
    mov r0, r5
    mov r1, #0x200
    bl func_02025c94
    bl func_020234b0
    mov r0, r5
    mov r1, #0
    mov r2, #0x200
    bl func_0202343c
    mov r0, r5
    mov r1, #0x2000
    mov r2, #0x200
    bl func_0202343c
    bl func_020233f0
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r6
    mov r2, #0x800
    bl func_020269b8
    ldr r0, =0x0000c9c0
    mov r12, #0
    add r3, r5, r0
    mov r0, r12
Ld3c74:
    add r1, r12, #0x10
    mov r7, r0
    mov r2, r12, lsl #5
    mov r1, r1, lsl #5
Ld3c84:
    add r8, r7, r2
    mov r8, r8, lsl #1
    ldrh sb, [r3, r8]
    add lr, r7, #1
    add r8, r7, r1
    mov r7, lr, lsl #0x10
    mov r7, r7, lsr #0x10
    add sb, sb, #1
    mov r8, r8, lsl #1
    strh sb, [r6, r8]
    cmp r7, #0x20
    blo Ld3c84
    add r1, r12, #1
    mov r1, r1, lsl #0x10
    mov r12, r1, lsr #0x10
    cmp r12, #8
    blo Ld3c74
    mov r0, r6
    mov r1, #0x800
    bl func_02025c94
    mov r0, r6
    mov r1, #0
    mov r2, #0x800
    bl func_02023d38
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, r6
    mov r2, #0x800
    bl func_020048e8
    mov r0, r6
    mov r1, #0x800
    bl func_02025c94
    mov r0, r6
    mov r1, #0x800
    mov r2, r1
    bl func_02023c78
    ldr r0, =0x00006140
    mov r2, #0
    add r1, r5, r0
    mov r0, r2
Ld3d28:
    add r3, r2, #1
    mov r8, r0
    mov sb, r3, lsl #5
Ld3d34:
    add r3, r8, sb
    mov r7, r3, lsl #1
    ldrh r5, [r1, r7]
    add r3, r8, #1
    mov r3, r3, lsl #0x10
    add r5, r5, #0xf8
    mov r8, r3, lsr #0x10
    strh r5, [r6, r7]
    cmp r8, #0x20
    blo Ld3d34
    add r2, r2, #1
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #0x10
    blo Ld3d28
    mov r0, r6
    mov r1, #0x800
    bl func_02025c94
    bl func_02021a00
    mov r1, r0
    mov r0, r6
    mov r2, #0x800
    bl func_020269ec
    mov r1, #0x800
    ldr r0, =data_ov003_020e6fe4
    mov r2, r1
    bl func_02023af8
    ldr r0, =data_ov003_020e6fe4
    mov r1, #0x1000
    mov r2, #0x800
    bl func_02023af8
    ldr r0, =data_ov003_020e6fe4
    mov r1, #0x1800
    mov r2, #0x800
    bl func_02023af8
    mov r0, r4
    mov r1, #0x100
    mov r2, #0x20
    bl func_0202404c
    add r0, r4, #0x20
    ldr r1, =0x06204000
    mov r2, #0xa80
    bl func_020269d0
    add r5, r4, #0xaa0
    mov r8, #0
    mov r3, r8
Ld3dec:
    mov r7, r3
    mov sb, r8, lsl #5
Ld3df4:
    add r0, r7, sb
    mov r2, r0, lsl #1
    ldrh r1, [r5, r2]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #0x8000
    mov r7, r0, lsr #0x10
    strh r1, [r6, r2]
    cmp r7, #0x20
    blo Ld3df4
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x11
    blo Ld3dec
    mov r0, r6
    mov r1, #0x800
    bl func_02025c94
    bl func_020217e8
    mov r1, r0
    mov r0, r6
    mov r2, #0x800
    bl func_020269d0
    mov r0, #0
    str r0, [sp, #8]
    ldr r0, [sp, #8]
    mov r1, r6
    mov r2, #0x800
    bl func_020048e8
    mov r0, r6
    mov r1, #0x800
    mov r2, r1
    bl func_02023bb8
    ldr r0, =0x0001b2a0
    mov r1, #0x1a0
    add r0, r4, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x0001b2c0
    ldr r1, =0x0621c020
    add r0, r4, r0
    mov r2, #0x2400
    bl func_020269d0
    mov r8, #0
    mov r5, r8
    ldr r1, =0x0000d001
Ld3eac:
    add r2, r8, #5
    mov r7, r5
    mov r0, r8, lsl #5
    mov sb, r2, lsl #5
Ld3ebc:
    add r2, r7, #1
    add r4, r7, r0
    add r3, r7, sb
    mov r2, r2, lsl #0x10
    mov r7, r2, lsr #0x10
    add r4, r4, r1
    mov r2, r3, lsl #1
    strh r4, [r6, r2]
    cmp r7, #0x20
    blo Ld3ebc
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #9
    blo Ld3eac
    mov r0, r6
    mov r1, #0x800
    bl func_02025c94
    bl func_020218f4
    mov r1, r0
    mov r0, r6
    mov r2, #0x800
    bl func_020269ec
Ld3f18:
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}