#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020048e8();
extern u32 func_02020224();
extern u32 func_02020a44();
extern u32 func_020218f4();
extern u32 func_0202404c();
extern u32 func_02025c94();
extern u32 func_020269ec();
extern u32 func_ov003_0205e45c();
asm void func_ov003_0208ab50(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r5, [r2]
    ldr r2, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #0
    add r4, r5, r1
    add r6, r2, #0x50000
    beq L8ab88
    cmp r0, #1
    beq L8ac80
    b L8ae0c
L8ab88:
    mov r0, #4
    bl func_02020a44
    mov r0, #0
    bl func_02020224
    ldr r2, =0x04001008
    ldr r1, =0x0400100a
    ldrh r4, [r2]
    ldr r3, =0x00008290
    ldr r0, =0x0400100c
    and r4, r4, #0x43
    orr r4, r4, #0x90
    strh r4, [r2]
    ldrh r7, [r1]
    ldr r4, =0x0000861c
    add r6, r5, #0xad00
    and r7, r7, #0x43
    orr r3, r7, r3
    strh r3, [r1]
    ldrh r3, [r0]
    mov r12, #0
    mov r8, #0x80
    and r3, r3, #0x43
    orr r3, r3, r4
    strh r3, [r0]
    ldrh r4, [r2]
    add r3, r5, #0xae00
    ldr r7, =0x000001fe
    bic r4, r4, #3
    orr r4, r4, #3
    strh r4, [r2]
    ldrh r2, [r1]
    ldr r4, =0x04001010
    mov r5, #0x1fc0000
    bic r2, r2, #3
    strh r2, [r1]
    ldrh lr, [r0]
    ldr r2, =0x0400101c
    ldr r1, =0x000001ff
    bic lr, lr, #3
    strh lr, [r0]
    strh r12, [r6, #0xfc]
    strh r8, [r6, #0xfe]
    strh r12, [r3]
    strh r7, [r3, #2]
    str r5, [r4]
    str r12, [r2]
    ldrh r4, [r3]
    ldrh r2, [r3, #2]
    ldr r0, =0x01ff0000
    and r4, r4, r1
    and r3, r0, r2, lsl #16
    ldr r2, =0x04001018
    orr r3, r4, r3
    str r3, [r2]
    ldrh r4, [r6, #0xfc]
    ldrh r3, [r6, #0xfe]
    ldr r2, =0x04001014
    and r1, r4, r1
    and r0, r0, r3, lsl #16
    orr r0, r1, r0
    str r0, [r2]
    b L8ae0c
L8ac80:
    ldr r0, =0x00010f40
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00010f40
    mov r1, #0x1a0
    add r0, r6, r0
    mov r2, #0x20
    bl func_0202404c
    add r0, r5, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #0
    bne L8acdc
    ldr r0, =0x0000c720
    mov r1, #0x2400
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x0000c720
    ldr r1, =0x0621c020
    add r0, r6, r0
    mov r2, #0x2400
    bl func_020269ec
    b L8ad60
L8acdc:
    cmp r0, #1
    bne L8ad04
    add r0, r6, #0xa300
    mov r1, #0x2400
    bl func_02025c94
    ldr r1, =0x0621c020
    add r0, r6, #0xa300
    mov r2, #0x2400
    bl func_020269ec
    b L8ad60
L8ad04:
    cmp r0, #2
    bne L8ad34
    ldr r0, =0x00010f60
    mov r1, #0x2400
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00010f60
    ldr r1, =0x0621c020
    add r0, r6, r0
    mov r2, #0x2400
    bl func_020269ec
    b L8ad60
L8ad34:
    cmp r0, #3
    bne L8ad60
    ldr r0, =0x0000eb40
    mov r1, #0x2400
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x0000eb40
    ldr r1, =0x0621c020
    add r0, r6, r0
    mov r2, #0x2400
    bl func_020269ec
L8ad60:
    mov r0, #0
    str r0, [sp]
    ldr r0, [sp]
    mov r1, r4
    mov r2, #0x800
    bl func_020048e8
    mov r12, #0
    mov r0, r12
    ldr r6, =0x0000d001
L8ad84:
    add r1, r12, #5
    mov r3, r0
    mov r2, r12, lsl #5
    mov r1, r1, lsl #5
L8ad94:
    add lr, r3, #1
    add r8, r3, r2
    add r7, r3, r1
    mov r3, lr, lsl #0x10
    mov r3, r3, lsr #0x10
    add r8, r8, r6
    mov r7, r7, lsl #1
    strh r8, [r4, r7]
    cmp r3, #0x20
    blo L8ad94
    add r1, r12, #1
    mov r1, r1, lsl #0x10
    mov r12, r1, lsr #0x10
    cmp r12, #9
    blo L8ad84
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    bl func_020218f4
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269ec
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L8ae0c
    mov r0, #0
    mov r1, r0
    bl func_ov003_0205e45c
L8ae0c:
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}