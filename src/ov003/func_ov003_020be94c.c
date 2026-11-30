#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020048e8();
extern u32 func_02020224();
extern u32 func_0202093c();
extern u32 func_02020a44();
extern u32 func_020217e8();
extern u32 func_020218f4();
extern u32 func_02021a00();
extern u32 func_02021a54();
extern u32 func_020233f0();
extern u32 func_0202343c();
extern u32 func_020234b0();
extern u32 func_02023a38();
extern u32 func_02023c78();
extern u32 func_02023d38();
extern u32 func_0202404c();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_020269d0();
extern u32 func_020269ec();
asm void func_ov003_020be94c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0x1c
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r7, [r2]
    ldr r5, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #0
    add r6, r5, #0x50000
    add r4, r7, r1
    beq Lbe984
    cmp r0, #1
    beq Lbeb28
    b Lbeed4
Lbe984:
    mov r0, #4
    bl func_02020a44
    mov r0, #0x80
    bl func_0202093c
    mov r0, #0
    bl func_02020224
    ldr r2, =0x04001000
    ldr r3, =0x04001008
    ldr r1, [r2]
    ldr r0, =0x00008084
    bic r1, r1, #0x1f00
    orr r1, r1, #0x100
    str r1, [r2]
    ldrh r1, [r3]
    ldr r2, =0x0400100a
    ldr r4, =0x00008284
    and r1, r1, #0x43
    orr r0, r1, r0
    strh r0, [r3]
    ldrh r0, [r2]
    ldr r1, =0x0400100c
    ldr r5, =0x0000861c
    and r0, r0, #0x43
    orr r0, r0, r4
    strh r0, [r2]
    ldrh r4, [r1]
    ldr r0, =0x0400100e
    ldr r6, =0x00008414
    and r4, r4, #0x43
    orr r4, r4, r5
    strh r4, [r1]
    ldrh r5, [r0]
    mov r4, #0
    and r5, r5, #0x43
    orr r5, r5, r6
    strh r5, [r0]
    ldrh r5, [r3]
    bic r5, r5, #3
    orr r5, r5, #2
    strh r5, [r3]
    ldrh r3, [r2]
    bic r3, r3, #3
    orr r3, r3, #2
    strh r3, [r2]
    ldrh r2, [r1]
    bic r2, r2, #3
    orr r2, r2, #1
    strh r2, [r1]
    ldrh r1, [r0]
    bic r1, r1, #3
    orr r1, r1, #3
    strh r1, [r0]
    mov r3, r4
