#include "types.h"

extern u8 data_ov003_020e67e4[];
extern u8 data_ov003_020e77e4[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020048e8();
extern u32 func_02020224();
extern u32 func_0202093c();
extern u32 func_02020a44();
extern u32 func_02021a00();
extern u32 func_020233f0();
extern u32 func_0202343c();
extern u32 func_020234b0();
extern u32 func_020238b8();
extern u32 func_02023bb8();
extern u32 func_02023c78();
extern u32 func_02023d38();
extern u32 func_0202404c();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_020269ec();
asm void func_ov003_0209be58(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x10
    ldr r1, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r7, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #0
    add r6, r7, r1
    ldr r4, [r2]
    mov r5, #0
    beq L9be90
    cmp r0, #1
    beq L9c020
    b L9c2d4
L9be90:
    mov r0, #4
    bl func_02020a44
    mov r0, #0x80
    bl func_0202093c
    mov r0, r5
    bl func_02020224
    ldr r1, =0x04001000
    ldr r6, =0x04001008
    ldr r0, [r1]
    ldr r5, =0x0400100a
    bic r0, r0, #0x1f00
    orr r0, r0, #0x100
    str r0, [r1]
    ldrh r1, [r6]
    ldr r0, =0x0000e284
    ldr r3, =0x0400100c
    and r1, r1, #0x43
    orr r1, r1, #0x90
    strh r1, [r6]
    ldrh r1, [r5]
    ldr r8, =0x0000061c
    ldr r2, =0x0400100e
    and r1, r1, #0x43
    orr r0, r1, r0
    strh r0, [r5]
    ldrh r0, [r3]
    add sb, r7, #0xad00
    mov r1, #0
    and r0, r0, #0x43
    orr r0, r0, r8
    strh r0, [r3]
    ldrh r10, [r6]
    add r8, r7, #0xae00
    ldr r0, =0x0400101c
    bic r10, r10, #3
    orr r10, r10, #3
    strh r10, [r6]
    ldrh r10, [r5]
    ldr r6, =0x000001ff
    ldr r12, =0x01ff0000
    bic r10, r10, #3
    strh r10, [r5]
    ldrh lr, [r3]
    ldr r10, =0x04001018
    ldr r5, =0x04001014
    bic lr, lr, #3
    strh lr, [r3]
    ldrh r3, [r2]
    bic r3, r3, #3
    strh r3, [r2]
    strh r1, [sb, #0xfc]
    strh r1, [sb, #0xfe]
    strh r1, [r8]
    strh r1, [r8, #2]
    str r1, [r0]
    ldrh r1, [r8]
    ldrh r0, [r8, #2]
    and r1, r1, r6
    and r0, r12, r0, lsl #16
    orr r0, r1, r0
    str r0, [r10]
    ldrh r1, [sb, #0xfc]
    ldrh r0, [sb, #0xfe]
    and r1, r1, r6
    and r0, r12, r0, lsl #16
    orr r0, r1, r0
    str r0, [r5]
    bl func_020234b0
    add r0, r7, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L9bfcc
    add r0, r4, #0xc200
    mov r1, #0x200
    bl func_02025c94
    add r0, r4, #0xc200
    mov r1, #0
    mov r2, #0x200
    bl func_0202343c
L9bfcc:
    ldr r0, =0x0001c700
    mov r1, #0x200
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0001c700
    mov r1, #0x6000
    add r0, r4, r0
    mov r2, #0x200
    bl func_0202343c
    bl func_020233f0
    ldr r0, =0x0005b080
    mov r1, #0x100
    add r0, r4, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x0005b0a0
    mov r1, #0x80
    add r0, r4, r0
    mov r2, #0x900
    bl func_020238b8
    b L9c2d4
L9c020:
    strh r5, [sp]
    ldrh r0, [sp]
    mov r1, r6
    mov r2, #0x800
    bl func_020269b8
    mov sb, r5
    mov r3, sb
L9c03c:
    mov r8, r3
    mov r4, sb, lsl #5
L9c044:
    add r0, r8, #1
    add r2, r8, r4
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r1, r2, #1
    mov r0, r2, lsl #1
    strh r1, [r6, r0]
    cmp r8, #0x20
    blo L9c044
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x20
    blo L9c03c
    mov r0, r6
    mov r1, #0x800
    bl func_02025c94
    mov r0, r6
    mov r1, #0
    mov r2, #0x800
    bl func_02023d38
    mov r0, #0
    str r0, [sp, #8]
    ldr r0, [sp, #8]
    mov r1, r6
    mov r2, #0x800
    bl func_020048e8
    mov r0, r6
    mov r1, #0
    mov r2, #0x800
    bl func_02023c78
    mov r0, r6
    mov r1, #0x800
    mov r2, r1
    bl func_02023c78
    mov r0, r6
    mov r1, #0x1000
    mov r2, #0x800
    bl func_02023c78
    mov r0, r6
    mov r1, #0x1800
    mov r2, #0x800
    bl func_02023c78
    mov r0, #0
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    ldr r1, =0x06204000
    mov r2, #0x2440
    bl func_020269b8
    mov r2, #0
    mov r0, r2
    mov r8, #9
L9c114:
    mul r4, r2, r8
    add r3, r2, #1
    mov r1, r0
    mov r3, r3, lsl #5
L9c124:
    cmp r1, #9
    bhs L9c14c
    cmp r2, #0x10
    bhs L9c14c
    add sb, r1, r3
    add r10, r1, r4
    add sb, sb, #0xb
    add r10, r10, #1
    mov sb, sb, lsl #1
    strh r10, [r6, sb]
L9c14c:
    add r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #0x20
    blo L9c124
    add r1, r2, #1
    mov r1, r1, lsl #0x10
    mov r2, r1, lsr #0x10
    cmp r2, #0x20
    blo L9c114
    bl func_02021a00
    mov r1, r0
    mov r0, r6
    mov r2, #0x800
    bl func_020269ec
    add r0, r7, #0x100
    ldrh r0, [r0, #0xac]
    cmp r0, #1
    bne L9c1ac
    ldr r0, =data_ov003_020e67e4
    mov r1, #0x1000
    mov r2, #0x800
    bl func_02023c78
    b L9c1bc
L9c1ac:
    ldr r0, =data_ov003_020e77e4
    mov r1, #0x1000
    mov r2, #0x800
    bl func_02023c78
L9c1bc:
    mov r0, #0
    strh r0, [sp, #4]
    ldrh r0, [sp, #4]
    mov r1, r6
    mov r2, #0x800
    bl func_020269b8
    mov r7, #0
    ldr r2, =0x00008003
    mov r3, r7
L9c1e0:
    mov r4, r3
    mov r8, r7, lsl #5
L9c1e8:
    add r0, r4, #1
    add r1, r4, r8
    mov r0, r0, lsl #0x10
    mov r1, r1, lsl #1
    mov r4, r0, lsr #0x10
    strh r2, [r6, r1]
    cmp r4, #0x20
    blo L9c1e8
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x20
    blo L9c1e0
    mov r12, #0
    ldr r1, =0x00008004
    ldr r0, =0x00008005
    mov r7, r12
    mov r3, r12
    mov r4, #2
L9c234:
    cmp r12, #0
    moveq r5, r7
    add r2, r12, #0x18
    cmp r12, #1
    moveq r5, r4
    mov r8, r3
    mov sb, r2, lsl #5
L9c250:
    mov lr, r8, lsr #0x1f
    rsb r2, lr, r8, lsl #31
    adds lr, lr, r2, ror #31
    addeq r10, r8, sb
    addeq r2, r5, r1
    moveq r10, r10, lsl #1
    streqh r2, [r6, r10]
    cmp lr, #1
    addeq r10, r8, sb
    addeq r2, r5, r0
    moveq r10, r10, lsl #1
    streqh r2, [r6, r10]
    cmp lr, #1
    addeq r2, r5, #4
    moveq r2, r2, lsl #0x10
    moveq r5, r2, lsr #0x10
    add r2, r8, #1
    mov r2, r2, lsl #0x10
    mov r8, r2, lsr #0x10
    cmp r8, #0x20
    blo L9c250
    add r2, r12, #1
    mov r2, r2, lsl #0x10
    mov r12, r2, lsr #0x10
    cmp r12, #2
    blo L9c234
    mov r0, r6
    mov r1, #0x800
    bl func_02025c94
    mov r0, r6
    mov r1, #0
    mov r2, #0x800
    bl func_02023bb8
L9c2d4:
    mov r0, #0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}