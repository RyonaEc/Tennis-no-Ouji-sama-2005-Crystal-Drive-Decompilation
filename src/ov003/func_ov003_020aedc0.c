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
asm void func_ov003_020aedc0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x10
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r7, [r2]
    ldr r4, [r1]
    ldr r1, =0x0000ae08
    mov r2, #0
    strh r2, [sp]
    cmp r0, #0
    add r6, r7, r1
    add r5, r4, #0x50000
    beq Laee00
    cmp r0, #1
    beq Laf0f8
    b Laf4a8
Laee00:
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
    ldr r4, =0x00008290
    and r1, r1, #0x43
    orr r0, r1, r0
    strh r0, [r3]
    ldrh r0, [r2]
    ldr r1, =0x0400100c
    ldr r6, =0x0000061c
    and r0, r0, #0x43
    orr r0, r0, r4
    strh r0, [r2]
    ldrh r4, [r1]
    ldr r0, =0x0400100e
    ldr r12, =0x0000c404
    and r4, r4, #0x43
    orr r4, r4, r6
    strh r4, [r1]
    ldrh r6, [r0]
    mov r4, #0
    and r6, r6, #0x43
    orr r6, r6, r12
    strh r6, [r0]
    ldrh r6, [r3]
    bic r6, r6, #3
    strh r6, [r3]
    ldrh r3, [r2]
    bic r3, r3, #3
    strh r3, [r2]
    ldrh r2, [r1]
    bic r2, r2, #3
    orr r2, r2, #3
    strh r2, [r1]
    ldrh r1, [r0]
    bic r1, r1, #3
    orr r1, r1, #3
    strh r1, [r0]
    mov r3, r4