Lbea58:
    add r0, r7, r4, lsl #2
    add r1, r4, #1
    add r0, r0, #0xad00
    mov r1, r1, lsl #0x10
    strh r3, [r0, #0xf8]
    mov r4, r1, lsr #0x10
    strh r3, [r0, #0xfa]
    cmp r4, #4
    blo Lbea58
    add r2, r7, #0xad00
    strh r3, [r2, #0xf8]
    mov r0, #0x1fc
    strh r0, [r2, #0xfa]
    strh r3, [r2, #0xfc]
    mov r0, #4
    strh r0, [r2, #0xfe]
    add r0, r7, #0xae00
    ldr r1, =0x000001fe
    strh r3, [r0]
    strh r1, [r0, #2]
    strh r3, [r0, #4]
    mov r1, #0x100
    strh r1, [r0, #6]
    ldrh r5, [r2, #0xf8]
    ldr r1, =0x000001ff
    ldrh r4, [r2, #0xfa]
    ldr r3, =0x01ff0000
    and r6, r5, r1
    and r5, r3, r4, lsl #16
    ldr r4, =0x04001010
    orr r5, r6, r5
    str r5, [r4]
    ldrh r6, [r0, #4]
    ldr r5, =0x0400101c
    ldr r4, =0x04001018
    and r7, r6, r1
    and r6, r3, r6, lsl #16
    orr r6, r7, r6
    str r6, [r5]
    ldrh r5, [r0]
    ldr r0, =0x04001014
    and r6, r5, r1
    and r5, r3, r5, lsl #16
    orr r5, r6, r5
    str r5, [r4]
    ldrh r4, [r2, #0xfc]
    ldrh r2, [r2, #0xfe]
    and r4, r4, r1
    and r1, r3, r2, lsl #16
    orr r1, r4, r1
    str r1, [r0]
    b Lbeed4
Lbeb28:
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, r4
    mov r2, #0x800
    bl func_020048e8
    mov r0, r4
    mov r1, #0x20
    bl func_02025c94
    mov r1, #0x800
    mov r0, r4
    mov r2, r1
    bl func_02023d38
    mov r1, #0x800
    mov r0, r4
    mov r2, r1
    bl func_02023c78
    ldr r0, =0x000057c0
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x000057c0
    mov r1, #0x1c0
    add r0, r6, r0
    mov r2, #0x20
    bl func_0202404c
    mov r0, #0
    str r0, [sp, #8]
    ldr r0, [sp, #8]
    ldr r1, =0x06210000
    mov r2, #0x20
    bl func_020048e8
    ldr r0, =0x000057e0
    mov r1, #0xae0
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x000057e0
    ldr r1, =0x06214000
    add r0, r6, r0
    mov r2, #0xae0
    bl func_020269d0
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r4
    mov r2, #0x800
    bl func_020269b8
    ldr r0, =0x000062c0
    mov r8, #0
    add sb, r6, r0
    mov r3, r8
    mov r2, r8
Lbebf8:
    mov r7, r2
Lbebfc:
    add r0, r7, r3
    mov r1, r0, lsl #1
    ldrh r0, [sb, r1]
    add r7, r7, #1
    cmp r7, #0x20
    add r0, r0, #0xe000
    strh r0, [r4, r1]
    blt Lbebfc
    add r8, r8, #1
    cmp r8, #0x18
    add r3, r3, #0x20
    blt Lbebf8
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    bl func_020217e8
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
    mov r0, #0
    str r0, [sp, #0xc]
    ldr r0, [sp, #0xc]
    mov r1, r4
    mov r2, #0x800
    bl func_020048e8
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    mov r0, r4
    mov r1, #0x800
    mov r2, r1
    bl func_02023d38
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
    ldr r0, =0x0000c9c0
    mov r2, #0
    add r1, r5, r0
    mov r0, r2
Lbecfc:
    add r3, r2, #0x10
    mov r12, r0
    mov r7, r2, lsl #5
    mov r3, r3, lsl #5
Lbed0c:
    add r8, r12, r7
    mov r8, r8, lsl #1
    ldrh sb, [r1, r8]
    add lr, r12, #1
    add r8, r12, r3
    mov r12, lr, lsl #0x10
    mov r12, r12, lsr #0x10
    add sb, sb, #1
    mov r8, r8, lsl #1
    strh sb, [r4, r8]
    cmp r12, #0x20
    blo Lbed0c
    add r2, r2, #1
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #8
    blo Lbecfc
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    bl func_02021a54
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269ec
    mov r0, #0
    str r0, [sp, #0x10]
    ldr r0, [sp, #0x10]
    mov r1, r4
    mov r2, #0x800
    bl func_020048e8
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    mov r0, r4
    mov r1, #0x800
    mov r2, r1
    bl func_02023c78
    ldr r0, =0x00006140
    mov r2, #0
    add r1, r5, r0
    mov r0, r2
Lbedb4:
    add r3, r2, #1
    mov r8, r0
    mov sb, r3, lsl #5
Lbedc0:
    add r3, r8, sb
    mov r7, r3, lsl #1
    ldrh r5, [r1, r7]
    add r3, r8, #1
    mov r3, r3, lsl #0x10
    add r5, r5, #0xf8
    mov r8, r3, lsr #0x10
    strh r5, [r4, r7]
    cmp r8, #0x20
    blo Lbedc0
    add r2, r2, #1
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #0x10
    blo Lbedb4
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    bl func_02021a00
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269ec
    mov r0, #0
    str r0, [sp, #0x14]
    ldr r0, [sp, #0x14]
    mov r1, r4
    mov r2, #0x800
    bl func_020048e8
    ldr r0, =0x00015120
    mov r1, #0x1a0
    add r0, r6, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x00015140
    ldr r1, =0x0621c020
    add r0, r6, r0
    mov r2, #0x2400
    bl func_020269d0
    mov r8, #0
    mov r6, r8
    ldr r1, =0x0000d001
Lbee68:
    add r2, r8, #5
    mov r7, r6
    mov r0, r8, lsl #5
    mov sb, r2, lsl #5
Lbee78:
    add r2, r7, #1
    add r5, r7, r0
    add r3, r7, sb
    mov r2, r2, lsl #0x10
    mov r7, r2, lsr #0x10
    add r5, r5, r1
    mov r2, r3, lsl #1
    strh r5, [r4, r2]
    cmp r7, #0x20
    blo Lbee78
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #9
    blo Lbee68
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    bl func_020218f4
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269ec
Lbeed4:
    mov r0, #0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}