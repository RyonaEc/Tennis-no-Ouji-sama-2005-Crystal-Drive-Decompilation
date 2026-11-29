#include "types.h"

extern u8 data_ov005_020790a0[];
extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_020048e8();
extern u32 func_02020224();
extern u32 func_0202093c();
extern u32 func_02020a44();
extern u32 func_020218f4();
extern u32 func_020233f0();
extern u32 func_0202343c();
extern u32 func_020234b0();
extern u32 func_02023a38();
extern u32 func_02023bb8();
extern u32 func_02023c78();
extern u32 func_02023d38();
extern u32 func_0202404c();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_020269d0();
extern u32 func_020269ec();
asm void func_ov005_020657b4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    ldr r2, =data_ov005_020c9740
    ldr r1, =data_ov005_020c9744
    ldr r7, [r2]
    ldr r5, [r1]
    ldr r1, =0x00006a78
    cmp r0, #0
    add r6, r5, #0x50000
    add r4, r7, r1
    beq L657ec
    cmp r0, #1
    beq L65994
    b L65c1c
L657ec:
    mov r0, #4
    bl func_02020a44
    mov r0, #0
    bl func_02020224
    ldr r3, =0x04001000
    ldr r2, =0x04001008
    ldr r1, [r3]
    ldr r0, =0x00008090
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1700
    str r1, [r3]
    ldrh r4, [r2]
    ldr r1, =0x0400100a
    ldr r3, =0x00008290
    and r4, r4, #0x43
    orr r0, r4, r0
    strh r0, [r2]
    ldrh r6, [r1]
    ldr r0, =0x0400100c
    ldr r4, =0x0000861c
    and r6, r6, #0x43
    orr r3, r6, r3
    strh r3, [r1]
    ldrh r6, [r0]
    add r3, r7, #0x6a00
    mov sb, #0
    and r6, r6, #0x43
    orr r4, r6, r4
    strh r4, [r0]
    ldrh r4, [r2]
    mov r8, #4
    ldr r7, =0x000001fe
    bic r4, r4, #3
    orr r4, r4, #3
    strh r4, [r2]
    ldrh r2, [r1]
    ldr r6, =0x01fe0000
    ldr r4, =0x04001010
    bic r2, r2, #3
    strh r2, [r1]
    ldrh r12, [r0]
    ldr r2, =0x0400101c
    ldr r1, =0x000001ff
    bic r12, r12, #3
    orr r12, r12, #2
    strh r12, [r0]
    strh sb, [r3, #0x68]
    strh sb, [r3, #0x6a]
    strh sb, [r3, #0x6c]
    strh r8, [r3, #0x6e]
    strh sb, [r3, #0x70]
    strh r7, [r3, #0x72]
    str r6, [r4]
    str sb, [r2]
    ldrh r4, [r3, #0x70]
    ldrh r2, [r3, #0x72]
    ldr r0, =0x01ff0000
    and r6, r4, r1
    and r4, r0, r2, lsl #16
    ldr r2, =0x04001018
    orr r4, r6, r4
    str r4, [r2]
    ldrh r4, [r3, #0x6c]
    ldrh r3, [r3, #0x6e]
    ldr r2, =0x04001014
    and r1, r4, r1
    and r0, r0, r3, lsl #16
    orr r1, r1, r0
    mov r0, #0x80
    str r1, [r2]
    bl func_0202093c
    ldr r0, =0x0000c080
    mov r1, #0x200
    add r0, r5, r0
    bl func_02025c94
    bl func_020234b0
    ldr r0, =0x0000c080
    mov r1, sb
    add r0, r5, r0
    mov r2, #0x200
    bl func_0202343c
    ldr r0, =0x0000c080
    mov r1, #0x2000
    add r0, r5, r0
    mov r2, #0x200
    bl func_0202343c
    bl func_020233f0
    ldr r0, =0x00012600
    mov r1, #0x3dc0
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x00012600
    mov r1, #0x40
    add r0, r5, r0
    mov r2, #0x3dc0
    bl func_02023a38
    ldr r0, =0x0000c480
    mov r1, #0x2c80
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0000c480
    mov r1, #0x3e00
    add r0, r5, r0
    mov r2, #0x2c80
    bl func_02023a38
    b L65c1c
L65994:
    mov r1, #0x800
    ldr r0, =data_ov005_020790a0
    mov r2, r1
    bl func_02023d38
    mov r1, #0x800
    ldr r0, =data_ov005_020790a0
    mov r2, r1
    bl func_02023c78
    mov r1, #0x800
    ldr r0, =data_ov005_020790a0
    mov r2, r1
    bl func_02023bb8
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r4
    mov r2, #0x800
    bl func_020269b8
    ldr r0, =0x000163c0
    mov lr, #0
    add r3, r5, r0
    mov r0, lr
L659ec:
    add r1, lr, #0x10
    mov r12, r0
    mov r2, lr, lsl #5
    mov r1, r1, lsl #5
L659fc:
    add r7, r12, r2
    mov r7, r7, lsl #1
    ldrh sb, [r3, r7]
    add r7, r12, #1
    add r8, r12, r1
    mov r7, r7, lsl #0x10
    mov r12, r7, lsr #0x10
    add sb, sb, #1
    mov r7, r8, lsl #1
    strh sb, [r4, r7]
    cmp r12, #0x20
    blo L659fc
    add r1, lr, #1
    mov r1, r1, lsl #0x10
    mov lr, r1, lsr #0x10
    cmp lr, #8
    blo L659ec
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    mov r0, r4
    mov r1, #0
    mov r2, #0x800
    bl func_02023d38
    mov r0, #0
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    mov r1, r4
    mov r2, #0x800
    bl func_020269b8
    add r5, r5, #0xf100
    mov r8, #0
    mov r3, r8
L65a80:
    add r0, r8, #1
    mov r7, r3
    mov sb, r0, lsl #5
L65a8c:
    add r0, r7, sb
    mov r2, r0, lsl #1
    ldrh r1, [r5, r2]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #0xf8
    mov r7, r0, lsr #0x10
    strh r1, [r4, r2]
    cmp r7, #0x20
    blo L65a8c
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x10
    blo L65a80
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    mov r0, r4
    mov r1, #0
    mov r2, #0x800
    bl func_02023c78
    mov r0, #0
    str r0, [sp, #8]
    ldr r0, [sp, #8]
    mov r1, r4
    mov r2, #0x800
    bl func_020048e8
    mov r1, #0x800
    mov r0, r4
    mov r2, r1
    bl func_02023bb8
    ldr r0, =0x0001d8c0
    mov r1, #0x1a0
    add r0, r6, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x0001d8e0
    ldr r1, =0x0621c020
    add r0, r6, r0
    mov r2, #0x2400
    bl func_020269d0
    mov r0, #0
    strh r0, [sp, #4]
    ldrh r0, [sp, #4]
    ldr r1, =0x0621c020
    mov r2, #0x20
    bl func_020269b8
    mov r6, #0
    mov r3, r6
    mov r2, #0xd000
L65b58:
    mov r5, r3
    mov r7, r6, lsl #5
L65b60:
    add r0, r5, #1
    add r1, r5, r7
    mov r0, r0, lsl #0x10
    mov r1, r1, lsl #1
    mov r5, r0, lsr #0x10
    strh r2, [r4, r1]
    cmp r5, #0x20
    blo L65b60
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x20
    blo L65b58
    mov r8, #0
    ldr r1, =0x0000d001
    mov r6, r8
L65ba0:
    add r2, r8, #5
    mov r7, r6
    mov r0, r8, lsl #5
    mov sb, r2, lsl #5
L65bb0:
    add r2, r7, #1
    add r5, r7, r0
    add r3, r7, sb
    mov r2, r2, lsl #0x10
    mov r7, r2, lsr #0x10
    add r5, r5, r1
    mov r2, r3, lsl #1
    strh r5, [r4, r2]
    cmp r7, #0x20
    blo L65bb0
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #9
    blo L65ba0
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    bl func_020218f4
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269ec
    ldr r0, =data_ov005_020790a0
    mov r1, #0
    mov r2, #0x20
    bl func_0202404c
L65c1c:
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}