Laeeb8:
    add r0, r7, r4, lsl #2
    add r1, r4, #1
    add r0, r0, #0xad00
    mov r1, r1, lsl #0x10
    strh r3, [r0, #0xf8]
    mov r4, r1, lsr #0x10
    strh r3, [r0, #0xfa]
    cmp r4, #4
    blo Laeeb8
    add r2, r7, #0xad00
    mov r0, #0x1fc
    strh r0, [r2, #0xfa]
    strh r3, [r2, #0xf8]
    strh r3, [r2, #0xfc]
    mov r1, #0x80
    strh r1, [r2, #0xfe]
    add r0, r7, #0xae00
    strh r3, [r0, #4]
    strh r1, [r0, #6]
    strh r3, [r0]
    ldr r1, =0x000001fe
    ldr r3, =0x01ff0000
    strh r1, [r0, #2]
    ldrh r6, [r0, #4]
    ldr r1, =0x000001ff
    ldrh r4, [r0, #6]
    and r8, r6, r1
    and r6, r3, r4, lsl #16
    ldr r4, =0x0400101c
    orr r6, r8, r6
    str r6, [r4]
    ldrh r6, [r0]
    ldrh r4, [r0, #2]
    ldr r0, =0x04001018
    and r6, r6, r1
    and r4, r3, r4, lsl #16
    orr r4, r6, r4
    str r4, [r0]
    ldrh r6, [r2, #0xfc]
    ldrh r4, [r2, #0xfe]
    ldr r0, =0x04001014
    and r6, r6, r1
    and r4, r3, r4, lsl #16
    orr r4, r6, r4
    str r4, [r0]
    ldrh r6, [r2, #0xf8]
    ldrh r0, [r2, #0xfa]
    ldr r4, =0x04001010
    and r1, r6, r1
    and r0, r3, r0, lsl #16
    orr r3, r1, r0
    ldr r1, =0x05000400
    add r0, sp, #0
    mov r2, #2
    str r3, [r4]
    bl func_020269d0
    add r0, r7, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #0
    bne Laefd4
    ldr r0, =0x000161c0
    mov r1, #0x100
    add r0, r5, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x000161e0
    ldr r1, =0x06204000
    add r0, r5, r0
    mov r2, #0x4400
    bl func_020269d0
    b Laf0ac
Laefd4:
    cmp r0, #1
    bne Laf008
    ldr r0, =0x00011da0
    mov r1, #0x100
    add r0, r5, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x00011dc0
    ldr r1, =0x06204000
    add r0, r5, r0
    mov r2, #0x4400
    bl func_020269d0
    b Laf0ac
Laf008:
    cmp r0, #2
    bne Laf03c
    ldr r0, =0x0001a5e0
    mov r1, #0x100
    add r0, r5, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x0001a600
    ldr r1, =0x06204000
    add r0, r5, r0
    mov r2, #0x4400
    bl func_020269d0
    b Laf0ac
Laf03c:
    cmp r0, #3
    bne Laf070
    ldr r0, =0x0001ea00
    mov r1, #0x100
    add r0, r5, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x0001ea20
    ldr r1, =0x06204000
    add r0, r5, r0
    mov r2, #0x4400
    bl func_020269d0
    b Laf0ac
Laf070:
    ldr r0, =0x00022e20
    mov r1, #0x100
    add r0, r5, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x00022e40
    ldr r1, =0x06204000
    add r0, r5, r0
    mov r2, #0x4400
    bl func_020269d0
    ldr r0, =0x00027260
    ldr r1, =0x06208000
    add r0, r5, r0
    mov r2, #0x4400
    bl func_020269d0
Laf0ac:
    ldr r0, =0x0004fd80
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0004fd80
    mov r1, #0x1a0
    add r0, r5, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x0004fda0
    mov r1, #0x2400
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0004fda0
    ldr r1, =0x0621c020
    add r0, r5, r0
    mov r2, #0x2400
    bl func_020269ec
    b Laf4a8
Laf0f8:
    strh r2, [sp, #2]
    ldrh r0, [sp, #2]
    mov r1, r6
    mov r2, #0x800
    bl func_020269b8
    ldr r0, =data_ov003_020e6fe4
    mov r1, #0
    mov r2, #0x800
    bl func_02023d38
    mov r1, #0x800
    ldr r0, =data_ov003_020e6fe4
    mov r2, r1
    bl func_02023d38
    ldr r0, =data_ov003_020e6fe4
    mov r1, #0
    mov r2, #0x800
    bl func_02023c78
    ldr r0, =data_ov003_020e6fe4
    mov r1, #0x800
    mov r2, r1
    bl func_02023c78
    ldr r0, =data_ov003_020e6fe4
    mov r1, #0
    mov r2, #0x800
    bl func_02023af8
    ldr r0, =data_ov003_020e6fe4
    mov r1, #0x800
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
    mov r5, #0
    mov r3, r5
Laf194:
    mov r8, r3
    mov r7, r5, lsl #5
Laf19c:
    add r0, r8, #1
    add r2, r8, r7
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r1, r2, #0x8000
    mov r0, r2, lsl #1
    strh r1, [r6, r0]
    cmp r8, #0x20
    blo Laf19c
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x10
    blo Laf194
    mov r0, r6
    mov r1, #0x800
    bl func_02025c94
    bl func_020217e8
    mov r1, r0
    mov r0, r6
    mov r2, #0x800
    bl func_020269d0
    mov r0, #0
    str r0, [sp, #0xc]
    ldr r0, [sp, #0xc]
    mov r1, r6
    mov r2, #0x800
    bl func_020048e8
    mov r7, #0
    mov r3, r7
Laf214:
    mov r5, r3
    mov r8, r7, lsl #5
Laf21c:
    add r0, r5, #1
    add r2, r5, r8
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    add r1, r2, #0x8200
    mov r0, r2, lsl #1
    strh r1, [r6, r0]
    cmp r5, #0x20
    blo Laf21c
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x10
    blo Laf214
    mov r0, r6
    mov r1, #0x800
    bl func_02025c94
    ldr r1, =0x06202800
    mov r0, r6
    mov r2, #0x800
    bl func_020269d0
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
    mov r0, #0x80
    bl func_0202093c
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
    mov r0, #0
    strh r0, [sp, #4]
    ldrh r0, [sp, #4]
    mov r1, r6
    mov r2, #0x800
    bl func_020269b8
    ldr r0, =0x0000c9c0
    mov r2, #0
    add r7, r4, r0
    mov r0, r2
Laf30c:
    add r3, r2, #0x10
    mov r1, r0
    mov r5, r2, lsl #5
    mov r3, r3, lsl #5
Laf31c:
    add r8, r1, r5
    mov r8, r8, lsl #1
    ldrh r8, [r7, r8]
    add r12, r1, #1
    add lr, r1, r3
    mov r1, r12, lsl #0x10
    mov r1, r1, lsr #0x10
    add r8, r8, #1
    mov r12, lr, lsl #1
    strh r8, [r6, r12]
    cmp r1, #0x20
    blo Laf31c
    add r1, r2, #1
    mov r1, r1, lsl #0x10
    mov r2, r1, lsr #0x10
    cmp r2, #8
    blo Laf30c
    mov r0, r6
    mov r1, #0x800
    bl func_02025c94
    mov r0, r6
    mov r1, #0
    mov r2, #0x800
    bl func_02023d38
    mov r0, #0
    strh r0, [sp, #6]
    ldrh r0, [sp, #6]
    mov r1, r6
    mov r2, #0x800
    bl func_020269b8
    ldr r1, =0x00006140
    mov r0, #0
    add r5, r4, r1
    mov r4, r0
Laf3a4:
    add r1, r0, #1
    mov r7, r4
    mov r8, r1, lsl #5
Laf3b0:
    add r1, r7, r8
    mov r3, r1, lsl #1
    ldrh r2, [r5, r3]
    add r1, r7, #1
    mov r1, r1, lsl #0x10
    add r2, r2, #0xf8
    mov r7, r1, lsr #0x10
    strh r2, [r6, r3]
    cmp r7, #0x20
    blo Laf3b0
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #0x10
    blo Laf3a4
    mov r0, r6
    mov r1, #0x800
    bl func_02025c94
    mov r0, r6
    mov r1, #0
    mov r2, #0x800
    bl func_02023c78
    mov r0, #0
    strh r0, [sp, #8]
    ldrh r0, [sp, #8]
    mov r1, r6
    mov r2, #0x800
    bl func_020269b8
    mov r1, #0x800
    ldr r0, =data_ov003_020e6fe4
    mov r2, r1
    bl func_02023bb8
    mov r8, #0
    mov r5, r8
    ldr r1, =0x0000d001
Laf43c:
    add r2, r8, #5
    mov r7, r5
    mov r0, r8, lsl #5
    mov r12, r2, lsl #5
Laf44c:
    add r2, r7, #1
    add r4, r7, r0
    add r3, r7, r12
    mov r2, r2, lsl #0x10
    mov r7, r2, lsr #0x10
    add r4, r4, r1
    mov r2, r3, lsl #1
    strh r4, [r6, r2]
    cmp r7, #0x20
    blo Laf44c
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #9
    blo Laf43c
    mov r0, r6
    mov r1, #0x800
    bl func_02025c94
    bl func_020218f4
    mov r1, r0
    mov r0, r6
    mov r2, #0x800
    bl func_020269d0
Laf4a8:
    mov r0, #0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}