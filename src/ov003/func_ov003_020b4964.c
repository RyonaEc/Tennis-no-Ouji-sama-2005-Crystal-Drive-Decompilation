#include "types.h"

extern u8 data_ov003_020dfcd8[];
extern u8 data_ov003_020e6fe4[];
extern u8 data_ov003_020e7fe4[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02008c60();
extern u32 func_02020224();
extern u32 func_0202093c();
extern u32 func_02020a44();
extern u32 func_020233f0();
extern u32 func_0202343c();
extern u32 func_020234b0();
extern u32 func_020237f8();
extern u32 func_020238b8();
extern u32 func_02023a38();
extern u32 func_02023af8();
extern u32 func_02023bb8();
extern u32 func_02023c78();
extern u32 func_02023d38();
extern u32 func_0202404c();
extern u32 func_02025c94();
extern u32 func_020269b8();
asm void func_ov003_020b4964(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r7, [r2]
    ldr r4, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #0
    add r6, r7, r1
    add r5, r4, #0x50000
    beq Lb499c
    cmp r0, #1
    beq Lb4bc0
    b Lb4ea8
Lb499c:
    mov r0, #4
    bl func_02020a44
    mov r0, #0x80
    bl func_0202093c
    mov r0, #0
    bl func_02020224
    ldr r6, =0x04001008
    ldr r0, =0x00008090
    ldrh r2, [r6]
    ldr r10, =0x0400100a
    ldr r1, =0x00008290
    and r2, r2, #0x43
    orr r0, r2, r0
    strh r0, [r6]
    ldrh r0, [r10]
    ldr r2, =0x0400100c
    ldr r3, =0x00008404
    and r0, r0, #0x43
    orr r0, r0, r1
    strh r0, [r10]
    ldrh r8, [r2]
    ldr r0, =0x0400100e
    ldr r1, =0x0000861c
    and r8, r8, #0x43
    orr r3, r8, r3
    strh r3, [r2]
    ldrh r8, [r0]
    mov sb, #0
    add r3, r7, #0xad00
    and r8, r8, #0x43
    orr r1, r8, r1
    strh r1, [r0]
    ldrh r11, [r6]
    add r1, r7, #0xae00
    mov r8, #0x1fc
    bic r11, r11, #3
    strh r11, [r6]
    ldrh r12, [r10]
    mov r7, #4
    mov r6, #0x100
    bic r12, r12, #3
    strh r12, [r10]
    ldrh r10, [r2]
    ldr r11, =0x0000ff80
    mov lr, #0x1fc0000
    bic r10, r10, #3
    orr r10, r10, #3
    strh r10, [r2]
    ldrh r10, [r0]
    ldr r2, =0x000001ff
    ldr r12, =0x01ff0000
    bic r10, r10, #3
    strh r10, [r0]
    strh sb, [r3, #0xf8]
    strh r8, [r3, #0xfa]
    strh sb, [r3, #0xfc]
    strh r7, [r3, #0xfe]
    strh sb, [r1]
    strh r6, [r1, #2]
    strh r11, [r1, #2]
    strh sb, [r1, #4]
    ldr r0, =0x04001010
    strh r11, [r1, #6]
    str lr, [r0]
    ldrh r7, [r1, #4]
    ldrh r6, [r1, #6]
    ldr r0, =0x0400101c
    and r7, r7, r2
    and r6, r12, r6, lsl #16
    orr r6, r7, r6
    str r6, [r0]
    ldrh r6, [r1]
    ldrh r1, [r1, #2]
    ldr r0, =0x04001018
    and r6, r6, r2
    and r1, r12, r1, lsl #16
    orr r1, r6, r1
    str r1, [r0]
    ldrh r6, [r3, #0xfc]
    ldrh r0, [r3, #0xfe]
    ldr r1, =0x04001014
    and r2, r6, r2
    and r0, r12, r0, lsl #16
    orr r2, r2, r0
    str r2, [r1]
    mov r0, r4
    mov r1, #0x200
    bl func_02025c94
    bl func_020234b0
    mov r0, r4
    mov r1, sb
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
    bl func_02008c60
    cmp r0, #0
    bne Lb4b94
    ldr r0, =0x00006360
    mov r1, #0x100
    add r0, r5, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x00006380
    mov r1, #0x20
    add r0, r5, r0
    mov r2, #0x520
    bl func_020238b8
    b Lb4ea8
Lb4b94:
    ldr r0, =0x00006360
    mov r1, #0x100
    add r0, r5, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x00006380
    mov r1, #0x20
    add r0, r5, r0
    mov r2, #0x3e0
    bl func_020238b8
    b Lb4ea8
Lb4bc0:
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r6
    mov r2, #0x800
    bl func_020269b8
    mov r1, #0x800
    ldr r0, =data_ov003_020e6fe4
    mov r2, r1
    bl func_02023d38
    mov r1, #0x800
    ldr r0, =data_ov003_020e6fe4
    mov r2, r1
    bl func_02023c78
    mov r1, #0x800
    ldr r0, =data_ov003_020e6fe4
    mov r2, r1
    bl func_02023bb8
    ldr r0, =data_ov003_020e6fe4
    mov r1, #0x800
    mov r2, r1
    bl func_02023af8
    ldr r0, =0x0000c9c0
    mov r8, #0
    add r3, r4, r0
    mov r0, r8
Lb4c28:
    add r1, r8, #0x10
    mov r7, r0
    mov r2, r8, lsl #5
    mov r1, r1, lsl #5
Lb4c38:
    add sb, r7, r2
    mov sb, sb, lsl #1
    ldrh r11, [r3, sb]
    add sb, r7, #1
    add r10, r7, r1
    mov r7, sb, lsl #0x10
    mov r7, r7, lsr #0x10
    add r11, r11, #1
    mov sb, r10, lsl #1
    strh r11, [r6, sb]
    cmp r7, #0x20
    blo Lb4c38
    add r1, r8, #1
    mov r1, r1, lsl #0x10
    mov r8, r1, lsr #0x10
    cmp r8, #8
    blo Lb4c28
    mov r0, r6
    mov r1, #0x800
    bl func_02025c94
    mov r0, r6
    mov r1, #0
    mov r2, #0x800
    bl func_02023d38
    mov r0, #0
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    mov r1, r6
    mov r2, #0x800
    bl func_020269b8
    ldr r0, =0x00006140
    mov r2, #0
    add r1, r4, r0
    mov r0, r2
Lb4cc0:
    add r3, r2, #1
    mov r8, r0
    mov sb, r3, lsl #5
Lb4ccc:
    add r3, r8, sb
    mov r7, r3, lsl #1
    ldrh r4, [r1, r7]
    add r3, r8, #1
    mov r3, r3, lsl #0x10
    add r4, r4, #0xf8
    mov r8, r3, lsr #0x10
    strh r4, [r6, r7]
    cmp r8, #0x20
    blo Lb4ccc
    add r2, r2, #1
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #0x10
    blo Lb4cc0
    mov r0, r6
    mov r1, #0x800
    bl func_02025c94
    mov r0, r6
    mov r1, #0
    mov r2, #0x800
    bl func_02023c78
    bl func_02008c60
    mov r0, #0
    strh r0, [sp, #4]
    ldr r2, =0x00006760
    ldrh r0, [sp, #4]
    mov r1, r6
    add r4, r5, r2
    mov r2, #0x800
    bl func_020269b8
    mov r1, #0
    mov r0, r1
    ldr r3, =0x00008001
Lb4d54:
    mov r10, r0
    mov r2, r1, lsl #5
Lb4d5c:
    add r7, r10, r2
    mov sb, r7, lsl #1
    ldrh r8, [r4, sb]
    add r7, r10, #1
    mov r7, r7, lsl #0x10
    add r8, r8, r3
    mov r10, r7, lsr #0x10
    strh r8, [r6, sb]
    cmp r10, #0x20
    blo Lb4d5c
    add r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #0x18
    blo Lb4d54
    mov r0, r6
    mov r1, #0x800
    bl func_02025c94
    mov r0, r6
    mov r1, #0
    mov r2, #0x800
    bl func_02023bb8
    ldr r0, =0x0000f2e0
    mov r1, #0x120
    add r0, r5, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =data_ov003_020dfcd8
    mov r1, #0x20
    mov r2, #0x2400
    bl func_020237f8
    mov r0, #0
    strh r0, [sp, #6]
    ldrh r0, [sp, #6]
    mov r1, r6
    mov r2, #0x800
    bl func_020269b8
    mov r5, #0
    mov r1, r5
    mov r3, r5
Lb4dfc:
    mov r4, r3
    mov r7, r5, lsl #5
Lb4e04:
    add r0, r4, #1
    add r2, r4, r7
    mov r0, r0, lsl #0x10
    mov r2, r2, lsl #1
    mov r4, r0, lsr #0x10
    strh r1, [r6, r2]
    cmp r4, #0x20
    blo Lb4e04
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x20
    blo Lb4dfc
    ldr r3, =0x00009001
    mov r0, #0
Lb4e40:
    add r4, r1, #7
    mov r8, r0
    mov r2, r1, lsl #5
    mov sb, r4, lsl #5
Lb4e50:
    add r4, r8, #1
    add r7, r8, r2
    add r5, r8, sb
    mov r4, r4, lsl #0x10
    mov r8, r4, lsr #0x10
    add r7, r7, r3
    mov r4, r5, lsl #1
    strh r7, [r6, r4]
    cmp r8, #0x20
    blo Lb4e50
    add r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #9
    blo Lb4e40
    ldr r0, =data_ov003_020e7fe4
    mov r1, #0x800
    bl func_02025c94
    ldr r0, =data_ov003_020e7fe4
    mov r1, #0
    mov r2, #0x800
    bl func_02023af8
Lb4ea8:
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}