#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020048e8();
extern u32 func_02020224();
extern u32 func_0202093c();
extern u32 func_02020a44();
extern u32 func_020218f4();
extern u32 func_020233f0();
extern u32 func_0202343c();
extern u32 func_020234b0();
extern u32 func_02023a38();
extern u32 func_02023c78();
extern u32 func_02023d38();
extern u32 func_0202404c();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_020269ec();
asm void func_ov003_020c6fa4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r6, [r2]
    ldr r4, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #0
    add r5, r4, #0x50000
    add r7, r6, r1
    beq Lc6fdc
    cmp r0, #1
    beq Lc71fc
    b Lc73e4
Lc6fdc:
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
    ldr r7, =0x00008290
    and r1, r1, #0x43
    orr r0, r1, r0
    strh r0, [r3]
    ldrh r0, [r2]
    ldr r1, =0x0400100c
    ldr r12, =0x0000861c
    and r0, r0, #0x43
    orr r0, r0, r7
    strh r0, [r2]
    ldrh r8, [r1]
    ldr r0, =0x0400100e
    ldr r7, =0x00008414
    and r8, r8, #0x43
    orr r8, r8, r12
    strh r8, [r1]
    ldrh r8, [r0]
    mov r12, #0
    and r8, r8, #0x43
    orr r7, r8, r7
    strh r7, [r0]
    ldrh r7, [r3]
    bic r7, r7, #3
    orr r7, r7, #3
    strh r7, [r3]
    ldrh r3, [r2]
    bic r3, r3, #3
    orr r3, r3, #3
    strh r3, [r2]
    ldrh r2, [r1]
    bic r2, r2, #3
    strh r2, [r1]
    ldrh r1, [r0]
    bic r1, r1, #3
    orr r1, r1, #3
    strh r1, [r0]
    mov r0, r12
Lc7098:
    add r1, r6, r12, lsl #2
    add r2, r12, #1
    add r1, r1, #0xad00
    mov r2, r2, lsl #0x10
    strh r0, [r1, #0xf8]
    mov r12, r2, lsr #0x10
    strh r0, [r1, #0xfa]
    cmp r12, #4
    blo Lc7098
    add r1, r6, #0x8700
    ldrh r1, [r1, #0x18]
    cmp r1, #0x1f4
    addlo r1, r6, #0xad00
    strloh r0, [r1, #0xf8]
    movlo r0, #0x200
    strloh r0, [r1, #0xfa]
    blo Lc7104
    ldrh r1, [r6, #0x32]
    cmp r1, #0x5f
    addeq r1, r6, #0xad00
    streqh r0, [r1, #0xf8]
    moveq r0, #0x180
    streqh r0, [r1, #0xfa]
    addne r1, r6, #0xad00
    strneh r0, [r1, #0xf8]
    movne r0, #0x200
    strneh r0, [r1, #0xfa]
Lc7104:
    add r3, r6, #0xad00
    mov r7, #0
    strh r7, [r3, #0xfc]
    mov r0, #0x80
    strh r0, [r3, #0xfe]
    add r1, r6, #0xae00
    ldr r2, =0x000001fe
    strh r7, [r1]
    strh r2, [r1, #2]
    strh r7, [r1, #4]
    mov r2, #0x100
    strh r2, [r1, #6]
    ldrh r8, [r3, #0xf8]
    ldr r2, =0x000001ff
    ldrh r7, [r3, #0xfa]
    ldr r6, =0x01ff0000
    and r12, r8, r2
    and r8, r6, r7, lsl #16
    ldr r7, =0x04001010
    orr r8, r12, r8
    str r8, [r7]
    ldrh lr, [r1, #4]
    ldr r12, =0x0400101c
    ldr r7, =0x04001018
    and r8, lr, r2
    and lr, r6, lr, lsl #16
    orr r8, r8, lr
    str r8, [r12]
    ldrh r12, [r1]
    ldr r1, =0x04001014
    and lr, r12, r2
    and r12, r6, r12, lsl #16
    orr r12, lr, r12
    str r12, [r7]
    ldrh r7, [r3, #0xfc]
    ldrh r3, [r3, #0xfe]
    and r7, r7, r2
    and r2, r6, r3, lsl #16
    orr r2, r7, r2
    str r2, [r1]
    bl func_0202093c
    mov r0, r4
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
    add r0, r5, #0x200
    ldr r1, =0x00006340
    bl func_02025c94
    add r0, r5, #0x200
    mov r1, #0x40
    ldr r2, =0x00006340
    bl func_02023a38
    b Lc73e4
Lc71fc:
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r7
    mov r2, #0x800
    bl func_020269b8
    ldr r0, =0x00006540
    mov r6, #0x10
    add r0, r5, r0
    mov r4, #0
Lc7224:
    mov r12, r4
    mov r8, r6, lsl #5
Lc722c:
    add r1, r12, r8
    mov r3, r1, lsl #1
    ldrh r2, [r0, r3]
    add r1, r12, #1
    mov r1, r1, lsl #0x10
    add r2, r2, #1
    mov r12, r1, lsr #0x10
    strh r2, [r7, r3]
    cmp r12, #0x20
    blo Lc722c
    add r1, r6, #1
    mov r1, r1, lsl #0x10
    mov r6, r1, lsr #0x10
    cmp r6, #0x18
    blo Lc7224
    mov r0, r7
    mov r1, #0x800
    bl func_02025c94
    mov r0, r7
    mov r1, #0
    mov r2, #0x800
    bl func_02023d38
    mov r0, #0
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    mov r1, r7
    mov r2, #0x800
    bl func_020269b8
    ldr r0, =0x00006540
    mov r8, #0
    add r4, r5, r0
    mov r3, r8
Lc72ac:
    mov r6, r3
    mov r12, r8, lsl #5
Lc72b4:
    add r0, r6, r12
    mov r2, r0, lsl #1
    ldrh r1, [r4, r2]
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #1
    mov r6, r0, lsr #0x10
    strh r1, [r7, r2]
    cmp r6, #0x20
    blo Lc72b4
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x10
    blo Lc72ac
    mov r0, r7
    mov r1, #0x800
    bl func_02025c94
    mov r0, r7
    mov r1, #0
    mov r2, #0x800
    bl func_02023c78
    ldr r0, =0x0001f8e0
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0001f8e0
    mov r1, #0x1a0
    add r0, r5, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x0001f900
    mov r1, #0x2400
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0001f900
    ldr r1, =0x0621c020
    add r0, r5, r0
    mov r2, #0x2400
    bl func_020269ec
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, r7
    mov r2, #0x800
    bl func_020048e8
    mov r8, #0
    mov r5, r8
    ldr r1, =0x0000d001
Lc7378:
    add r2, r8, #5
    mov r6, r5
    mov r0, r8, lsl #5
    mov r12, r2, lsl #5
Lc7388:
    add r2, r6, #1
    add r4, r6, r0
    add r3, r6, r12
    mov r2, r2, lsl #0x10
    mov r6, r2, lsr #0x10
    add r4, r4, r1
    mov r2, r3, lsl #1
    strh r4, [r7, r2]
    cmp r6, #0x20
    blo Lc7388
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #9
    blo Lc7378
    mov r0, r7
    mov r1, #0x800
    bl func_02025c94
    bl func_020218f4
    mov r1, r0
    mov r0, r7
    mov r2, #0x800
    bl func_020269ec
Lc73e4:
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}