#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02020224();
extern u32 func_02020a44();
extern u32 func_020217e8();
extern u32 func_0202404c();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_020269d0();
extern u32 func_020269ec();
asm void func_ov003_020c1828(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #8
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r5, [r2]
    ldr r2, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #0
    add r4, r5, r1
    add r6, r2, #0x50000
    beq Lc1860
    cmp r0, #1
    beq Lc19a0
    b Lc1a4c
Lc1860:
    mov r0, #4
    bl func_02020a44
    mov r0, #0
    bl func_02020224
    ldr r3, =0x04001000
    ldr r1, =0x04001008
    ldr r0, [r3]
    ldr r2, =0x00008004
    bic r0, r0, #0x1f00
    str r0, [r3]
    ldrh r4, [r1]
    ldr r0, =0x0400100a
    ldr r3, =0x00008210
    and r4, r4, #0x43
    orr r2, r4, r2
    strh r2, [r1]
    ldrh r2, [r0]
    ldr r12, =0x0400100e
    ldr r4, =0x00004414
    and r2, r2, #0x43
    orr r2, r2, r3
    strh r2, [r0]
    ldrh r3, [r12]
    mov r2, #0
    and r3, r3, #0x43
    orr r3, r3, r4
    strh r3, [r12]
    ldrh r3, [r1]
    bic r3, r3, #3
    strh r3, [r1]
    ldrh r1, [r0]
    bic r1, r1, #3
    strh r1, [r0]
    ldrh r0, [r12]
    bic r0, r0, #3
    strh r0, [r12]
    mov r0, r2
Lc18f4:
    add r1, r5, r2, lsl #2
    add r2, r2, #1
    add r1, r1, #0xad00
    mov r2, r2, lsl #0x10
    strh r0, [r1, #0xf8]
    mov r2, r2, lsr #0x10
    strh r0, [r1, #0xfa]
    cmp r2, #4
    blo Lc18f4
    add r3, r5, #0xad00
    strh r0, [r3, #0xf8]
    mov r2, #0x100
    strh r2, [r3, #0xfa]
    strh r0, [r3, #0xfc]
    strh r2, [r3, #0xfe]
    add r1, r5, #0xae00
    strh r2, [r1, #4]
    strh r0, [r1, #6]
    ldrh r12, [r3, #0xf8]
    ldr r2, =0x000001ff
    ldrh r5, [r3, #0xfa]
    ldr r4, =0x01ff0000
    and lr, r12, r2
    and r12, r4, r5, lsl #16
    ldr r5, =0x04001010
    orr r12, lr, r12
    str r12, [r5]
    ldrh r12, [r1, #4]
    ldr r5, =0x0400101c
    ldr r1, =0x04001018
    and lr, r12, r2
    and r12, r4, r12, lsl #16
    orr r12, lr, r12
    str r12, [r5]
    str r0, [r1]
    ldrh r5, [r3, #0xfc]
    ldrh r1, [r3, #0xfe]
    ldr r0, =0x04001014
    and r2, r5, r2
    and r1, r4, r1, lsl #16
    orr r1, r2, r1
    str r1, [r0]
    b Lc1a4c
Lc19a0:
    ldr r0, =0x00006b40
    mov r1, #0x100
    add r0, r6, r0
    mov r2, #0x20
    bl func_0202404c
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    ldr r1, =0x06214000
    mov r2, #0x20
    bl func_020269b8
    ldr r0, =0x00006b60
    ldr r1, =0x06214020
    add r0, r6, r0
    mov r2, #0x6000
    bl func_020269ec
    mov r12, #0
    mov r5, r12
    ldr r1, =0x00008001
Lc19ec:
    mov r6, r5
    mov lr, r12, lsl #5
Lc19f4:
    add r0, r6, #1
    add r3, r6, lr
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add r2, r3, r1
    mov r0, r3, lsl #1
    strh r2, [r4, r0]
    cmp r6, #0x20
    blo Lc19f4
    add r0, r12, #1
    mov r0, r0, lsl #0x10
    mov r12, r0, lsr #0x10
    cmp r12, #0x20
    blo Lc19ec
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    bl func_020217e8
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
Lc1a4c:
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}