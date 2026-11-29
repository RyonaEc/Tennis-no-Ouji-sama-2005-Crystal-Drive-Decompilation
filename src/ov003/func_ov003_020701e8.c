#include "types.h"

extern u8 data_ov003_020dca24[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020048e8();
extern u32 func_02020224();
extern u32 func_0202093c();
extern u32 func_02020a44();
extern u32 func_020218f4();
extern u32 func_0202404c();
extern u32 func_02025c94();
extern u32 func_020269ec();
extern u32 func_ov003_0205e45c();
asm void func_ov003_020701e8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r4, [r2]
    ldr r2, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #0
    add r5, r4, r1
    add r6, r2, #0x50000
    beq L70220
    cmp r0, #1
    beq L70338
    b L70430
L70220:
    mov r0, #4
    bl func_02020a44
    mov r0, #0x80
    bl func_0202093c
    mov r0, #0
    bl func_02020224
    ldr r3, =0x04001000
    ldr r2, =0x04001008
    ldr r1, [r3]
    ldr r0, =0x00008090
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1100
    str r1, [r3]
    ldrh r5, [r2]
    ldr r1, =0x0400100a
    ldr r3, =0x00009c90
    and r5, r5, #0x43
    orr r0, r5, r0
    strh r0, [r2]
    ldrh r6, [r1]
    ldr r0, =0x0400100c
    ldr r5, =0x0000861c
    and r6, r6, #0x43
    orr r3, r6, r3
    strh r3, [r1]
    ldrh r3, [r0]
    add r12, r4, #0xad00
    mov r7, #0
    and r3, r3, #0x43
    orr r3, r3, r5
    strh r3, [r0]
    ldrh r5, [r2]
    mov r6, #0x80
    add r3, r4, #0xae00
    bic r4, r5, #3
    orr r4, r4, #3
    strh r4, [r2]
    ldrh r4, [r1]
    ldr r5, =0x000001fe
    ldr r2, =0x04001010
    bic r4, r4, #3
    strh r4, [r1]
    ldrh r8, [r0]
    mov r4, #0x1fc0000
    ldr r1, =0x0400101c
    bic r8, r8, #3
    strh r8, [r0]
    strh r7, [r12, #0xfc]
    strh r6, [r12, #0xfe]
    strh r7, [r3]
    strh r5, [r3, #2]
    str r4, [r2]
    str r7, [r1]
    ldrh r4, [r3]
    ldr r0, =0x000001ff
    ldrh r2, [r3, #2]
    ldr r1, =0x01ff0000
    and r4, r4, r0
    and r3, r1, r2, lsl #16
    ldr r2, =0x04001018
    orr r3, r4, r3
    str r3, [r2]
    ldrh r4, [r12, #0xfc]
    ldrh r3, [r12, #0xfe]
    ldr r2, =0x04001014
    and r4, r4, r0
    and r0, r1, r3, lsl #16
    orr r0, r4, r0
    str r0, [r2]
    b L70430
L70338:
    ldr r0, =0x00011f00
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00011f00
    mov r1, #0x1a0
    add r0, r6, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =data_ov003_020dca24
    mov r1, #0x2400
    ldr r0, [r0, #0x1c]
    add r6, r6, r0
    mov r0, r6
    bl func_02025c94
    ldr r1, =0x0621c020
    mov r0, r6
    mov r2, #0x2400
    bl func_020269ec
    mov r0, #0
    str r0, [sp]
    ldr r0, [sp]
    mov r1, r5
    mov r2, #0x800
    bl func_020048e8
    mov r12, #0
    mov r0, r12
    ldr lr, =0x0000d001
L703a8:
    add r1, r12, #5
    mov r3, r0
    mov r2, r12, lsl #5
    mov r1, r1, lsl #5
L703b8:
    add r6, r3, #1
    add r8, r3, r2
    add r7, r3, r1
    mov r3, r6, lsl #0x10
    mov r3, r3, lsr #0x10
    add r8, r8, lr
    mov r6, r7, lsl #1
    strh r8, [r5, r6]
    cmp r3, #0x20
    blo L703b8
    add r1, r12, #1
    mov r1, r1, lsl #0x10
    mov r12, r1, lsr #0x10
    cmp r12, #9
    blo L703a8
    mov r0, r5
    mov r1, #0x800
    bl func_02025c94
    bl func_020218f4
    mov r1, r0
    mov r0, r5
    mov r2, #0x800
    bl func_020269ec
    add r0, r4, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L70430
    mov r0, #0
    mov r1, r0
    bl func_ov003_0205e45c
L70430:
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}