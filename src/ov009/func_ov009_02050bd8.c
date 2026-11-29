#include "types.h"

extern u8 data_ov009_02052adc[];
extern u8 data_ov009_02054f80[];
extern u8 data_ov009_02054f84[];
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
asm void func_ov009_02050bd8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #8
    ldr r2, =data_ov009_02054f84
    ldr r1, =data_ov009_02054f80
    ldr r8, [r2]
    ldr r5, [r1]
    ldr r1, =0x00003714
    cmp r0, #0
    add r7, r8, r1
    add r6, r5, #0x50000
    add r4, r8, #0x2a40
    beq L50c14
    cmp r0, #1
    beq L50dbc
    b L50ff4
L50c14:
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
    add r3, r8, #0x2a00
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
    ldrh r10, [r0]
    ldr r2, =0x0400101c
    ldr r1, =0x000001ff
    bic r10, r10, #3
    orr r10, r10, #2
    strh r10, [r0]
    strh sb, [r3, #0x30]
    strh sb, [r3, #0x32]
    strh sb, [r3, #0x34]
    strh r8, [r3, #0x36]
    strh sb, [r3, #0x38]
    strh r7, [r3, #0x3a]
    str r6, [r4]
    str sb, [r2]
    ldrh r4, [r3, #0x38]
    ldrh r2, [r3, #0x3a]
    ldr r0, =0x01ff0000
    and r6, r4, r1
    and r4, r0, r2, lsl #16
    ldr r2, =0x04001018
    orr r4, r6, r4
    str r4, [r2]
    ldrh r4, [r3, #0x34]
    ldrh r3, [r3, #0x36]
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
    b L50ff4
L50dbc:
    mov r1, #0x800
    ldr r0, =data_ov009_02052adc
    mov r2, r1
    bl func_02023d38
    mov r1, #0x800
    ldr r0, =data_ov009_02052adc
    mov r2, r1
    bl func_02023c78
    mov r1, #0x800
    ldr r0, =data_ov009_02052adc
    mov r2, r1
    bl func_02023bb8
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r4
    mov r2, #0x800
    bl func_020269b8
    ldr r0, =0x000163c0
    mov sb, #0
    add r12, r5, r0
    mov r2, sb
L50e14:
    add r0, sb, #0x10
    mov lr, r2
    mov r8, sb, lsl #5
    mov r3, r0, lsl #5
L50e24:
    add r0, lr, r8
    mov r0, r0, lsl #1
    ldrh r1, [r12, r0]
    add r10, lr, #1
    add r0, lr, r3
    mov lr, r10, lsl #0x10
    mov lr, lr, lsr #0x10
    add r1, r1, #1
    mov r0, r0, lsl #1
    strh r1, [r4, r0]
    cmp lr, #0x20
    blo L50e24
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #8
    blo L50e14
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
    add r1, r5, #0xf100
    mov r2, #0
    mov r0, r2
L50ea8:
    add r3, r2, #1
    mov r10, r0
    mov r3, r3, lsl #5
L50eb4:
    add r5, r10, r3
    mov sb, r5, lsl #1
    ldrh r8, [r1, sb]
    add r5, r10, #1
    mov r5, r5, lsl #0x10
    add r8, r8, #0xf8
    mov r10, r5, lsr #0x10
    strh r8, [r4, sb]
    cmp r10, #0x20
    blo L50eb4
    add r2, r2, #1
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #0x10
    blo L50ea8
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    mov r0, r4
    mov r1, #0
    mov r2, #0x800
    bl func_02023c78
    ldrh r0, [r7, #8]
    cmp r0, #1
    bne L50f44
    ldr r0, =0x00014ce0
    mov r1, #0x1a0
    add r0, r6, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x00014d00
    ldr r1, =0x0621c020
    add r0, r6, r0
    mov r2, #0x2400
    bl func_020269d0
    b L50f6c
L50f44:
    ldr r0, =0x00017100
    mov r1, #0x1a0
    add r0, r6, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x00017120
    ldr r1, =0x0621c020
    add r0, r6, r0
    mov r2, #0x2400
    bl func_020269d0
L50f6c:
    mov r8, #0
    ldr r1, =0x0000d001
    mov r6, r8
L50f78:
    add r2, r8, #5
    mov r7, r6
    mov r0, r8, lsl #5
    mov sb, r2, lsl #5
L50f88:
    add r2, r7, #1
    add r5, r7, r0
    add r3, r7, sb
    mov r2, r2, lsl #0x10
    mov r7, r2, lsr #0x10
    add r5, r5, r1
    mov r2, r3, lsl #1
    strh r5, [r4, r2]
    cmp r7, #0x20
    blo L50f88
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #9
    blo L50f78
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    bl func_020218f4
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269ec
    ldr r0, =data_ov009_02052adc
    mov r1, #0
    mov r2, #0x20
    bl func_0202404c
L50ff4:
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}